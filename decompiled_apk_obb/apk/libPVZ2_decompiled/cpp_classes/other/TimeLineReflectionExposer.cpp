// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TimeLineReflectionExposer | VTable: 0x241f5c0 (7 virtual slots) | type_info 0x241f600 | sizeof: 0x8 (8 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582718) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("TimeLineReflectionExposer", call_1_2, &TimeLineReflectionExposer_construct_0xc7b1b8);
            TimeLineTrack_SexyVector3_registerClass_0xc7b208();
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
    // helper @ 0xc7b0e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLineReflectionExposer_getRtClass_0xc7b0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582718));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582718) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("TimeLineReflectionExposer", call_1_2, &TimeLineReflectionExposer_construct_0xc7b1b8);
            TimeLineTrack_SexyVector3_registerClass_0xc7b208();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582718));
        }
        return x0;
        // 0xc7b0e8..0xc7b150: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc7b1b8 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto TimeLineReflectionExposer_construct_0xc7b1b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(8);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_TimeLineReflectionExposer;
        return call_0_1;
        // 0xc7b1b8..0xc7b208: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc7b208 (2068 bytes, 517 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLineTrack_SexyVector3_registerClass_0xc7b208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TimeLineKeyFrame_Int";
                x0->vfunc_5(sp, &TimeLineKeyFrame_Int_buildSymbols_0xc7ba24, 12, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "TimeLineTrack_Int";
                x0->vfunc_5(sp, &TimeLineTrack_Int_buildSymbols_0xc7bbd0, 32, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "TimeLineKeyFrame_Float";
                x0->vfunc_5(sp, &TimeLineKeyFrame_Float_buildSymbols_0xc7bd88, 12, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "TimeLineTrack_Float";
                x0->vfunc_5(sp, &TimeLineTrack_Float_buildSymbols_0xc7bf34, 32, 0);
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
                x19->vfunc_5(sp, &TimeLineKeyFrame_SexyVector3_buildSymbols_0xc7c0f4, 20, 0);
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
                x19->vfunc_5(sp, &TimeLineTrack_SexyVector3_buildSymbols_0xc7c2f0, 40, 0);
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
                x0->vfunc_5(sp, &CurveSegment_Float_buildSymbols_0xc7c4e0, 20, 0);
            }
        }
        auto call_28_1 = sub_1624024();
        if (call_28_1 != 0) {
            auto call_29_1 = sub_162413c();
            x0 = (int64_t)(call_29_1);
            if (x0 != 0) {
                sso_0 = "CurveSequence_Float";
                x0->vfunc_5(sp, &CurveSequence_Float_buildSymbols_0xc7c77c, 24, 0);
            }
        }
        auto call_32_1 = sub_1624024();
        if (call_32_1 != 0) {
            auto call_33_1 = sub_162413c();
            x0 = (int64_t)(call_33_1);
            if (x0 != 0) {
                sso_0 = "CurveCollection_Float";
                x0->vfunc_5(sp, &CurveCollection_Float_buildSymbols_0xc7c8cc, 48, 0);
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
                x19->vfunc_5(sp, &CurveSegment_SexyVector3_buildSymbols_0xc7cacc, 36, 0);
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
                x19->vfunc_5(sp, &CurveSequence_SexyVector3_buildSymbols_0xc7cde8, 24, 0);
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
                x19->vfunc_5(sp, &CurveCollection_SexyVector3_buildSymbols_0xc7cf38, 48, 0);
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
                x0->vfunc_5(sp, &CurveSegment_Color_buildSymbols_0xc7d140, 44, 0);
            }
        }
        auto call_52_1 = sub_1624024();
        if (call_52_1 != 0) {
            auto call_53_1 = sub_162413c();
            x0 = (int64_t)(call_53_1);
            if (x0 != 0) {
                sso_0 = "CurveSequence_Color";
                x0->vfunc_5(sp, &CurveSequence_Color_buildSymbols_0xc7d450, 24, 0);
            }
        }
        auto call_56_1 = sub_1624024();
        if (call_56_1 != 0) {
            auto call_57_1 = sub_162413c();
            x0 = (int64_t)(call_57_1);
            if (x0 != 0) {
                sso_0 = "CurveCollection_Color";
                x0->vfunc_5(sp, &CurveCollection_Color_buildSymbols_0xc7d5a0, 48, 0);
            }
        }
        auto call_60_1 = sub_1624024();
        if (call_60_1 != 0) {
            auto call_61_1 = sub_162413c();
            x0 = (int64_t)(call_61_1);
            if (x0 != 0) {
                sso_0 = "TimeLineEvent";
                x0->vfunc_5(sp, &TimeLineEvent_buildSymbols_0xc7d7a0, 144, 0);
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
                auto vcall_66_1 = x0->vfunc_5(sp, &TimeLine_buildSymbols_0xc7d948, 64, 0);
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

    // helper @ 0xc7ba24 (428 bytes, 107 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLineKeyFrame_Int_buildSymbols_0xc7ba24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_1 = 0x756c6156;
        local_10 = 0;
        local_5 = 101;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x656d6954;
        local_5 = 0;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "InterpToNextMethod";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0xc7ba24..0xc7bbd0: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xc7bbd0 (440 bytes, 110 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLineTrack_Int_buildSymbols_0xc7bbd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "m_initialValue";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_1);
        sso_20 = "m_keyFrames";
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<TimeLineKeyFrame_Int>");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("std::vector<TimeLineKeyFrame_Int>") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
        auto call_2_2 = sub_c7db24(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &sso_20, 8, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xc7bbd0..0xc7bd88: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xc7bd88 (428 bytes, 107 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLineKeyFrame_Float_buildSymbols_0xc7bd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_1 = 0x756c6156;
        local_10 = 0;
        local_5 = 101;
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x656d6954;
        local_5 = 0;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "InterpToNextMethod";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0xc7bd88..0xc7bf34: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xc7bf34 (448 bytes, 112 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLineTrack_Float_buildSymbols_0xc7bf34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "m_initialValue";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_1);
        sso_20 = "m_keyFrames";
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 29793;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<TimeLineKeyFrame_Float>");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("std::vector<TimeLineKeyFrame_Float>") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
        auto call_2_2 = sub_c7de74(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &sso_20, 8, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xc7bf34..0xc7c0f4: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xc7c0f4 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLineKeyFrame_SexyVector3_buildSymbols_0xc7c0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_25 = 101;
        local_20 = 10;
        local_8 = 0;
        local_8 = 22;
        local_30 = 0;
        local_21 = 0x756c6156;
        std::string sso_8 = "SexyVector3";
        auto call_0_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656d6954;
        local_25 = 0;
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 12, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "InterpToNextMethod";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0xc7c0f4..0xc7c2f0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xc7c2f0 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLineTrack_SexyVector3_buildSymbols_0xc7c2f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        std::string sso_20 = "m_initialValue";
        std::string sso_0 = "SexyVector3";
        auto call_0_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0, call_0_1);
        sso_20 = "m_keyFrames";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x19) = *(__int128*)((char*)("std::vector<TimeLineKeyFrame_SexyVector3>") + 0x19);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<TimeLineKeyFrame_SexyVector3>");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("std::vector<TimeLineKeyFrame_SexyVector3>") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x29) = 0;
        auto call_4_2 = sub_c7e1c4(arg0, sp);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &sso_20, 16, call_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc7c2f0..0xc7c4e0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xc7c4e0 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CurveSegment_Float_buildSymbols_0xc7c4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        std::string sso_0 = "StartValue";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x65756c6156646e45;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "StartTime";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x656d6954646e45;
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "InterpMethod";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 16, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xc7c4e0..0xc7c77c: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0xc7c77c (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CurveSequence_Float_buildSymbols_0xc7c77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "m_segments";
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xf) = *(__int128*)((char*)("std::vector<CurveSegment_Float>") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<CurveSegment_Float>");
        *(uint8_t*)((char*)(call_0_1) + 0x1f) = 0;
        auto call_0_2 = sub_c7e514(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &sso_20, 0, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xc7c77c..0xc7c8cc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc7c8cc (512 bytes, 128 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CurveCollection_Float_buildSymbols_0xc7c8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "m_sequenceNames";
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0, call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_sequences";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<CurveSequence_Float>");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("std::vector<CurveSequence_Float>") + 0x10);
        auto call_4_2 = sub_c7e9d8(arg0, sp);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &sso_20, 24, call_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc7c8cc..0xc7cacc: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xc7cacc (796 bytes, 199 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CurveSegment_SexyVector3_buildSymbols_0xc7cacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "StartValue";
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 22;
        local_11 = 0x33726f;
        auto call_0_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 0, call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x65756c6156646e45;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 16;
        local_30 = 0;
        local_18 = 0;
        local_11 = 0x33726f;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 12, call_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "StartTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_8_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x656d6954646e45;
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 28, vcall_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "InterpMethod";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_20, 32, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xc7cacc..0xc7cde8: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xc7cde8 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CurveSequence_SexyVector3_buildSymbols_0xc7cde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "m_segments";
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1d) = *(int64_t*)((char*)("std::vector<CurveSegment_SexyVector3>") + 0x1d);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<CurveSegment_SexyVector3>");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("std::vector<CurveSegment_SexyVector3>") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x25) = 0;
        auto call_0_2 = sub_c7ef0c(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &sso_20, 0, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xc7cde8..0xc7cf38: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc7cf38 (520 bytes, 130 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CurveCollection_SexyVector3_buildSymbols_0xc7cf38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "m_sequenceNames";
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0, call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_sequences";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x1e) = *(int64_t*)((char*)("std::vector<CurveSequence_SexyVector3>") + 0x1e);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<CurveSequence_SexyVector3>");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("std::vector<CurveSequence_SexyVector3>") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x26) = 0;
        auto call_4_2 = sub_c7f404(arg0, sp);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &sso_20, 24, call_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc7cf38..0xc7d140: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xc7d140 (784 bytes, 196 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CurveSegment_Color_buildSymbols_0xc7d140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        local_20 = 0;
        local_28 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "StartValue";
        local_8 = 10;
        local_9 = 0x6f6c6f43;
        local_18 = 0;
        local_d = 114;
        auto call_0_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 0, call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x65756c6156646e45;
        local_8 = 0;
        local_10 = 0;
        local_8 = 10;
        local_9 = 0x6f6c6f43;
        local_20 = 16;
        local_30 = 0;
        local_18 = 0;
        local_d = 114;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 16, call_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "StartTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_8_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x656d6954646e45;
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 36, vcall_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "InterpMethod";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_20, 40, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xc7d140..0xc7d450: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xc7d450 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CurveSequence_Color_buildSymbols_0xc7d450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "m_segments";
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xf) = *(__int128*)((char*)("std::vector<CurveSegment_Color>") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<CurveSegment_Color>");
        *(uint8_t*)((char*)(call_0_1) + 0x1f) = 0;
        auto call_0_2 = sub_c7f938(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &sso_20, 0, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xc7d450..0xc7d5a0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc7d5a0 (512 bytes, 128 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CurveCollection_Color_buildSymbols_0xc7d5a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "m_sequenceNames";
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0, call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_sequences";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<CurveSequence_Color>");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("std::vector<CurveSequence_Color>") + 0x10);
        auto call_4_2 = sub_c7feb4(arg0, sp);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &sso_20, 24, call_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc7d5a0..0xc7d7a0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xc7d7a0 (424 bytes, 106 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLineEvent_buildSymbols_0xc7d7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_20 = 8;
        local_30 = 0;
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "ReflectableEvent";
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_2_1) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
        auto call_2_2 = sub_161b22c(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &sso_20, 56, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xc7d7a0..0xc7d948: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xc7d948 (440 bytes, 110 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto TimeLine_buildSymbols_0xc7d948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        std::string sso_20 = "m_currTime";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("std::deque<TimeLineEvent>") + 0x9);
        *(__int128*)(call_2_1) = *(__int128*)("std::deque<TimeLineEvent>");
        *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
        auto call_2_2 = sub_c803e8(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &local_20, 8, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc7d948..0xc7db00: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xc7db24 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7db24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_TimeLineKeyFrame_int;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7db24..0xc7dbf8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc7de74 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7de74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_TimeLineKeyFrame_float;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7de74..0xc7df48: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc7e1c4 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7e1c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_TimeLineKeyFrame_Sexy_SexyVector3;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7e1c4..0xc7e298: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc7e514 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7e514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CurveSegment_float;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7e514..0xc7e5e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc7e9d8 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7e9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CurveSequence_float;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7e9d8..0xc7eaac: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc7ef0c (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7ef0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CurveSegment_Sexy_SexyVector3;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7ef0c..0xc7efe0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc7f404 (212 bytes, 53 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7f404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CurveSequence_Sexy_SexyVector3;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7f404..0xc7f4d8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc7f938 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7f938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CurveSegment_Sexy_Color;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7f938..0xc7fa0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc7feb4 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7feb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CurveSequence_Sexy_Color;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7feb4..0xc7ff88: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc803e8 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c803e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdDequeManipulator_TimeLineEvent;
        auto vcall_0_4 = arg0->vfunc_10(5, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc803e8..0xc804bc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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
