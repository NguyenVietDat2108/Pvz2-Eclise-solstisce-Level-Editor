// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QuestData | VTable: 0x238aed0 (16 virtual slots) | type_info 0x238af50
// C++ name: QuestData
// Inheritance (RTTI primary bases): QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class QuestData : public Sexy_RtObject {
public:
    // Member Fields (25 RtClass / accessed offsets):
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    uint8_t u8_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_100; // +0x100
    uint8_t u8_108; // +0x108
    int64_t ptr_118; // +0x118
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_138; // +0x138
    int64_t ptr_148; // +0x148
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160
    uint8_t u8_168; // +0x168
    int64_t ptr_178; // +0x178
    uint8_t u8_180; // +0x180
    int64_t ptr_190; // +0x190
    uint8_t u8_198; // +0x198
    uint8_t u8_199; // +0x199

    // vtable[0] @ 0x6bd694 (104 bytes, 26 instructions)
    // strings: ["QuestData"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d5d0) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("QuestData", call_1_2, g_data_0x6bd6fc);
            sub_6bd704();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
        }
        return x0;
        // 0x6bd694..0x6bd6fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6bef0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x6bef0c..0x6bef14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6c90b4 (460 bytes, 115 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_QuestData;
        if (((this->u8_180) & 1) == 0) {
            if (((this->u8_168) & 1) != 0) goto loc_6c913c;
            loc_6c90e8: // loop header
            if (((this->u8_150) & 1) != 0) goto loc_6c914c;
            loc_6c90f0: // loop header
            if (((this->u8_138) & 1) != 0) goto loc_6c915c;
            loc_6c90f8: // loop header
            if (((this->u8_120) & 1) != 0) goto loc_6c916c;
            loc_6c9100: // loop header
            if (((this->u8_108) & 1) != 0) goto loc_6c917c;
            loc_6c9108: // loop header
            if (((this->u8_f0) & 1) != 0) goto loc_6c918c;
            loc_6c9110: // loop header
            if (((this->u8_d8) & 1) != 0) goto loc_6c919c;
            loc_6c9118: // loop header
            if (((this->u8_c0) & 1) != 0) goto loc_6c91ac;
            loc_6c9120: // loop header
            x20 = (int64_t)(this->ptr_a0);
            if (x20 != 0) goto loc_6c91bc;
            goto loc_6c91fc;
        }
        operator_delete@plt(this->ptr_190);
        if (((this->u8_168) & 1) == 0) goto loc_6c90e8;
        loc_6c913c:
        operator_delete@plt(this->ptr_178);
        if (((this->u8_150) & 1) == 0) goto loc_6c90f0;
        loc_6c914c:
        operator_delete@plt(this->ptr_160);
        if (((this->u8_138) & 1) == 0) goto loc_6c90f8;
        loc_6c915c:
        operator_delete@plt(this->ptr_148);
        if (((this->u8_120) & 1) == 0) goto loc_6c9100;
        loc_6c916c:
        operator_delete@plt(this->ptr_130);
        if (((this->u8_108) & 1) == 0) goto loc_6c9108;
        loc_6c917c:
        operator_delete@plt(this->ptr_118);
        if (((this->u8_f0) & 1) == 0) goto loc_6c9110;
        loc_6c918c:
        operator_delete@plt(this->ptr_100);
        if (((this->u8_d8) & 1) == 0) goto loc_6c9118;
        loc_6c919c:
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_c0) & 1) == 0) goto loc_6c9120;
        loc_6c91ac:
        operator_delete@plt(this->ptr_d0);
        x20 = (int64_t)(this->ptr_a0);
        if (x20 != 0) {
            loc_6c91bc:
            x8 = (int64_t)(this->ptr_a8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_a0);
                goto loc_6c91f4;
            }
            x0 = (int64_t)(x20);
            loc_6c91f4:
            this->ptr_a8 = x20;
            operator_delete@plt(x0);
        }
        loc_6c91fc:
        this->ptr_80 = &vtable_GeneralAwardSet;
        x20 = (int64_t)(this->ptr_88);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_90);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_88);
                goto loc_6c925c;
            }
            x0 = (int64_t)(x20);
            loc_6c925c:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        sub_6cb210((this + 8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x6c90b4..0x6c9280: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6c9280 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x6c9280..0x6c9284: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[8] @ 0x6c5ac4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9() /* QuestData::vfunc_9 */;
        // 0x6c5ac4..0x6c5ad0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x6c9284 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        if (((int32_t)(this->u8_198)) != 0) {
            loc_6c92a0: // loop header
            return 0;
        }
        auto vcall_2_1 = this->vfunc_13() /* QuestData::vfunc_13 */;
        x8 = (int64_t)(vcall_2_1);
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x168));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            auto call_5_2 = sub_8c0164((x21 + 56), vcall_5_1);
            if (((call_5_2) & 1) == 0) goto loc_6c92a0;
        }
        if (((int32_t)(this->u8_199)) == 0) {
            auto vcall_7_1 = this->vfunc_11() /* QuestData::vfunc_11 */;
            if (((vcall_7_1) & 1) != 0) goto loc_6c92a0;
        }
        return this->vfunc_15() /* QuestData::vfunc_15 */;
        // 0x6c9284..0x6c935c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x6c935c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x6c935c..0x6c9364: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x6c1b20 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(this);
        return sub_124ca58(call_0_1, (this + 192));
        // 0x6c1b20..0x6c1b44: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x6c0d6c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = this->vfunc_13() /* QuestData::vfunc_13 */;
        x19 = (int64_t)(vcall_0_1);
        if (x19 != 0) {
            auto call_1_1 = sub_142c62c(x19);
            auto call_1_2 = sub_142c4e0((*(int64_t*)((char*)(x19) + 0x168) + 56));
            x0 = (int64_t)((((int32_t)(((int32_t)(call_1_1)))) - ((int32_t)(call_1_2))));
        } else {
            x0 = 0x7fffffff;
        }
        return x0;
        // 0x6c0d6c..0x6c0dbc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6c9364 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c9364..0x6c936c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6c936c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c936c..0x6c9374: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6c0dbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6c0dc0(this);
        // 0x6c0dbc..0x6c0dc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6304e0 (136 bytes, 34 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6304e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_13a2170(x21, ((int32_t)x19));
                x0 = (int64_t)((((int32_t)(((((int32_t)x19) - 1) < 0))) & ((int32_t)(((int32_t)(call_2_2))))));
                x8 = (int64_t)(((int32_t)(call_2_2)));
                x20 = (int64_t)(call_2_1);
                if ((((int32_t)x19) - 1) >= 0) {
                    if ((((int32_t)x8) & 1) != 0) {
                        return sub_123f7cc(x20);
                    }
                }
            }
        }
        return x0;
        // 0x6304e0..0x630568: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6c0dc0 (600 bytes, 150 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c0dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x19) + 0x8) != *(int64_t*)((char*)(x19) + 0x10)) {
            do {
                auto call_1_1 = sub_124ca58(x20, x21);
                if (((call_1_1) & 1) == 0) goto loc_6c0fc4;
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            do {
                auto call_4_1 = sub_1241534(x20, x21);
                if (((call_4_1) & 1) == 0) goto loc_6c0fc4;
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        std::string sso_0 = "QuestSegmentation";
        auto call_6_2 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_2)));
        if ((((int32_t)x21) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b650));
            if (x21 == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)((char*)(x22) + 0x650) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)(call_10_1) = &vtable_PlayerSegmentationFilter;
                *(uint8_t*)((char*)(call_10_1) + 0x8) = 1;
                x21 = (int64_t)(call_10_1);
            }
            x22 = (int64_t)((arg0 + 56));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) != 0) {
                sub_778c0c(x21);
            }
            auto call_13_1 = sub_778840((x21 + 16), x22);
            if (((call_13_1) & 1) == 0) goto loc_6c0fc4;
        }
        auto call_14_1 = sub_6c1108(arg0);
        if (((call_14_1) & 1) != 0) {
            auto call_15_1 = sub_8bf6fc();
            x21 = (int64_t)(call_15_1);
            if ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) & (1ULL << 31)) == 0) {
                auto call_16_1 = sub_124050c(x21);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) != ((int32_t)((((int32_t)(call_16_1)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))))))) goto loc_6c0fc4;
            }
            if ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))) & (1ULL << 31)) == 0) {
                auto call_18_1 = sub_123e72c(x21);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) != ((int32_t)((((int32_t)(call_18_1)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))))))) goto loc_6c0fc4;
            }
            auto call_19_1 = sub_143be5c(sp);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == ((int32_t)((((int32_t)(call_19_1)) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x74))))))) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) goto loc_6c0ff0;
                sub_1454e0c(x20, /* sret_x8= */ sp);
                x19 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x0 = (int64_t)((x19 != 0));
                    loc_6c0fd8:
                    return x0;
                }
                goto loc_6c0ff8;
            }
        }
        loc_6c0fc4:
        x0 = 0;
        loc_6c0fc8: // loop header
            loc_6c0ff8:
        goto loc_6c0fd8;
        loc_6c0ff0:
        x0 = 1;
        goto loc_6c0fc8;
        // 0x6c0dc0..0x6c1018: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x6c1108 (492 bytes, 123 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1c = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x50) != *(int64_t*)((char*)(x0) + 0x58)) {
            x26 = (int64_t)((sp + 24));
            x27 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6c12cc;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x27);
                        if (x19 != 0) goto loc_6c11bc;
                        goto loc_6c11cc;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_6c11bc:
                    auto call_9_1 = memcpy@plt(x21, x20, x19);
                    x0 = (int64_t)(call_9_1);
                    loc_6c11cc:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x24) + 0x20)));
                *(int64_t*)(x26) = *(int64_t*)((char*)(x24) + 0x18);
                if (((int32_t)(local_1c)) != 0) {
                    auto call_12_1 = sub_6c1478(x0, sp);
                    x0 = (int64_t)(call_12_1);
                    if (((x0) & 1) == 0) goto loc_6c126c;
                    loc_6c11f4: // loop header
                    x19 = 0;
                    if (((local_0) & 1) == 0) goto loc_6c1280;
                    goto loc_6c1278;
                }
                auto call_15_1 = sub_8bf6fc();
                auto call_15_2 = sub_147d698();
                auto call_15_3 = sub_12429e8(call_15_1, sp);
                x0 = (int64_t)(call_15_3);
                x19 = (int64_t)(call_15_2);
                if (((int32_t)(local_18)) == ((int32_t)((((int32_t)(x0)) & 1)))) {
                    if (((int32_t)(local_20)) == 0) goto loc_6c11f4;
                    auto call_17_1 = sub_1480178(x19, sp);
                    auto v17_2 = ((((int32_t)(local_19)) == 0) ? ((int32_t)((((int32_t)(call_17_1)) >= ((int32_t)(local_20))))) : ((int32_t)((((int32_t)(call_17_1)) < ((int32_t)(local_20))))));
                    x0 = (int64_t)(call_17_1);
                    if (((int32_t)(v17_2)) == ((int32_t)(local_18))) goto loc_6c11f4;
                }
                loc_6c126c:
                x19 = 1;
                if (((local_0) & 1) != 0) {
                    loc_6c1278:
                    auto call_19_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_19_1);
                }
                loc_6c1280:
                if (((int32_t)x19) != 0) goto loc_6c1298;
                x24 = (int64_t)((x24 + 40));
            } while (x25 != x24);
        }
        x0 = 1;
        loc_6c129c:
        return x0;
        loc_6c1298:
        x0 = 0;
        goto loc_6c129c;
        loc_6c12cc:
        throw_length_error_0x5ac64c(sp);
        // 0x6c1108..0x6c12f4: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x6c1478 (520 bytes, 130 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_147d698();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x20 = (int64_t)(call_0_1);
        x23 = 0;
        x24 = 0;
        x25 = 0;
        x27 = -1;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        if (x0 == 0) {
            loc_6c14f4:
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = x28;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x27);
            x0 = (int64_t)(call_3_1);
        }
        do {
            if (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
                if (x0 == 0) {
                    auto call_6_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                    *(int64_t*)((call_6_1 + 0x10)) = 0;
                    *(int64_t*)(&g_data_0x256a018) = call_6_1;
                    *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                    *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                    *(int32_t*)((char*)(call_6_1) + 0x3c) = ((int32_t)x27);
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + x24));
                sub_1480178(x20, (x21 + 8));
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x19))) != 0) {
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_6c14dc;
                    goto loc_6c1600;
                }
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_6c14dc;
                loc_6c1600:
                x23 = (int64_t)((((int32_t)x23) + 1));
                goto loc_6c14dc;
            }
            auto v16_1 = (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) == ((int32_t)((((int32_t)x23) >= ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)))))));
            x0 = (int64_t)(v16_1);
            return x0;
            loc_6c14dc: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            x24 = (int64_t)((x24 + 8));
            x25 = (int64_t)((x25 + 1));
        } while (x0 != 0);
        goto loc_6c14f4;
        // 0x6c1478..0x6c1680: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x6cb210 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cb210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (*(int64_t*)((char*)(x0) + 0x48) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_6cb264;
            }
            x0 = (int64_t)(x20);
            loc_6cb264:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_6cb2ac;
            }
            x0 = (int64_t)(x20);
            loc_6cb2ac:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_6cb2f4;
            }
            x0 = (int64_t)(x20);
            loc_6cb2f4:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_6cb348;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6cb34c;
        }
        return x0;
        loc_6cb348:
        x0 = (int64_t)(x20);
        loc_6cb34c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x6cb210..0x6cb360: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x778840 (264 bytes, 66 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_778840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x21 != x22) {
            x23 = (int64_t)(*(int64_t*)(x0));
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            do {
                x25 = (int64_t)(x23);
                if (x24 != x25) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    x19 = (int64_t)(v3_1);
                    x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    x25 = (int64_t)(x23);
                    do {
                        auto v4_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x25));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                        if (v4_1 == x19) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x19 == 0) goto loc_778910;
                                x8 = (int64_t)((x25 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x20);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_778904;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_778910;
                            }
                            if (x19 == 0) goto loc_778910;
                            auto call_12_1 = memcmp@plt(x0, x20, x19);
                            if (((int32_t)(call_12_1)) == 0) goto loc_778910;
                        }
                        loc_778904:
                        x25 = (int64_t)((x25 + 24));
                    } while (x25 != x24);
                }
                loc_778910:
                if (x24 == x25) goto loc_77892c;
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        x0 = 1;
        loc_778930:
        return x0;
        loc_77892c:
        x0 = 0;
        goto loc_778930;
        // 0x778840..0x778948: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x778c0c (268 bytes, 67 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_778c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        sub_a3d364(arg0, /* sret_x8= */ sp);
        x0 = (int64_t)((arg0 + 16));
        if (x0 != sp) {
            auto call_1_1 = sub_644574(x0, local_0, local_8);
            x0 = (int64_t)(call_1_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_778c94;
            }
            x0 = (int64_t)(arg0);
            loc_778c94:
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x778c0c..0x778d18: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x8c0164 (312 bytes, 78 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c0164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto call_0_2 = sub_d94a3c(call_0_1, arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x21) + 0x10) - *(int64_t*)((char*)(x21) + 0x8)));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) goto loc_8c01ac;
        }
        loc_8c01a4: // loop header
        x0 = 0;
        loc_8c0284:
        return x0;
        loc_8c01ac:
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(v3_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x24 = 0;
        x25 = (int64_t)((((int64_t)(x8) >> 5) * 0x8e38e38e38e38e39));
        x26 = 288;
        do {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((x23 + (x24 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1) : *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x8));
            x8 = (int64_t)((x23 + (x24 * x26)));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x23 + (x24 * x26))));
            if (v4_1 == x21) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x10) : (x8 + 1)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x21 == 0) goto loc_8c0270;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_8c0260;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_8c0270;
                }
                if (x21 == 0) goto loc_8c0270;
                auto call_12_1 = memcmp@plt(x0, x22, x21);
                if (((int32_t)(call_12_1)) == 0) goto loc_8c0270;
            }
            loc_8c0260:
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(x25) > (uint64_t)(x24));
        goto loc_8c01a4;
        loc_8c0270:
        auto call_15_1 = sub_8c2ae4(arg0, arg1);
        x0 = (int64_t)((((int32_t)(call_15_1)) > 0));
        goto loc_8c0284;
        // 0x8c0164..0x8c029c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8c2ae4 (320 bytes, 80 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95488(call_0_1, arg0);
        x8 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1d0));
            x10 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1d8) - *(int64_t*)((char*)(arg1) + 0x1d0)));
            if ((*(int64_t*)((char*)(arg1) + 0x1d8) - x0) != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x6c));
                x9 = 0;
                x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xcccccccccccccccd));
                loc_8c2b44: // loop header
                if (((int32_t)(*(uint8_t*)(x0))) != ((int32_t)x8)) {
                    x0 = (int64_t)((x0 + 40));
                    x9 = (int64_t)((x9 + 1));
                    if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_8c2b44;
                    goto loc_8c2bac;
                }
                if (x0 != 0) {
                    auto v7_1 = &vtable_std_function_func_anonymous_namespace_getCompletedNodeCountForWorld_WorldCompletionData_const_1_std_allocator_anonymous_namespace_getCompletedNodeCountForWorld_WorldCompletionData_const_1_bool_MapEventItem_const;
                    auto call_7_2 = sub_8c80dc(x0, sp);
                    x0 = (int64_t)(local_20);
                    x19 = (int64_t)(((int32_t)(call_7_2)));
                    if (sp == x0) goto loc_8c2bd8;
                    if (x0 == 0) goto loc_8c2bb0;
                    x0->vfunc_5();
                    goto loc_8c2bb0;
                }
            }
        }
        loc_8c2bac:
        x19 = 0;
        loc_8c2bb0: // loop header
        return ((int32_t)x19);
        loc_8c2bd8:
        x0->vfunc_4();
        goto loc_8c2bb0;
        // 0x8c2ae4..0x8c2c24: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x8c80dc (228 bytes, 57 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c80dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        x20 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x24) {
            do {
                auto call_1_1 = sub_1429ba8();
                auto call_1_2 = sub_d9531c(call_1_1, *(uint8_t*)(arg0));
                x0 = (int64_t)(call_1_2);
                if (x0 != 0) {
                    auto call_2_1 = sub_d941d8(x0, *(uint16_t*)(x23));
                    x0 = (int64_t)(call_2_1);
                    if (x0 != 0) {
                        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                        if (x0 == 0) goto loc_8c8190;
                        auto vcall_4_1 = x0->vfunc_6(sp);
                        x20 = (int64_t)((((int32_t)x20) + ((int32_t)((((int32_t)(vcall_4_1)) & 1)))));
                    }
                }
                x23 = (int64_t)((x23 + 2));
            } while (x24 != x23);
        }
        return ((int32_t)x20);
        loc_8c8190:
        auto call_8_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_8_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_8_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x8c80dc..0x8c81c0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xa3d364 (1816 bytes, 454 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x28 = 0;
        int64_t local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_a0 = 0, local_c8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_1631fd8(&local_70);
        auto call_0_2 = sub_ce4dd8();
        sub_10483d4(call_0_2, &local_70);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 48, /* sret_x8= */ &local_50);
        x20 = (int64_t)("$.%s");
        x26 = (int64_t)(g_data_0x1bc7b14);
        x28 = (int64_t)((&local_38 | 1));
        loc_a3d470: // loop header
        auto call_3_1 = sub_14ea3cc(&local_50);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_50, /* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x21 != 0) {
                auto call_9_1 = sub_7d3e28();
                auto vcall_9_2 = x21->vfunc_4(call_9_1);
                x24 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
            } else {
                x24 = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (x24 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                if (x21 != *(int64_t*)((char*)(x24) + 0x28)) {
                    loc_a3d548: // loop header
                    sub_14d5764(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), /* sret_x8= */ &local_38);
                    auto call_14_2 = sub_1632684(&local_70, ((((local_38) & 1) == 0) ? x28 : local_48));
                    x0 = (int64_t)(call_14_2);
                    x22 = (int64_t)(call_14_2);
                    if (((local_38) & 1) != 0) {
                        auto call_15_1 = operator_delete@plt(local_48);
                        x0 = (int64_t)(call_15_1);
                    }
                    if (x22 == 0) goto loc_a3d8f4;
                    x8 = (int64_t)((((int32_t)(*(int32_t*)(x22))) - 1));
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(3)) goto loc_a3d8f4;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                }
                loc_a3d84c:
                x1 = (int64_t)((x24 + 8));
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_a3d88c;
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x1);
                    goto loc_a3d8e8;
                }
                sub_5ac6ac(sret_x8);
            }
            loc_a3d8f4:
            sub_14ea3b0(&local_50);
            goto loc_a3d470;
        }
        sub_14ea1fc(&local_50);
        x0 = (int64_t)(local_c8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_94_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_70);
        x0 = (int64_t)(call_94_1);
        return x0;
        loc_a3d88c:
        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_a3d8d4;
                goto loc_a3d8e4;
            }
            auto call_85_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_85_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_85_1);
            loc_a3d8d4:
            memcpy@plt(x21, x23, x22);
            loc_a3d8e4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_a3d8e8:
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            goto loc_a3d8f4;
        }
        throw_length_error_0x5ac64c(x21);
        // 0xa3d364..0xa3da7c: 454 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 129 basic blocks (29 unwind)
    }

    // helper @ 0xd95488 (212 bytes, 53 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x23) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x40));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38))) >> 1));
                x9 = (int64_t)((*(int64_t*)(x22) + 0x38));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38)));
                x19 = (int64_t)(*(int64_t*)(x22));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x48) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) {
                            loc_d95544:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x39))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_d95534;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d95544;
                    }
                    if (x20 == 0) goto loc_d95544;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d95544;
                }
                loc_d95534:
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x23);
        }
        x19 = 0;
        goto loc_d95544;
        // 0xd95488..0xd9555c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd95b88 (284 bytes, 71 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (*(int64_t*)((char*)(x10) + 0x28) != *(int64_t*)((char*)(x10) + 0x20)) {
                    x25 = 0;
                    x26 = 344;
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x20));
                        if (*(int64_t*)((char*)(x9) + x26) == arg1) {
                            x8 = (int64_t)(((x9 + x26) - 344));
                            x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                                *(int64_t*)(x9) = x8;
                                *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                            } else {
                                auto call_7_1 = sub_d98a2c(arg2, sp);
                                x0 = (int64_t)(call_7_1);
                            }
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        }
                        auto v9_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x28) - *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x20));
                        x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                        x25 = (int64_t)((x25 + 1));
                        x26 = (int64_t)((x26 + 384));
                    } while ((uint64_t)((((int64_t)(v9_1) >> 7) * x24)) > (uint64_t)(x25));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0xd95b88..0xd95ca4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x11401b0 (48 bytes, 12 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11401b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_75770c((arg0 + 72));
        return ((arg0 + 80) != call_0_1);
        // 0x11401b0..0x11401e0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1141e3c (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1141e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 176);
        // 0x1141e3c..0x1141e44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1144c84 (968 bytes, 242 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1144c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) - 2));
        x19 = (int64_t)(arg1);
        x20 = 0;
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) - 2)))) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c176f8) + (x8 << 2)) + g_data_0x1c176f8)))))) { // jump table @ 0x1c176f8
                case 0: case 1: goto loc_1144cd4;
                case 2: goto loc_1144d94;
                case 3: goto loc_1144d6c;
                case 4: case 5: case 6: case 7: case 8: goto loc_1144f8c;
                case 9: case 10: goto loc_1144cfc;
                default: goto loc_1144f8c;
            }
            loc_1144cd4:
            local_50 = 0;
            local_40 = 0;
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(x8);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1144fbc;
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x19 << 1))));
                    x21 = (int64_t)((&local_40 | 1));
                    if (x19 != 0) goto loc_1144ddc;
                    goto loc_1144dec;
                }
                auto call_17_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_17_1);
                loc_1144ddc:
                memcpy@plt(x21, x20, x19);
                loc_1144dec:
                *(uint8_t*)((char*)(x21) + x19) = 0;
            }
            auto call_20_1 = sub_5e961c(3, &local_40, 0);
            x20 = (int64_t)(((int32_t)(call_20_1)));
            if (((local_40) & 1) != 0) {
                x0 = (int64_t)(local_50);
                loc_1144f88:
                operator_delete@plt(x0);
            }
        }
        loc_1144f8c:
            loc_1144fb8:
        x0 = (int64_t)((((int32_t)x20) & 1));
        loc_1144fa0:
        return x0;
        loc_1144cfc:
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x130));
        if (x8 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) == 1) {
                auto call_6_1 = sub_1241534(arg1, (x8 + 56));
                x0 = (int64_t)(call_6_1);
                x0 = (int64_t)((((int32_t)x0) & 1));
                goto loc_1144fa0;
            }
        }
        x20 = 0;
        goto loc_1144f8c;
        loc_1144d6c:
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((x0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1144fc4;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_1144e94;
                goto loc_1144ea4;
            }
            auto call_30_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_30_1);
            loc_1144e94:
            memcpy@plt(x21, x20, x19);
            loc_1144ea4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_33_1 = sub_5e961c(4, sp, 0);
        x20 = (int64_t)(((int32_t)(call_33_1)));
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_1144f88;
        }
        goto loc_1144f8c;
        loc_1144d94:
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((x0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1144fcc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_1144eec;
                goto loc_1144efc;
            }
            auto call_35_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_35_1);
            loc_1144eec:
            memcpy@plt(x22, x21, x20);
            loc_1144efc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_10813b4(&local_20, /* sret_x8= */ &local_38);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
        auto call_42_2 = sub_1243d60(arg1, *(int32_t*)((char*)(x20) + 0x68));
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)(((int32_t)(call_42_2)));
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_1144f88;
        }
        goto loc_1144f8c;
        loc_1144fbc:
        throw_length_error_0x5ac64c(&local_40);
        loc_1144fc4:
        throw_length_error_0x5ac64c(sp);
        loc_1144fcc:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1144c84..0x114504c: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 64 basic blocks (5 unwind)
    }

    // helper @ 0x123e72c (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x124);
        // 0x123e72c..0x123e734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124ca58 (136 bytes, 34 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ca58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 != x8) {
            loc_124ca9c: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) {
                x8 = (int64_t)((x8 + 16));
                if (x9 != x8) goto loc_124ca9c;
                goto loc_124cad0;
            }
            if (x9 != x8) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) > 1));
                goto loc_124cad4;
            }
        }
        loc_124cad0:
        x0 = 0;
        loc_124cad4:
        return x0;
        // 0x124ca58..0x124cae0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x142ad10 (708 bytes, 177 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ad10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_1141e3c(arg0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(call_0_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_0_1)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x8));
        if (v0_2 != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = sub_1141e3c(arg0);
            auto call_1_3 = sub_75c7c0(call_1_1, call_1_2);
            if (((call_1_3) & 1) == 0) goto loc_142ae00;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x168) + 56));
        if (x0 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7e0));
        }
        auto call_4_1 = sub_d95080(x0, x21);
        x24 = (int64_t)(*(uint8_t*)((char*)(call_4_1) + 0x95));
        if (((int32_t)(x24)) != 0) {
            loc_142adb4: // loop header
            local_8 = 0;
            local_0 = 0;
            auto call_5_1 = sub_142bd60((*(int64_t*)((char*)(arg0) + 0x168) + 56), sp);
            if (((call_5_1) & 1) != 0) {
                x9 = (int64_t)(local_0);
                x10 = (int64_t)((local_8 - local_0));
                if ((local_8 - x9) == 0) goto loc_142aebc;
                x8 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                do {
                    if (*(int64_t*)((char*)(x9) + (x8 << 3)) == arg0) goto loc_142ae90;
                    x8 = (int64_t)((x8 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x8));
                goto loc_142aebc;
            }
            x21 = 0;
            loc_142ae0c: // loop header
            x0 = (int64_t)(local_0);
            if (x0 != 0) goto loc_142aec8;
            goto loc_142aed0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            x8 = (int64_t)((1 << (((int32_t)x8) & 31)));
            if ((((int32_t)(x8)) & 62) != 0) {
                goto loc_142ae48;
            }
        }
        loc_142ae48:
        auto call_20_1 = sub_1241550(arg1);
        auto call_20_2 = sub_1144c84(arg0, arg1);
        x0 = (int64_t)(call_20_2);
        x21 = 3;
        if (((int32_t)(((int32_t)(call_20_1)))) <= 2) {
            if ((((int32_t)x0) & 1) == 0) {
                x8 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
                x9 = (int64_t)((arg0 + 0x38));
                if (((x8) & 1) != 0) goto loc_142af00;
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x25 = (int64_t)((x9 + 1));
                if (x8 < 10) goto loc_142adb4;
                goto loc_142af0c;
            }
        }
        loc_142aed0: // loop header
        return ((int32_t)x21);
        loc_142ae00:
        x21 = 1;
        goto loc_142aed0;
        loc_142ae90:
        if (((int32_t)x8) != -1) {
            if (((int32_t)x24) == 0) goto loc_142af5c;
            auto call_27_1 = sub_6304e0(((int32_t)x8));
            x0 = (int64_t)(local_0);
            x21 = (int64_t)(((((call_27_1) & 1) == 0) ? 1 : (1 + 1)));
            if (x0 != 0) goto loc_142aec8;
            goto loc_142aed0;
        }
        loc_142aebc:
        x0 = (int64_t)(local_0);
        x21 = 0;
        if (x0 != 0) {
            loc_142aec8:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_142aed0;
        loc_142af00:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 < 10) goto loc_142adb4;
        loc_142af0c:
        x0 = (int64_t)(x25);
        x21 = (int64_t)("dangerroom");
        x26 = (int64_t)((x25 + x8));
        loc_142af1c: // loop header
        if ((x8 - 9) == 0) goto loc_142adb4;
        auto call_36_1 = memchr@plt(x0, 100);
        x22 = (int64_t)(call_36_1);
        if (x22 == 0) goto loc_142adb4;
        auto call_37_1 = memcmp@plt(x22, x21, 10);
        if (((int32_t)(call_37_1)) != 0) {
            x0 = (int64_t)((x22 + 1));
            x8 = (int64_t)((x26 - (x22 + 1)));
            if ((x26 - x0) >= 10) goto loc_142af1c;
            goto loc_142adb4;
        }
        if (x22 == x26) goto loc_142adb4;
        if ((x22 - x25) == -1) goto loc_142adb4;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 == 0) goto loc_142adb4;
        if (x0 == arg0) goto loc_142adb4;
        auto call_45_1 = sub_142ad10(x0, arg1);
        x21 = (int64_t)(((((int32_t)(call_45_1)) != 3) ? 1 : (1 + 1)));
        goto loc_142aed0;
        loc_142af5c:
        auto call_40_1 = sub_142c304(sp, arg1, ((int32_t)x8));
        x21 = (int64_t)(((int32_t)(call_40_1)));
        goto loc_142ae0c;
        // 0x142ad10..0x142afd4: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (1 unwind)
    }

    // helper @ 0x142bd60 (364 bytes, 91 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142bd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_142becc();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_8 = 0;
            local_10 = 0;
            sub_d95b88(*(int64_t*)(&g_data_0x25947e8), x20, &local_8);
            x8 = (int64_t)(local_10);
            if (local_8 != x8) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (*(int64_t*)((char*)(x8) + 0x168) == *(int64_t*)((char*)(x20) + 0x168)) {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) != 6) {
                        local_20 = (int64_t)(x8);
                        x20 = (int64_t)(x8);
                    }
                }
            }
            *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)(arg1);
            loc_142bdec: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != 6) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    sub_142e968(arg1, &local_20);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(local_20) + 0x130));
                if (x20 != 0) goto loc_142bdec;
            }
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x8) {
                if ((uint64_t)((x9 - 8)) > (uint64_t)(x8)) {
                    x9 = (int64_t)((x9 - 16));
                    do {
                        *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + 0x8);
                        *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)(x8);
                        bool cond_14 = ((uint64_t)(x9) > (uint64_t)((x8 + 0x8)));
                        x8 = (int64_t)((x8 + 0x8));
                        x9 = (int64_t)((x9 - 8));
                    } while (cond_14);
                }
            }
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = 1;
        }
        return x0;
        // 0x142bd60..0x142becc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x142becc (200 bytes, 50 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142becc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x7e0));
        }
        auto call_2_1 = sub_d95080(x8, arg0);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), (*(int64_t*)((char*)(x0) + 0x80) - 24));
            x19 = (int64_t)(call_3_1);
            if (x19 == 0) {
                loc_142bf84:
                return x19;
            }
            do {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) == 1) {
                    auto call_5_1 = sub_1141e3c(x19);
                    auto v5_2 = (((((int32_t)(*(uint8_t*)(call_5_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_5_1)) >> 1) : *(int64_t*)((char*)(call_5_1) + 0x8));
                    if (v5_2 == 0) goto loc_142bf84;
                    auto call_6_1 = sub_75c2b8();
                    auto call_6_2 = sub_1141e3c(x19);
                    auto call_6_3 = sub_75c7c0(call_6_1, call_6_2);
                    if (((call_6_3) & 1) != 0) goto loc_142bf84;
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x130));
            } while (x19 != 0);
            goto loc_142bf84;
        }
        x19 = 0;
        goto loc_142bf84;
        // 0x142becc..0x142bf94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x142c304 (300 bytes, 75 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x19)) != 0) {
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x23) goto loc_142c3bc;
            x24 = (int64_t)(x23);
            do {
                x8 = (int64_t)(*(int64_t*)((x23 - 0x8)));
                x23 = (int64_t)((x23 - 0x8));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) == 1) {
                    auto call_4_1 = sub_1241534(arg1, (x8 + 56));
                    if (((call_4_1) & 1) != 0) goto loc_142c368;
                }
                x24 = (int64_t)(x23);
            } while (x22 != x24);
            x24 = (int64_t)(x22);
            loc_142c368:
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x24 == x8) goto loc_142c3bc;
            x11 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
            if (x11 == 0) goto loc_142c3bc;
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
            if (x9 != 0) {
                x10 = 0;
                x12 = (int64_t)(((int64_t)(x9) >> 3));
                do {
                    if (*(int64_t*)((char*)(x8) + (x10 << 3)) == x11) goto loc_142c3ac;
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x12) > (uint64_t)(x10));
            }
            x10 = -1;
            loc_142c3ac:
            if (((int32_t)x10) <= ((int32_t)x19)) goto loc_142c3d4;
        }
        do {
            x0 = 2;
            loc_142c3c0: // loop header
            return x0;
            loc_142c3bc:
            x0 = 1;
            goto loc_142c3c0;
            loc_142c3d4:
            x0 = 3;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x10 = (int64_t)(((int32_t)((((int32_t)x10) + 1))));
            if ((uint64_t)(x9) <= (uint64_t)(x10)) goto loc_142c3c0;
            loc_142c3ec: // loop header
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x14))) != 1) {
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x9) > (uint64_t)(x10)) goto loc_142c3ec;
                goto loc_142c3c0;
            }
            x8 = (int64_t)(((((int32_t)x19) != ((int32_t)x10)) ? ((int32_t)x10) : (~0)));
        } while (((int32_t)x19) == ((int32_t)x10));
        x0 = 3;
        if (((int32_t)x8) == -1) goto loc_142c3c0;
        x0 = (int64_t)(((((int32_t)x8) > ((int32_t)x19)) ? ((int32_t)x0) : (0 + 1)));
        goto loc_142c3c0;
        // 0x142c304..0x142c430: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x142c4e0 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        auto call_0_1 = sub_142bd60(arg0, sp);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            x8 = (int64_t)(local_0);
            x19 = (int64_t)(call_1_1);
            if (local_8 == x8) goto loc_142c5c4;
            x22 = 0;
            x23 = 0;
            do {
                auto call_3_1 = sub_142ad10(*(int64_t*)((char*)(x8) + (x23 << 3)), x19);
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (((int32_t)((((int32_t)(x0)) | 1))) != 3) {
                    if (((int32_t)x0) == 1) goto loc_142c598;
                    x20 = (int64_t)(x22);
                }
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(local_8);
                x22 = (int64_t)(x20);
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x23));
            x9 = (int64_t)((x9 - x8));
            x22 = (int64_t)(x20);
            if (x9 != 0) goto loc_142c5a4;
            goto loc_142c5c4;
        }
        x8 = (int64_t)(local_0);
        x19 = 0;
        if (x8 == 0) {
        } else {
            loc_142c5cc:
            local_8 = (int64_t)(x8);
            operator_delete@plt(x8);
        }
        do {
            return ((int32_t)x19);
            loc_142c598:
            x8 = (int64_t)(local_0);
            x9 = (int64_t)((local_8 - local_0));
            if ((local_8 - x8) != 0) {
                loc_142c5a4:
                x9 = (int64_t)(((int64_t)(x9) >> 3));
                x19 = 0;
                do {
                    if (*(int64_t*)((char*)(x8) + (x19 << 3)) == x22) goto loc_142c5cc;
                    x19 = (int64_t)((x19 + 1));
                } while ((uint64_t)(x9) > (uint64_t)(x19));
            }
            loc_142c5c4:
            x19 = -1;
        } while (x8 == 0);
        goto loc_142c5cc;
        // 0x142c4e0..0x142c62c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x142c62c (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_8 = 0;
        local_0 = 0;
        auto call_0_1 = sub_142bd60((*(int64_t*)((char*)(arg0) + 0x168) + 56), sp);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(local_0);
            x8 = (int64_t)((local_8 - local_0));
            if ((local_8 - x0) != 0) {
                x8 = (int64_t)(((int64_t)(x8) >> 3));
                x19 = 0;
                do {
                    if (*(int64_t*)((char*)(x0) + (x19 << 3)) == arg0) goto loc_142c6b0;
                    x19 = (int64_t)((x19 + 1));
                } while ((uint64_t)(x8) > (uint64_t)(x19));
            }
            x19 = -1;
            if (x0 != 0) goto loc_142c6b0;
            goto loc_142c6b8;
        }
        x0 = (int64_t)(local_0);
        x19 = 1;
        if (x0 != 0) {
            loc_142c6b0:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_142c6b8:
        return ((int32_t)x19);
        // 0x142c62c..0x142c704: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x142e968 (324 bytes, 81 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142e968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_142ea88;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_142ea14;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_142ea14:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_142ea20: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_142ea88:
        x23 = 0;
        goto loc_142ea20;
        // 0x142e968..0x142eaac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x143be5c (504 bytes, 126 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143be5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_143be8c: // loop header
            std::string sso_18 = "UdIdCheck";
            local_10 = 0;
            local_0 = 0;
            ((RtObject*)(&vtable_UserPrefsWrapper))->vfunc_2(&sso_18, sp, /* sret_x8= */ &local_30);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x8 = (int64_t)(local_30);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38) != 0) {
                local_18 = 0;
                auto call_6_1 = sub_14d0ec8((((((int32_t)x8) & 1) == 0) ? (&local_30 | 1) : local_40), &local_18);
                if (((call_6_1) & 1) != 0) {
                    x19 = (int64_t)TimeMgr::GetInstance();
                    auto call_9_1 = sub_111b214(x19);
                    auto v9_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(call_9_1)) - ((int32_t)(local_18)))))) * (int64_t)(int32_t)(((int32_t)(0xc22e4507 /* -43.56741f */))));
                    auto v9_3 = ((int32_t)(((int32_t)((((int32_t)(((uint64_t)(v9_2) >> 32))) + ((int32_t)((((int32_t)(call_9_1)) - ((int32_t)(local_18))))))))) >> 16);
                    auto v9_4 = (((int32_t)(v9_3)) + ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(v9_2) >> 32))) + ((int32_t)((((int32_t)(call_9_1)) - ((int32_t)(local_18))))))))) >> 31));
                    x19 = (int64_t)((((int32_t)(v9_4)) + 1));
                    if (((local_30) & 1) != 0) goto loc_143bfbc;
                    goto loc_143bfc4;
                }
            }
            x19 = 0;
            if (((local_30) & 1) != 0) {
                loc_143bfbc:
                operator_delete@plt(local_40);
            }
            loc_143bfc4:
            return ((int32_t)x19);
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_15_1)) == 0) goto loc_143be8c;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_143be8c;
        // 0x143be5c..0x143c054: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1454e0c (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x30));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x30)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1454eb8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1454e94;
                goto loc_1454ea4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1454e94:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1454ea4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1454eb8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1454e0c..0x1454ec0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238aed0) ---
    //   [0] 0x6bd694  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6bef0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c90b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6c9280  own implementation (rendered above); introduced by Sexy::RtObject
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  own implementation (rendered above); introduced by QuestData
    //   [9] 0x6c9284  own implementation (rendered above); introduced by QuestData
    //   [10] 0x6c935c  own implementation (rendered above); introduced by QuestData
    //   [11] 0x6c1b20  own implementation (rendered above); introduced by QuestData
    //   [12] 0x6c0d6c  own implementation (rendered above); introduced by QuestData
    //   [13] 0x6c9364  own implementation (rendered above); introduced by QuestData
    //   [14] 0x6c936c  own implementation (rendered above); introduced by QuestData
    //   [15] 0x6c0dbc  own implementation (rendered above); introduced by QuestData
};
