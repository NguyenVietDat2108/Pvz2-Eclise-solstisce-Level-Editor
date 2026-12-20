// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AwardSetScreenFlowDriver | VTable: 0x2392110 (4 virtual slots) | type_info 0x2392130
// C++ name: AwardSetScreenFlowDriver
// Inheritance (RTTI primary bases): AwardSetScreenFlowDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AwardSetScreenFlowDriver {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x71e95c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x71e95c..0x71e960: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x71e94c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x71e94c..0x71e950: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x71dd54 (1204 bytes, 301 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)(*(int32_t*)(arg2));
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) != 17) {
                if (((int32_t)x8) != 23) goto loc_71e060;
                local_48 = (int64_t)(&vtable_GeneralAwardSet);
                local_50 = 0;
                GeneralAwardSet_vfunc_2_0x7f02c8(&local_48, 23, arg3, ((int32_t)x21), x5);
                sub_7efc88(&local_48, /* sret_x8= */ &local_10);
                sub_12c8518(&local_30, &local_10);
                auto call_3_4 = sub_13ea298(this->ptr_8, arg3, &local_30, ((int32_t)x21));
                x0 = (int64_t)(call_3_4);
                x19 = (int64_t)(this->ptr_8);
                x22 = (int64_t)(&vtable_GeneralAwardSet);
                if (x19 == 0) goto loc_71dfa4;
                if (arg3 == x19) goto loc_71df98;
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x18));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x30));
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_30);
                goto loc_71df9c;
            }
            atoi@plt((((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)));
            auto call_11_2 = sub_14a0984();
            auto call_11_3 = sub_13e5720(this->ptr_8, call_11_2);
            x0 = (int64_t)(call_11_3);
            goto loc_71e060;
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_13_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((call_13_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
            *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
            x21 = (int64_t)(call_13_1);
        }
        auto call_14_1 = sub_5badac((x21 + 8), arg3);
        x20 = (int64_t)(&local_10);
        x22 = (int64_t)(call_14_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_17_1 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
        if (((call_17_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                sub_13e5088(this->ptr_8, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
        }
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_24_1);
        loc_71e060:
        return x0;
        loc_71df98:
        x0 = (int64_t)(x19);
        loc_71df9c:
        auto call_26_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_26_1);
        loc_71dfa4:
        x19 = (int64_t)((x22 + 16));
        if (x20 != 0) {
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
                x0 = (int64_t)(local_18);
                goto loc_71dffc;
            }
            x0 = (int64_t)(x20);
            loc_71dffc:
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_50);
                goto loc_71e058;
            }
            x0 = (int64_t)(x19);
            loc_71e058:
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        goto loc_71e060;
        // 0x71dd54..0x71e208: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 92 basic blocks (7 unwind)
    }

    // vtable[3] @ 0x71e350 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (this->ptr_28 == 0) {
            if (this->ptr_18 == 0) goto loc_71e388;
        }
        ((auto(*)(...))(this->ptr_38))((this + 16));
        this->ptr_18 = 0;
        this->ptr_20 = 0;
        this->i32_30 = 0;
        this->ptr_28 = 0;
        loc_71e388:
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return sub_13e4b24();
        }
        return x0;
        // 0x71e350..0x71e3a8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5af610 (504 bytes, 126 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5afbe4(arg0);
        sub_5afce0((arg0 + 24), (arg1 + 24));
        sub_5afce0((arg0 + 48), (arg1 + 48));
        sub_5afce0((arg0 + 72), (arg1 + 72));
        auto call_0_5 = sub_5afce0((arg0 + 96), (arg1 + 96));
        return call_0_5;
        // 0x5af610..0x5af808: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x5af808 (424 bytes, 106 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_5af85c;
            }
            x0 = (int64_t)(x20);
            loc_5af85c:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_5af8a4;
            }
            x0 = (int64_t)(x20);
            loc_5af8a4:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_5af8ec;
            }
            x0 = (int64_t)(x20);
            loc_5af8ec:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_5af934;
            }
            x0 = (int64_t)(x20);
            loc_5af934:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5af998;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                x22 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5af99c;
        }
        return x0;
        loc_5af998:
        x0 = (int64_t)(x20);
        loc_5af99c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5af808..0x5af9b0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x5ba4b8 (720 bytes, 180 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba4b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x23 == 0) goto loc_5ba6b8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x23) goto loc_5ba6a0;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                }
                x25 = (int64_t)((x22 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                }
                x22 = (int64_t)(x25);
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5ba6a4;
        }
        auto v9_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)));
        x25 = (int64_t)(v9_1);
        if (x25 != arg1) {
            local_8 = (int64_t)(x9);
            x27 = 0;
            do {
                *(int32_t*)((x23 + x27)) = ((int32_t)(*(int32_t*)((arg1 + x27))));
                x26 = (int64_t)((x23 + x27));
                x28 = (int64_t)((arg1 + x27));
                if (x23 != arg1) {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? (x28 + 9) : *(int64_t*)((char*)(x28) + 0x18));
                    auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x8)) >> 1) : *(int64_t*)((char*)(x28) + 0x10));
                    sub_5afa28((x26 + 8), v12_1, v12_2);
                    auto v12_4 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? (x28 + 33) : *(int64_t*)((char*)(x28) + 0x30));
                    auto v12_5 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x20)) >> 1) : *(int64_t*)((char*)(x28) + 0x28));
                    auto call_12_6 = sub_5afa28((x26 + 32), v12_4, v12_5);
                    x0 = (int64_t)(call_12_6);
                }
                *(int32_t*)((char*)(x26) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x38)));
                *(int64_t*)((char*)(x26) + 0x3c) = *(int64_t*)((char*)(x28) + 0x3c);
                x27 = (int64_t)((x27 + 72));
            } while ((x28 + 72) != x25);
            x9 = (int64_t)(local_8);
            x23 = (int64_t)((x23 + x27));
        }
        if ((uint64_t)(x24) > (uint64_t)(x9)) {
            if (x25 == arg2) {
                loc_5ba760:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                auto call_18_1 = sub_5ba788(x21, x22);
                *(int64_t*)((char*)(x21) + 0x3c) = *(int64_t*)((char*)(x22) + 0x3c);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                x0 = (int64_t)(call_18_1);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                x22 = (int64_t)((x22 + 72));
            } while (x22 != arg2);
            goto loc_5ba760;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x23) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x28))) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x18));
                    x0 = (int64_t)(call_22_1);
                }
                x21 = (int64_t)((x20 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x40))) & 1) != 0) {
                    auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x30));
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)(x21);
            } while (x23 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        goto loc_5ba760;
        loc_5ba6a0:
        x0 = (int64_t)(x23);
        loc_5ba6a4:
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_5ba6b8:
        x9 = 0x38e38e38e38e38e;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_32_1 = operator_new@plt(((x9 + (x9 << 3)) << 3));
            *(int64_t*)(arg0) = call_32_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_32_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_32_1 + ((x9 + (x9 << 3)) << 3));
            x0 = (int64_t)(call_32_1);
            x22 = (int64_t)(call_32_1);
            if (arg1 != arg2) {
                do {
                    auto call_33_1 = sub_5ba788(x22, x21);
                    *(int64_t*)((char*)(x22) + 0x3c) = *(int64_t*)((char*)(x21) + 0x3c);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    x0 = (int64_t)(call_33_1);
                    x21 = (int64_t)((x21 + 72));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                } while (x21 != arg2);
            }
            goto loc_5ba760;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x5ba4b8..0x5ba788: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x5ba788 (392 bytes, 98 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5ba8e4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_5ba828;
                goto loc_5ba838;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_5ba828:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_5ba838:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ba8ec;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_5ba8b0;
                goto loc_5ba8c0;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_5ba8b0:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_5ba8c0:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_5ba8e4:
        throw_length_error_0x5ac64c(arg0);
        loc_5ba8ec:
        throw_length_error_0x5ac64c(x22);
        // 0x5ba788..0x5ba910: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x770360 (372 bytes, 93 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_770360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_773a58(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7704bc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_770424;
                    goto loc_770434;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_770424:
                memcpy@plt(x24, x23, x22);
                loc_770434:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            memset@plt((x19 + 56), 0, 120);
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_7704bc:
        throw_length_error_0x5ac64c();
        // 0x770360..0x7704d4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7dafa4 (332 bytes, 83 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dafa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc0) != *(int64_t*)((char*)(x0) + 0xc8)) {
            x20 = (int64_t)((sp + 16));
            x21 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            do {
                local_0 = (int64_t)(*(int64_t*)(x23));
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                if (x0 != 0) {
                    if ((x23 + 16) == x0) goto loc_7db020;
                    auto vcall_4_1 = x0->vfunc_2();
                    local_30 = (int64_t)(vcall_4_1);
                    goto loc_7db038;
                }
                local_30 = 0;
                loc_7db038:
                x0 = (int64_t)(local_0);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != ((int32_t)x19)) {
                    x0->vfunc_50(((int32_t)x21));
                }
                x0 = (int64_t)(local_30);
                if (x20 != x0) {
                    if (x0 == 0) goto loc_7db080;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_7db07c;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_7db07c:
                auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_13_1);
                loc_7db080:
                x23 = (int64_t)((x23 + 64));
            } while (x24 != x23);
        }
        return x0;
        loc_7db020:
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x30)))->vfunc_3(x20);
        goto loc_7db038;
        // 0x7dafa4..0x7db0f0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x7de3f8 (252 bytes, 63 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7de3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_7de484;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_5ba788(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_7de484:
        throw_length_error_0x5ac8b8(arg0);
        // 0x7de3f8..0x7de4f4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7efc88 (780 bytes, 195 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7efc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto vcall_0_1 = arg0->vfunc_8();
        auto call_0_2 = sub_7de3f8(&local_30, vcall_0_1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x25 = (int64_t)(&vtable_GeneralAwardSet);
        if (x20 != x24) {
            do {
                if (((int32_t)(*(int32_t*)(x20))) == 23) {
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x38))) < 1) goto loc_7efdac;
                    x21 = (int64_t)((x20 + 8));
                    x26 = 0;
                    do {
                        sub_dce460(&local_8, x21, /* sret_x8= */ &local_10);
                        auto call_5_2 = GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_10);
                        x0 = (int64_t)(call_5_2);
                        if (x27 != 0) {
                            if (x28 != x27) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x10));
                                    }
                                    x22 = (int64_t)((x28 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x28));
                                    }
                                    x28 = (int64_t)(x22);
                                } while (x27 != x28);
                                x0 = (int64_t)(local_18);
                                goto loc_7efd84;
                            }
                            x0 = (int64_t)(x27);
                            loc_7efd84:
                            auto call_14_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_14_1);
                        }
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    } while (((int32_t)(x26)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x38))));
                    goto loc_7efdac;
                }
                auto call_17_1 = GeneralAwardSet_vfunc_3_0x7f00e4(sret_x8, x20);
                x0 = (int64_t)(call_17_1);
                loc_7efdac:
                x20 = (int64_t)((x20 + 64));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                    }
                    x21 = (int64_t)((x19 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x28));
                    }
                    x19 = (int64_t)(x21);
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_7efe08;
            }
            x0 = (int64_t)(x20);
            loc_7efe08:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x7efc88..0x7eff94: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 67 basic blocks (2 unwind)
    }

    // helper @ 0x9cdd18 (308 bytes, 77 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cdd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x22) >= (uint64_t)(0x38e38e38e38e38f)) goto loc_9cdddc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 72));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (x22 != x21) {
                do {
                    auto call_3_1 = sub_5ba788(x20, x22);
                    *(int64_t*)((char*)(x20) + 0x3c) = *(int64_t*)((char*)(x22) + 0x3c);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    x0 = (int64_t)(call_3_1);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                    x22 = (int64_t)((x22 + 72));
                } while (x22 != x21);
            }
        }
        return x0;
        loc_9cdddc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9cdd18..0x9cde4c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xdcd944 (724 bytes, 181 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcd944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585988), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dcd974: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x2585980);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
                if (x19 != 0) goto loc_dcdad8;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "r");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76fd50(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x2585980, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_dcdad8:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585988);
        if (((int32_t)(call_16_1)) == 0) goto loc_dcd974;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x2585980);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x2585980, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585988);
        goto loc_dcd974;
        // 0xdcd944..0xdcdc18: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xdcdf20 (232 bytes, 58 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_dcd670();
        auto call_0_2 = sub_773714((call_0_1 + 40), &local_18, arg1);
        x8 = (int64_t)(*(int64_t*)(call_0_2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 40));
        x22 = (int64_t)(call_0_2);
        if (x8 == 0) {
            sub_77382c(x21, g_data_0x1bf5e43, &local_10, &local_8, /* sret_x8= */ &local_20);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
            *(int64_t*)(x22) = local_20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x30));
            *(int64_t*)((char*)(x20) + 0x38) = (*(int64_t*)((char*)(x20) + 0x38) + 1);
            x8 = (int64_t)(local_20);
        }
        auto call_4_1 = sub_7700e4(sret_x8, (x8 + 56));
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xdcdf20..0xdce008: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdce460 (536 bytes, 134 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_108 = 0, local_118 = 0, local_128 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_8 = 0, local_80 = 0, local_f8 = 0;
        sub_dcdf20(arg0, /* sret_x8= */ &local_f8);
        auto call_0_2 = sub_dcd944();
        auto call_0_3 = sub_770360((call_0_2 + 40), ((char*)(&local_f8) + 32));
        sub_5af610(&local_80, call_0_3);
        auto call_0_5 = sub_dcd944();
        auto call_0_6 = sub_770360((call_0_5 + 40), ((char*)(&local_f8) + 64), /* sret_x8= */ &local_f8);
        sub_5af610(&local_8, call_0_6);
        sub_dce6e8(arg0, &local_f8, &local_80, &local_8, /* sret_x8= */ sret_x8);
        sub_5af808(&local_8);
        auto call_0_10 = sub_5af808(&local_80);
        x0 = (int64_t)(call_0_10);
        x19 = (int64_t)(local_150);
        if (x19 != 0) {
            x8 = (int64_t)(local_158);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_150);
                goto loc_dce53c;
            }
            x0 = (int64_t)(x19);
            loc_dce53c:
            local_158 = (int64_t)(x19);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_138) & 1) == 0) {
            if (((local_118) & 1) != 0) goto loc_dce59c;
            loc_dce554: // loop header
            if (((local_f8) & 1) != 0) {
                loc_dce55c: // loop header
                auto call_12_1 = operator_delete@plt(local_108);
                x0 = (int64_t)(call_12_1);
            }
            loc_dce564: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_148);
        x0 = (int64_t)(call_15_1);
        if (((local_118) & 1) == 0) goto loc_dce554;
        loc_dce59c:
        auto call_16_1 = operator_delete@plt(local_128);
        x0 = (int64_t)(call_16_1);
        if (((local_f8) & 1) != 0) goto loc_dce55c;
        goto loc_dce564;
        // 0xdce460..0xdce678: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0xdce6e8 (3192 bytes, 798 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        sub_82c7d4(&local_138, (arg2 + 24), 11);
        local_138 = (int64_t)(&vtable_CoreLoopCoinsRewardChooser);
        sub_82c7d4(&local_108, (arg2 + 48), 12);
        local_108 = (int64_t)(&vtable_CoreLoopGemRewardChooser);
        sub_82c7d4(&local_d8, (arg2 + 72), 28);
        local_d8 = (int64_t)(&vtable_CoreLoopMintRewardChooser);
        sub_82c7d4(&local_a8, (arg2 + 96), 29);
        local_a8 = (int64_t)(&vtable_CoreLoopSeasonCrownRewardChooser);
        sub_1122418(&local_68, arg2);
        sub_1122418(&local_28, arg3);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
        x27 = (int64_t)(&vtable_GeneralAwardSet);
        if (*(int64_t*)((char*)(x20) + 0x58) != *(int64_t*)((char*)(x20) + 0x60)) {
            x24 = (int64_t)(g_data_0x1bf5b6c);
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)((v2_1 - 4));
                if ((uint64_t)(x9) <= (uint64_t)(10)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x24) + (x9 << 2)) + x24)))))) { // jump table @ 0x1bf5b6c
                        case 0: goto loc_dce820;
                        case 1: goto loc_dce92c;
                        case 2: case 4: case 5: case 6: case 7: case 8: case 9: goto loc_dcec24;
                        case 3: goto loc_dce8a4;
                        case 10: goto loc_dceab4;
                        default: goto loc_dcec24;
                    }
                    loc_dce820:
                    if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1))))) == 0x736d6547) {
                        CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_108, /* sret_x8= */ &local_8);
                        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
                        if (x26 != 0) {
                            if (x25 != x26) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                                    }
                                    x27 = (int64_t)((x25 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                                    }
                                    x25 = (int64_t)(x27);
                                } while (x26 != x25);
                                loc_dcec08:
                                x0 = (int64_t)(local_10);
                                x27 = (int64_t)(&vtable_GeneralAwardSet);
                                goto loc_dcec1c;
                            }
                            loc_dcec18:
                            x0 = (int64_t)(x26);
                            loc_dcec1c:
                            operator_delete@plt(x0);
                        }
                    }
                }
                loc_dcec24:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != arg3);
        }
        sub_5c95e4(((char*)(&local_28) + 32), local_50, /* sret_x8= */ &local_28);
        if (sret_x8 != 0) {
            if (arg1 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    }
                    x20 = (int64_t)(x21);
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_30);
                goto loc_dcec90;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcec90:
            operator_delete@plt(x0);
        }
        auto call_72_1 = sub_5c95e4(((char*)(&local_68) + 32), local_90, /* sret_x8= */ &local_68);
        x0 = (int64_t)(call_72_1);
        if (sret_x8 != 0) {
            if (x20 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    }
                    x20 = (int64_t)(x21);
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_70);
                goto loc_dcecf8;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcecf8:
            auto call_81_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_81_1);
        }
        x19 = (int64_t)(&vtable_CoreLoopCurrencyRewardChooser);
        x20 = (int64_t)(&vtable_CoreLoopCurrencyRewardChooser);
        if (x21 != 0) {
            x8 = (int64_t)(local_c0);
            if (x8 != x21) {
                do {
                    x22 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_b8);
                goto loc_dced50;
            }
            x0 = (int64_t)(x21);
            loc_dced50:
            auto call_89_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_89_1);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_f0);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_e8);
                goto loc_dced9c;
            }
            x0 = (int64_t)(x20);
            loc_dced9c:
            auto call_97_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_97_1);
        }
        local_108 = (int64_t)((x19 + 16));
        x19 = (int64_t)((x19 + 16));
        x20 = (int64_t)(local_118);
        if (x20 != 0) {
            x8 = (int64_t)(local_120);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_118);
                goto loc_dcedec;
            }
            x0 = (int64_t)(x20);
            loc_dcedec:
            local_120 = (int64_t)(x20);
            auto call_105_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_105_1);
        }
        local_138 = (int64_t)(x19);
        x19 = (int64_t)(local_148);
        if (x19 != 0) {
            x8 = (int64_t)(local_150);
            if (x8 != x19) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_148);
                goto loc_dcee38;
            }
            x0 = (int64_t)(x19);
            loc_dcee38:
            local_150 = (int64_t)(x19);
            auto call_113_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_113_1);
        }
        return x0;
        loc_dce8a4:
        auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "PlantXP", 7);
        if (((int32_t)(call_13_1)) == 0) {
            sub_112241c(&local_68, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 != 0) {
                if (x25 != x26) {
                    loc_dce8f8: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                    }
                    x27 = (int64_t)((x25 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                    }
                    x25 = (int64_t)(x27);
                    if (x26 != x25) goto loc_dce8f8;
                    goto loc_dcec08;
                }
                goto loc_dcec18;
            }
        }
        goto loc_dcec24;
        loc_dce92c:
        auto call_22_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "Coins", 5);
        x26 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
        if (((int32_t)(call_22_1)) != 0) {
            auto call_23_1 = memcmp@plt(x26, "Mints", 5);
            if (((int32_t)(call_23_1)) == 0) goto loc_dceba4;
            auto call_24_1 = memcmp@plt(x26, "Bonus", 5);
            if (((int32_t)(call_24_1)) != 0) goto loc_dcec24;
            auto call_25_1 = sub_14ceebc();
            auto v25_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v25_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v25_4 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624)) << 3));
            auto v25_5 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397) - (((uint64_t)(v25_3) >> 1) * 624)) << 3));
            auto v25_6 = ((v25_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v25_4)) & 1)))) & 0x9908b0df) ^ v25_5) ^ ((uint64_t)(v25_6) >> 1));
            *(int64_t*)((char*)(call_25_1) + 0x1380) = ((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624));
            auto v25_7 = (((uint64_t)(*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v25_8 = (0x9d2c5680 & ((v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3))) << 7));
            auto v25_9 = (0xefc60000 & ((v25_8 ^ (v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)))) << 15));
            auto v25_10 = (v25_9 ^ (v25_8 ^ (v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)))));
            nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v25_10 ^ ((uint64_t)(v25_10) >> 18))))) * s8) + s9), *(float*)((char*)(arg1) + 0x38)); // 0xdcea44
            if (((((float)((uint64_t)((v25_10 ^ ((uint64_t)(v25_10) >> 18))))) * s8) + s9) > *(float*)((char*)(arg1) + 0x38)) goto loc_dcec24;
            sub_112241c(&local_28, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 == 0) goto loc_dcec24;
            if (x25 == x26) goto loc_dcec18;
            loc_dcea80: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
            }
            x27 = (int64_t)((x25 - 64));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
            }
            x25 = (int64_t)(x27);
            if (x26 != x25) goto loc_dcea80;
            goto loc_dcec08;
        }
        CoreLoopCoinsRewardChooser_vfunc_2_0x136771c(&local_138, /* sret_x8= */ &local_8);
        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
        local_8 = (int64_t)((x27 + 16));
        if (x26 != 0) {
            if (x25 != x26) {
                loc_dceb70: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x27 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x27);
                if (x26 != x25) goto loc_dceb70;
                goto loc_dcec08;
            }
            goto loc_dcec18;
        }
        goto loc_dcec24;
        loc_dceab4:
        auto call_34_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "SeasonProgress", 14);
        if (((int32_t)(call_34_1)) == 0) {
            CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_a8, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 != 0) {
                if (x25 != x26) {
                    loc_dceb08: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                    }
                    x27 = (int64_t)((x25 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                    }
                    x25 = (int64_t)(x27);
                    if (x26 != x25) goto loc_dceb08;
                    goto loc_dcec08;
                }
                goto loc_dcec18;
            }
        }
        goto loc_dcec24;
        loc_dceba4:
        CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_d8, /* sret_x8= */ &local_8);
        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
        local_8 = (int64_t)((x27 + 16));
        if (x26 != 0) {
            if (x25 != x26) {
                loc_dcebd8: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x27 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x27);
                if (x26 != x25) goto loc_dcebd8;
                goto loc_dcec08;
            }
            goto loc_dcec18;
        }
        goto loc_dcec24;
        // 0xdce6e8..0xdcf360: 798 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 66 stack-frame save/restore/adjust; 241 basic blocks (16 unwind)
    }

    // helper @ 0x1041718 (80 bytes, 20 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        *(float*)((char*)(arg0) + 0xc0) = call_0_1;
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), farg1);
        *(float*)((char*)(arg0) + 0xc4) = call_0_2;
        return call_0_2;
        // 0x1041718..0x1041768: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c8430 (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(25)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30ec0) + (x8 << 2)) + g_data_0x1c30ec0)))))) { // jump table @ 0x1c30ec0
                case 0: goto loc_12c8470;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 21: case 22: goto loc_12c847c;
                case 7: goto loc_12c848c;
                case 8: goto loc_12c8494;
                case 16: goto loc_12c849c;
                case 20: goto loc_12c84a4;
                case 23: goto loc_12c84d4;
                case 24: goto loc_12c84dc;
                case 25: goto loc_12c84e4;
                default: goto loc_12c847c;
            }
            loc_12c8470:
            auto call_2_1 = sub_1243d94(x0, (arg0 + 8));
            x0 = (int64_t)(call_2_1);
            goto loc_12c84e8;
        }
        loc_12c847c:
        loc_12c84f4:
        return sub_12c8294();
        loc_12c848c:
        auto call_4_1 = sub_123e72c();
        x0 = (int64_t)(call_4_1);
        loc_12c84e8:
        loc_12c84ec:
        goto loc_12c84f4;
        loc_12c8494:
        auto call_5_1 = sub_124050c();
        x0 = (int64_t)(call_5_1);
        goto loc_12c84e8;
        loc_12c849c:
        auto call_6_1 = sub_1245588();
        x0 = (int64_t)(call_6_1);
        goto loc_12c84e8;
        loc_12c84a4:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
        }
        sub_14816f4(x0, (arg0 + 8));
        goto loc_12c84ec;
        loc_12c84d4:
        auto call_10_1 = sub_123e868();
        x0 = (int64_t)(call_10_1);
        goto loc_12c84e8;
        loc_12c84dc:
        auto call_11_1 = sub_123ea38();
        x0 = (int64_t)(call_11_1);
        goto loc_12c84e8;
        loc_12c84e4:
        auto call_12_1 = sub_123ec08();
        x0 = (int64_t)(call_12_1);
        goto loc_12c84e8;
        // 0x12c8430..0x12c8518: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c8518 (156 bytes, 39 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = sub_12c85b4(arg0);
        return call_0_1;
        // 0x12c8518..0x12c85b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12c85b4 (360 bytes, 90 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c85b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_8();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)((sp + 8));
            x24 = (int64_t)((sp + 32));
            do {
                auto call_2_1 = sub_12c8430(x20, /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
                    *(int32_t*)(x8) = ((int32_t)(local_0));
                    *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x23) + 0x10);
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x23);
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    *(int64_t*)((char*)(x8) + 0x30) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(x24);
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_38));
                    *(int64_t*)((char*)(x8) + 0x3c) = local_3c;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    if (((local_8) & 1) != 0) goto loc_12c86a0;
                    goto loc_12c86a8;
                }
                auto call_5_1 = sub_12c89c4(arg0, sp);
                x0 = (int64_t)(call_5_1);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    loc_12c86a0:
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                loc_12c86a8:
                x20 = (int64_t)((x20 + 64));
            } while (x22 != x20);
        }
        return x0;
        // 0x12c85b4..0x12c871c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c89c4 (488 bytes, 122 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c89c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x38e38e38e38e38e;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_12c8b9c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 3)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12c8a5c: // loop header
            *(int32_t*)((x0 + (x22 * 72))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 72))) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x3c) = *(int64_t*)((char*)(arg1) + 0x3c);
            x8 = (int64_t)((x0 + (x22 * 72)));
            x9 = (int64_t)((x0 + (x21 * 72)));
            x10 = (int64_t)(((x0 + (x22 * 72)) + 72));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int32_t*)((char*)((x8 + x11)) - 0x48) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x48)));
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = *(int64_t*)((char*)((x12 + x11)) - 0x30);
                    *(__int128*)((char*)((x8 + x11)) - 0x40) = *(__int128*)((char*)((x12 + x11)) - 0x40);
                    *(int64_t*)((char*)((x12 + x11)) - 0x40) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int32_t*)((char*)((x8 + x11)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x11)) - 0xc) = *(int64_t*)((char*)((x12 + x11)) - 0xc);
                    x11 = (int64_t)((x11 - 72));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_12c8b34;
            }
            x20 = (int64_t)(x22);
            loc_12c8b34:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                        x0 = (int64_t)(call_11_1);
                    }
                    x19 = (int64_t)((x22 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12c8b9c:
        x0 = 0;
        goto loc_12c8a5c;
        // 0x12c89c4..0x12c8bac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x12d77e4 (292 bytes, 73 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d77e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_12d78a8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x21);
                    } else {
                        sub_5b5b84(x0, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_12d78a8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12d77e4..0x12d7908: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x13e4b24 (72 bytes, 18 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        return sub_13e4b6c(arg0, 0);
        // 0x13e4b24..0x13e4b6c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b6c (1120 bytes, 280 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc0))) != 3) {
            if (((int32_t)x8) != 2) goto loc_13e4c60;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x0 == 0) goto loc_13e4c60;
            auto vcall_3_1 = x0->vfunc_44(0);
            x0 = (int64_t)(vcall_3_1);
            goto loc_13e4c60;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_94d55c(*(int64_t*)(0x2593760), (x21 + 352));
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_3);
        loc_13e4c60:
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        x8 = (int64_t)((((int32_t)x20) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4bc) + (x8 << 2)) + g_data_0x1c3f4bc)))))) { // jump table @ 0x1c3f4bc
                case 0: goto loc_13e4cc4;
                case 1: goto loc_13e4cd8;
                case 2: goto loc_13e4d40;
                case 3: case 6: goto loc_13e4f48;
                case 4: goto loc_13e4db8;
                case 5: goto loc_13e4e70;
                case 7: goto loc_13e4ccc;
                case 8: goto loc_13e4d20;
                default: goto loc_13e4f48;
            }
            loc_13e4cc4:
            *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        }
        loc_13e4f48:
        return x0;
        loc_13e4ccc:
        *(int32_t*)((char*)(arg0) + 0xc8) = 0x3f800000;
        goto loc_13e4f48;
        loc_13e4cd8:
        auto v15_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3) * 0x823ee08fb823ee09);
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x9 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1));
        if ((uint64_t)(v15_1) > (uint64_t)(x9)) {
            auto call_16_1 = sub_13eab7c(arg0, (x8 + (x9 * 456)));
            x0 = (int64_t)(call_16_1);
        }
        goto loc_13e4f48;
        loc_13e4d20:
        if (*(int64_t*)((char*)(arg0) + 0x108) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0xf8) == 0) goto loc_13e4f48;
        }
        auto vcall_19_1 = ((RtObject*)((arg0 + 240)))->vfunc_35();
        x0 = (int64_t)(vcall_19_1);
        goto loc_13e4f48;
        loc_13e4d40:
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x124) = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_949798(*(int64_t*)(0x2593760), (x19 + 352));
        auto call_27_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_27_3);
        goto loc_13e4f48;
        loc_13e4db8:
        sub_7dafa4(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0xe8), 0, 1004);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd0)))->vfunc_44(1);
        std::string sso_8 = "QUEST_LOG_AWARD_SCREEN";
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        local_8 = 44;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x13ec398);
        auto call_23_3 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_8, &local_28);
        x0 = (int64_t)(call_23_3);
        if (((local_8) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_24_1);
        }
        goto loc_13e4f48;
        loc_13e4e70:
        auto v25_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) + 1));
        auto call_25_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto v25_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) + 1));
        auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 145);
        auto call_25_5 = sub_1040f64();
        auto call_25_6 = sub_8ae4cc(call_25_5, 75, 1);
        *(int64_t*)((char*)(arg0) + 0x1a0) = call_25_6;
        sub_1041718(5.0f, 25.0f);
        sub_ac4638(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_2)) + ((int32_t)(((int32_t)(v25_1))) >> 1)))))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_4)) + ((int32_t)(((int32_t)(v25_3))) >> 1)))))));
        sub_ac46c4(*(int64_t*)((char*)(arg0) + 0x1a0), &local_8, 0xf4240);
        auto call_25_10 = sub_ac4cb8(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        x0 = (int64_t)(call_25_10);
        goto loc_13e4f48;
        // 0x13e4b6c..0x13e4fcc: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // helper @ 0x13e5088 (296 bytes, 74 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_168 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13e51b0(&local_20);
        local_20 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x21 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_20) + 128), arg1);
        *(double*)(&local_168) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13e5088..0x13e51b0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13e51b0 (748 bytes, 187 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e51b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt((arg0 + 8), 0, 120);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(__int128*)((arg0 + 0xa0)) = 0.0;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x20) = 0.0;
        memset@plt(((arg0 + 0xa0) + 56), 0, 96);
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0xa0) + 160));
        *(double*)((char*)(arg0) + 0x148) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(arg0) + 0x150) = -1;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 344));
        auto call_0_8 = memset@plt((arg0 + 352), 0, 72);
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int32_t*)(arg0) = -1;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        return call_0_8;
        // 0x13e51b0..0x13e549c: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x13e549c (644 bytes, 161 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e549c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                goto loc_13e5500;
            }
            x0 = (int64_t)(x20);
            loc_13e5500:
            *(int64_t*)((char*)(arg0) + 0x1b8) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x190))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x178))) & 1) != 0) goto loc_13e5590;
            loc_13e5518: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) != 0) {
                loc_13e5520: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x170));
            }
            loc_13e5528: // loop header
            RtWeakPtr_Reset_0x14d9154((arg0 + 344));
            RtWeakPtr_Reset_0x14d9154((arg0 + 320));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if (x20 == 0) goto loc_13e55b0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            if (x8 == x20) goto loc_13e55a4;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            goto loc_13e55a8;
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1a0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x178))) & 1) == 0) goto loc_13e5518;
        loc_13e5590:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x188));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) != 0) goto loc_13e5520;
        goto loc_13e5528;
        loc_13e55a4:
        x0 = (int64_t)(x20);
        loc_13e55a8:
        *(int64_t*)((char*)(arg0) + 0x110) = x20;
        operator_delete@plt(x0);
        loc_13e55b0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                goto loc_13e55fc;
            }
            x0 = (int64_t)(x20);
            loc_13e55fc:
            *(int64_t*)((char*)(arg0) + 0xe0) = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_13e5638;
            }
            x0 = (int64_t)(x21);
            loc_13e5638:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
                goto loc_13e5674;
            }
            x0 = (int64_t)(x21);
            loc_13e5674:
            *(int64_t*)((char*)(arg0) + 0xa8) = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((arg0 + 152));
        RtWeakPtr_Reset_0x14d9154((arg0 + 136));
        auto call_51_3 = RtWeakPtr_Reset_0x14d9154((arg0 + 128));
        x0 = (int64_t)(call_51_3);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_13e56dc;
            loc_13e56a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) goto loc_13e56ec;
            loc_13e56ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) goto loc_13e56fc;
            loc_13e56b4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) goto loc_13e570c;
            loc_13e56bc: // loop header
            return x0;
        }
        auto call_57_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_57_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_13e56a4;
        loc_13e56dc:
        auto call_58_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_58_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) goto loc_13e56ac;
        loc_13e56ec:
        auto call_59_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)(call_59_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) goto loc_13e56b4;
        loc_13e56fc:
        auto call_60_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(call_60_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) goto loc_13e56bc;
        loc_13e570c:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        // 0x13e549c..0x13e5720: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // helper @ 0x13e5720 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_168 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13e51b0(&local_20);
        local_20 = 7;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x21 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        *(double*)(&local_168) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13e5720..0x13e5840: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x13ea298 (264 bytes, 66 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0;
        sub_13e51b0(sp);
        x0 = (int64_t)((sp + 8));
        x20 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(sp);
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x0 = (int64_t)((x24 + 432));
        if (x0 != arg2) {
            sub_5ba4b8(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_7_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x13ea298..0x13ea3a0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13eab7c (3560 bytes, 890 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)((arg0 + 216));
        x8 = (int64_t)((arg1 + 32));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(__tp_idr_el0());
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5ba964(x0, v1_1, v1_2);
        }
        x8 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(x8)) != 9) {
            if (((int32_t)x8) != 5) goto loc_13eac6c;
            auto call_4_1 = sub_13e4b6c(arg0, 3);
            *(int32_t*)((char*)(arg0) + 0x16c) = 0;
            x0 = (int64_t)(call_4_1);
            goto loc_13eb6e4;
        }
        *(__int128*)(&local_130) = simd_insert_u64(0.0, 0, g_data_0x13eb964);
        local_128 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_885d74(&local_128, (arg1 + 8), (arg1 + 432), 32, *(int32_t*)((char*)(arg1) + 0xd0));
        auto call_5_2 = sub_13e4b6c(arg0, 4);
        x0 = (int64_t)(call_5_2);
        loc_13eb6e4:
        return x0;
        loc_13eac6c:
        auto call_6_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xd0) = call_6_1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593c98));
        x10 = (int64_t)((arg1 + 328));
        x21 = (int64_t)(call_6_1);
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x148));
        if (((int32_t)(x22)) == -1) {
            x22 = (int64_t)(*(int32_t*)(x8));
        }
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x150));
        x23 = (int64_t)(*(int32_t*)((char*)(((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14c))) == -1) ? x8 : x10)) + 0x4));
        if (((int32_t)(x9)) == -1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto v10_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) + 1));
        auto call_10_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)((((int32_t)x23) - ((int32_t)x9)))));
        auto v10_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) + 1));
        auto call_10_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto call_10_6 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x23));
        x21->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 1))), ((int32_t)(((int32_t)(((int32_t)(v10_4))) >> 1))), ((int32_t)(((int32_t)(call_10_5)))), ((int32_t)(call_10_6)));
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 56));
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 80));
        auto call_10_10 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xd0), call_10_10, 0x25758f8);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - 456));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4f8) + (x8 << 2)) + g_data_0x1c3f4f8)))))) { // jump table @ 0x1c3f4f8
                case 0: goto loc_13eadb4;
                case 1: goto loc_13eaeb0;
                case 2: goto loc_13eae0c;
                case 3: goto loc_13eaf08;
                case 4: case 5: case 9: goto loc_13eb3f8;
                case 6: goto loc_13eaf38;
                case 7: goto loc_13eae48;
                case 8: goto loc_13eafe8;
                case 10: goto loc_13eb03c;
                case 11: goto loc_13eb094;
                default: goto loc_13eb3f8;
            }
            loc_13eadb4:
            operator_new@plt(344);
            x22 = (int64_t)(call_12_2);
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 128));
            sub_105398c(x21, x22);
            sub_1054cc0(x21, 0);
            sub_1054cd4(x21, 0);
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_5b5b84(&local_b8, g_data_0x1c48058, 0);
            sub_5ba964((x21 + 232), ((((local_b8) & 1) == 0) ? (&local_b8 | 4) : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
            if (((local_b8) & 1) != 0) {
                x0 = (int64_t)(local_c8);
                loc_13eb3e8:
                operator_delete@plt(x0);
            }
            loc_13eb3ec:
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
        }
        loc_13eb3f8:
        if (x24 != arg1) {
            loc_13eb400:
            x21 = 1;
        } else {
            loc_13eb408:
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x178));
            if ((((int32_t)(x21)) & (1ULL << 2)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 13);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 3)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 14);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 5)) != 0) {
                auto call_84_1 = sub_75c2b8();
                std::string sso_58 = "ZenGarden";
                auto call_84_2 = sub_75c7c0(call_84_1, &sso_58);
                if (((call_84_2) & 1) != 0) {
                    auto call_85_1 = sub_13ab928();
                    x20 = (int64_t)(((int32_t)(call_85_1)));
                    if ((((int32_t)x20) & 1) == 0) goto loc_13eb544;
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1003, &local_58, (arg0 + 184), 8);
                }
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            loc_13eb544:
            if ((((int32_t)x21) & (1ULL << 6)) != 0) {
                auto call_92_1 = sub_d6fb2c(0);
                if (((call_92_1) & 1) != 0) {
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1004, &local_58, (arg0 + 184), 16);
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                }
            }
            if ((((int32_t)x21) & (1ULL << 1)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 31);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & 1) == 0) goto loc_13eb634;
        }
        loc_13eb5ec:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, "[", 17);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        loc_13eb634:
        if ((((int32_t)x21) & (1ULL << 4)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 23);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        if ((((int32_t)x21) & (1ULL << 7)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 17);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1005, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        auto vcall_107_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(vcall_107_1);
        goto loc_13eb6e4;
        loc_13eae0c:
        auto call_15_1 = operator_new@plt(192);
        sub_c2f364();
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg1 + 152));
        sub_c2f420(call_15_1, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        x21 = (int64_t)(call_15_1);
        goto loc_13eb3ec;
        loc_13eae48:
        auto call_16_1 = operator_new@plt(344);
        sub_105398c(call_16_1, *(int64_t*)((char*)(arg1) + 0x90));
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, g_data_0x1c48058, 0);
        sub_5ba964((call_16_1 + 232), ((((local_a0) & 1) == 0) ? (&local_a0 | 4) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        x21 = (int64_t)(call_16_1);
        if (((local_a0) & 1) != 0) {
            x0 = (int64_t)(local_b0);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaeb0:
        operator_new@plt(344);
        x22 = (int64_t)(call_18_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 136));
        sub_105398c(x21, x22);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, g_data_0x1c48058, 0);
        sub_5ba964((x21 + 232), ((((local_88) & 1) == 0) ? (&local_88 | 4) : local_98), ((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90));
        if (((local_88) & 1) != 0) {
            x0 = (int64_t)(local_98);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaf08:
        auto call_21_1 = operator_new@plt(248);
        sub_7f4220();
        x21 = (int64_t)(call_21_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
        if (*(int64_t*)((char*)(arg1) + 0xa8) == x24) {
            loc_13eaf24: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            *(uint8_t*)((char*)(arg0) + 0x125) = 0;
        } else {
            x22 = 0;
            x23 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_78);
                RtWeakPtr_CopyAssign_0x14d920c(&local_78, (x24 + x22));
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, (*(int64_t*)((char*)(arg1) + 0xb8) + x22));
                sub_7f4440(x21, &local_78, &local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                RtWeakPtr_Reset_0x14d9154(&local_78);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - x24)) >> 3)) > (uint64_t)(x23));
            goto loc_13eaf24;
        }
        goto loc_13eb400;
        loc_13eaf38:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_27_1 = operator_new@plt(312);
        sub_6edcf8(call_27_1, arg1);
        sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), call_27_1);
        x21 = 1;
        if (x24 == arg1) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x138))) == 0) {
                goto loc_13eb5ec;
            }
            goto loc_13eb408;
        }
        goto loc_13eb5ec;
        loc_13eafe8:
        auto call_30_1 = operator_new@plt(248);
        sub_7f4220();
        auto call_30_3 = sub_115b670();
        auto call_30_4 = sub_9beedc(call_30_3, (arg0 + 384), *(int64_t*)((char*)(arg1) + 0x1a8));
        sub_ac4cb8(call_30_4, 0);
        auto call_30_6 = operator_new@plt(240);
        sub_7f37cc(call_30_6, call_30_4, 2);
        sub_7f45fc(call_30_1, call_30_6);
        x21 = (int64_t)(call_30_1);
        goto loc_13eb3ec;
        loc_13eb03c:
        operator_new@plt(344);
        x22 = (int64_t)(call_31_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 344));
        local_120 = 0;
        local_110 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x160))) & 1) == 0) {
            local_120 = (int64_t)(*(int64_t*)((char*)((arg1 + 352)) + 0x10));
            *(__int128*)(&local_110) = *(__int128*)((arg1 + 352));
        } else {
            sub_5b5b84(&local_110, *(int64_t*)((char*)(arg1) + 0x170), *(int64_t*)((char*)(arg1) + 0x168));
        }
        local_100 = 0;
        local_f0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x178))) & 1) == 0) {
            local_100 = (int64_t)(*(int64_t*)((char*)((arg1 + 376)) + 0x10));
            *(__int128*)(&local_f0) = *(__int128*)((arg1 + 376));
        } else {
            sub_5b5b84(&local_f0, *(int64_t*)((char*)(arg1) + 0x188), *(int64_t*)((char*)(arg1) + 0x180));
        }
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x190))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)((arg1 + 400)) + 0x10));
            *(__int128*)(&local_d0) = *(__int128*)((arg1 + 400));
        } else {
            sub_5b5b84(&local_d0, *(int64_t*)((char*)(arg1) + 0x1a0), *(int64_t*)((char*)(arg1) + 0x198));
        }
        sub_10544ec(x21, x22, &local_110, &local_f0, &local_d0);
        if (((local_d0) & 1) == 0) {
            if (((local_f0) & 1) != 0) goto loc_13eb3d4;
            loc_13eb3b8: // loop header
            if (((local_110) & 1) != 0) goto loc_13eb3e4;
            goto loc_13eb3ec;
        }
        operator_delete@plt(local_e0);
        if (((local_f0) & 1) == 0) goto loc_13eb3b8;
        loc_13eb3d4:
        operator_delete@plt(local_100);
        if (((local_110) & 1) != 0) {
            loc_13eb3e4:
            x0 = (int64_t)(local_120);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eb094:
        sub_14a2f54("[", /* sret_x8= */ &local_58);
        auto call_34_2 = operator_new@plt(344);
        local_40 = 0;
        local_50 = 0;
        x21 = (int64_t)(call_34_2);
        if (((local_58) & 1) == 0) {
            local_50 = (int64_t)(local_68);
            *(__int128*)(&local_40) = *(__int128*)(&local_58);
        } else {
            sub_5b5b84(&local_40, local_68, local_60);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_28);
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        sub_10544ec(x21, 0, &local_40, &local_28, &local_10);
        if (((local_10) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_13eb33c;
            loc_13eb2c0: // loop header
            if (((local_40) & 1) != 0) {
                loc_13eb2c8: // loop header
                operator_delete@plt(local_50);
            }
            loc_13eb2d0: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            if (((local_58) & 1) == 0) goto loc_13eb3f8;
            operator_delete@plt(local_68);
            if (x24 != arg1) goto loc_13eb400;
            goto loc_13eb408;
        }
        operator_delete@plt(local_20);
        if (((local_28) & 1) == 0) goto loc_13eb2c0;
        loc_13eb33c:
        operator_delete@plt(local_38);
        if (((local_40) & 1) != 0) goto loc_13eb2c8;
        goto loc_13eb2d0;
        // 0x13eab7c..0x13eb964: 890 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 174 basic blocks (31 unwind)
    }

    // helper @ 0x13ed5cc (424 bytes, 106 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ed5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x823ee08fb823ee09) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x823ee08fb823ee09;
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x823ee08fb823ee09));
        x22 = (int64_t)(arg1);
        x25 = 0x8fb823ee08fb82;
        if ((uint64_t)(x8) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x47dc11f7047dc0)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_13ed71c;
            }
            auto call_3_1 = operator_new@plt((x25 * 456));
            x20 = (int64_t)(call_3_1);
            loc_13ed670: // loop header
            auto call_4_1 = sub_13ed774((x20 + (x21 * 456)), arg1);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x21_4 = x21;
            x21 = (int64_t)((x20 + (x21 * 456)));
            x22 = (int64_t)(((x20 + (prev_x21_4 * 456)) + 456));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x26 = 456;
            if (x24 != x23) {
                do {
                    auto call_5_1 = sub_13ed774((x21 - 456), (x24 - 456));
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((x21 - 456));
                    x24 = (int64_t)((x24 - 456));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_13ed6bc;
            }
            x24 = (int64_t)(x23);
            loc_13ed6bc:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x25 * x26));
            if (x23 != x24) {
                do {
                    auto call_9_1 = sub_13e549c((x23 - 456));
                    x0 = (int64_t)(call_9_1);
                    x23 = (int64_t)((x23 - 456));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_13ed71c:
        x20 = 0;
        goto loc_13ed670;
        // 0x13ed5cc..0x13ed774: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x13ed774 (1720 bytes, 430 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ed774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13edb3c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_13ed81c;
                goto loc_13ed82c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_13ed81c:
            memcpy@plt(x22, x21, x20);
            loc_13ed82c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x20 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x20, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x38));
        x22 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x48), *(int64_t*)((char*)(arg1) + 0x40));
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x50));
        x23 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x60), *(int64_t*)((char*)(arg1) + 0x58));
        }
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x68));
        x24 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13edb44;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x25 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_13ed958;
                goto loc_13ed968;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x70) = x20;
            *(int64_t*)((char*)(arg0) + 0x78) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x68) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_13ed958:
            memcpy@plt(x25, x21, x20);
            loc_13ed968:
            *(uint8_t*)((char*)(x25) + x20) = 0;
        }
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 128), (arg1 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 152), (arg1 + 152));
        sub_13ede2c((arg0 + 160), (arg1 + 160));
        sub_13edf2c((arg0 + 184), (arg1 + 184));
        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xd0)));
        sub_12d77e4((arg0 + 216), (arg1 + 216));
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
        x25 = (int64_t)((arg0 + 0xf0));
        if (x8 != 0) {
            if ((x8 & (1ULL << 63)) != 0) goto loc_13edb2c;
            auto call_29_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
            *(int64_t*)((char*)(arg0) + 0xf0) = call_29_1;
            *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            *(int64_t*)((char*)(arg0) + 0x100) = (((uint64_t)((x8 - 1)) >> 6) + 1);
            auto v29_2 = (*(int64_t*)((char*)(arg1) + 0xf0) + (((uint64_t)(*(int64_t*)((char*)(arg1) + 0xf8)) >> 3) & 0x1ffffffffffffff8));
            sub_13ee158(x25, *(int64_t*)((char*)(arg1) + 0xf0), 0, v29_2, (*(int64_t*)((char*)(arg1) + 0xf8) & 63));
        }
        sub_12d77e4((arg0 + 264), (arg1 + 264));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x128));
        x20 = (int64_t)((arg0 + 288));
        if (x8 != 0) {
            if ((x8 & (1ULL << 63)) != 0) goto loc_13edb34;
            auto call_32_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
            *(int64_t*)((char*)(arg0) + 0x120) = call_32_1;
            *(int64_t*)((char*)(arg0) + 0x128) = 0;
            *(int64_t*)((char*)(arg0) + 0x130) = (((uint64_t)((x8 - 1)) >> 6) + 1);
            auto v32_2 = (*(int64_t*)((char*)(arg1) + 0x120) + (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x128)) >> 3) & 0x1ffffffffffffff8));
            sub_13ee158(x20, *(int64_t*)((char*)(arg1) + 0x120), 0, v32_2, (*(int64_t*)((char*)(arg1) + 0x128) & 63));
        }
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x138)));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 320));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 320), (arg1 + 320));
        *(int32_t*)((char*)(arg0) + 0x150) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x150)));
        *(int64_t*)((char*)(arg0) + 0x148) = *(int64_t*)((char*)(arg1) + 0x148);
        sub_13ee02c((arg0 + 344), (arg1 + 344));
        *(int64_t*)((char*)(arg0) + 0x1a8) = *(int64_t*)((char*)(arg1) + 0x1a8);
        auto call_33_4 = sub_9cdd18((arg0 + 432), (arg1 + 432));
        return call_33_4;
        loc_13edb2c:
        throw_length_error_0x5ac8b8(x25);
        loc_13edb34:
        throw_length_error_0x5ac8b8(x20);
        loc_13edb3c:
        throw_length_error_0x5ac64c(arg0);
        loc_13edb44:
        throw_length_error_0x5ac64c(x24);
        // 0x13ed774..0x13ede2c: 430 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 120 basic blocks (19 unwind)
    }

    // helper @ 0x13ede2c (256 bytes, 64 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ede2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_13edec0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_13edec0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x13ede2c..0x13edf2c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x13edf2c (256 bytes, 64 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13edf2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_13edfc0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_13edfc0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x13edf2c..0x13ee02c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x13ee02c (300 bytes, 75 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ee02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(arg0, *(int64_t*)((char*)(arg1) + 0x18), *(int64_t*)((char*)(arg1) + 0x10));
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 0x38));
        x8 = (int64_t)((arg1 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_8_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x48), *(int64_t*)((char*)(arg1) + 0x40));
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x13ee02c..0x13ee158: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x13ee158 (404 bytes, 101 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ee158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x8) + (((arg4 & 0xffffffff) - (arg2 & 0xffffffff)) + ((arg3 - arg1) << 3)));
        *(int64_t*)((char*)(arg0) + 0x8) = v0_1;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)((arg2 & 0xffffffff));
        x9 = (int64_t)(arg4);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((*(int64_t*)(arg0) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 3) & 0x1ffffffffffffff8)));
        x23 = (int64_t)((((arg4 & 0xffffffff) - (arg2 & 0xffffffff)) + ((arg3 - arg1) << 3)));
        x24 = (int64_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))) & 63));
        if (((int32_t)((((int32_t)(*(int64_t*)((char*)(x0) + 0x8))) & 63))) == ((int32_t)(x2))) {
            if (x23 >= 1) {
                if (((int32_t)x24) != 0) {
                    auto v3_1 = ((uint64_t)(0xffffffffffffffff) >> (((64 - ((int32_t)x2)) - ((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2)))) & 63));
                    auto v3_2 = (((((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2))) + x8) < 0) ? ((((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2))) + x8) + 63) : (((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2))) + x8));
                    auto v3_3 = ((*(int64_t*)(x20) & (~(v3_1 & (0xffffffffffffffff << (x8 & 63))))) | (*(int64_t*)(arg1) & (v3_1 & (0xffffffffffffffff << (x8 & 63)))));
                    *(int64_t*)(x20) = v3_3;
                    auto v3_4 = (((int32_t)((((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2))) + x8))) - (((int32_t)(((int64_t)(v3_2) >> 6))) << 6));
                    x19 = (int64_t)((arg1 + 0x8));
                    x20 = (int64_t)((x20 + (((int64_t)(v3_2) >> 6) << 3)));
                    x23 = (int64_t)((x23 - ((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2)))));
                    x24 = (int64_t)(v3_4);
                }
                auto call_4_1 = memmove@plt(x20, x19, (((int64_t)(((x23 < 0) ? (x23 + 63) : x23)) >> 6) << 3));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((x23 - (((x23 < 0) ? (x23 + 63) : x23) & 0xffffffffffffffc0)));
                x20 = (int64_t)((x20 + (((int64_t)(((x23 < 0) ? (x23 + 63) : x23)) >> 6) << 3)));
                x25 = (int64_t)(((int64_t)(((x23 < 0) ? (x23 + 63) : x23)) >> 6));
                if (x8 >= 1) {
                    auto v5_1 = ((*(int64_t*)(x20) & (~((uint64_t)(0xffffffffffffffff) >> ((64 - x8) & 63)))) | (*(int64_t*)((char*)(x19) + (x25 << 3)) & ((uint64_t)(0xffffffffffffffff) >> ((64 - x8) & 63))));
                    *(int64_t*)(x20) = v5_1;
                    x24 = (int64_t)(((int32_t)x8));
                }
            }
            goto loc_13ee2bc;
        }
        auto call_7_1 = sub_13ee2ec(arg1, x2, x3, x9, &local_18, /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_7_1);
        loc_13ee2bc:
        return x0;
        // 0x13ee158..0x13ee2ec: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x14a0754 (280 bytes, 70 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x14a0754..0x14a086c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x14a0984 (76 bytes, 19 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_14a0588(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) == ((int32_t)x19)) {
                    loc_14a09c4:
                    return x0;
                }
                x0 = (int64_t)((x0 + 144));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_14a09c4;
        // 0x14a0984..0x14a09d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2392110) ---
    //   [0] 0x71e95c  own implementation (rendered above); introduced by AwardSetScreenFlowDriver
    //   [1] 0x71e94c  own implementation (rendered above); introduced by AwardSetScreenFlowDriver; deleting destructor (calls operator delete)
    //   [2] 0x71dd54  own implementation (rendered above); introduced by AwardSetScreenFlowDriver; deleting destructor (calls operator delete)
    //   [3] 0x71e350  own implementation (rendered above); introduced by AwardSetScreenFlowDriver
};
