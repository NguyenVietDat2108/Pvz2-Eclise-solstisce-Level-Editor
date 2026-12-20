// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::WidgetManager | VTable: 0x24de7f0 (43 virtual slots) | type_info 0x24de950
// C++ name: Sexy::WidgetManager
// Inheritance (RTTI primary bases): Sexy::WidgetManager -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_WidgetManager : public Sexy_WidgetContainer {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    uint8_t u8_c4; // +0xc4
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int32_t i32_144; // +0x144
    int32_t i32_148; // +0x148
    int32_t i32_14c; // +0x14c

    // vtable[2] @ 0x1554e90 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_WidgetManager;
        if (this->ptr_118 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_110)) + 0x8) = *(int64_t*)((char*)(this->ptr_108) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_108) + 0x8)) = *(int64_t*)(this->ptr_110);
            this->ptr_118 = 0;
            x0 = (int64_t)(this->ptr_110);
            x20 = (int64_t)((this + 264));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) {
            this->ptr_b0 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_WidgetContainer_vfunc_2_0x163e30c(this);
        // 0x1554e90..0x1554f1c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1554f20 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_WidgetManager;
        if (this->ptr_118 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_110)) + 0x8) = *(int64_t*)((char*)(this->ptr_108) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_108) + 0x8)) = *(int64_t*)(this->ptr_110);
            this->ptr_118 = 0;
            x0 = (int64_t)(this->ptr_110);
            x20 = (int64_t)((this + 264));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) {
            this->ptr_b0 = x0;
            operator_delete@plt(x0);
        }
        Sexy_WidgetContainer_vfunc_2_0x163e30c(this);
        return operator_delete@plt(this);
        // 0x1554f20..0x1554fb4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1554fb4 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_d8 == arg1) {
            this->ptr_d8 = 0;
            *(uint8_t*)((char*)(arg1) + 0x74) = 0;
            auto vcall_1_1 = arg1->vfunc_66();
            x0 = (int64_t)(vcall_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x76))) != 0) {
                auto vcall_2_1 = arg1->vfunc_51(0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        if (this->ptr_d0 == arg1) {
            this->ptr_d0 = 0;
            x21 = (int64_t)(this->i32_14c);
            if (((x21) & 1) != 0) goto loc_155509c;
            if ((((int32_t)x21) & (1ULL << 1)) != 0) goto loc_15550cc;
            loc_1555028: // loop header
            if ((((int32_t)x21) & (1ULL << 2)) != 0) {
                loc_155502c: // loop header
                *(uint8_t*)((char*)(arg1) + 0x73) = 0;
                auto vcall_7_1 = arg1->vfunc_71((((int32_t)(this->i32_144)) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x44)))), (((int32_t)(this->i32_148)) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))), 3);
                x0 = (int64_t)(vcall_7_1);
            }
            loc_1555058: // loop header
            this->i32_14c = 0;
        }
        if (this->ptr_c8 == arg1) {
            this->ptr_c8 = 0;
            auto vcall_10_1 = arg1->vfunc_60();
            x0 = (int64_t)(vcall_10_1);
        }
        if (this->ptr_e0 == arg1) {
            this->ptr_e0 = 0;
        }
        return x0;
        loc_155509c:
        *(uint8_t*)((char*)(arg1) + 0x73) = 0;
        auto vcall_14_1 = arg1->vfunc_71((((int32_t)(this->i32_144)) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x44)))), (((int32_t)(this->i32_148)) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))), 1);
        x0 = (int64_t)(vcall_14_1);
        if ((((int32_t)x21) & (1ULL << 1)) == 0) goto loc_1555028;
        loc_15550cc:
        *(uint8_t*)((char*)(arg1) + 0x73) = 0;
        auto vcall_15_1 = arg1->vfunc_71((((int32_t)(this->i32_144)) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x44)))), (((int32_t)(this->i32_148)) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))), -1);
        x0 = (int64_t)(vcall_15_1);
        if ((((int32_t)x21) & (1ULL << 2)) != 0) goto loc_155502c;
        goto loc_1555058;
        // 0x1554fb4..0x1555100: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1555224 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg1->vfunc_90(((int32_t)(this->i32_144)), this->i32_148);
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            return sub_1555278(this->ptr_20, this->i32_144, this->i32_148);
        }
        return x0;
        // 0x1555224..0x1555278: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1555cc0 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != arg1) {
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_60();
                x0 = (int64_t)(vcall_2_1);
            }
            if (arg1 != 0) {
                if (*(int64_t*)((char*)(arg1) + 0x20) == this) goto loc_1555d10;
            }
            this->ptr_c8 = 0;
        }
        do {
            return x0;
            loc_1555d10:
            this->ptr_c8 = arg1;
        } while (((int32_t)(this->u8_c4)) == 0);
        return arg1->vfunc_59();
        // 0x1555cc0..0x1555d34: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1555278 (364 bytes, 91 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1555278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(((int32_t)(arg2))));
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x148));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x144));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
            x3 = (int64_t)(v1_1);
        }
        auto call_2_1 = sub_163e82c(arg0, ((int32_t)x22), ((int32_t)x21), x3, &local_14, &local_10, &local_c);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x19 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0) ? x0 : 0));
        } else {
            x19 = 0;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x19 != x23) {
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
            if (x23 != 0) {
                *(uint8_t*)((char*)(x23) + 0x74) = 0;
                auto vcall_7_1 = x23->vfunc_66();
                x0 = (int64_t)(vcall_7_1);
                if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x76))) != 0) {
                    auto vcall_8_1 = x23->vfunc_51(0);
                    x0 = (int64_t)(vcall_8_1);
                }
            }
            *(int64_t*)((char*)(arg0) + 0xd8) = x19;
            if (x19 == 0) goto loc_15553b4;
            *(uint8_t*)((char*)(x19) + 0x74) = 1;
            x19->vfunc_65();
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x76))) == 0) goto loc_15553a0;
            x19->vfunc_51(1);
            goto loc_15553a0;
        }
        if (((int32_t)x26) == ((int32_t)x22)) {
            if (((int32_t)x25) == ((int32_t)x21)) goto loc_15553b4;
        }
        if (x19 != 0) {
            loc_15553a0:
            auto vcall_15_1 = x19->vfunc_67(local_10, local_c);
            x0 = (int64_t)(vcall_15_1);
        }
        loc_15553b4:
        return x0;
        // 0x1555278..0x15553e4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x163e82c (516 bytes, 129 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163e82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_24 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) | ((int32_t)(arg3))))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(v0_1);
        x28 = (int64_t)((arg0 + 8));
        if (x8 != x28) {
            x27 = 0;
            do {
                auto v2_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x54))) | ((int32_t)x25));
                auto v2_2 = (((int32_t)(v2_1)) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x58)))));
                x3 = (int64_t)(v2_2);
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10));
                if ((((int32_t)x27) & 1) != 0) {
                    auto v3_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xf8))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xfc)))));
                    x3 = (int64_t)(v3_1);
                }
                if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x70))) != 0) {
                        auto call_6_1 = sub_163e82c(x26, (((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))), x3, &local_24, arg5, arg6);
                        x0 = (int64_t)(call_6_1);
                        if (x0 != 0) goto loc_163e9fc;
                        if (((int32_t)(local_24)) != 0) goto loc_163e9fc;
                        if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x71))) != 0) {
                            x26->vfunc_91(/* sret_x8= */ &local_10);
                            x8 = (int64_t)(local_10);
                            if (((int32_t)(x8)) <= ((int32_t)x23)) {
                                if (((int32_t)((((int32_t)(local_18)) + ((int32_t)x8)))) > ((int32_t)x23)) {
                                    x8 = (int64_t)(local_14);
                                    if (((int32_t)(x8)) <= ((int32_t)x21)) {
                                        if (((int32_t)((((int32_t)(local_1c)) + ((int32_t)x8)))) > ((int32_t)x21)) {
                                            *(uint8_t*)(arg4) = 1;
                                            auto vcall_13_1 = x26->vfunc_75((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))));
                                            if (((vcall_13_1) & 1) != 0) goto loc_163ea08;
                                        }
                                    }
                                }
                            }
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                x27 = (int64_t)((((int32_t)x27) | ((int32_t)((x26 == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xe0))))));
                x28 = (int64_t)(*(int64_t*)(x28));
            } while (x8 != x28);
        }
        *(uint8_t*)(arg4) = 0;
        auto vcall_16_1 = arg0->vfunc_7(((int32_t)x23), ((int32_t)x21), ((int32_t)x25), arg4, arg5);
        x0 = (int64_t)(vcall_16_1);
        loc_163e9c0: // loop header
        x26 = (int64_t)(x0);
        loc_163e9c4: // loop header
        return x26;
        loc_163e9fc:
        *(uint8_t*)(arg4) = 1;
        goto loc_163e9c0;
        loc_163ea08:
        if (arg5 != 0) {
            *(int32_t*)(arg5) = ((int32_t)((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44))))));
        }
        if (arg6 == 0) goto loc_163e9c4;
        *(int32_t*)(arg6) = ((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48))))));
        goto loc_163e9c4;
        // 0x163e82c..0x163ea30: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x24de7f0) ---
    //   [0] 0x163e03c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::RtObject
    //   [1] 0x163e1e8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::RtObject
    //   [2] 0x1554e90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1554f20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x1554fb4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [15] 0x1555224  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x1555cc0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x163f4cc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x163f62c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x163f758  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
};
