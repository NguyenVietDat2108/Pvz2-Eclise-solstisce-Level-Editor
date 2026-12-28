// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZHotUIGameState | VTable: 0x24a6188 (18 virtual slots) | type_info 0x24a6240 | sizeof: 0x20 (32 bytes)
// C++ name: PVZHotUIGameState
// Inheritance (RTTI primary bases): PVZHotUIGameState -> PVZGameState -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PVZHotUIGameState : public PVZGameState {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x11e1648 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZHotUIGameState_getRtClass_0x11e1598(this);
        // 0x11e1648..0x11e164c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11e1718 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x11e1718..0x11e1720: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e21c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x11e21c4..0x11e21c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11e1850 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_8)) == 2);
        // 0x11e1850..0x11e1860: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x11e1860 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        this->i32_8 = -1;
        sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        x1 = (int64_t)(this->i32_8);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_13(x1, 3) /* PVZHotUIGameState::vfunc_13 */;
        }
        this->i32_8 = 0;
        return this->vfunc_13(0, 1) /* PVZHotUIGameState::vfunc_13 */;
        // 0x11e1860..0x11e18d0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x11e18d0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_13(this->i32_8, 2) /* PVZHotUIGameState::vfunc_13 */;
        // 0x11e18d0..0x11e18e4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x11e2000 (368 bytes, 92 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(0x2593760));
        x22 = 0x2593760;
        if (x20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x380));
            if (x0 != 0) {
                x0->vfunc_12(this->ptr_10);
                ((RtObject*)(*(int64_t*)(x22)))->vfunc_41(this->ptr_10);
                this->ptr_10 = 0;
                x20 = (int64_t)(*(int64_t*)(x22));
            }
            this->vfunc_16(/* sret_x8= */ sp) /* PVZHotUIGameState::vfunc_16 */;
            sub_957370(x20, sp);
            if (x20 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_11e20c8;
                }
                x0 = (int64_t)(x20);
                loc_11e20c8:
                operator_delete@plt(x0);
            }
        }
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            x0->vfunc_44(0);
            auto call_13_2 = sub_81c54c(this->ptr_18);
            this->ptr_18 = 0;
            x0 = (int64_t)(call_13_2);
        }
        return x0;
        // 0x11e2000..0x11e2170: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x11e18e4 (1180 bytes, 295 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 0) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 2) goto loc_11e1ca8;
                if (((int32_t)x2) != 1) goto loc_11e1ca8;
                auto call_4_1 = sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
                x0 = (int64_t)(call_4_1);
                goto loc_11e1ca8;
            }
            if (((int32_t)x2) == 2) goto loc_11e1a40;
            if (((int32_t)x2) != 1) goto loc_11e1ca8;
            auto vcall_7_1 = this->vfunc_14() /* PVZHotUIGameState::vfunc_14 */;
            x0 = (int64_t)(vcall_7_1);
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                this->ptr_10 = vcall_8_1;
                vcall_8_1->vfunc_52(0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(this->ptr_10);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_22(this->ptr_10);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(this->ptr_10);
                ((RtObject*)(this->ptr_10))->vfunc_92();
            }
            auto vcall_9_1 = this->vfunc_15() /* PVZHotUIGameState::vfunc_15 */;
            auto vcall_9_2 = vcall_9_1->vfunc_3();
            this->ptr_18 = vcall_9_2;
            sub_81c4fc();
            auto vcall_9_4 = this->vfunc_17(this->ptr_18) /* PVZHotUIGameState::vfunc_17 */;
            x0 = (int64_t)(vcall_9_4);
            goto loc_11e1ca8;
        }
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_11e1ca8;
            auto call_12_1 = sub_11e1d80(this);
            x0 = (int64_t)(call_12_1);
            goto loc_11e1ca8;
        }
        this->vfunc_16(/* sret_x8= */ sp) /* PVZHotUIGameState::vfunc_16 */;
        if (x20 != 0) {
            if (x20 != x22) {
                x8 = (int64_t)(x22);
                x23 = (int64_t)(x22);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_11e1b2c;
            }
            x0 = (int64_t)(x20);
            loc_11e1b2c:
            operator_delete@plt(x0);
        }
        if (x20 != x22) {
            this->vfunc_16(/* sret_x8= */ sp) /* PVZHotUIGameState::vfunc_16 */;
            auto call_31_2 = sub_9572e8(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_31_2);
            x20 = (int64_t)(((int32_t)(call_31_2)));
            x22 = 0x2593760;
            if (x23 == 0) goto loc_11e1bf8;
            x8 = (int64_t)(local_8);
            if (x8 == x23) goto loc_11e1bec;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(local_0);
            goto loc_11e1bf0;
        }
        x1 = (int64_t)(this->i32_8);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_13(x1, 3) /* PVZHotUIGameState::vfunc_13 */;
        }
        this->i32_8 = 1;
        auto vcall_40_1 = this->vfunc_13(1, 1) /* PVZHotUIGameState::vfunc_13 */;
        x0 = (int64_t)(vcall_40_1);
        loc_11e1ca8:
        return x0;
        loc_11e1a40:
        if (this->ptr_10 != 0) {
            auto call_14_1 = sub_c346b8();
            x0 = (int64_t)(call_14_1);
            if (((x0) & 1) == 0) goto loc_11e1ca8;
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* PVZHotUIGameState::vfunc_13 */;
            }
            this->i32_8 = 2;
            auto vcall_17_1 = this->vfunc_13(2, 1) /* PVZHotUIGameState::vfunc_13 */;
            x0 = (int64_t)(vcall_17_1);
            goto loc_11e1ca8;
        }
        x1 = (int64_t)(this->i32_8);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_13(x1, 3) /* PVZHotUIGameState::vfunc_13 */;
        }
        this->i32_8 = 2;
        auto vcall_27_1 = this->vfunc_13(2, 1) /* PVZHotUIGameState::vfunc_13 */;
        x0 = (int64_t)(vcall_27_1);
        goto loc_11e1ca8;
        loc_11e1bec:
        x0 = (int64_t)(x23);
        loc_11e1bf0:
        auto call_42_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_42_1);
        loc_11e1bf8:
        if ((((int32_t)x20) & 1) != 0) {
            this->vfunc_16(/* sret_x8= */ sp) /* PVZHotUIGameState::vfunc_16 */;
            sub_956fec(*(int64_t*)(x22), sp);
            x20 = (int64_t)(*(int64_t*)(x22));
            if (x20 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_11e1c60;
                }
                x0 = (int64_t)(x20);
                loc_11e1c60:
                operator_delete@plt(x0);
            }
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* PVZHotUIGameState::vfunc_13 */;
            }
            this->i32_8 = 1;
            auto vcall_55_1 = this->vfunc_13(1, 1) /* PVZHotUIGameState::vfunc_13 */;
            x0 = (int64_t)(vcall_55_1);
        }
        goto loc_11e1ca8;
        // 0x11e18e4..0x11e1d80: 295 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 80 basic blocks (6 unwind)
    }

    // vtable[14] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[15] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[16] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[17] @ 0x6b1374 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6b1374..0x6b1378: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc346b8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c346b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0xb6);
        // 0xc346b8..0xc346c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e13d0 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e13d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11e13d0..0x11e13d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e1598 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto PVZHotUIGameState_getRtClass_0x11e1598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d640));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d640) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258d638));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x638) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("PVZGameState", call_2_2, g_data_0x11e13d0);
                PVZGameState_registerClass_0x11e13d8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x638));
            }
            ((auto(*)(...))(x22))(x19, "PVZHotUIGameState", x2, g_data_0x11e164c);
            PVZHotUIGameState_registerClass_0x11e1654();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d640));
        }
        return x0;
        // 0x11e1598..0x11e1648: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11e164c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e164c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11e164c..0x11e1654: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e1654 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto PVZHotUIGameState_registerClass_0x11e1654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PVZHotUIGameState";
                auto vcall_2_1 = x0->vfunc_5(sp, &PVZHotUIGameState_buildSymbols_0x11e1720, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11e1654..0x11e1718: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e1720 (252 bytes, 63 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto PVZHotUIGameState_buildSymbols_0x11e1720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        std::string sso_0 = "PVZGameState";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = PVZHotUIGameState_getRtClass_0x11e1598();
        sub_163b0dc(call_2_2, arg1);
        auto call_2_4 = PVZHotUIGameState_getRtClass_0x11e1598();
        *(int64_t*)((char*)(arg1) + 0x88) = call_2_4;
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x11e1720..0x11e181c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x11e1d80 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto sub_11e1d80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_16(/* sret_x8= */ sp) /* PVZHotUIGameState::vfunc_16 */;
        x0 = (int64_t)(vcall_0_1);
        if (x20 != 0) {
            if (x20 != x22) {
                x8 = (int64_t)(x22);
                x23 = (int64_t)(x22);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_11e1df8;
            }
            x0 = (int64_t)(x20);
            loc_11e1df8:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (x20 != x22) {
            this->vfunc_16(/* sret_x8= */ sp) /* PVZHotUIGameState::vfunc_16 */;
            auto call_10_2 = sub_956910(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_10_2);
            if (this != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_11e1e74;
                }
                x0 = (int64_t)(this);
                loc_11e1e74:
                auto call_18_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        // 0x11e1d80..0x11e1efc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24a6188) ---
    //   [0] 0x11e1648  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11e1718  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x11e21c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11e1850  own implementation (rendered above); introduced by PVZGameState
    //   [8] 0x11e1860  own implementation (rendered above); introduced by PVZGameState
    //   [9] 0x11e18d0  own implementation (rendered above); introduced by PVZGameState
    //   [10] 0x11e2000  own implementation (rendered above); introduced by PVZGameState
    //   [11] 0x7201bc  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [12] 0x7201c8  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [13] 0x11e18e4  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [14] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [15] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [16] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [17] 0x6b1374  own implementation (rendered above); introduced by PVZHotUIGameState
};
