// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AwardSetGenericScreenFlowDriver | VTable: 0x2392288 (4 virtual slots) | type_info 0x23922b0
// C++ name: AwardSetGenericScreenFlowDriver
// Inheritance (RTTI primary bases): AwardSetGenericScreenFlowDriver -> AwardSetScreenFlowDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AwardSetGenericScreenFlowDriver : public AwardSetScreenFlowDriver {
public:
    // Member Fields (18 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int32_t i32_44; // +0x44
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int32_t i32_5c; // +0x5c
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int32_t i32_74; // +0x74
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x71e964 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AwardSetGenericScreenFlowDriver;
        x0 = (int64_t)(this);
        if (((x0->u8_70) & 1) == 0) {
            if (((this->u8_58) & 1) != 0) goto loc_71e9b8;
            loc_71e994: // loop header
            if (((this->u8_40) & 1) != 0) goto loc_71e9c8;
            loc_71e99c: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(this->ptr_80);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_58) & 1) == 0) goto loc_71e994;
        loc_71e9b8:
        auto call_5_1 = operator_delete@plt(this->ptr_68);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_40) & 1) == 0) goto loc_71e99c;
        loc_71e9c8:
        return operator_delete@plt(this->ptr_50);
        // 0x71e964..0x71e9d8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x71e9d8 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AwardSetGenericScreenFlowDriver;
        if (((this->u8_70) & 1) == 0) {
            if (((this->u8_58) & 1) != 0) goto loc_71ea38;
            loc_71ea08: // loop header
            if (((this->u8_40) & 1) != 0) {
                loc_71ea10: // loop header
                operator_delete@plt(this->ptr_50);
            }
            loc_71ea18: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) == 0) goto loc_71ea08;
        loc_71ea38:
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) != 0) goto loc_71ea10;
        goto loc_71ea18;
        // 0x71e9d8..0x71ea4c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x71e7c8 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x4 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg2))) - 11));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(18)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba12dc) + (x8 << 2)) + g_data_0x1ba12dc)))))) { // jump table @ 0x1ba12dc
                case 0: goto loc_71e7f0;
                case 1: goto loc_71e80c;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 12: case 14: case 15: goto loc_71e828;
                case 9: case 13: goto loc_71e7ec;
                case 16: goto loc_71e864;
                case 17: goto loc_71e82c;
                case 18: goto loc_71e848;
                default: goto loc_71e828;
            }
            loc_71e7f0:
            return sub_13e5b30(x1, ((int32_t)x4), (x0 + 64), (x0 + 88), (x0 + 112));
        }
        loc_71e828:
        return AwardSetScreenFlowDriver_vfunc_2_0x71dd54();
        loc_71e7ec:
        return x0;
        loc_71e80c:
        return sub_13e5c58(x1, ((int32_t)x4), (x0 + 64), (x0 + 88), (x0 + 112));
        loc_71e82c:
        return sub_13e5fd4(x1, ((int32_t)x4), (x0 + 64), (x0 + 88), (x0 + 112));
        loc_71e848:
        return sub_13e60fc(x1, ((int32_t)x4), (x0 + 64), (x0 + 88), (x0 + 112));
        loc_71e864:
        return sub_13e5eac(x1, ((int32_t)x4), (x0 + 64), (x0 + 88), (x0 + 112));
        // 0x71e7c8..0x71e880: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x71e880 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((this->u8_40) & 1) == 0) {
            this->i32_44 = 0;
            this->u8_40 = 0;
            if (((this->u8_58) & 1) == 0) goto loc_71e900;
            loc_71e8a8: // loop header
            *(int32_t*)(this->ptr_68) = 0;
            this->ptr_60 = 0;
            if (((this->u8_70) & 1) == 0) goto loc_71e910;
            loc_71e8bc: // loop header
            *(int32_t*)(this->ptr_80) = 0;
            this->ptr_78 = 0;
            if (this->ptr_28 != 0) goto loc_71e920;
            loc_71e8d0: // loop header
            if (this->ptr_18 != 0) goto loc_71e920;
            x0 = (int64_t)(this->ptr_8);
            if (x0 == 0) {
                loc_71e940:
                return x0;
            }
            loc_71e8e0: // loop header
            return sub_13e4b24();
        }
        *(int32_t*)(this->ptr_50) = 0;
        this->ptr_48 = 0;
        if (((this->u8_58) & 1) != 0) goto loc_71e8a8;
        loc_71e900:
        this->i32_5c = 0;
        this->u8_58 = 0;
        if (((this->u8_70) & 1) != 0) goto loc_71e8bc;
        loc_71e910:
        this->i32_74 = 0;
        this->u8_70 = 0;
        if (this->ptr_28 == 0) goto loc_71e8d0;
        loc_71e920:
        ((auto(*)(...))(this->ptr_38))((this + 16));
        this->ptr_18 = 0;
        this->ptr_20 = 0;
        this->i32_30 = 0;
        this->ptr_28 = 0;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) goto loc_71e8e0;
        goto loc_71e940;
        // 0x71e880..0x71e94c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12c427c (120 bytes, 30 instructions, role=helper_d2, classCallers=20)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c427c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageGems";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c427c..0x12c42f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b24 (72 bytes, 18 instructions, role=helper_d1, classCallers=39)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        return sub_13e4b6c(arg0, 0);
        // 0x13e4b24..0x13e4b6c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e5840 (388 bytes, 97 instructions, role=helper_d2, classCallers=24)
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

    // helper @ 0x13e59c4 (364 bytes, 91 instructions, role=helper_d3, classCallers=24)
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

    // helper @ 0x13e5b30 (296 bytes, 74 instructions, role=helper_d1, classCallers=21)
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

    // helper @ 0x13e5c58 (296 bytes, 74 instructions, role=helper_d1, classCallers=19)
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

    // helper @ 0x13e5eac (296 bytes, 74 instructions, role=helper_d1, classCallers=10)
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

    // helper @ 0x13e5fd4 (296 bytes, 74 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x13e60fc (296 bytes, 74 instructions, role=helper_d1, classCallers=4)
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

    // --- Complete Virtual Slot Table (4 slots of 0x2392288) ---
    //   [0] 0x71e964  own implementation (rendered above); introduced by AwardSetScreenFlowDriver; deleting destructor (calls operator delete)
    //   [1] 0x71e9d8  own implementation (rendered above); introduced by AwardSetScreenFlowDriver; deleting destructor (calls operator delete)
    //   [2] 0x71e7c8  own implementation (rendered above); introduced by AwardSetScreenFlowDriver
    //   [3] 0x71e880  own implementation (rendered above); introduced by AwardSetScreenFlowDriver
};
