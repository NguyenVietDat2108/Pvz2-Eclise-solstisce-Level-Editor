// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AwardSetEpicQuestScreenFlowDriver | VTable: 0x23921e8 (4 virtual slots) | type_info 0x2392210
// C++ name: AwardSetEpicQuestScreenFlowDriver
// Inheritance (RTTI primary bases): AwardSetEpicQuestScreenFlowDriver -> AwardSetScreenFlowDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AwardSetEpicQuestScreenFlowDriver : public AwardSetScreenFlowDriver {
public:
    // vtable[1] @ 0x71e958 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x71e958..0x71e95c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x71e478 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x4 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg2))) - 11));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(18)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba1248) + (x8 << 2)) + g_data_0x1ba1248)))))) { // jump table @ 0x1ba1248
                case 0: goto loc_71e4a0;
                case 1: goto loc_71e4ac;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 12: case 14: case 15: goto loc_71e4b8;
                case 9: case 13: goto loc_71e49c;
                case 16: goto loc_71e4d4;
                case 17: goto loc_71e4bc;
                case 18: goto loc_71e4c8;
                default: goto loc_71e4b8;
            }
            loc_71e4a0:
            return sub_13e78f8(x1, ((int32_t)x4));
        }
        loc_71e4b8:
        return AwardSetScreenFlowDriver_vfunc_2_0x71dd54();
        loc_71e49c:
        return x0;
        loc_71e4ac:
        return sub_13e7a6c(x1, ((int32_t)x4));
        loc_71e4bc:
        return sub_13e7d54(x1, ((int32_t)x4));
        loc_71e4c8:
        return sub_13e7f7c(x1, ((int32_t)x4));
        loc_71e4d4:
        return sub_13e7be0(x1, ((int32_t)x4));
        // 0x71e478..0x71e4e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12c427c (120 bytes, 30 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c427c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageGems";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c427c..0x12c42f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13e5840 (388 bytes, 97 instructions, role=helper_d3, classCallers=24)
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

    // helper @ 0x13e59c4 (364 bytes, 91 instructions, role=helper_d2, classCallers=24)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e59c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_148 = 0;
        sub_13e51b0(sp);
        *(double*)(&local_148) = 7.872604387297e-312;
        RtWeakPtr_CopyAssign_0x14d920c((sp + 344), arg1);
        x0 = (int64_t)((sp + 352));
        x22 = (int64_t)(arg2);
        if (x0 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v1_1);
        }
        x0 = (int64_t)((sp + 376));
        x22 = (int64_t)(sp);
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v3_1);
        }
        x0 = (int64_t)((x22 + 400));
        if (x0 != arg4) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), v5_1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_9_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x13e59c4..0x13e5b30: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x13e5b30 (296 bytes, 74 instructions, role=helper_d2, classCallers=21)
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

    // helper @ 0x13e5c58 (296 bytes, 74 instructions, role=helper_d2, classCallers=19)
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

    // helper @ 0x13e5eac (296 bytes, 74 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x13e78f8 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e78f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 31);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 26);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        auto call_0_4 = sub_13e5b30(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e79e0;
            loc_13e799c: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e79a4: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e79ac: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e799c;
        loc_13e79e0:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e79a4;
        goto loc_13e79ac;
        // 0x13e78f8..0x13e7a6c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e7a6c (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e7a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 30);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 26);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        auto call_0_4 = sub_13e5c58(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e7b54;
            loc_13e7b10: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e7b18: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e7b20: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e7b10;
        loc_13e7b54:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e7b18;
        goto loc_13e7b20;
        // 0x13e7a6c..0x13e7be0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e7be0 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e7be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 34);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 26);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        auto call_0_4 = sub_13e5eac(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e7cc8;
            loc_13e7c84: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e7c8c: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e7c94: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e7c84;
        loc_13e7cc8:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e7c8c;
        goto loc_13e7c94;
        // 0x13e7be0..0x13e7d54: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e7d54 (552 bytes, 138 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e7d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_12c445c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_80);
        local_50 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "[", 32);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_38);
        sub_14a4c04(&local_50, "{", &local_38, /* sret_x8= */ &local_68);
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_80, &local_68, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e7e74;
            loc_13e7e18: // loop header
            if (((local_68) & 1) != 0) goto loc_13e7e84;
            loc_13e7e20: // loop header
            if (((local_38) & 1) != 0) goto loc_13e7e94;
            loc_13e7e28: // loop header
            if (((local_50) & 1) != 0) {
                loc_13e7e30: // loop header
                operator_delete@plt(local_60);
            }
            loc_13e7e38: // loop header
            auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
            x0 = (int64_t)(call_6_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e7e18;
        loc_13e7e74:
        operator_delete@plt(local_30);
        if (((local_68) & 1) == 0) goto loc_13e7e20;
        loc_13e7e84:
        operator_delete@plt(local_78);
        if (((local_38) & 1) == 0) goto loc_13e7e28;
        loc_13e7e94:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_13e7e30;
        goto loc_13e7e38;
        // 0x13e7d54..0x13e7f7c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0x13e7f7c (552 bytes, 138 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e7f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_12c5a0c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_80);
        local_50 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "[", 42);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_38);
        sub_14a4c04(&local_50, "{", &local_38, /* sret_x8= */ &local_68);
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_80, &local_68, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e809c;
            loc_13e8040: // loop header
            if (((local_68) & 1) != 0) goto loc_13e80ac;
            loc_13e8048: // loop header
            if (((local_38) & 1) != 0) goto loc_13e80bc;
            loc_13e8050: // loop header
            if (((local_50) & 1) != 0) {
                loc_13e8058: // loop header
                operator_delete@plt(local_60);
            }
            loc_13e8060: // loop header
            auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
            x0 = (int64_t)(call_6_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e8040;
        loc_13e809c:
        operator_delete@plt(local_30);
        if (((local_68) & 1) == 0) goto loc_13e8048;
        loc_13e80ac:
        operator_delete@plt(local_78);
        if (((local_38) & 1) == 0) goto loc_13e8050;
        loc_13e80bc:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_13e8058;
        goto loc_13e8060;
        // 0x13e7f7c..0x13e81a4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23921e8) ---
    //   [0] 0x71e95c  inherited, implemented by AwardSetScreenFlowDriver; introduced by AwardSetScreenFlowDriver
    //   [1] 0x71e958  own implementation (rendered above); introduced by AwardSetScreenFlowDriver; deleting destructor (calls operator delete)
    //   [2] 0x71e478  own implementation (rendered above); introduced by AwardSetScreenFlowDriver
    //   [3] 0x71e350  inherited, implemented by AwardSetScreenFlowDriver; introduced by AwardSetScreenFlowDriver
};
