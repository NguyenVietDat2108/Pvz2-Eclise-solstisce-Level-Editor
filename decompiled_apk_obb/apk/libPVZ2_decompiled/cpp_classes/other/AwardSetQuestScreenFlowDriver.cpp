// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AwardSetQuestScreenFlowDriver | VTable: 0x2392198 (4 virtual slots) | type_info 0x23921c0
// C++ name: AwardSetQuestScreenFlowDriver
// Inheritance (RTTI primary bases): AwardSetQuestScreenFlowDriver -> AwardSetScreenFlowDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AwardSetQuestScreenFlowDriver : public AwardSetScreenFlowDriver {
public:
    // vtable[1] @ 0x71e954 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x71e954..0x71e958: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x71e410 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x4 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg2))) - 11));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(18)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba11fc) + (x8 << 2)) + g_data_0x1ba11fc)))))) { // jump table @ 0x1ba11fc
                case 0: goto loc_71e438;
                case 1: goto loc_71e444;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 12: case 14: case 15: goto loc_71e450;
                case 9: case 13: goto loc_71e434;
                case 16: goto loc_71e46c;
                case 17: goto loc_71e454;
                case 18: goto loc_71e460;
                default: goto loc_71e450;
            }
            loc_71e438:
            return sub_13e6444(x1, ((int32_t)x4));
        }
        loc_71e450:
        return AwardSetScreenFlowDriver_vfunc_2_0x71dd54();
        loc_71e434:
        return x0;
        loc_71e444:
        return sub_13e65b8(x1, ((int32_t)x4));
        loc_71e454:
        return sub_13e6f38(x1, ((int32_t)x4));
        loc_71e460:
        return sub_13e72cc(x1, ((int32_t)x4));
        loc_71e46c:
        return sub_13e6b74(x1, ((int32_t)x4));
        // 0x71e410..0x71e478: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12c427c (120 bytes, 30 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c427c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageGems";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c427c..0x12c42f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c436c (120 bytes, 30 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c436c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageTickets";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c436c..0x12c43e4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c445c (120 bytes, 30 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c445c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageMints";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c445c..0x12c44d4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c598c (128 bytes, 32 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c598c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageCoinsPrize";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c598c..0x12c5a0c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c5a0c (116 bytes, 29 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageSeasonCrowns";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c5a0c..0x12c5a80: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13e5840 (388 bytes, 97 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg1);
        sub_14a2e4c(arg2, /* sret_x8= */ &local_38);
        sub_14a2e4c(arg3, /* sret_x8= */ &local_20);
        sub_14a2e4c(arg4, /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e5928;
            loc_13e58d8: // loop header
            if (((local_38) & 1) != 0) {
                loc_13e58e0: // loop header
                operator_delete@plt(local_48);
            }
            loc_13e58e8: // loop header
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
            x0 = (int64_t)(call_4_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e58d8;
        loc_13e5928:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) goto loc_13e58e0;
        goto loc_13e58e8;
        // 0x13e5840..0x13e59c4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x13e5b30 (296 bytes, 74 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c598c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5b30..0x13e5c58: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5c58 (296 bytes, 74 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5c58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c427c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5c58..0x13e5d80: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5eac (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c436c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5eac..0x13e5fd4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5fd4 (296 bytes, 74 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c445c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5fd4..0x13e60fc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e60fc (296 bytes, 74 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e60fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c5a0c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e60fc..0x13e6224: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e6444 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 20);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e5b30(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e652c;
            loc_13e64e8: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e64f0: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e64f8: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e64e8;
        loc_13e652c:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e64f0;
        goto loc_13e64f8;
        // 0x13e6444..0x13e65b8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e65b8 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e65b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 19);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e5c58(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e66a0;
            loc_13e665c: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e6664: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e666c: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e665c;
        loc_13e66a0:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e6664;
        goto loc_13e666c;
        // 0x13e65b8..0x13e672c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e6b74 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, ((((int32_t)(((int32_t)(arg1)))) == 1) ? "[" : "["), ((((int32_t)(((int32_t)(arg1)))) == 1) ? 28 : 21));
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e5eac(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e6c74;
            loc_13e6c30: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e6c38: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e6c40: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e6c30;
        loc_13e6c74:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e6c38;
        goto loc_13e6c40;
        // 0x13e6b74..0x13e6d00: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e6f38 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 19);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e5fd4(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e7020;
            loc_13e6fdc: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e6fe4: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e6fec: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e6fdc;
        loc_13e7020:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e6fe4;
        goto loc_13e6fec;
        // 0x13e6f38..0x13e70ac: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e72cc (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e72cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 30);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e60fc(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e73b4;
            loc_13e7370: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e7378: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e7380: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e7370;
        loc_13e73b4:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e7378;
        goto loc_13e7380;
        // 0x13e72cc..0x13e7440: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2392198) ---
    //   [0] 0x71e95c  inherited, implemented by AwardSetScreenFlowDriver; introduced by AwardSetScreenFlowDriver
    //   [1] 0x71e954  own implementation (rendered above); introduced by AwardSetScreenFlowDriver; deleting destructor (calls operator delete)
    //   [2] 0x71e410  own implementation (rendered above); introduced by AwardSetScreenFlowDriver
    //   [3] 0x71e350  inherited, implemented by AwardSetScreenFlowDriver; introduced by AwardSetScreenFlowDriver
};
