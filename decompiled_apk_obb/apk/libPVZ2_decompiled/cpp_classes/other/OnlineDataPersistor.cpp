// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OnlineDataPersistor | VTable: 0x248b4f0 (10 virtual slots) | type_info 0x248b5b0
// C++ name: OnlineDataPersistor
// Inheritance (RTTI primary bases): OnlineDataPersistor -> IDataPersistor
// Output group: other
// All direct bases: IDataPersistor@+0x0, NetworkRequestor@+0x8
// Secondary vtable 0x248b550 (offset_to_top -8, 4 slots): 0x10724a8, 0x10724cc, 0x1071fa4, 0x1072430
#pragma once
#include "../../arm64_intrinsics.h"

class OnlineDataPersistor : public IDataPersistor {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x1072444 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->ptr_8 = &vtable_NetworkRequestor;
        x0 = (int64_t)(this);
        if (((x0->u8_20) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x30));
        // 0x1072444..0x1072468: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1072468 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_NetworkRequestor;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        return operator_delete@plt(this);
        // 0x1072468..0x10724a8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1071ed0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(this->ptr_40))->vfunc_2();
        return sub_1092e28((this + 8), (this + 80));
        // 0x1071ed0..0x1071f04: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1071f04 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_2() /* OnlineDataPersistor::vfunc_2 */;
        // 0x1071f04..0x1071f10: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1071f10 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(this->ptr_40))->vfunc_4();
        sub_1092e28((this + 8), (this + 120));
        return (((int32_t)(((int32_t)(vcall_0_1)))) & 1);
        // 0x1071f10..0x1071f50: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1071f58 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_40))->vfunc_5();
        // 0x1071f58..0x1071f68: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1071fe4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_8() /* OnlineDataPersistor::vfunc_8 */;
        // 0x1071fe4..0x1071ff0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1071f50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a81920(this->ptr_48);
        // 0x1071f50..0x1071f58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1071f68 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PvZ2NetworkServiceListener_vfunc_11_0x121d968((this + 80));
        if (((call_0_1) & 1) != 0) {
            return 1;
        }
        return PvZ2NetworkServiceListener_vfunc_11_0x121d968((this + 120));
        // 0x1071f68..0x1071fa4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1071ff0 (976 bytes, 244 instructions)
    // strings: ["account","json"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_a4 = 0;
        sub_92b33c(&local_18);
        sub_a80d34(this->ptr_48, &local_18);
        ((RtObject*)(this->ptr_38))->vfunc_5(/* sret_x8= */ sp);
        sub_1633500(arg1, "account", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(local_18));
        x8 = (int64_t)(local_18);
        if (x0 != 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        } else {
            auto v4_1 = ((*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)((char*)(x8) + 0x18)) ? 0 : *(int64_t*)((char*)(x8) + 0x10));
            x0 = (int64_t)(v4_1);
            x1 = (int64_t)((((int32_t)(*(int64_t*)((char*)(x8) + 0x18))) - ((int32_t)(*(int64_t*)((char*)(x8) + 0x10)))));
        }
        sub_14feefc(x0, x1, sp, 0);
        sub_1633710(arg1, "json", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x20 = (int64_t)(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)(local_a4)) != 0) {
            if (arg1 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(arg1) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(arg1);
            }
        }
        if (arg1 != 0) {
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x20) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != arg1);
            local_88 = 0;
            x8 = (int64_t)(local_78);
            x9 = (int64_t)(local_80);
            if (x8 != 0) {
                if ((uint64_t)(x9) >= (uint64_t)(2)) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                }
            }
            if (arg1 == 0) goto loc_107220c;
            loc_107218c: // loop header
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x20) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != arg1);
            local_50 = 0;
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
            if (x8 == 0) goto loc_1072210;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_1072210;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_1072210;
            operator_delete_array@plt(x0);
            x0 = (int64_t)(local_20);
            if (x0 != 0) goto loc_1072218;
            goto loc_107221c;
        }
        local_88 = 0;
        if (arg1 != 0) goto loc_107218c;
        loc_107220c:
        local_50 = 0;
        loc_1072210:
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            loc_1072218:
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        loc_107221c:
        return x0;
        // 0x1071ff0..0x10723c0: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 91 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d5, classCallers=715)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_8a44bc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != x9) {
                x10 = (int64_t)(((x9 - 16) - x8));
                x11 = (int64_t)(&vtable_PowerUpProgress);
                x12 = (int64_t)(x0);
                do {
                    *(int64_t*)(x12) = x11;
                    *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                    x8 = (int64_t)((x8 + 16));
                    x12 = (int64_t)((x12 + 16));
                } while (x9 != x8);
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x10 & 0xfffffffffffffff0)) + 16);
            }
        }
        return x0;
        loc_8a44bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4414..0x8a4510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8e80dc (24 bytes, 6 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e80dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)(arg0))) >= 0) ? ((int32_t)(*(int32_t*)(arg0))) : (-((int32_t)(*(int32_t*)(arg0)))));
        *(int32_t*)(arg0) = ((int32_t)((-((int32_t)(v0_1)))));
        return;
        // 0x8e80dc..0x8e80f4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8490 (12 bytes, 3 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)(arg0) = simd_splat_imm(0xffffffff);
        return;
        // 0x8e8490..0x8e849c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f16e0 (212 bytes, 53 instructions, role=helper_d4, classCallers=712)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f16e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_9f1798;
            do {
                x22 = (int64_t)((x21 - 104));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_9f1748;
                    }
                    x0 = (int64_t)(x23);
                    loc_9f1748:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x38) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f179c;
        }
        return x0;
        loc_9f1798:
        x0 = (int64_t)(x20);
        loc_9f179c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x9f16e0..0x9f17b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x9f3b04 (328 bytes, 82 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f3b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 1));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 1)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 1))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if ((x21 & (1ULL << 63)) != 0) goto loc_9f3c44;
            auto v4_1 = (((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(0x3fffffffffffffff)) ? (((uint64_t)(x8) < (uint64_t)(x25)) ? x25 : x8) : 0x7fffffffffffffff);
            x8 = (int64_t)(v4_1);
            if ((x8 & (1ULL << 63)) != 0) goto loc_9f3c44;
            auto call_5_1 = operator_new@plt((x8 << 1));
            *(int64_t*)(arg0) = call_5_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_5_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_5_1 + (x8 << 1));
            x0 = (int64_t)(call_5_1);
            x22 = (int64_t)(call_5_1);
            if (x21 < 1) {
                loc_9f3c2c:
                return x0;
            }
            auto call_6_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9f3c28;
        }
        auto v7_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 1))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v7_1);
        x24 = (int64_t)((v7_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 1));
        if ((x21 - arg1) != 0) {
            auto call_8_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_8_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) goto loc_9f3c2c;
            auto call_11_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_11_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9f3c28;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 1) << 1)));
        loc_9f3c28:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9f3c2c;
        loc_9f3c44:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f3b04..0x9f3c4c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x9f4dc8 (344 bytes, 86 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f4dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 60) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f4ec8;
                x8 = (int64_t)(((int64_t)(x8) >> 3));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9f4ecc;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 60) == 0) goto loc_9f4ecc;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9f4f08:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9f4f04;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 4) << 4)));
        loc_9f4f04:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9f4f08;
        loc_9f4ec8:
        x25 = 0xfffffffffffffff;
        loc_9f4ecc:
        auto call_15_1 = operator_new@plt((x25 << 4));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 4));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9f4f04;
        }
        goto loc_9f4f08;
        // 0x9f4dc8..0x9f4f20: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9f54b4 (344 bytes, 86 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f54b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 60) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f55b4;
                x8 = (int64_t)(((int64_t)(x8) >> 3));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9f55b8;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 60) == 0) goto loc_9f55b8;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9f55f4:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9f55f0;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 4) << 4)));
        loc_9f55f0:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9f55f4;
        loc_9f55b4:
        x25 = 0xfffffffffffffff;
        loc_9f55b8:
        auto call_15_1 = operator_new@plt((x25 << 4));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 4));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9f55f0;
        }
        goto loc_9f55f4;
        // 0x9f54b4..0x9f560c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9f560c (520 bytes, 130 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x24 == 0) goto loc_9f5748;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x24) goto loc_9f5730;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f5734;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4));
        if (x25 != arg1) {
            do {
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x21)));
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c((x24 + 8), (x21 + 8));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 0x10));
                x24 = (int64_t)((x24 + 0x10));
            } while (x21 != x25);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_9f57dc:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)(x21) = ((int32_t)(*(int32_t*)(x22)));
                RtWeakPtr_InitNull_0x14d90dc((x21 + 0x8));
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 0x8), (x22 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x22 = (int64_t)(((x22 + 0x8) + 8));
            } while (x22 != arg2);
            goto loc_9f57dc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x24) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f57dc;
        loc_9f5730:
        x0 = (int64_t)(x24);
        loc_9f5734:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f5748:
        if (((uint64_t)(x23) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f5780;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_9f5784;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 60) == 0) goto loc_9f5784;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9f5780:
        x23 = 0xfffffffffffffff;
        loc_9f5784:
        auto call_23_1 = operator_new@plt((x23 << 4));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x23 << 4));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x21)));
                RtWeakPtr_InitNull_0x14d90dc((x22 + 0x8));
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c((x22 + 0x8), (x21 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)(((x21 + 0x8) + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            } while (x21 != arg2);
        }
        goto loc_9f57dc;
        // 0x9f560c..0x9f5814: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xa80d34 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a80d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        local_20 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        sub_a80fc8(arg0, &local_18);
        auto v0_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 2))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1));
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1))) - ((int32_t)((((int32_t)(v0_2)) & 0xfffffffe))));
        sub_a578bc(&local_30, *(int64_t*)((char*)(0x1bcac30) + (((int64_t)(int32_t)(((int32_t)(v0_3)))) << 3)), 84);
        OfflineDataPersistor_vfunc_4_0xa57a5c(&local_30, 0);
        local_30 = (int64_t)(&vtable_OfflineDataPersistor);
        x19 = (int64_t)(arg1);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        arg0->vfunc_8(/* sret_x8= */ &local_30);
        auto call_2_2 = sub_ce4eb4(&local_30);
        if (((call_2_2) & 1) != 0) {
            arg0->vfunc_10(&local_30);
            local_8 = 0;
            sub_a8129c(arg0, &local_18, sp);
            auto vcall_3_3 = arg0->vfunc_9((arg0 + 0x8), arg1);
            sub_a81e98(sp, local_8);
            x19 = (int64_t)(((int32_t)(vcall_3_3)));
            if (((local_30) & 1) != 0) goto loc_a80f04;
            goto loc_a80f0c;
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_6_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_6_1) + 0x88) = 0;
            *(int64_t*)(call_6_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_6_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_6_1 + 0x80)) = 0;
            memset@plt((call_6_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_6_1) + 0x78) = (call_6_1 + 0x80);
            *(int64_t*)((call_6_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_6_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x90) = (call_6_1 + 0x98);
            *(int32_t*)((char*)(call_6_1) + 0xa8) = 141;
            x21 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sub_11be8f4(x21, 84, (arg0 + 8), 0, arg1);
        x19 = (int64_t)(((int32_t)(call_7_1)));
        if (((local_30) & 1) != 0) {
            loc_a80f04:
            operator_delete@plt(local_40);
        }
        loc_a80f0c:
        sub_a81e98(&local_18, local_20);
        return (((int32_t)x19) & 1);
        // 0xa80d34..0xa80fc8: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (6 unwind)
    }

    // helper @ 0xa80fc8 (692 bytes, 173 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a80fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        sub_a81e98(arg1, *(int64_t*)((arg1 + 0x8)));
        *(int64_t*)(arg1) = (arg1 + 0x8);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)((arg1 + 0x8)) = 0;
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
        sub_11beef0(x20, 84, /* sret_x8= */ &local_28);
        x20 = (int64_t)(g_data_0x1bcac69);
        loc_a810a8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
            if (((call_4_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    local_8 = (int64_t)(*(int32_t*)((char*)(x21) + 0xec));
                    auto call_14_2 = sub_a82008(arg1, &local_8, x20, &local_20, &local_18);
                    RtWeakPtr_CopyAssign_0x14d920c((call_14_2 + 40), &local_10);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_28);
            goto loc_a810a8;
        }
        auto call_16_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xa80fc8..0xa8127c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0xa8129c (1668 bytes, 417 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8129c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        sub_a81e98(arg2, *(int64_t*)((arg2 + 0x8)));
        *(int64_t*)(arg2) = (arg2 + 0x8);
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)((arg2 + 0x8)) = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x26 = (int64_t)((arg2 + 0x8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x28) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, *(int32_t*)((char*)(arg0) + 0x20), /* sret_x8= */ &local_38);
        x24 = (int64_t)(g_data_0x1bcac69);
        x27 = (int64_t)((arg1 + 8));
        loc_a81390: // loop header
        auto call_3_1 = sub_14ea3cc(&local_38);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
            if (((call_4_5) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                if (x23 != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    local_18 = (int64_t)(*(int32_t*)((char*)(x23) + 0xec));
                    auto call_14_2 = sub_a81eec(arg2, &local_18, x24, &local_30, &local_28);
                    RtWeakPtr_CopyAssign_0x14d920c((call_14_2 + 40), &local_20);
                    x9 = (int64_t)(*(int64_t*)(x27));
                    x22 = (int64_t)(x28);
                    if (x9 != 0) {
                        x8 = (int64_t)(local_18);
                        x28 = (int64_t)(x27);
                        do {
                            int64_t prev_x9_16 = x9;
                            x9 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(x9) + 0x20) < x8) ? (x9 + 8) : x9)));
                            x28 = (int64_t)(((*(int64_t*)((char*)(prev_x9_16) + 0x20) < x8) ? x28 : prev_x9_16));
                        } while (x9 != 0);
                        if (x28 != x27) {
                            if (x8 >= *(int64_t*)((char*)(x28) + 0x20)) goto loc_a81574;
                        }
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    sub_1244b90(x23);
                    loc_a81558: // loop header
                    x28 = (int64_t)(x22);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_38);
            goto loc_a81390;
        }
        auto call_35_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_35_1);
        x24 = (int64_t)(*(int64_t*)(arg1));
        if (x24 != x27) {
            local_8 = (int64_t)(&vtable_PVZDB);
            x23 = (int64_t)(&vtable_Sexy_Event0);
            loc_a81664: // loop header
            x21 = (int64_t)(call_37_1);
            x20 = (int64_t)RtWeakPtr_Resolve((x24 + 40));
            x0 = (int64_t)(call_41_1);
            x10 = (int64_t)(*(int64_t*)(arg2));
            if (x10 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0xec));
                x9 = (int64_t)(arg2);
                do {
                    x9 = (int64_t)(((*(int64_t*)((char*)(x10) + 0x20) < x8) ? x9 : x10));
                    x10 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(x10) + 0x20) < x8) ? (x10 + 8) : x10)));
                } while (x10 != 0);
                if (x9 != arg2) {
                    if (*(int64_t*)((char*)(x9) + 0x20) <= x8) goto loc_a817ec;
                }
            }
            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd8));
            if (x21 == 0) {
                auto call_47_1 = operator_new@plt(176);
                *(int64_t*)(call_47_1) = local_8;
                *(int64_t*)((char*)(x28) + 0xd8) = call_47_1;
                *(int32_t*)((char*)(call_47_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_47_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_47_1) + 0x88) = 0;
                *(int64_t*)((call_47_1 + 0x80)) = 0;
                memset@plt((call_47_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_47_1) + 0x78) = (call_47_1 + 0x80);
                *(int64_t*)((call_47_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_47_1) + 0x90) = (call_47_1 + 0x98);
                *(int64_t*)((char*)(call_47_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_47_1) + 0xac) = 0;
                *(int32_t*)((char*)(call_47_1) + 0xa8) = 141;
                x21 = (int64_t)(call_47_1);
            }
            sub_11beda0(x21, *(int32_t*)((char*)(arg0) + 0x20));
            x22 = (int64_t)(call_48_2);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_14edb24(x21, x20, 2, 1, 0, /* sret_x8= */ &local_10);
            auto call_52_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_52_3);
            loc_a817ec:
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_54 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x24 = (int64_t)(prev_x8_54);
                } while (x24 != 0);
                goto loc_a81830;
            }
            x8 = (int64_t)((x24 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x24) {
                do {
                    bool cond_57 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_57 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_57) + 0x10)));
                } while (cond_57);
                loc_a81830:
                if (x24 != x27) goto loc_a81664;
                goto loc_a81848;
            }
            x24 = (int64_t)(x9);
            if (x24 != x27) goto loc_a81664;
        }
        loc_a81848:
        return x0;
        loc_a81574:
        x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
        x23 = (int64_t)RtWeakPtr_Resolve((x28 + 40));
        sub_1246518(local_8, x23);
        goto loc_a81558;
        // 0xa8129c..0xa81920: 417 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 86 basic blocks (15 unwind)
    }

    // helper @ 0xa81920 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a81944(arg0);
        return sub_a81944(arg0);
        // 0xa81920..0xa81944: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa81944 (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        local_20 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        sub_a80fc8(arg0, &local_18);
        auto v0_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 2))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1));
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1))) - ((int32_t)((((int32_t)(v0_2)) & 0xfffffffe))));
        sub_a578bc(&local_30, *(int64_t*)((char*)(0x1bcac30) + (((int64_t)(int32_t)(((int32_t)(v0_3)))) << 3)), 84);
        OfflineDataPersistor_vfunc_4_0xa57a5c(&local_30, 0);
        local_30 = (int64_t)(&vtable_OfflineDataPersistor);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        arg0->vfunc_8(/* sret_x8= */ &local_30);
        auto call_2_2 = sub_ce4eb4(&local_30);
        if (((call_2_2) & 1) != 0) {
            arg0->vfunc_10(&local_30);
            local_8 = 0;
            sub_a81b20(arg0, x1, sp);
            arg0->vfunc_9((arg0 + 0x8), 0);
            sub_a81e98(sp, local_8);
        }
        arg0->vfunc_12();
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_6_1 = sub_a81e98(&local_18, local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xa81944..0xa81b20: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (6 unwind)
    }

    // helper @ 0xa81b20 (628 bytes, 157 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_a81e98(arg2, *(int64_t*)((arg2 + 0x8)));
        *(int64_t*)(arg2) = (arg2 + 0x8);
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)((arg2 + 0x8)) = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_11beef0(x20, *(int32_t*)((char*)(arg0) + 0x20), /* sret_x8= */ &local_18);
        loc_a81bf4: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_4_5) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x19 != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_1244b90(x19);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_a81bf4;
        }
        auto call_16_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xa81b20..0xa81d94: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0xa81e98 (84 bytes, 21 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_a81e98(arg0, *(int64_t*)(arg1));
            sub_a81e98(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 40));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xa81e98..0xa81eec: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa81eec (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a81eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int64_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_a81f28: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            if (x8 < x9) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_a81f20;
                goto loc_a81f70;
            }
            if (x9 >= x8) goto loc_a81f60;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_a81f60;
            x23 = (int64_t)(x9);
            goto loc_a81f28;
        }
        x23 = (int64_t)(arg0);
        loc_a81f60:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_a81f68: // loop header
        } else {
            loc_a81f7c:
            auto call_13_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            RtWeakPtr_InitNull_0x14d90dc((call_13_1 + 40));
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_a81f20: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_a81f28;
        loc_a81f70:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_a81f68;
        goto loc_a81f7c;
        // 0xa81eec..0xa82008: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xa82008 (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a82008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int64_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_a82044: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            if (x8 < x9) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_a8203c;
                goto loc_a8208c;
            }
            if (x9 >= x8) goto loc_a8207c;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_a8207c;
            x23 = (int64_t)(x9);
            goto loc_a82044;
        }
        x23 = (int64_t)(arg0);
        loc_a8207c:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_a82084: // loop header
        } else {
            loc_a82098:
            auto call_13_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            RtWeakPtr_InitNull_0x14d90dc((call_13_1 + 40));
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_a8203c: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_a82044;
        loc_a8208c:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_a82084;
        goto loc_a82098;
        // 0xa82008..0xa82124: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xa92b50 (440 bytes, 110 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x23 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a92ce0;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_a92be0: // loop header
            *(int64_t*)((x21 + (x22 * 40))) = &vtable_ArcadePackProgress;
            *(int32_t*)((char*)((x21 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            auto call_4_1 = sub_8a4304(((x21 + (x22 * 40)) + 16), (arg1 + 16));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x21 + (x23 * 40)));
            x9 = (int64_t)(((x21 + (x22 * 40)) + 40));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x21 + (x22 * 40)));
            x24 = (int64_t)(&vtable_ArcadePackProgress);
            if (x11 != x20) {
                x10 = 0;
                x12 = (int64_t)((x20 - x11));
                x13 = (int64_t)((x24 + 16));
                do {
                    *(int64_t*)((char*)((x22 + x10)) - 0x28) = x13;
                    *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                    *(int32_t*)((char*)((x22 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(__int128*)((char*)((x22 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + x10));
                goto loc_a92c80;
            }
            x21 = (int64_t)(x20);
            loc_a92c80:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a92ce0:
        x21 = 0;
        goto loc_a92be0;
        // 0xa92b50..0xa92d08: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa92e74 (440 bytes, 110 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x23 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a93004;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_a92f04: // loop header
            *(int64_t*)((x21 + (x22 * 40))) = &vtable_PowerUpCollectionProgress;
            *(int32_t*)((char*)((x21 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            auto call_4_1 = sub_8a4414(((x21 + (x22 * 40)) + 16), (arg1 + 16));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x21 + (x23 * 40)));
            x9 = (int64_t)(((x21 + (x22 * 40)) + 40));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x21 + (x22 * 40)));
            x24 = (int64_t)(&vtable_PowerUpCollectionProgress);
            if (x11 != x20) {
                x10 = 0;
                x12 = (int64_t)((x20 - x11));
                x13 = (int64_t)((x24 + 16));
                do {
                    *(int64_t*)((char*)((x22 + x10)) - 0x28) = x13;
                    *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                    *(int32_t*)((char*)((x22 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(__int128*)((char*)((x22 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + x10));
                goto loc_a92fa4;
            }
            x21 = (int64_t)(x20);
            loc_a92fa4:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a93004:
        x21 = 0;
        goto loc_a92f04;
        // 0xa92e74..0xa9302c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xc74e10 (60 bytes, 15 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) == ((int32_t)x1)) {
                    return x0;
                }
                x0 = (int64_t)((x0 + 112));
            } while (x8 != x0);
            return 0;
        }
        return 0;
        // 0xc74e10..0xc74e4c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc74e4c (460 bytes, 115 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_c75018(x19, 126, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xc74e4c..0xc75018: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc75018 (280 bytes, 70 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc75018..0xc75130: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1071fa4 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto OnlineDataPersistor_0x8_vfunc_2_0x1071fa4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PvZ2NetworkServiceListener_vfunc_11_0x121d968((this + 72));
        if (((call_0_1) & 1) != 0) {
            return 1;
        }
        return PvZ2NetworkServiceListener_vfunc_11_0x121d968(((this - 8) + 120));
        // 0x1071fa4..0x1071fe4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1072430 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto OnlineDataPersistor_0x8_vfunc_3_0x1072430(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return OnlineDataPersistor_vfunc_9_0x1071ff0((this - 8));
        // 0x1072430..0x1072438: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10724a8 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto OnlineDataPersistor_0x8_vfunc_0_0x10724a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_NetworkRequestor;
        x0 = (int64_t)(this);
        if (((x0->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x28));
        // 0x10724a8..0x10724cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10724cc (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto OnlineDataPersistor_0x8_vfunc_1_0x10724cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        this->vtable = &vtable_NetworkRequestor;
        x19 = (int64_t)((this - 8));
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x30));
        }
        return operator_delete@plt(x19);
        // 0x10724cc..0x107250c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1092e28 (380 bytes, 95 instructions, role=helper_d1, classCallers=710)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1092e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_30 = 0, local_58 = 0;
        auto vcall_0_1 = arg0->vfunc_2();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            sub_1631fd8(sp);
            sub_16335e8(sp, *(int64_t*)(0x25a0428));
            auto call_1_3 = sub_62b6dc(*(int64_t*)((char*)(arg0) + 0x10));
            auto v1_4 = (((((int32_t)(*(uint8_t*)(call_1_3))) & 1) != 0) ? *(int64_t*)((char*)(call_1_3) + 0x10) : (call_1_3 + 1));
            sub_1633500(sp, "url", v1_4);
            sub_16335e8(sp, "postData");
            x8 = (int64_t)((arg0 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_1633500(sp, "execute");
            arg0->vfunc_3(sp);
            sub_16322c8(sp);
            sub_16322c8(sp);
            sub_121d8f4(arg1);
            auto call_4_6 = sub_1535d3c();
            sub_15371cc(call_4_6, sp, arg1, arg1);
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_8_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x1092e28..0x1092fa4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x10b09b4 (16 bytes, 4 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b09b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x18) != *(int64_t*)((char*)(arg0) + 0x10));
        // 0x10b09b4..0x10b09c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a42e4 (324 bytes, 81 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a42e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11a4404;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11a4390;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11a4390:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11a439c: // loop header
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
        loc_11a4404:
        x23 = 0;
        goto loc_11a439c;
        // 0x11a42e4..0x11a4428: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x121d8f4 (116 bytes, 29 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_121d8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc))) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        *(uint8_t*)((char*)(arg0) + 0xc) = 1;
        return x0;
        // 0x121d8f4..0x121d968: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1237e4c (4 bytes, 1 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1237e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1237e4c..0x1237e50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1244b90 (84 bytes, 21 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x108) = 1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244b90..0x1244be4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1246118 (452 bytes, 113 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1246118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x25 == x8) {
            x9 = 0;
        } else {
            x21 = 0;
            x22 = 32;
            x23 = 0xcccccccccccccccd;
            do {
                *(uint8_t*)((x8 + x22)) = ((int32_t)(*(uint8_t*)((*(int64_t*)(arg2) + x22))));
                auto call_3_1 = sub_12462dc(((x8 + x22) - 0x18), ((*(int64_t*)(arg2) + x22) - 0x18));
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * x23));
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 40));
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            } while ((uint64_t)((((int64_t)((x25 - x8)) >> 3) * x23)) > (uint64_t)(x21));
        }
        x26 = (int64_t)(*(int64_t*)(arg2));
        if ((uint64_t)(x9) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - x26)) >> 3) * 0xcccccccccccccccd))) {
            x27 = (int64_t)((x9 + 1));
            x28 = (int64_t)(((x9 + (x9 << 2)) << 3));
            loc_12461d4:
            x22 = (int64_t)((x26 + x28));
            if (x25 != *(int64_t*)((char*)(arg1) + 0x10)) {
                *(int64_t*)((char*)(x25) + 0x10) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = 0;
                *(uint8_t*)(x25) = ((int32_t)(*(uint8_t*)(x22)));
                *(int64_t*)((x25 + 0x8)) = 0;
                x21 = (int64_t)((x25 + 0x8));
                x24 = (int64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)((char*)(x22) + 0x8)));
                if (x24 != 0) {
                    if ((x24 & (1ULL << 63)) != 0) goto loc_12462b4;
                    auto call_10_1 = operator_new@plt(x24);
                    *(int64_t*)((char*)(x25) + 0x8) = call_10_1;
                    *(int64_t*)((char*)(x25) + 0x10) = call_10_1;
                    *(int64_t*)((char*)(x25) + 0x18) = (call_10_1 + (((int64_t)(x24) >> 1) << 1));
                    x0 = (int64_t)(call_10_1);
                    x1 = (int64_t)(*(int64_t*)((char*)((x26 + x28)) + 0x8));
                    x21 = (int64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)((char*)((x26 + x28)) + 0x8)));
                    x23 = (int64_t)(call_10_1);
                    if ((*(int64_t*)((char*)(x22) + 0x10) - x1) >= 1) {
                        auto call_11_1 = memcpy@plt(x23, x1, x21);
                        *(int64_t*)((char*)(x25) + 0x10) = (x23 + x21);
                        x0 = (int64_t)(call_11_1);
                    }
                }
                *(uint8_t*)((char*)(x25) + 0x20) = ((int32_t)(*(uint8_t*)((char*)((x26 + x28)) + 0x20)));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 40);
                goto loc_1246278;
            }
            auto call_13_1 = sub_1254168(arg1, x22);
            x0 = (int64_t)(call_13_1);
            loc_1246278:
            x26 = (int64_t)(*(int64_t*)(arg2));
            if ((uint64_t)(x27) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - x26)) >> 3) * 0xcccccccccccccccd))) goto loc_12461c8;
        }
        return x0;
        loc_12461c8: // loop header
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x27 = (int64_t)((x27 + 1));
        x28 = (int64_t)((x28 + 40));
        goto loc_12461d4;
        loc_12462b4:
        throw_length_error_0x5ac8b8(x21);
        // 0x1246118..0x12462dc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x12462dc (572 bytes, 143 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12462dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_1254dec(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(uint16_t*)((char*)(call_2_1) + 0x1a) = ((int32_t)(*(uint16_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 2));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_1246438: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(uint16_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(uint16_t*)((char*)(x9) + 0x1a));
                    if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(((int32_t)(x10)))) {
                        if ((uint64_t)(((int32_t)x10)) >= (uint64_t)(((int32_t)x8))) goto loc_124642c;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(uint16_t*)(x8) = ((int32_t)(*(uint16_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x2);
                x21 = (int64_t)((x21 + 0x2));
                if (x21 != x20) goto loc_1246438;
                goto loc_124649c;
            }
            sub_125402c(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_124642c;
        }
        loc_124649c:
        auto call_23_1 = sub_1254fc8(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_124642c: // loop header
        x21 = (int64_t)((x21 + 2));
        if (x21 == x20) goto loc_124649c;
        goto loc_1246438;
        // 0x12462dc..0x1246518: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x1246518 (4700 bytes, 1175 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1246518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0;
        *(int32_t*)((char*)((arg0 + 0xd0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc8)));
        local_38 = (int64_t)(arg1);
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd0))) & 1) == 0) ? (arg1 + 212) : *(int64_t*)((char*)(arg1) + 0xe0));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xd8));
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xd0)));
        x19 = (int64_t)((arg1 + 212));
        x20 = (int64_t)(v0_2);
        x21 = (int64_t)((arg0 + 0xd0));
        x24 = (int64_t)(arg0);
        if (((x8) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        }
        if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
            auto call_4_1 = wmemcmp@plt();
            if (((int32_t)(call_4_1)) != 0) goto loc_12465c8;
        }
        if (x22 == x20) {
            sub_5ba964(arg0, g_data_0x1c48058, 0);
        } else {
            loc_12465c8:
            if (arg0 != x20) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0xd0)) >> 1) : *(int64_t*)((char*)(x20) + 0xd8));
                sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xd0))) & 1) == 0) ? x19 : *(int64_t*)((char*)(x20) + 0xe0)), v8_1);
            }
        }
        *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0xe8)));
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x134))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))))));
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x138))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))))));
        *(int32_t*)((char*)(arg0) + 0x13c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x13c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))))));
        d0 = (double)(simd_sub_4s(*(__int128*)((x20 + 292)), *(__int128*)((arg0 + 292)))); // 0x1246644
        *(__int128*)((arg0 + 292)) = d0;
        sub_1247774((arg0 + 392), (x20 + 392), d0, *(__int128*)((arg0 + 292)));
        sub_1247774((arg0 + 416), (x20 + 416));
        auto call_9_3 = sub_1247774((arg0 + 624), (x20 + 624));
        x0 = (int64_t)(call_9_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x358))) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
            if (x8 != x19) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x0 = (int64_t)(call_12_1);
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x1c0) = x19;
            goto loc_12469c0;
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_58 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1b8));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1b8));
        x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c0));
        if (x11 != x8) {
            x25 = 48;
            x26 = 0x100000000;
            x27 = (int64_t)(((char*)(&local_88) + 24));
            x28 = (int64_t)((&local_88 | 2));
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(local_30) + 0x1b8));
                x15 = (int64_t)((*(int64_t*)((char*)(local_30) + 0x1c0) - *(int64_t*)((char*)(local_30) + 0x1b8)));
                if ((*(int64_t*)((char*)(local_30) + 0x1c0) - x9) != 0) {
                    x10 = 0;
                    x12 = (int64_t)(*(uint16_t*)((char*)(x8) + 0x2));
                    x13 = (int64_t)(*(uint8_t*)(x8));
                    x14 = 0;
                    x15 = (int64_t)((((int64_t)(x15) >> 4) * 0xaaaaaaaaaaaaaaab));
                    x16 = (int64_t)((x9 + 2));
                    do {
                        if (((int32_t)(*(uint8_t*)((char*)(x16) - 0x2))) == ((int32_t)x13)) {
                            if (((int32_t)(*(uint16_t*)(x16))) == ((int32_t)x12)) goto loc_1246708;
                        }
                        x10 = (int64_t)((x10 + 1));
                        x14 = (int64_t)((x14 + x26));
                        x16 = (int64_t)((x16 + 48));
                    } while ((uint64_t)(x15) > (uint64_t)(x10));
                }
                x10 = -1;
                loc_1246838:
                x11 = 1;
                loc_124683c:
                local_88 = 0;
                *(int64_t*)((char*)(x27) + 0x8) = 0;
                *(int64_t*)((char*)(x27) + 0x10) = 0;
                *(int64_t*)(x27) = 0;
                *(uint16_t*)((char*)(x28) + 0x10) = 0;
                *(int64_t*)(x28) = 0;
                *(int64_t*)((char*)(x28) + 0x8) = 0;
                local_88 = (int64_t)(((int32_t)(*(uint8_t*)(x8))));
                if (((int32_t)x11) != 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x9 = 0;
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                } else {
                    auto v43_1 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x25))))) + 0x8);
                    local_90 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) ^ ((int32_t)(v43_1))))));
                    auto v43_2 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x25))))) + 0xc);
                    auto v43_3 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x25))))) + 0x10);
                    x9 = (int64_t)(v43_3);
                    x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xc))) - ((int32_t)(v43_2))));
                }
                local_98 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) - ((int32_t)x9)))));
                if (x19 != x10) {
                    *(int32_t*)((char*)(x19) + 0x10) = ((int32_t)(local_98));
                    *(__int128*)(x19) = *(__int128*)(&local_88);
                    *(int64_t*)((x19 + 0x18)) = 0;
                    *(int64_t*)((char*)(x19) + 0x20) = 0;
                    *(int64_t*)((char*)(x19) + 0x28) = 0;
                    x21 = (int64_t)((x19 + 0x18));
                    if (((local_a0) & 1) != 0) goto loc_12466e0;
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x27);
                    goto loc_12467bc;
                }
                sub_12543d0(&local_70, &local_88);
                if (((local_a0) & 1) != 0) {
                    loc_1246904:
                    operator_delete@plt(local_b0);
                }
                loc_124690c:
                x8 = (int64_t)(local_58);
                x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c0));
                loc_1246914:
                local_58 = (int64_t)((x8 + 48));
                x8 = (int64_t)((x8 + 48));
            } while (x8 != x11);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x1c0));
        x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x1b8));
        x21 = (int64_t)((x24 + 440));
        if (x8 != x19) {
            do {
                x20 = (int64_t)((x8 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x1 = (int64_t)(*(int64_t*)(x21));
            goto loc_1246968;
        }
        x1 = (int64_t)(x19);
        loc_1246968:
        *(int64_t*)((char*)(x24) + 0x1c0) = x19;
        auto call_57_1 = sub_12479b0(x21, x1, local_70, local_78);
        x0 = (int64_t)(call_57_1);
        if (x19 != 0) {
            x0 = (int64_t)(x19);
            x8 = (int64_t)(local_78);
            if (x8 != x0) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_70);
            }
            auto call_63_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_63_1);
        }
        loc_12469c0:
        *(int32_t*)((char*)(x24) + 0x358) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x358)));
        sub_1246118(x0, (x24 + 464), (x20 + 464));
        if (x24 != x20) {
            auto v65_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xf0))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x100) : ((x20 + 240) + 1));
            auto v65_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xf0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0xf0)) >> 1) : *(int64_t*)((char*)(x20) + 0xf8));
            sub_5afa28((x24 + 240), v65_1, v65_2);
        }
        sub_1247f48((x24 + 488), (x20 + 488));
        sub_1247774((x24 + 520), (x20 + 520));
        sub_1248184((x24 + 544), (x20 + 544));
        *(int32_t*)((char*)(x24) + 0x200) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x200)));
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x290));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x288));
        if (x9 == x23) {
            x21 = (int64_t)((x24 + 648));
            x28 = (int64_t)((x24 + 656));
        } else {
            x21 = (int64_t)((x24 + 648));
            x27 = 0;
            x28 = (int64_t)((x24 + 656));
            do {
                x8 = (int64_t)((*(int64_t*)(x28) - *(int64_t*)(x21)));
                x13 = (int64_t)(*(int64_t*)(x21));
                x26 = (int64_t)((x23 + (x27 << 5)));
                if (x8 == 0) {
                    x24 = 0xffffffffffffffff;
                } else {
                    local_10 = (int64_t)(x9);
                    auto v84_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                    local_28 = (int64_t)(x13);
                    x10 = (int64_t)(*(uint8_t*)(x26));
                    x19 = (int64_t)(((int64_t)(x8) >> 5));
                    x21 = 0;
                    x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(x26) + 0x10)));
                    x24 = 0;
                    x25 = (int64_t)(v84_1);
                    x28 = (int64_t)((x13 + 16));
                    do {
                        x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x10));
                        if (((x8) & 1) == 0) {
                            x0 = (int64_t)((x28 - 15));
                            x20 = (int64_t)(((uint64_t)(x8) >> 1));
                        } else {
                            x0 = (int64_t)(*(int64_t*)(x28));
                            x20 = (int64_t)(*(int64_t*)((char*)(x28) - 0x8));
                        }
                        if ((((uint64_t)(x25) < (uint64_t)(x20)) ? x25 : x20) != 0) {
                            auto call_89_1 = memcmp@plt(x0, x22);
                            if (((int32_t)(call_89_1)) != 0) goto loc_1246bac;
                        }
                        if (x20 == x25) goto loc_1246a90;
                        loc_1246bac:
                        x21 = (int64_t)((x21 + 0x100000000));
                        x24 = (int64_t)((x24 + 1));
                        x28 = (int64_t)((x28 + 32));
                    } while ((uint64_t)(x19) > (uint64_t)(x24));
                    x24 = 0xffffffffffffffff;
                    loc_1246bc8:
                }
                x19 = 1;
                loc_1246bd4:
                local_88 = 0;
                local_90 = 0;
                local_98 = 0;
                if (&local_88 != x26) {
                    auto v96_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8)) + 0x10));
                    auto v96_2 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8));
                    sub_5afa28(&local_88, v96_1, v96_2);
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x288));
                }
                x8 = (int64_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18));
                if ((((int32_t)x19) & 1) != 0) {
                    x9 = 0;
                } else {
                    x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(x21) + ((int64_t)((x24 << 32)) >> 27))) + 0x18));
                    x10 = (int64_t)((x24 << 32));
                }
                local_a0 = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                if (x22 != x10) {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if (((local_88) & 1) != 0) goto loc_1246a64;
                    *(int64_t*)((char*)(x22) + 0x10) = local_98;
                    *(__int128*)(x22) = *(__int128*)(&local_88);
                    goto loc_1246af8;
                }
                sub_1253dc8(&local_70, &local_88);
                if (((local_88) & 1) != 0) {
                    loc_1246c80:
                    operator_delete@plt(local_98);
                }
                loc_1246c88:
                x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x290));
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x288));
                loc_1246c90:
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x23)) >> 5)) > (uint64_t)(x27));
        }
        x8 = (int64_t)(*(int64_t*)(x28));
        x19 = (int64_t)(*(int64_t*)(x21));
        if (x8 != x19) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x1 = (int64_t)(*(int64_t*)(x21));
            goto loc_1246ce8;
        }
        x1 = (int64_t)(x19);
        loc_1246ce8:
        *(int64_t*)(x28) = x19;
        sub_12483c0(x21, x1, local_70, local_78);
        local_60 = 0;
        local_58 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
        if (x9 == x23) {
            x21 = (int64_t)((x24 + 672));
            x28 = (int64_t)((x24 + 680));
        } else {
            x21 = (int64_t)((x24 + 672));
            x27 = 0;
            x28 = (int64_t)((x24 + 680));
            loc_1246df0: // loop header
            x8 = (int64_t)((*(int64_t*)(x28) - *(int64_t*)(x21)));
            x13 = (int64_t)(*(int64_t*)(x21));
            x26 = (int64_t)((x23 + (x27 << 5)));
            if (x8 == 0) {
                x24 = 0xffffffffffffffff;
            } else {
                local_10 = (int64_t)(x9);
                auto v133_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                local_28 = (int64_t)(x13);
                x10 = (int64_t)(*(uint8_t*)(x26));
                x19 = (int64_t)(((int64_t)(x8) >> 5));
                x21 = 0;
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(x26) + 0x10)));
                x24 = 0;
                x25 = (int64_t)(v133_1);
                x28 = (int64_t)((x13 + 16));
                loc_1246e40: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x28 - 15));
                    x20 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x28));
                    x20 = (int64_t)(*(int64_t*)((char*)(x28) - 0x8));
                }
                if ((((uint64_t)(x25) < (uint64_t)(x20)) ? x25 : x20) != 0) {
                    auto call_138_1 = memcmp@plt(x0, x22);
                    if (((int32_t)(call_138_1)) != 0) goto loc_1246e78;
                }
                if (x20 == x25) goto loc_1246d5c;
                loc_1246e78:
                x21 = (int64_t)((x21 + 0x100000000));
                x24 = (int64_t)((x24 + 1));
                x28 = (int64_t)((x28 + 32));
                if ((uint64_t)(x19) > (uint64_t)(x24)) goto loc_1246e40;
                x24 = 0xffffffffffffffff;
                loc_1246e94:
            }
            x19 = 1;
            loc_1246ea0:
            local_88 = 0;
            local_90 = 0;
            local_a0 = 0;
            local_98 = 0;
            if (&local_88 != x26) {
                auto v145_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8)) + 0x10));
                auto v145_2 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8));
                sub_5afa28(&local_88, v145_1, v145_2);
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
            }
            x8 = (int64_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18));
            if ((((int32_t)x19) & 1) != 0) {
                x9 = 0;
            } else {
                x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(x21) + ((int64_t)((x24 << 32)) >> 27))) + 0x18));
                x10 = (int64_t)((x24 << 32));
            }
            local_a0 = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            if (x22 != x10) {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                if (((local_88) & 1) != 0) goto loc_1246d30;
                *(int64_t*)((char*)(x22) + 0x10) = local_98;
                *(__int128*)(x22) = *(__int128*)(&local_88);
                goto loc_1246dc4;
            }
            sub_125460c(&local_58, &local_88);
            if (((local_88) & 1) != 0) {
                loc_1246f50:
                operator_delete@plt(local_98);
            }
            loc_1246f58:
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
            loc_1246f60:
            x27 = (int64_t)((x27 + 1));
            if ((uint64_t)(((int64_t)((x9 - x23)) >> 5)) > (uint64_t)(x27)) goto loc_1246df0;
        }
        x8 = (int64_t)(*(int64_t*)(x28));
        x19 = (int64_t)(*(int64_t*)(x21));
        if (x8 != x19) {
            x20 = (int64_t)(x8);
            loc_1246f8c: // loop header
            x20 = (int64_t)((x20 - 0x20));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
            }
            x8 = (int64_t)(x20);
            if (x19 != x8) goto loc_1246f8c;
            x1 = (int64_t)(*(int64_t*)(x21));
            goto loc_1246fb8;
        }
        x1 = (int64_t)(x19);
        loc_1246fb8:
        *(int64_t*)(x28) = x19;
        sub_124894c(x21, x1, local_58, local_60);
        if (x24 != x20) {
            auto v165_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2b8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x2c8) : ((x20 + 696) + 1));
            auto v165_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2b8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x2b8)) >> 1) : *(int64_t*)((char*)(x20) + 0x2c0));
            sub_5afa28((x24 + 696), v165_1, v165_2);
        }
        *(__int128*)((char*)(x24) + 0x2d0) = *(__int128*)((char*)(x20) + 0x2d0);
        local_90 = 0;
        local_98 = 0;
        local_88 = 0;
        x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
        if (*(int64_t*)((char*)(x20) + 0x240) == x27) {
            x19 = (int64_t)((x24 + 576));
            x26 = (int64_t)((x24 + 568));
        } else {
            x19 = (int64_t)((x24 + 576));
            x22 = 104;
            x23 = 0x4ec4ec4ec4ec4ec5;
            x25 = 0;
            x26 = (int64_t)((x24 + 568));
            x28 = 0x100000000;
            loc_124708c: // loop header
            x8 = (int64_t)((*(int64_t*)(x19) - *(int64_t*)(x26)));
            x13 = (int64_t)(*(int64_t*)(x26));
            if (x8 != 0) {
                local_20 = (int64_t)((x27 + (x25 * x22)));
                auto v173_1 = (((((int32_t)(*(uint8_t*)((x27 + (x25 * x22))))) & 1) == 0) ? ((x27 + (x25 * x22)) + 0x1) : *(int64_t*)((char*)((x27 + (x25 * x22))) + 0x10));
                auto v173_2 = (((((int32_t)(*(uint8_t*)((x27 + (x25 * x22))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + (x25 * x22)))) >> 1) : *(int64_t*)((char*)((x27 + (x25 * x22))) + 0x8));
                local_28 = (int64_t)(x13);
                x19 = (int64_t)((((int64_t)(x8) >> 3) * x23));
                x20 = 0;
                x21 = 0;
                x22 = (int64_t)((x13 + 16));
                x23 = (int64_t)(v173_1);
                x26 = (int64_t)(v173_2);
                loc_12470dc: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x22) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x22 - 15));
                    x24 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x22));
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                }
                if ((((uint64_t)(x26) < (uint64_t)(x24)) ? x26 : x24) != 0) {
                    auto call_178_1 = memcmp@plt(x0, x23);
                    if (((int32_t)(call_178_1)) != 0) goto loc_1247114;
                }
                if (x24 == x26) goto loc_1247050;
                loc_1247114:
                x20 = (int64_t)((x20 + x28));
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 104));
                if ((uint64_t)(x19) > (uint64_t)(x21)) goto loc_12470dc;
                loc_1247128:
                x22 = 104;
                x23 = 0x4ec4ec4ec4ec4ec5;
            }
            loc_1247144:
            if (local_90 != local_98) {
                sub_8200bc();
                local_90 = (int64_t)((local_90 + 104));
            } else {
                sub_1254870(&local_88);
            }
            loc_1247174:
            x25 = (int64_t)((x25 + 1));
            x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x240) - x27)) >> 3) * x23)) > (uint64_t)(x25)) goto loc_124708c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x240));
        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x238));
        if (x20 != x22) {
            x25 = (int64_t)(x19);
            loc_12471ac: // loop header
            x19 = (int64_t)((x20 - 104));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
            if (x21 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                if (x8 != x21) {
                    loc_12471c4: // loop header
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                    if (x21 != x8) goto loc_12471c4;
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    goto loc_12471e8;
                }
                x0 = (int64_t)(x21);
                loc_12471e8:
                *(int64_t*)((char*)(x20) - 0x10) = x21;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x40));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) - 0x38) = x0;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) - 0x58));
            }
            x20 = (int64_t)(x19);
            if (x20 != x22) goto loc_12471ac;
            x1 = (int64_t)(*(int64_t*)(x26));
            x19 = (int64_t)(x25);
            goto loc_124722c;
        }
        x1 = (int64_t)(x22);
        loc_124722c:
        *(int64_t*)(x19) = x22;
        sub_124903c(x26, x1, local_88, local_90);
        sub_12493a8((x24 + 600), (x19 + 600));
        *(uint8_t*)((char*)(x24) + 0x250) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x250)));
        *(int64_t*)((char*)(x24) + 0x118) = *(int64_t*)((char*)(x19) + 0x118);
        *(int32_t*)((char*)(x24) + 0x10c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x10c))) + ((int32_t)(*(int32_t*)((char*)(x19) + 0x10c))))));
        auto v202_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x120))) - ((int32_t)(*(int32_t*)((char*)(x24) + 0x120)))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x120))) - ((int32_t)(*(int32_t*)((char*)(x24) + 0x120))))))) >> 31)));
        *(int32_t*)((char*)(x24) + 0x120) = ((int32_t)(v202_3));
        *(uint8_t*)((char*)(x24) + 0x2e0) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x2e0)));
        *(int32_t*)((char*)(x24) + 0x2e4) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x2e4)));
        *(int64_t*)((char*)(x24) + 0x320) = *(int64_t*)((char*)(x19) + 0x320);
        *(int32_t*)((char*)(x24) + 0x32c) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x32c)));
        *(__int128*)((x24 + 776)) = *(__int128*)((x19 + 776));
        *(uint8_t*)((char*)(x24) + 0x328) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x328)));
        *(int32_t*)((char*)(x24) + 0x318) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x318)));
        *(int32_t*)((char*)(x24) + 0x31c) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x31c)));
        sub_12495e4(x24, (x19 + 864));
        sub_1249a18(x24, (x19 + 888));
        sub_1249ec4(x24, (x19 + 912));
        if (x24 != x19) {
            sub_7c3464((x24 + 936), *(int64_t*)((char*)(x19) + 0x3a8), *(int64_t*)((char*)(x19) + 0x3b0));
        }
        d0 = (double)(simd_sub_2s(*(double*)((char*)(x19) + 0x3c8), *(double*)((char*)(x24) + 0x3c8))); // 0x1247310
        *(double*)((char*)(x24) + 0x3c8) = d0;
        *(int64_t*)((char*)(x24) + 0x3c0) = *(int64_t*)((char*)(x19) + 0x3c0);
        auto call_204_1 = sub_10b09b4((x19 + 816), d0, *(double*)((char*)(x24) + 0x3c8));
        if (((call_204_1) & 1) != 0) {
            *(int32_t*)((char*)(x24) + 0x338) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x338)));
            if (x24 != x19) {
                sub_9f3b04((x24 + 832), *(int64_t*)((char*)(x19) + 0x340), *(int64_t*)((char*)(x19) + 0x348));
            }
        }
        sub_124a0ac((x24 + 1072), (x19 + 1072), /* sret_x8= */ &local_40);
        x20 = (int64_t)(*(int64_t*)((x24 + 1072)));
        x21 = (int64_t)((x24 + 1072));
        if (x20 != 0) {
            x19 = (int64_t)((x24 + 1080));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x438));
            if (x22 == x20) goto loc_124739c;
            loc_1247374: // loop header
            ((RtObject*)((x22 - 0x28)))->vfunc_0();
            x22 = (int64_t)((x22 - 0x28));
            if (x20 != x22) goto loc_1247374;
            x0 = (int64_t)(*(int64_t*)(x21));
            goto loc_12473a0;
        }
        x19 = (int64_t)((x24 + 1080));
        loc_12473b0:
        *(int64_t*)((char*)(x24) + 0x430) = local_40;
        *(int64_t*)(x19) = local_48;
        *(int64_t*)((char*)(x24) + 0x440) = local_50;
        sub_124a3e4((x24 + 1096), (local_38 + 1096), /* sret_x8= */ &local_40);
        x20 = (int64_t)(*(int64_t*)((x24 + 1096)));
        x21 = (int64_t)((x24 + 1096));
        if (x20 != 0) {
            x19 = (int64_t)((x24 + 1104));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x450));
            if (x22 == x20) goto loc_1247420;
            loc_12473f8: // loop header
            ((RtObject*)((x22 - 0x28)))->vfunc_0();
            x22 = (int64_t)((x22 - 0x28));
            if (x20 != x22) goto loc_12473f8;
            x0 = (int64_t)(*(int64_t*)(x21));
            goto loc_1247424;
        }
        x19 = (int64_t)((x24 + 1104));
        loc_1247434:
        *(int64_t*)((char*)(x24) + 0x448) = local_40;
        *(int64_t*)(x19) = local_48;
        *(int64_t*)((char*)(x24) + 0x458) = local_50;
        sub_124a71c(x24, x19);
        if (x24 != x19) {
            sub_9f4dc8((x24 + 1144), *(int64_t*)((char*)(x19) + 0x478), *(int64_t*)((char*)(x19) + 0x480));
        }
        sub_124a938(x24, x19);
        sub_124ac7c((x24 + 1192), (x19 + 1192));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x3d0));
        x10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x3d0));
        if ((uint64_t)(x10) > (uint64_t)(x8)) {
            *(int32_t*)((char*)(x24) + 0x3d8) = 0;
        } else {
            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x3d8));
            x11 = (int64_t)(*(int32_t*)((char*)(x24) + 0x3d8));
            if (x10 == x8) {
                *(int32_t*)((char*)(x24) + 0x3d8) = ((int32_t)((((((int32_t)x9) - ((int32_t)x11)) > 0) ? ((int32_t)((((int32_t)x9) - ((int32_t)x11)))) : 0)));
            } else {
                *(int32_t*)((char*)(x24) + 0x3d8) = ((int32_t)((((int32_t)x9) - ((int32_t)x11))));
                *(int64_t*)((char*)(x24) + 0x3d0) = x8;
                *(uint8_t*)((char*)(x24) + 0x3dc) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x3dc)));
            }
        }
        sub_124af3c(x24, x19);
        sub_124b05c(x24, x19);
        sub_124b26c(x24, x19);
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1237e4c);
        auto call_228_5 = sub_9f16e0(&local_88);
        x0 = (int64_t)(call_228_5);
        if (x19 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_1247534: // loop header
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_1247534;
                x0 = (int64_t)(local_58);
                goto loc_124755c;
            }
            x0 = (int64_t)(x19);
            loc_124755c:
            auto call_236_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_236_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_78);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_124757c: // loop header
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_124757c;
                x0 = (int64_t)(local_70);
                goto loc_12475a4;
            }
            x0 = (int64_t)(x19);
            loc_12475a4:
            auto call_245_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_245_1);
        }
        return x0;
        loc_12466e0: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_12467a8;
                goto loc_12467b8;
            }
            auto call_29_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x20) = x22;
            *(int64_t*)((char*)(x19) + 0x28) = call_29_1;
            *(int64_t*)((char*)(x19) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_29_1);
            x24 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_12467a8:
            memcpy@plt(x21, x23, x22);
            loc_12467b8:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_12467bc: // loop header
            local_78 = (int64_t)((local_78 + 48));
            if (((local_a0) & 1) == 0) {
                goto loc_124690c;
            }
            goto loc_1246904;
        }
        throw_length_error_0x5ac64c(x21);
        loc_1246708: // loop header
        if ((((int32_t)x10) & (1ULL << 31)) == 0) {
            x14 = (int64_t)(((int64_t)(x14) >> 32));
            if (((int32_t)x13) == ((int32_t)(*(uint8_t*)((char*)(x9) + (x14 * x25))))) {
                if (((int32_t)x12) == ((int32_t)(*(uint16_t*)((char*)((x9 + (x14 * x25))) + 0x2)))) {
                    if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x4)))) {
                        if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x8)))) {
                            if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0xc)))) {
                                if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0x10))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))) goto loc_1246914;
                            }
                        }
                    }
                }
            }
            x11 = 0;
            goto loc_124683c;
        }
        goto loc_1246838;
        loc_1246a64: // loop header
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1246ae4;
                goto loc_1246af4;
            }
            auto call_76_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_76_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_76_1);
            loc_1246ae4:
            memcpy@plt(x25, x24, x23);
            loc_1246af4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_1246af8: // loop header
            *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)(local_a0));
            local_78 = (int64_t)((local_78 + 32));
            if (((local_88) & 1) == 0) {
                goto loc_1246c88;
            }
            goto loc_1246c80;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1246a90: // loop header
        if ((((int32_t)x24) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((local_28 + ((int64_t)(x21) >> 27))) + 0x18)))) {
                x9 = (int64_t)(local_10);
                goto loc_1246c90;
            }
            x19 = 0;
            goto loc_1246bd4;
        }
        goto loc_1246bc8;
        loc_1246d30: // loop header
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1246db0;
                goto loc_1246dc0;
            }
            auto call_125_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_125_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_125_1);
            loc_1246db0:
            memcpy@plt(x25, x24, x23);
            loc_1246dc0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_1246dc4: // loop header
            *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)(local_a0));
            local_60 = (int64_t)((local_60 + 32));
            if (((local_88) & 1) == 0) {
                goto loc_1246f58;
            }
            goto loc_1246f50;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1246d5c: // loop header
        if ((((int32_t)x24) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((local_28 + ((int64_t)(x21) >> 27))) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18)))) {
                x9 = (int64_t)(local_10);
                goto loc_1246f60;
            }
            x19 = 0;
            goto loc_1246ea0;
        }
        goto loc_1246e94;
        loc_1247050: // loop header
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto call_170_1 = sub_1248ed8(local_20, (local_28 + (((int64_t)(x20) >> 32) * 104)));
            x22 = 104;
            x23 = 0x4ec4ec4ec4ec4ec5;
            if (((call_170_1) & 1) != 0) goto loc_1247174;
            x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
            goto loc_1247144;
        }
        goto loc_1247128;
        loc_124739c:
        x0 = (int64_t)(x20);
        loc_12473a0:
        *(int64_t*)(x19) = x20;
        operator_delete@plt(x0);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        goto loc_12473b0;
        loc_1247420:
        x0 = (int64_t)(x20);
        loc_1247424:
        *(int64_t*)(x19) = x20;
        operator_delete@plt(x0);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        goto loc_1247434;
        // 0x1246518..0x1247774: 1175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 72 stack-frame save/restore/adjust; 299 basic blocks (10 unwind)
    }

    // helper @ 0x1247774 (572 bytes, 143 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1247774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_1255014(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_2_1) + 0x1c) = ((int32_t)(*(int32_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 4));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_12478d0: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                    if (((int32_t)x8) >= ((int32_t)(x10))) {
                        if (((int32_t)x10) >= ((int32_t)x8)) goto loc_12478c4;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
                x21 = (int64_t)((x21 + 0x4));
                if (x21 != x20) goto loc_12478d0;
                goto loc_1247934;
            }
            sub_5ff174(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_12478c4;
        }
        loc_1247934:
        auto call_23_1 = sub_8c8044(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_12478c4: // loop header
        x21 = (int64_t)((x21 + 4));
        if (x21 == x20) goto loc_1247934;
        goto loc_12478d0;
        // 0x1247774..0x12479b0: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x12479b0 (1432 bytes, 358 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12479b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x26 = (int64_t)(arg3);
        if (x9 > 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x12 = (int64_t)((((int64_t)(x9) >> 4) * 0xaaaaaaaaaaaaaaab));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 > v1_1) {
                x9 = (int64_t)((x12 + (((int64_t)((x27 - x22)) >> 4) * 0xaaaaaaaaaaaaaaab)));
                x10 = 0xaaaaaaaaaaaaaaab;
                x24 = 0x555555555555555;
                if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_1247ef4;
                x8 = (int64_t)((((int64_t)((x8 - x22)) >> 4) * x10));
                if ((uint64_t)(x8) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                    x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x24 == 0) goto loc_1247edc;
                }
                auto call_5_1 = operator_new@plt(((x24 + (x24 << 1)) << 4));
                x0 = (int64_t)(call_5_1);
                loc_1247a88: // loop header
                x28 = (int64_t)((x0 + (x23 * 48)));
                if (arg2 == arg3) goto loc_1247dd4;
                x23 = (int64_t)(x28);
                do {
                    *(int32_t*)((char*)(x23) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)));
                    *(__int128*)(x23) = *(__int128*)(x20);
                    *(int64_t*)((x23 + 0x18)) = 0;
                    *(int64_t*)((char*)(x23) + 0x20) = 0;
                    *(int64_t*)((char*)(x23) + 0x28) = 0;
                    x8 = (int64_t)((x20 + 0x18));
                    x24 = (int64_t)((x23 + 0x18));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x24) = *(__int128*)(x8);
                    } else {
                        x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                        if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1247ee4;
                        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                        if ((uint64_t)(x25) < (uint64_t)(23)) {
                            *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                            x24 = (int64_t)((x24 + 0x1));
                            if (x25 != 0) goto loc_1247b24;
                            goto loc_1247b34;
                        }
                        auto call_14_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x23) + 0x20) = x25;
                        *(int64_t*)((char*)(x23) + 0x28) = call_14_1;
                        *(int64_t*)((char*)(x23) + 0x18) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                        x24 = (int64_t)(call_14_1);
                        loc_1247b24:
                        auto call_15_1 = memcpy@plt(x24, x26, x25);
                        x0 = (int64_t)(call_15_1);
                        loc_1247b34:
                        *(uint8_t*)((char*)(x24) + x25) = 0;
                    }
                    x20 = (int64_t)((x20 + 48));
                    x23 = (int64_t)((x23 + 48));
                } while (x26 != x20);
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1247dd8;
            }
            local_20 = (int64_t)(x12);
            x8 = (int64_t)((((int64_t)((x27 - arg1)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if (x12 > x8) {
                x22 = (int64_t)((arg2 + (x8 * 48)));
                x28 = (int64_t)(x27);
                if (x22 != arg3) {
                    do {
                        *(int32_t*)((char*)(x28) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x10)));
                        *(__int128*)(x28) = *(__int128*)(x22);
                        *(int64_t*)((x28 + 0x18)) = 0;
                        *(int64_t*)((char*)(x28) + 0x20) = 0;
                        *(int64_t*)((char*)(x28) + 0x28) = 0;
                        x8 = (int64_t)((x22 + 0x18));
                        x23 = (int64_t)((x28 + 0x18));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x8);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1247eec;
                            x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                                x23 = (int64_t)((x23 + 0x1));
                                if (x24 != 0) goto loc_1247c20;
                                goto loc_1247c30;
                            }
                            auto call_27_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x28) + 0x20) = x24;
                            *(int64_t*)((char*)(x28) + 0x28) = call_27_1;
                            *(int64_t*)((char*)(x28) + 0x18) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                            x23 = (int64_t)(call_27_1);
                            x26 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_1247c20:
                            memcpy@plt(x23, x25, x24);
                            loc_1247c30:
                            *(uint8_t*)((char*)(x23) + x24) = 0;
                        }
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                        x22 = (int64_t)((x22 + 48));
                        x28 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    } while (x26 != x22);
                }
                if (local_18 < 1) {
                    loc_1247eb8:
                    return x19;
                }
                goto loc_1247c68;
            }
            x28 = (int64_t)(x27);
            loc_1247c68:
            x8 = (int64_t)((x28 - (arg1 + ((local_20 + (local_20 << 1)) << 4))));
            x9 = (int64_t)((x28 - ((local_20 + (local_20 << 1)) << 4)));
            if ((uint64_t)(x9) < (uint64_t)(x27)) {
                x10 = (int64_t)(x28);
                do {
                    *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x10) + 0x28) = *(int64_t*)((char*)(x9) + 0x28);
                    *(__int128*)((char*)(x10) + 0x18) = *(__int128*)((char*)(x9) + 0x18);
                    *(int64_t*)((char*)(x9) + 0x20) = 0;
                    *(int64_t*)((char*)(x9) + 0x28) = 0;
                    *(int64_t*)((char*)(x9) + 0x18) = 0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x9 = (int64_t)((x9 + 48));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                } while ((uint64_t)(x9) < (uint64_t)(x27));
            }
            if (x8 != 0) {
                int64_t prev_x22_38 = x22;
                x22 = 0;
                x23 = (int64_t)(((prev_x22_38 + (((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab) + x23) * 48)) - 48));
                x24 = (int64_t)(((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab) * 0xffffffffffffffd0));
                do {
                    *(int32_t*)((char*)(((x28 + x22) - 0x18)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x23 + x22)) + 0x10)));
                    *(__int128*)((char*)(((x28 + x22) - 0x18)) - 0x18) = *(__int128*)((x23 + x22));
                    x8 = (int64_t)((x28 + x22));
                    x21 = (int64_t)(((x28 + x22) - 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) - 0x17) = 0;
                        *(uint8_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                        *(int64_t*)((char*)(x8) - 0x10) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x23 + x22)) + 0x28);
                    *(__int128*)(x21) = *(__int128*)((char*)((x23 + x22)) + 0x18);
                    *(int64_t*)((char*)((x23 + x22)) + 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x22)) + 0x20) = 0;
                    *(int64_t*)((char*)((x23 + x22)) + 0x28) = 0;
                    x22 = (int64_t)((x22 - 48));
                } while (x24 != x22);
            }
            if (arg2 != x26) {
                x21 = 0;
                x22 = (int64_t)((x26 - arg2));
                do {
                    *(int32_t*)((char*)((arg1 + x21)) + 0x10) = ((int32_t)(*(int32_t*)((char*)((arg2 + x21)) + 0x10)));
                    *(__int128*)((arg1 + x21)) = *(__int128*)((arg2 + x21));
                    x8 = (int64_t)((arg2 + x21));
                    x9 = (int64_t)((arg1 + x21));
                    if (arg2 != arg1) {
                        auto v46_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) == 0) ? (x8 + 25) : *(int64_t*)((char*)(x8) + 0x28));
                        auto v46_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x18)) >> 1) : *(int64_t*)((char*)(x8) + 0x20));
                        sub_5afa28((x9 + 24), v46_1, v46_2);
                    }
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
            }
        }
        goto loc_1247eb8;
        loc_1247dd4:
        x23 = (int64_t)(x28);
        loc_1247dd8:
        x8 = (int64_t)(x28);
        if (x22 != arg1) {
            x9 = (int64_t)(arg1);
            do {
                *(int32_t*)((char*)(x8) - 0x20) = ((int32_t)(*(int32_t*)((char*)(x9) - 0x20)));
                *(__int128*)((char*)(x8) - 0x30) = *(__int128*)((char*)(x9) - 0x30);
                *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = 0;
                x8 = (int64_t)((x8 - 48));
                x9 = (int64_t)((x9 - 48));
            } while (x22 != x9);
        }
        x9 = (int64_t)((x0 + (x24 * 48)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x10 != arg1) {
            do {
                *(int32_t*)((char*)(x23) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x10)));
                *(__int128*)(x23) = *(__int128*)(x19);
                *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x19) + 0x28);
                *(__int128*)((char*)(x23) + 0x18) = *(__int128*)((char*)(x19) + 0x18);
                *(int64_t*)((char*)(x19) + 0x18) = 0;
                *(int64_t*)((char*)(x19) + 0x20) = 0;
                *(int64_t*)((char*)(x19) + 0x28) = 0;
                x19 = (int64_t)((x19 + 48));
                x23 = (int64_t)((x23 + 48));
            } while (x19 != x10);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = x9;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x19 != x20) {
            do {
                x21 = (int64_t)((x19 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x19) - 0x8));
                }
                x19 = (int64_t)(x21);
            } while (x20 != x19);
        }
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        x19 = (int64_t)(x28);
        goto loc_1247eb8;
        loc_1247edc:
        x0 = 0;
        goto loc_1247a88;
        loc_1247ee4:
        throw_length_error_0x5ac64c(x24);
        loc_1247eec:
        throw_length_error_0x5ac64c(x23);
        loc_1247ef4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12479b0..0x1247f48: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 25 stack-frame save/restore/adjust; 75 basic blocks (1 unwind)
    }

    // helper @ 0x1247f48 (572 bytes, 143 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1247f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_12551f0(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_2_1) + 0x1c) = ((int32_t)(*(int32_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 4));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_12480a4: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                    if (((int32_t)x8) >= ((int32_t)(x10))) {
                        if (((int32_t)x10) >= ((int32_t)x8)) goto loc_1248098;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
                x21 = (int64_t)((x21 + 0x4));
                if (x21 != x20) goto loc_12480a4;
                goto loc_1248108;
            }
            sub_1254ca8(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_1248098;
        }
        loc_1248108:
        auto call_23_1 = sub_12553cc(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_1248098: // loop header
        x21 = (int64_t)((x21 + 4));
        if (x21 == x20) goto loc_1248108;
        goto loc_12480a4;
        // 0x1247f48..0x1248184: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x1248184 (572 bytes, 143 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1248184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_1255418(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_2_1) + 0x1c) = ((int32_t)(*(int32_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 4));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_12482e0: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                    if (((int32_t)x8) >= ((int32_t)(x10))) {
                        if (((int32_t)x10) >= ((int32_t)x8)) goto loc_12482d4;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
                x21 = (int64_t)((x21 + 0x4));
                if (x21 != x20) goto loc_12482e0;
                goto loc_1248344;
            }
            sub_1254b64(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_12482d4;
        }
        loc_1248344:
        auto call_23_1 = sub_12555f4(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_12482d4: // loop header
        x21 = (int64_t)((x21 + 4));
        if (x21 == x20) goto loc_1248344;
        goto loc_12482e0;
        // 0x1248184..0x12483c0: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x12483c0 (1420 bytes, 355 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12483c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x27 = (int64_t)(arg3);
        if (x9 > 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 5));
            x28 = (int64_t)(((int64_t)(x9) >> 5));
            if (x28 > ((int64_t)((x8 - x12)) >> 5)) {
                x9 = (int64_t)((x28 + ((int64_t)((x12 - x22)) >> 5)));
                if (((uint64_t)(x9) >> 59) != 0) goto loc_12488dc;
                x8 = (int64_t)((x8 - x22));
                if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_12486bc;
                x9 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 4)));
                if (x9 == 0) goto loc_12488c0;
                if (((uint64_t)(x9) >> 59) == 0) goto loc_12486c0;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_10 = (int64_t)((x12 - arg1));
            x8 = (int64_t)(((int64_t)((x12 - arg1)) >> 5));
            if (x28 > x8) {
                x22 = (int64_t)((arg2 + (x8 << 5)));
                x23 = (int64_t)(x12);
                if (x22 != arg3) {
                    local_20 = (int64_t)(x12);
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x22);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12488d4;
                            x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                                x26 = (int64_t)((x23 + 0x1));
                                if (x24 != 0) goto loc_1248544;
                                goto loc_1248554;
                            }
                            auto call_16_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x24;
                            *(int64_t*)((char*)(x23) + 0x10) = call_16_1;
                            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                            x26 = (int64_t)(call_16_1);
                            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_1248544:
                            memcpy@plt(x26, x25, x24);
                            loc_1248554:
                            *(uint8_t*)((char*)(x26) + x24) = 0;
                            x12 = (int64_t)(local_20);
                        }
                        *(int32_t*)((char*)(x23) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                        x22 = (int64_t)((x22 + 32));
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    } while (x27 != x22);
                }
                if (local_10 < 1) {
                    loc_124889c:
                    return x19;
                }
                goto loc_1248594;
            }
            x23 = (int64_t)(x12);
            loc_1248594:
            x8 = (int64_t)((x23 - (arg1 + (x28 << 5))));
            x9 = (int64_t)((x23 - (x28 << 5)));
            if ((uint64_t)(x9) < (uint64_t)(x12)) {
                x10 = (int64_t)(x23);
                do {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x9) + 0x8) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)(x9) = 0;
                    *(int32_t*)((char*)(x10) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x9 = (int64_t)((x9 + 0x20));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                } while ((uint64_t)(x9) < (uint64_t)(x12));
            }
            if (x8 != 0) {
                int64_t prev_x22_27 = x22;
                x22 = 0;
                x24 = (int64_t)((prev_x22_27 + ((local_18 + ((int64_t)(x8) >> 5)) << 5)));
                x25 = (int64_t)((-(((int64_t)(x8) >> 5) << 5)));
                do {
                    x8 = (int64_t)((x23 + x22));
                    x20 = (int64_t)(((x23 + x22) - 0x20));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x20)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) - 0x1f) = 0;
                        *(uint8_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x10)) = 0;
                        *(int64_t*)((char*)(x8) - 0x18) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x24 + x22)) - 0x10);
                    *(__int128*)(x20) = *(__int128*)((char*)((x24 + x22)) - 0x20);
                    *(int64_t*)((char*)((x24 + x22)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x22)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x22)) - 0x20) = 0;
                    *(int32_t*)((char*)((x23 + x22)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x24 + x22)) - 0x8)));
                    x22 = (int64_t)((x22 - 32));
                } while (x25 != x22);
            }
            if (arg2 != x27) {
                x20 = (int64_t)(arg1);
                do {
                    if (x21 != x20) {
                        auto v35_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v35_1);
                    }
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                    x20 = (int64_t)((x20 + 32));
                    x21 = (int64_t)((x21 + 32));
                } while (x21 != x27);
            }
        }
        goto loc_124889c;
        loc_12486bc:
        x9 = 0x7ffffffffffffff;
        loc_12486c0:
        local_10 = (int64_t)(x9);
        auto call_39_1 = operator_new@plt((x9 << 5));
        x0 = (int64_t)(call_39_1);
        loc_12486cc: // loop header
        local_20 = (int64_t)(x0);
        x24 = (int64_t)((x0 + (x23 << 5)));
        if (arg2 != arg3) {
            x23 = (int64_t)(x24);
            do {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x21);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_12488cc;
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                        x27 = (int64_t)((x23 + 0x1));
                        if (x25 != 0) goto loc_1248750;
                        goto loc_1248760;
                    }
                    auto call_48_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x23) + 0x8) = x25;
                    *(int64_t*)((char*)(x23) + 0x10) = call_48_1;
                    *(int64_t*)(x23) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                    x27 = (int64_t)(call_48_1);
                    loc_1248750:
                    memcpy@plt(x27, x26, x25);
                    loc_1248760:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                }
                *(int32_t*)((char*)(x23) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                x21 = (int64_t)((x21 + 32));
                x23 = (int64_t)((x23 + 32));
            } while (x27 != x21);
            x8 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1248790;
        }
        x8 = (int64_t)(x22);
        x23 = (int64_t)(x24);
        loc_1248790:
        x13 = (int64_t)(local_20);
        if (x8 != arg1) {
            x9 = (int64_t)(((local_18 - 1) - ((uint64_t)(((x22 + ((local_18 - 1) << 5)) - x8)) >> 5)));
            x10 = (int64_t)(((x13 + (local_18 << 5)) - 8));
            x11 = (int64_t)(arg1);
            do {
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x11) - 0x10);
                *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x11) - 0x20);
                *(int64_t*)((char*)(x11) - 0x18) = 0;
                *(int64_t*)((char*)(x11) - 0x10) = 0;
                *(int64_t*)((char*)(x11) - 0x20) = 0;
                *(int32_t*)(x10) = ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)));
                x10 = (int64_t)((x10 - 0x20));
                x11 = (int64_t)((x11 - 32));
            } while (x8 != x11);
            x8 = (int64_t)((x13 + (x9 << 5)));
            goto loc_12487f4;
        }
        x8 = (int64_t)(x24);
        loc_12487f4:
        x9 = (int64_t)((x13 + (local_10 << 5)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x10 != arg1) {
            x11 = (int64_t)((((uint64_t)(((x10 + ((~local_18) << 5)) - x22)) >> 5) + 1));
            x12 = (int64_t)(x23);
            do {
                *(int64_t*)((char*)(x12) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                *(__int128*)(x12) = *(__int128*)(x19);
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
                *(int64_t*)(x19) = 0;
                *(int32_t*)((char*)(x12) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x18)));
                x12 = (int64_t)((x12 + 32));
                x19 = (int64_t)((x19 + 0x20));
            } while (x19 != x10);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)((x23 + (x11 << 5)));
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = x9;
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x19 != x21) {
            x20 = (int64_t)(x19);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                }
                x19 = (int64_t)(x20);
            } while (x21 != x19);
        }
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        x19 = (int64_t)(x24);
        goto loc_124889c;
        loc_12488c0:
        local_10 = 0;
        x0 = 0;
        goto loc_12486cc;
        loc_12488cc:
        throw_length_error_0x5ac64c(x23);
        loc_12488d4:
        throw_length_error_0x5ac64c(x23);
        loc_12488dc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12483c0..0x124894c: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 85 basic blocks (1 unwind)
    }

    // helper @ 0x124894c (1420 bytes, 355 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124894c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x27 = (int64_t)(arg3);
        if (x9 > 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 5));
            x28 = (int64_t)(((int64_t)(x9) >> 5));
            if (x28 > ((int64_t)((x8 - x12)) >> 5)) {
                x9 = (int64_t)((x28 + ((int64_t)((x12 - x22)) >> 5)));
                if (((uint64_t)(x9) >> 59) != 0) goto loc_1248e68;
                x8 = (int64_t)((x8 - x22));
                if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_1248c48;
                x9 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 4)));
                if (x9 == 0) goto loc_1248e4c;
                if (((uint64_t)(x9) >> 59) == 0) goto loc_1248c4c;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_10 = (int64_t)((x12 - arg1));
            x8 = (int64_t)(((int64_t)((x12 - arg1)) >> 5));
            if (x28 > x8) {
                x22 = (int64_t)((arg2 + (x8 << 5)));
                x23 = (int64_t)(x12);
                if (x22 != arg3) {
                    local_20 = (int64_t)(x12);
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x22);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1248e60;
                            x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                                x26 = (int64_t)((x23 + 0x1));
                                if (x24 != 0) goto loc_1248ad0;
                                goto loc_1248ae0;
                            }
                            auto call_16_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x24;
                            *(int64_t*)((char*)(x23) + 0x10) = call_16_1;
                            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                            x26 = (int64_t)(call_16_1);
                            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_1248ad0:
                            memcpy@plt(x26, x25, x24);
                            loc_1248ae0:
                            *(uint8_t*)((char*)(x26) + x24) = 0;
                            x12 = (int64_t)(local_20);
                        }
                        *(int32_t*)((char*)(x23) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                        x22 = (int64_t)((x22 + 32));
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    } while (x27 != x22);
                }
                if (local_10 < 1) {
                    loc_1248e28:
                    return x19;
                }
                goto loc_1248b20;
            }
            x23 = (int64_t)(x12);
            loc_1248b20:
            x8 = (int64_t)((x23 - (arg1 + (x28 << 5))));
            x9 = (int64_t)((x23 - (x28 << 5)));
            if ((uint64_t)(x9) < (uint64_t)(x12)) {
                x10 = (int64_t)(x23);
                do {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x9) + 0x8) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)(x9) = 0;
                    *(int32_t*)((char*)(x10) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x9 = (int64_t)((x9 + 0x20));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                } while ((uint64_t)(x9) < (uint64_t)(x12));
            }
            if (x8 != 0) {
                int64_t prev_x22_27 = x22;
                x22 = 0;
                x24 = (int64_t)((prev_x22_27 + ((local_18 + ((int64_t)(x8) >> 5)) << 5)));
                x25 = (int64_t)((-(((int64_t)(x8) >> 5) << 5)));
                do {
                    x8 = (int64_t)((x23 + x22));
                    x20 = (int64_t)(((x23 + x22) - 0x20));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x20)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) - 0x1f) = 0;
                        *(uint8_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x10)) = 0;
                        *(int64_t*)((char*)(x8) - 0x18) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x24 + x22)) - 0x10);
                    *(__int128*)(x20) = *(__int128*)((char*)((x24 + x22)) - 0x20);
                    *(int64_t*)((char*)((x24 + x22)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x22)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x22)) - 0x20) = 0;
                    *(int32_t*)((char*)((x23 + x22)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x24 + x22)) - 0x8)));
                    x22 = (int64_t)((x22 - 32));
                } while (x25 != x22);
            }
            if (arg2 != x27) {
                x20 = (int64_t)(arg1);
                do {
                    if (x21 != x20) {
                        auto v35_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v35_1);
                    }
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                    x20 = (int64_t)((x20 + 32));
                    x21 = (int64_t)((x21 + 32));
                } while (x21 != x27);
            }
        }
        goto loc_1248e28;
        loc_1248c48:
        x9 = 0x7ffffffffffffff;
        loc_1248c4c:
        local_10 = (int64_t)(x9);
        auto call_39_1 = operator_new@plt((x9 << 5));
        x0 = (int64_t)(call_39_1);
        loc_1248c58: // loop header
        local_20 = (int64_t)(x0);
        x24 = (int64_t)((x0 + (x23 << 5)));
        if (arg2 != arg3) {
            x23 = (int64_t)(x24);
            do {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x21);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1248e58;
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                        x27 = (int64_t)((x23 + 0x1));
                        if (x25 != 0) goto loc_1248cdc;
                        goto loc_1248cec;
                    }
                    auto call_48_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x23) + 0x8) = x25;
                    *(int64_t*)((char*)(x23) + 0x10) = call_48_1;
                    *(int64_t*)(x23) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                    x27 = (int64_t)(call_48_1);
                    loc_1248cdc:
                    memcpy@plt(x27, x26, x25);
                    loc_1248cec:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                }
                *(int32_t*)((char*)(x23) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                x21 = (int64_t)((x21 + 32));
                x23 = (int64_t)((x23 + 32));
            } while (x27 != x21);
            x8 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1248d1c;
        }
        x8 = (int64_t)(x22);
        x23 = (int64_t)(x24);
        loc_1248d1c:
        x13 = (int64_t)(local_20);
        if (x8 != arg1) {
            x9 = (int64_t)(((local_18 - 1) - ((uint64_t)(((x22 + ((local_18 - 1) << 5)) - x8)) >> 5)));
            x10 = (int64_t)(((x13 + (local_18 << 5)) - 8));
            x11 = (int64_t)(arg1);
            do {
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x11) - 0x10);
                *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x11) - 0x20);
                *(int64_t*)((char*)(x11) - 0x18) = 0;
                *(int64_t*)((char*)(x11) - 0x10) = 0;
                *(int64_t*)((char*)(x11) - 0x20) = 0;
                *(int32_t*)(x10) = ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)));
                x10 = (int64_t)((x10 - 0x20));
                x11 = (int64_t)((x11 - 32));
            } while (x8 != x11);
            x8 = (int64_t)((x13 + (x9 << 5)));
            goto loc_1248d80;
        }
        x8 = (int64_t)(x24);
        loc_1248d80:
        x9 = (int64_t)((x13 + (local_10 << 5)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x10 != arg1) {
            x11 = (int64_t)((((uint64_t)(((x10 + ((~local_18) << 5)) - x22)) >> 5) + 1));
            x12 = (int64_t)(x23);
            do {
                *(int64_t*)((char*)(x12) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                *(__int128*)(x12) = *(__int128*)(x19);
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
                *(int64_t*)(x19) = 0;
                *(int32_t*)((char*)(x12) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x18)));
                x12 = (int64_t)((x12 + 32));
                x19 = (int64_t)((x19 + 0x20));
            } while (x19 != x10);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)((x23 + (x11 << 5)));
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = x9;
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x19 != x21) {
            x20 = (int64_t)(x19);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                }
                x19 = (int64_t)(x20);
            } while (x21 != x19);
        }
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        x19 = (int64_t)(x24);
        goto loc_1248e28;
        loc_1248e4c:
        local_10 = 0;
        x0 = 0;
        goto loc_1248c58;
        loc_1248e58:
        throw_length_error_0x5ac64c(x23);
        loc_1248e60:
        throw_length_error_0x5ac64c(x23);
        loc_1248e68:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124894c..0x1248ed8: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 85 basic blocks (1 unwind)
    }

    // helper @ 0x1248ed8 (356 bytes, 89 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1248ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x21 = (int64_t)(v0_1);
        if (((x8) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
            auto call_4_1 = memcmp@plt();
            if (((int32_t)(call_4_1)) != 0) goto loc_1249020;
        }
        if (x22 == x21) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)))) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)))) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) == ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20)))) {
                        if (((int32_t)(*(uint16_t*)((char*)(arg1) + 0x22))) == ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) {
                            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x30) - *(int64_t*)((char*)(arg1) + 0x28))) >> 2));
                            x11 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x30) - *(int64_t*)((char*)(arg1) + 0x28)));
                            x12 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
                            if (((int64_t)((*(int64_t*)((char*)(arg1) + 0x30) - x8)) >> 2) == ((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x9)) >> 2)) {
                                if (*(int64_t*)((char*)(arg1) + 0x40) == *(int64_t*)((char*)(arg0) + 0x40)) {
                                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))) {
                                        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c))) == ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4c)))) {
                                            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4d))) == ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4d)))) {
                                                if (x12 == 0) goto loc_1249034;
                                                if (x11 == 0) goto loc_1249020;
                                                x11 = 0;
                                                loc_1248fe4: // loop header
                                                x12 = (int64_t)(*(int32_t*)((char*)(x9) + (x11 << 2)));
                                                x13 = 0;
                                                do {
                                                    if (((int32_t)(*(int32_t*)((char*)(x8) + (x13 << 2)))) == ((int32_t)x12)) goto loc_124900c;
                                                    x0 = 0;
                                                    x13 = (int64_t)((x13 + 1));
                                                } while ((uint64_t)(x13) < (uint64_t)(x10));
                                                goto loc_1249024;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_1249020:
        x0 = 0;
        loc_1249024: // loop header
        return x0;
        loc_124900c:
        bool cond_22 = ((uint64_t)((x11 + 1)) < (uint64_t)(x10));
        x0 = 1;
        x11 = (int64_t)((x11 + 1));
        if (cond_22) goto loc_1248fe4;
        goto loc_1249024;
        loc_1249034:
        x0 = 1;
        goto loc_1249024;
        // 0x1248ed8..0x124903c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x124903c (876 bytes, 219 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124903c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        if (x9 >= 1) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
            x8 = 0x4ec4ec4ec4ec4ec5;
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x28 = (int64_t)((((int64_t)(x9) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((((int64_t)(x9) >> 3) * x8) > v1_1) {
                x9 = (int64_t)((x28 + (((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5)));
                x11 = 0x4ec4ec4ec4ec4ec5;
                x26 = (int64_t)(*(int64_t*)(arg0));
                x27 = 0x276276276276276;
                if ((uint64_t)(x9) > (uint64_t)(x27)) goto loc_1249384;
                int64_t prev_x8_3 = x8;
                x8 = (int64_t)((arg0 + 16));
                x10 = (int64_t)((((int64_t)((x10 - x26)) >> 3) * x11));
                x23 = (int64_t)((((int64_t)((arg1 - x26)) >> 3) * prev_x8_3));
                if ((uint64_t)(x10) >= (uint64_t)(0x13b13b13b13b13b)) goto loc_124927c;
                local_18 = 0;
                local_20 = (int64_t)(x8);
                x24 = (int64_t)((sp + 24));
                x27 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x9)) ? x9 : (x10 << 1)));
                if (x27 != 0) goto loc_1249288;
                x0 = 0;
                goto loc_1249294;
            }
            x8 = (int64_t)((((int64_t)((x23 - arg1)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x26 = (int64_t)(arg3);
            x27 = (int64_t)((x23 - arg1));
            if (x28 > x8) {
                x26 = (int64_t)((arg2 + (x8 * 104)));
                if (x26 != arg3) {
                    x0 = (int64_t)(x23);
                    x24 = (int64_t)(x26);
                    do {
                        sub_8200bc(x0, x24);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                        x24 = (int64_t)((x24 + 104));
                    } while (arg3 != x24);
                }
                if (x27 < 1) goto loc_1249244;
            }
            sub_1255640(arg0, arg1, x23, (arg1 + (x28 * 104)));
            x22 = (int64_t)((x26 - arg2));
            if (x22 != 0) {
                x23 = 0;
                do {
                    if (arg2 != arg1) {
                        auto v14_1 = (((((int32_t)(*(uint8_t*)((arg2 + x23)))) & 1) != 0) ? *(int64_t*)((char*)((arg2 + x23)) + 0x10) : ((arg2 + x23) + 1));
                        auto v14_2 = (((((int32_t)(*(uint8_t*)((arg2 + x23)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg2 + x23))) >> 1) : *(int64_t*)((char*)((arg2 + x23)) + 0x8));
                        sub_5afa28((arg1 + x23), v14_1, v14_2);
                        *(int32_t*)((char*)((arg1 + x23)) + 0x20) = ((int32_t)(*(int32_t*)((char*)((arg2 + x23)) + 0x20)));
                        *(int64_t*)((char*)((arg1 + x23)) + 0x18) = *(int64_t*)((char*)((arg2 + x23)) + 0x18);
                        sub_7c3464(((arg1 + x23) + 40), *(int64_t*)((char*)((arg2 + x23)) + 0x28), *(int64_t*)((char*)((arg2 + x23)) + 0x30));
                        *(int64_t*)((char*)((arg1 + x23)) + 0x46) = *(int64_t*)((char*)((arg2 + x23)) + 0x46);
                        *(int64_t*)((char*)((arg1 + x23)) + 0x40) = *(int64_t*)((char*)((arg2 + x23)) + 0x40);
                        sub_9f560c(((arg1 + x23) + 80), *(int64_t*)((char*)((arg2 + x23)) + 0x50), *(int64_t*)((char*)((arg2 + x23)) + 0x58));
                    }
                    x23 = (int64_t)((x23 + 104));
                } while (x22 != x23);
            }
        }
        loc_1249244:
        x23 = (int64_t)(arg1);
        loc_1249248: // loop header
        return x23;
        loc_124927c:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x24 = (int64_t)((sp + 24));
        loc_1249288:
        auto call_20_1 = operator_new@plt((x27 * 104));
        x0 = (int64_t)(call_20_1);
        loc_1249294:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 * 104)));
        x23 = (int64_t)((x0 + (x23 * 104)));
        if (arg2 != arg3) {
            do {
                sub_8200bc(x23, x21);
                x21 = (int64_t)((x21 + 104));
                x23 = (int64_t)((local_10 + 104));
            } while (arg3 != x21);
            x26 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)(x23);
        if (x26 != arg1) {
            x8 = (int64_t)(x23);
            x21 = (int64_t)(arg1);
            do {
                sub_8200bc((x8 - 104), (x21 - 104));
                local_8 = (int64_t)((local_8 - 104));
                x8 = (int64_t)((local_8 - 104));
                x21 = (int64_t)((x21 - 104));
            } while (x26 != x21);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != arg1) {
            x0 = (int64_t)(local_10);
            do {
                sub_8200bc(x0, x19);
                local_10 = (int64_t)((local_10 + 104));
                x0 = (int64_t)((local_10 + 104));
                x19 = (int64_t)((x19 + 104));
            } while (x21 != x19);
            x8 = (int64_t)(local_8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_1249354;
        }
        x0 = (int64_t)(local_10);
        loc_1249354:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        local_8 = (int64_t)(*(int64_t*)(arg0));
        local_10 = (int64_t)(x21);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x24);
        *(int64_t*)(x24) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(*(int64_t*)(arg0));
        sub_124fdec(sp);
        goto loc_1249248;
        loc_1249384:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124903c..0x12493a8: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // helper @ 0x12493a8 (572 bytes, 143 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12493a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_125574c(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_2_1) + 0x1c) = ((int32_t)(*(int32_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 4));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_1249504: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                    if (((int32_t)x8) >= ((int32_t)(x10))) {
                        if (((int32_t)x10) >= ((int32_t)x8)) goto loc_12494f8;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
                x21 = (int64_t)((x21 + 0x4));
                if (x21 != x20) goto loc_1249504;
                goto loc_1249568;
            }
            sub_1254a20(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_12494f8;
        }
        loc_1249568:
        auto call_23_1 = sub_1255928(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_12494f8: // loop header
        x21 = (int64_t)((x21 + 4));
        if (x21 == x20) goto loc_1249568;
        goto loc_1249504;
        // 0x12493a8..0x12495e4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x12495e4 (1076 bytes, 269 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12495e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        local_48 = 0;
        local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x12 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(arg1);
        if (x12 != x8) {
            x21 = (int64_t)(((char*)(&local_10) + 16));
            x25 = 0xaaaaaaaaaaaaaaab;
            x26 = 0;
            x27 = 48;
            x28 = 0x100000000;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x360));
                x11 = (int64_t)((x8 + (x26 * x27)));
                x15 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x368) - *(int64_t*)((char*)(arg0) + 0x360)));
                if ((*(int64_t*)((char*)(arg0) + 0x368) - x9) != 0) {
                    x10 = 0;
                    x13 = (int64_t)(*(int32_t*)(x11));
                    x14 = 0;
                    x15 = (int64_t)((((int64_t)(x15) >> 4) * x25));
                    x16 = (int64_t)(x9);
                    do {
                        if (((int32_t)(*(int32_t*)(x16))) == ((int32_t)x13)) goto loc_1249674;
                        x10 = (int64_t)((x10 + 1));
                        x14 = (int64_t)((x14 + x28));
                        x16 = (int64_t)((x16 + 48));
                    } while ((uint64_t)(x15) > (uint64_t)(x10));
                }
                x10 = 0xffffffffffffffff;
                loc_1249764:
                x12 = 1;
                loc_1249768:
                *(int64_t*)(x21) = 0;
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                local_18 = 0;
                local_10 = (int64_t)(((int32_t)(*(int32_t*)(x11))));
                x11 = (int64_t)(*(int32_t*)((char*)((x8 + (x26 * x27))) + 0x4));
                x13 = 0;
                if ((((int32_t)x12) & 1) == 0) {
                    auto v21_1 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x27))))) + 0x4);
                    x13 = (int64_t)(v21_1);
                }
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x27))) + 0x8))));
                x9 = (int64_t)(((x8 + (x26 * x27)) + 16));
                if (x21 != x9) {
                    sub_7c3464(x21, *(int64_t*)(x9), *(int64_t*)((char*)((x8 + (x26 * x27))) + 0x18));
                }
                if (x23 == x8) goto loc_124965c;
                *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(local_18));
                *(int64_t*)((char*)(x23) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x20) = 0;
                *(int64_t*)(x23) = local_10;
                *(int64_t*)((x23 + 0x10)) = 0;
                x0 = (int64_t)((local_10 - x22));
                x25 = (int64_t)((x23 + 0x10));
                if (x0 != 0) {
                    x22 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x22) >> 62) != 0) goto loc_1249974;
                    auto call_27_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x23) + 0x10) = call_27_1;
                    *(int64_t*)((char*)(x23) + 0x18) = call_27_1;
                    *(int64_t*)((char*)(x23) + 0x20) = (call_27_1 + (x22 << 2));
                    x24 = (int64_t)(call_27_1);
                    x25 = (int64_t)(((call_27_1 + (x22 << 2)) - x22));
                    if (((x24 + (x22 << 2)) - x22) >= 1) {
                        memcpy@plt(x24, x22, x25);
                        *(int64_t*)((char*)(x23) + 0x18) = (x24 + x25);
                    }
                }
                *(int64_t*)((char*)(x23) + 0x28) = local_38;
                local_48 = (int64_t)((local_48 + 48));
                x25 = 0xaaaaaaaaaaaaaaab;
                if (x22 != 0) {
                    loc_124987c:
                    operator_delete@plt(x22);
                }
                loc_1249888:
                x8 = (int64_t)(*(int64_t*)(x20));
                x12 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                loc_124988c:
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((x12 - x8)) >> 4) * x25)) > (uint64_t)(x26));
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x368));
        x20 = (int64_t)((arg0 + 864));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x360));
        if (x8 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                x22 = (int64_t)((x8 - 48));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
            x1 = (int64_t)(*(int64_t*)(x20));
            goto loc_12498e4;
        }
        x1 = (int64_t)(x21);
        loc_12498e4:
        *(int64_t*)((char*)(arg0) + 0x368) = x21;
        auto call_40_1 = sub_124baf4(x20, x1, local_40, local_48);
        x0 = (int64_t)(call_40_1);
        if (arg0 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != arg0) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x20 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_40);
                goto loc_1249934;
            }
            x0 = (int64_t)(arg0);
            loc_1249934:
            auto call_47_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_47_1);
        }
        return x0;
        loc_124965c: // loop header
        sub_12564f0(&local_40, &local_10);
        if (x22 == 0) {
            goto loc_1249888;
        }
        goto loc_124987c;
        loc_1249674: // loop header
        if ((((int32_t)x10) & (1ULL << 31)) == 0) {
            x14 = (int64_t)(((int64_t)(x14) >> 32));
            if (((int32_t)(*(int32_t*)((char*)(x9) + (x14 * x27)))) == ((int32_t)x13)) {
                if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x27))) + 0x4))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x27))) + 0x4)))) {
                    if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x27))) + 0x8))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x27))) + 0x8)))) {
                        bool cond_8 = ((*(int64_t*)((char*)((x8 + (x26 * x27))) + 0x18) - *(int64_t*)((char*)((x8 + (x26 * x27))) + 0x10)) != (*(int64_t*)((char*)((x9 + (x14 * x27))) + 0x18) - *(int64_t*)((char*)((x9 + (x14 * x27))) + 0x10)));
                        x13 = (int64_t)(*(int64_t*)((char*)((x8 + (x26 * x27))) + 0x10));
                        int64_t prev_x14_8 = x14;
                        x14 = (int64_t)(*(int64_t*)((char*)((x8 + (x26 * x27))) + 0x18));
                        x15 = (int64_t)(*(int64_t*)((char*)((x9 + (prev_x14_8 * x27))) + 0x10));
                        if (!cond_8) {
                            if (x13 == x14) goto loc_124988c;
                            loc_12496e4: // loop header
                            if (((int32_t)(*(int32_t*)(x13))) == ((int32_t)(*(int32_t*)(x15)))) {
                                x13 = (int64_t)((x13 + 4));
                                x15 = (int64_t)((x15 + 4));
                                if (x14 != x13) goto loc_12496e4;
                                goto loc_124988c;
                            }
                        }
                    }
                }
            }
            x12 = 0;
            goto loc_1249768;
        }
        goto loc_1249764;
        loc_1249974:
        throw_length_error_0x5ac8b8(x25);
        // 0x12495e4..0x1249a18: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 29 stack-frame save/restore/adjust; 69 basic blocks (3 unwind)
    }

    // helper @ 0x1249a18 (1196 bytes, 299 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1249a18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x16 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        x21 = 0;
        x22 = 0;
        x23 = (int64_t)(__tp_idr_el0());
        if (x8 == x9) {
            x9 = (int64_t)(x8);
        } else {
            x8 = (int64_t)(x9);
            x16 = 0xcccccccccccccccd;
            x25 = 40;
            x26 = 0;
            x27 = 0;
            x28 = 0x100000000;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x378));
                x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x380) - *(int64_t*)((char*)(arg0) + 0x378)));
                x24 = (int64_t)((x8 + (x26 * x25)));
                if ((*(int64_t*)((char*)(arg0) + 0x380) - x9) != 0) {
                    x10 = (int64_t)(*(int32_t*)((char*)(x24) + 0x10));
                    x11 = 0;
                    x12 = 0;
                    x13 = (int64_t)((((int64_t)(x13) >> 3) * x16));
                    x14 = (int64_t)((x9 + 16));
                    loc_1249ac8: // loop header
                    if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x10)) {
                        x11 = (int64_t)((x11 + x28));
                        x12 = (int64_t)((x12 + 1));
                        x14 = (int64_t)((x14 + 40));
                        if ((uint64_t)(x13) > (uint64_t)(x12)) goto loc_1249ac8;
                        goto loc_1249b78;
                    }
                    if ((((int32_t)x12) & (1ULL << 31)) == 0) {
                        x11 = (int64_t)(((int64_t)(x11) >> 32));
                        if (((int32_t)(*(int32_t*)((char*)(x9) + (x11 * x25)))) == ((int32_t)(*(int32_t*)(x24)))) {
                            if (*(int64_t*)((char*)((x9 + (x11 * x25))) + 0x8) == *(int64_t*)((char*)((x8 + (x26 * x25))) + 0x8)) {
                                if (((int32_t)(*(int32_t*)((char*)((x9 + (x11 * x25))) + 0x10))) == ((int32_t)x10)) {
                                    if (((int32_t)(*(int32_t*)((char*)((x9 + (x11 * x25))) + 0x14))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x25))) + 0x14)))) {
                                        if (((int32_t)(*(int32_t*)((char*)((x9 + (x11 * x25))) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x25))) + 0x18)))) {
                                            if (((int32_t)(*(int32_t*)((char*)((x9 + (x11 * x25))) + 0x1c))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x25))) + 0x1c)))) goto loc_1249c68;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                loc_1249b78:
                if (x21 != x27) {
                    *(int64_t*)((char*)(x21) + 0x20) = *(int64_t*)((char*)(x24) + 0x20);
                    *(__int128*)((char*)(x21) + 0x10) = *(__int128*)((char*)(x24) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x24);
                    x21 = (int64_t)((x21 + 0x28));
                } else {
                    x8 = (int64_t)(((((int64_t)((x27 - x22)) >> 3) * x16) + 1));
                    x21 = (int64_t)((((int64_t)((x27 - x22)) >> 3) * x16));
                    x23 = (int64_t)((x27 - x22));
                    if ((uint64_t)(x8) > (uint64_t)(0x666666666666666)) goto loc_1249e84;
                    x27 = 0x666666666666666;
                    if ((uint64_t)(x21) < (uint64_t)(0x333333333333333)) {
                        x27 = (int64_t)((((uint64_t)((x21 << 1)) < (uint64_t)(x8)) ? x8 : (x21 << 1)));
                        if (x27 == 0) goto loc_1249a90;
                    }
                    auto call_21_1 = operator_new@plt(((x27 + (x27 << 2)) << 3));
                    x0 = (int64_t)(call_21_1);
                    loc_1249bf4:
                    *(int64_t*)((char*)((x0 + (x21 * x25))) + 0x20) = *(int64_t*)((char*)(x24) + 0x20);
                    auto v22_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0x9999999999999999) >> 64))) >> 4);
                    *(__int128*)((char*)((x0 + (x21 * x25))) + 0x10) = *(__int128*)((char*)(x24) + 0x10);
                    auto v22_2 = (v22_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0x9999999999999999) >> 64))) >> 63));
                    *(__int128*)((x0 + (x21 * x25))) = *(__int128*)(x24);
                    int64_t prev_x21_22 = x21;
                    x21 = (int64_t)(((x0 + (x21 * x25)) + 40));
                    x24 = (int64_t)(((x0 + (prev_x21_22 * x25)) + (v22_2 * x25)));
                    x27 = (int64_t)((x0 + (x27 * x25)));
                    if (x23 >= 1) {
                        memcpy@plt(x24, x22, x23);
                    }
                    if (x22 != 0) {
                        operator_delete@plt(x22);
                    }
                    x16 = 0xcccccccccccccccd;
                    x22 = (int64_t)(x24);
                }
                loc_1249c68:
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x16)) > (uint64_t)(x26));
        }
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x380));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x378));
        if (x1 != x10) {
            x1 = (int64_t)(x10);
            x25 = 0;
            x26 = 0xcccccccccccccccd;
            x28 = 40;
            loc_1249cb4:
            x0 = (int64_t)((x1 + (x25 * x28)));
            x11 = (int64_t)((x9 - x8));
            if (x11 != 0) {
                x8 = (int64_t)((x8 + 16));
                x9 = 0;
                x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x10));
                x11 = (int64_t)((((int64_t)(x11) >> 3) * x26));
                loc_1249cd4: // loop header
                if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x10)) {
                    x8 = (int64_t)((x8 + 40));
                    x9 = (int64_t)((x9 + 1));
                    if ((uint64_t)(x11) > (uint64_t)(x9)) goto loc_1249cd4;
                    goto loc_1249cf8;
                }
                if ((((int32_t)x9) & (1ULL << 31)) == 0) goto loc_1249e00;
            }
            loc_1249cf8:
            sub_8e80dc();
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_20);
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x378) + (x25 * x28)));
            if (x8 != x9) {
                *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
                *(__int128*)((char*)(x8) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
                *(__int128*)(x8) = *(__int128*)(x21);
                x21 = (int64_t)((x8 + 40));
            } else {
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)(((((int64_t)((x8 - x22)) >> 3) * x26) + 1));
                x23 = (int64_t)((prev_x8_40 - x22));
                x24 = (int64_t)((((int64_t)((prev_x8_40 - x22)) >> 3) * x26));
                if ((uint64_t)(x8) > (uint64_t)(0x666666666666666)) goto loc_1249e8c;
                x9 = (int64_t)((((int64_t)((x9 - x22)) >> 3) * x26));
                x27 = 0x666666666666666;
                if ((uint64_t)(x9) < (uint64_t)(0x333333333333333)) {
                    x27 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                    if (x27 == 0) goto loc_1249e24;
                }
                auto call_43_1 = operator_new@plt(((x27 + (x27 << 2)) << 3));
                x0 = (int64_t)(call_43_1);
                loc_1249d98: // loop header
                *(int64_t*)((char*)((x0 + (x24 * x28))) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
                auto v44_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0x9999999999999999) >> 64))) >> 4);
                *(__int128*)((char*)((x0 + (x24 * x28))) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
                auto v44_2 = (v44_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0x9999999999999999) >> 64))) >> 63));
                *(__int128*)((x0 + (x24 * x28))) = *(__int128*)(x21);
                x21 = (int64_t)(((x0 + (x24 * x28)) + 40));
                x24 = (int64_t)(((x0 + (x24 * x28)) + (v44_2 * x28)));
                if (x23 >= 1) {
                    memcpy@plt(x24, x22, x23);
                }
                if (x22 != 0) {
                    operator_delete@plt(x22);
                }
            }
            loc_1249e00:
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x378));
            x25 = (int64_t)((x25 + 1));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x380) - x1)) >> 3) * x26)) > (uint64_t)(x25)) goto loc_1249cb0;
        }
        *(int64_t*)((char*)(arg0) + 0x380) = x1;
        sub_124c040((arg0 + 888), x1, x22, x21);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_53_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        loc_1249a90: // loop header
        x0 = 0;
        goto loc_1249bf4;
        loc_1249cb0: // loop header
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        goto loc_1249cb4;
        loc_1249e24:
        x0 = 0;
        goto loc_1249d98;
        loc_1249e84:
        throw_length_error_0x5ac8b8(&local_10);
        loc_1249e8c:
        throw_length_error_0x5ac8b8(&local_10);
        // 0x1249a18..0x1249ec4: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 25 stack-frame save/restore/adjust; 65 basic blocks (3 unwind)
    }

    // helper @ 0x1249ec4 (488 bytes, 122 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1249ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x9 == x8) {
            x19 = (int64_t)((x0 + 912));
            x22 = (int64_t)((x0 + 920));
        } else {
            x19 = (int64_t)((x0 + 912));
            x22 = (int64_t)((x0 + 920));
            x23 = 0;
            x24 = 0x100000000;
            do {
                x10 = (int64_t)(*(int64_t*)(x19));
                x13 = (int64_t)((*(int64_t*)(x22) - *(int64_t*)(x19)));
                if ((*(int64_t*)(x22) - x10) != 0) {
                    x11 = 0;
                    x12 = (int64_t)(*(int32_t*)((char*)(x8) + (x23 << 3)));
                    x13 = (int64_t)(((int64_t)(x13) >> 3));
                    x14 = (int64_t)(x10);
                    x25 = 0;
                    do {
                        if (((int32_t)(*(int32_t*)(x14))) == ((int32_t)x12)) goto loc_1249f2c;
                        x11 = (int64_t)((x11 + x24));
                        x14 = (int64_t)((x14 + 8));
                        x25 = (int64_t)((x25 + 1));
                    } while ((uint64_t)(x13) > (uint64_t)(x25));
                }
                x25 = 0xffffffffffffffff;
                loc_1249fb0:
                x26 = 1;
                loc_1249fb4:
                sub_8e8490(&local_8);
                local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(arg1) + (x23 << 3))))));
                x8 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(arg1) + (x23 << 3))) + 0x4));
                if ((((int32_t)x26) & 1) != 0) {
                    x9 = 0;
                } else {
                    x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)((x25 << 32)) >> 29))) + 0x4));
                }
                x10 = (int64_t)(local_18);
                if (x10 != local_20) {
                    *(int64_t*)(x10) = local_8;
                    local_18 = (int64_t)((local_18 + 8));
                } else {
                    sub_11a42e4(&local_10, &local_8);
                }
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                loc_124a024:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x23));
        }
        *(int64_t*)(x22) = *(int64_t*)(x19);
        sub_124c2fc(x19, *(int64_t*)(x19));
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_1249f2c: // loop header
        if ((((int32_t)x25) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x10) + ((int64_t)(x11) >> 29)))) == ((int32_t)x12)) {
                if (((int32_t)(*(int32_t*)((char*)((x10 + (((int64_t)(x11) >> 32) << 3))) + 0x4))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x23 << 3))) + 0x4)))) goto loc_124a024;
            }
            x26 = 0;
            goto loc_1249fb4;
        }
        goto loc_1249fb0;
        // 0x1249ec4..0x124a0ac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x124a0ac (824 bytes, 206 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124a0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x27) {
            local_8 = (int64_t)(((char*)(&local_18) + 16));
            x22 = (int64_t)(((char*)(&local_40) + 16));
            do {
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8))));
                sub_8a4304(x22, (x20 + 16));
                x23 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)((x20 + 16));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x25 != x23) {
                    x8 = (int64_t)(local_48);
                    loc_124a144: // loop header
                    if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x23) + 0x8)))) {
                        x23 = (int64_t)((x23 + 40));
                        if (x25 != x23) goto loc_124a144;
                    }
                }
                local_40 = (int64_t)(&vtable_ArcadePackProgress);
                if (x28 != 0) {
                    if (x25 != x28) {
                        do {
                            ((RtObject*)((x25 - 0x18)))->vfunc_0();
                            x25 = (int64_t)((x25 - 0x18));
                        } while (x28 != x25);
                        x0 = (int64_t)(local_50);
                        goto loc_124a1a4;
                    }
                    x0 = (int64_t)(x28);
                    loc_124a1a4:
                    operator_delete@plt(x0);
                }
                if (*(int64_t*)((char*)(arg0) + 0x8) != x23) {
                    auto vcall_13_1 = x23->vfunc_2(x20);
                    x0 = (int64_t)(vcall_13_1);
                    if (((x0) & 1) != 0) goto loc_124a2f0;
                    auto vcall_14_1 = x23->vfunc_3(x20, /* sret_x8= */ &local_18);
                    x0 = (int64_t)(vcall_14_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_124a284;
                    *(int64_t*)((char*)(x8) + 0x18) = 0;
                    *(int64_t*)((char*)(x8) + 0x20) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = &vtable_ArcadePackProgress;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(local_20));
                    *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_28);
                    *(int64_t*)((char*)(x8) + 0x20) = local_38;
                    *(int64_t*)((char*)(local_8) + 0x8) = 0;
                    *(int64_t*)((char*)(local_8) + 0x10) = 0;
                    *(int64_t*)(local_8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 40);
                    local_18 = (int64_t)(&vtable_ArcadePackProgress);
                    goto loc_124a2f0;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = &vtable_ArcadePackProgress;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                    auto call_17_1 = sub_8a4304((x8 + 16), x24);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 40);
                    x0 = (int64_t)(call_17_1);
                } else {
                    auto call_22_1 = sub_a92b50(sret_x8, x20);
                    x0 = (int64_t)(call_22_1);
                }
                loc_124a2f0:
                x20 = (int64_t)((x20 + 40));
            } while (x20 != x27);
        }
        return x0;
        loc_124a284:
        auto call_18_1 = sub_1255974(sret_x8, &local_18);
        local_18 = (int64_t)(&vtable_ArcadePackProgress);
        x0 = (int64_t)(call_18_1);
        if (x24 != 0) {
            if (x23 != x24) {
                do {
                    ((RtObject*)((x23 - 0x18)))->vfunc_0();
                    x23 = (int64_t)((x23 - 0x18));
                } while (x24 != x23);
                x0 = (int64_t)(local_28);
                goto loc_124a2e8;
            }
            x0 = (int64_t)(x24);
            loc_124a2e8:
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        goto loc_124a2f0;
        // 0x124a0ac..0x124a3e4: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 44 basic blocks (2 unwind)
    }

    // helper @ 0x124a3e4 (824 bytes, 206 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124a3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x27) {
            local_8 = (int64_t)(((char*)(&local_18) + 16));
            x22 = (int64_t)(((char*)(&local_40) + 16));
            do {
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8))));
                sub_8a4414(x22, (x20 + 16));
                x23 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)((x20 + 16));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x25 != x23) {
                    x8 = (int64_t)(local_48);
                    loc_124a47c: // loop header
                    if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x23) + 0x8)))) {
                        x23 = (int64_t)((x23 + 40));
                        if (x25 != x23) goto loc_124a47c;
                    }
                }
                local_40 = (int64_t)(&vtable_PowerUpCollectionProgress);
                if (x28 != 0) {
                    if (x25 != x28) {
                        do {
                            ((RtObject*)((x25 - 0x10)))->vfunc_0();
                            x25 = (int64_t)((x25 - 0x10));
                        } while (x28 != x25);
                        x0 = (int64_t)(local_50);
                        goto loc_124a4dc;
                    }
                    x0 = (int64_t)(x28);
                    loc_124a4dc:
                    operator_delete@plt(x0);
                }
                if (*(int64_t*)((char*)(arg0) + 0x8) != x23) {
                    auto vcall_13_1 = x23->vfunc_2(x20);
                    x0 = (int64_t)(vcall_13_1);
                    if (((x0) & 1) != 0) goto loc_124a628;
                    auto vcall_14_1 = x23->vfunc_3(x20, /* sret_x8= */ &local_18);
                    x0 = (int64_t)(vcall_14_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_124a5bc;
                    *(int64_t*)((char*)(x8) + 0x18) = 0;
                    *(int64_t*)((char*)(x8) + 0x20) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = &vtable_PowerUpCollectionProgress;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(local_20));
                    *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_28);
                    *(int64_t*)((char*)(x8) + 0x20) = local_38;
                    *(int64_t*)((char*)(local_8) + 0x8) = 0;
                    *(int64_t*)((char*)(local_8) + 0x10) = 0;
                    *(int64_t*)(local_8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 40);
                    local_18 = (int64_t)(&vtable_PowerUpCollectionProgress);
                    goto loc_124a628;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = &vtable_PowerUpCollectionProgress;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                    auto call_17_1 = sub_8a4414((x8 + 16), x24);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 40);
                    x0 = (int64_t)(call_17_1);
                } else {
                    auto call_22_1 = sub_a92e74(sret_x8, x20);
                    x0 = (int64_t)(call_22_1);
                }
                loc_124a628:
                x20 = (int64_t)((x20 + 40));
            } while (x20 != x27);
        }
        return x0;
        loc_124a5bc:
        auto call_18_1 = sub_1255b04(sret_x8, &local_18);
        local_18 = (int64_t)(&vtable_PowerUpCollectionProgress);
        x0 = (int64_t)(call_18_1);
        if (x24 != 0) {
            if (x23 != x24) {
                do {
                    ((RtObject*)((x23 - 0x10)))->vfunc_0();
                    x23 = (int64_t)((x23 - 0x10));
                } while (x24 != x23);
                x0 = (int64_t)(local_28);
                goto loc_124a620;
            }
            x0 = (int64_t)(x24);
            loc_124a620:
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        goto loc_124a628;
        // 0x124a3e4..0x124a71c: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 44 basic blocks (2 unwind)
    }

    // helper @ 0x124a71c (540 bytes, 135 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124a71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((arg0 + 1120));
        x21 = (int64_t)((sp + 8));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x23 != x26) {
            do {
                auto call_1_1 = sub_1255d84(sp, x21, &local_20, &local_18, x23);
                x24 = (int64_t)(call_1_1);
                if (*(int64_t*)(x24) == 0) {
                    auto call_2_1 = operator_new@plt(48);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)(x23);
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_20;
                    *(int64_t*)(x24) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_0));
                    if (x9 != 0) {
                        local_0 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x24));
                    }
                    sub_5ad004(local_8, x8);
                    local_10 = (int64_t)((local_10 + 1));
                }
                x23 = (int64_t)((x23 + 16));
            } while (x26 != x23);
            x1 = (int64_t)(local_8);
            x23 = (int64_t)(*(int64_t*)(x20));
            goto loc_124a800;
        }
        x1 = 0;
        loc_124a800:
        *(int64_t*)((char*)(arg0) + 0x468) = x23;
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x468));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x460));
        if (x23 == x22) {
        } else {
            loc_124a828:
            if (x1 != 0) {
                x8 = (int64_t)(x21);
                x9 = (int64_t)(*(int32_t*)(x23));
                do {
                    auto v13_1 = *(int64_t*)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x20)))) < (uint64_t)(((int32_t)x9))) ? (x1 + 8) : x1));
                    int64_t prev_x1_13 = x1;
                    x1 = (int64_t)(v13_1);
                    x8 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(prev_x1_13) + 0x20)))) < (uint64_t)(((int32_t)x9))) ? x8 : prev_x1_13));
                } while (x1 != 0);
                if (x8 != x21) {
                    if ((uint64_t)(((int32_t)x9)) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x20))))) goto loc_124a89c;
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x470)) {
                loc_124a874: // loop header
                *(__int128*)(x8) = *(__int128*)(x23);
                *(int64_t*)((char*)(arg0) + 0x468) = (*(int64_t*)((char*)(arg0) + 0x468) + 16);
                goto loc_124a818;
            }
            sub_1255f60(x20, x23);
            goto loc_124a818;
        }
        do {
            auto call_25_1 = sub_1253d30(sp);
            x0 = (int64_t)(call_25_1);
            return x0;
            loc_124a818: // loop header
            x1 = (int64_t)(local_8);
            x23 = (int64_t)((x23 + 16));
        } while (x23 == x22);
        goto loc_124a828;
        loc_124a89c:
        if (*(int64_t*)((char*)(x8) + 0x28) < *(int64_t*)((char*)(x23) + 0x8)) {
            loc_124a8ac: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x470)) goto loc_124a874;
            sub_1255f60(x20, x23);
            goto loc_124a818;
        }
        if ((nzcv & 4u) == 0u) goto loc_124a818;
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x24))) >= ((int32_t)(*(int32_t*)((char*)(x23) + 0x4)))) goto loc_124a818;
        goto loc_124a8ac;
        // 0x124a71c..0x124a938: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x124a938 (836 bytes, 209 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124a938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((arg0 + 1168));
        x21 = (int64_t)(arg1);
        x24 = (int64_t)((sp + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x490));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x498));
        if (x25 != x26) {
            x22 = 0;
            if (x24 == x24) {
            } else {
                loc_124a9b0:
                x8 = (int64_t)(x22);
                if (x8 == 0) goto loc_124a9d4;
                do {
                    int64_t prev_x8_5 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x27 = (int64_t)(prev_x8_5);
                } while (x27 != 0);
                goto loc_124a9ec;
            }
            loc_124a9c8:
            x27 = (int64_t)(x24);
            if (x22 == 0) {
            } else {
                loc_124aa00:
                x28 = (int64_t)((x27 + 8));
                goto loc_124aa54;
            }
            loc_124aa4c:
            x27 = (int64_t)(x24);
            x28 = (int64_t)(x24);
            loc_124aa54:
            if (*(int64_t*)(x28) == 0) {
                loc_124aa70:
                auto call_27_1 = operator_new@plt(48);
                *(int64_t*)(call_27_1) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x10) = x27;
                *(__int128*)((char*)(call_27_1) + 0x1c) = *(__int128*)(x25);
                *(int64_t*)(x28) = call_27_1;
                x8 = (int64_t)(call_27_1);
                x9 = (int64_t)(*(int64_t*)(local_0));
                if (x9 != 0) {
                    local_0 = (int64_t)(x9);
                    x8 = (int64_t)(*(int64_t*)(x28));
                }
                sub_5ad004(local_8, x8);
                local_10 = (int64_t)((local_10 + 1));
            }
            x25 = (int64_t)((x25 + 16));
            if (x25 != x26) goto loc_124a9a4;
            x1 = (int64_t)(local_8);
            x25 = (int64_t)(*(int64_t*)(x20));
            goto loc_124aad8;
        }
        x1 = 0;
        loc_124aad8:
        *(int64_t*)((char*)(arg0) + 0x498) = x25;
        bool cond_33 = (*(int64_t*)((char*)(x21) + 0x490) != *(int64_t*)((char*)(x21) + 0x498));
        int64_t prev_x21_33 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x498));
        x22 = (int64_t)(*(int64_t*)((char*)(prev_x21_33) + 0x490));
        if (!cond_33) {
        } else {
            loc_124ab00:
            if (x1 != 0) {
                x8 = (int64_t)(x24);
                x9 = (int64_t)(*(int32_t*)(x22));
                do {
                    int64_t prev_x1_38 = x1;
                    x1 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x1) + 0x1c))) < ((int32_t)x9)) ? (x1 + 8) : x1)));
                    x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x1_38) + 0x1c))) < ((int32_t)x9)) ? x8 : prev_x1_38));
                } while (x1 != 0);
                if (x8 != x24) {
                    if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x8) + 0x1c)))) goto loc_124ab74;
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x498));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x4a0)) {
                loc_124ab4c: // loop header
                *(__int128*)(x8) = *(__int128*)(x22);
                loc_124ab54: // loop header
                *(int64_t*)((char*)(arg0) + 0x498) = (*(int64_t*)((char*)(arg0) + 0x498) + 16);
                goto loc_124aaf0;
            }
            sub_12560a8(x20, x22);
            goto loc_124aaf0;
        }
        do {
            auto call_58_1 = sub_1253d7c(sp);
            x0 = (int64_t)(call_58_1);
            return x0;
            loc_124a9a4: // loop header
            x22 = (int64_t)(local_8);
            if (local_0 == x24) goto loc_124a9c8;
            goto loc_124a9b0;
            loc_124a9d4:
            x8 = (int64_t)(x24);
            do {
                bool cond_10 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_10 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x27 = (int64_t)(*(int64_t*)((char*)(prev_x8_10) + 0x10));
            } while (cond_10);
            loc_124a9ec:
            x8 = (int64_t)(*(int32_t*)(x25));
            if (((int32_t)(*(int32_t*)((char*)(x27) + 0x1c))) < ((int32_t)(x8))) {
                if (x22 == 0) goto loc_124aa4c;
                goto loc_124aa00;
            }
            if (x22 != 0) {
                x9 = (int64_t)(x22);
                x28 = (int64_t)(x24);
                loc_124aa14: // loop header
                int64_t prev_x9_16 = x9;
                x9 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                x27 = (int64_t)(prev_x9_16);
                if (((int32_t)x8) < ((int32_t)(x27))) {
                    x9 = (int64_t)(*(int64_t*)(x27));
                    x28 = (int64_t)(x27);
                    if (x9 != 0) goto loc_124aa14;
                    goto loc_124aa6c;
                }
                if (((int32_t)x9) < ((int32_t)x8)) {
                    x9 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                    x28 = (int64_t)((x27 + 0x8));
                    if (x9 != 0) goto loc_124aa14;
                    goto loc_124aa70;
                }
                goto loc_124aa54;
            }
            x27 = (int64_t)(x24);
            x28 = (int64_t)(x24);
            goto loc_124aa70;
            loc_124aa6c:
            x28 = (int64_t)(x27);
            goto loc_124aa70;
            loc_124aaf0: // loop header
            x1 = (int64_t)(local_8);
            x22 = (int64_t)((x22 + 16));
        } while (x22 == x21);
        goto loc_124ab00;
        loc_124ab74:
        x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x28));
        x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0xc));
        if (((int32_t)(x9)) >= ((int32_t)(x10))) {
            x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            x12 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4));
            if (((int32_t)(x11)) >= ((int32_t)(x12))) {
                if (((int32_t)x9) <= 0) {
                    if (((int32_t)x10) <= 0) {
                        if (((int32_t)x11) == ((int32_t)x12)) goto loc_124abb8;
                        goto loc_124abe8;
                    }
                }
                if (((int32_t)x9) != ((int32_t)x10)) goto loc_124abe8;
                loc_124abb8:
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x24))) >= ((int32_t)(*(int32_t*)((char*)(x22) + 0x8)))) goto loc_124abe8;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x498));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x4a0)) goto loc_124ab4c;
        sub_12560a8(x20, x22);
        goto loc_124aaf0;
        loc_124abe8:
        x1 = (int64_t)((x8 + 28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x498));
        if (x9 != *(int64_t*)((char*)(arg0) + 0x4a0)) {
            *(__int128*)(x9) = *(__int128*)(x1);
            goto loc_124ab54;
        }
        sub_12560a8(x20);
        goto loc_124aaf0;
        // 0x124a938..0x124ac7c: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 64 basic blocks (2 unwind)
    }

    // helper @ 0x124ac7c (624 bytes, 156 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ac7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((char*)(&local_8) + 8));
        x25 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)(arg0));
        if (x26 != x25) {
            loc_124accc: // loop header
            auto call_1_1 = sub_8daa04(&local_8, x21, &local_28, &local_20, (x26 + 32));
            x22 = (int64_t)(call_1_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_124ad50;
                goto loc_124ad60;
            }
            sub_5d0634(&local_8, x23, /* sret_x8= */ &local_30);
            *(int64_t*)(local_30) = 0;
            *(int64_t*)((char*)(local_30) + 0x8) = 0;
            *(int64_t*)((char*)(local_30) + 0x10) = local_28;
            *(int64_t*)(x22) = local_30;
            x8 = (int64_t)(*(int64_t*)(local_8));
            if (x8 != 0) {
                local_8 = (int64_t)(x8);
            }
            sub_5ad004(local_10);
            local_18 = (int64_t)((local_18 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_124ad50: // loop header
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_7);
                if (x26 != 0) goto loc_124ad50;
                goto loc_124ad8c;
            }
            loc_124ad60:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
                } while (cond_10);
                loc_124ad8c:
                if (x26 != arg0) goto loc_124accc;
                goto loc_124ada4;
            }
            x26 = (int64_t)(x9);
            if (x26 != arg0) goto loc_124accc;
        }
        loc_124ada4:
        sub_5c95e4(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = arg0;
        x19 = (int64_t)((arg1 + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        loc_124adc4: // loop header
        if (x23 != x19) {
            auto call_17_1 = sub_1255c94(&local_8, (x23 + 32));
            x22 = (int64_t)((x23 + 32));
            if (call_17_1 == 0) {
                auto call_18_1 = sub_5cc9b8(arg0, &local_28, x22);
                x21 = (int64_t)(call_18_1);
                if (*(int64_t*)(x21) == 0) goto loc_124ae14;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                loc_124ae04: // loop header
                int64_t prev_x8_20 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x23 = (int64_t)(prev_x8_20);
                if (x23 != 0) goto loc_124ae04;
                goto loc_124adc4;
            }
            loc_124ae64:
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_124adc0;
            do {
                bool cond_26 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_26 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_26) + 0x10)));
            } while (cond_26);
            goto loc_124adc4;
        }
        auto call_28_1 = sub_5c95e4(&local_8, local_10);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_124adc0: // loop header
        x23 = (int64_t)(x9);
        goto loc_124adc4;
        loc_124ae14:
        sub_5d0634(arg0, x22, /* sret_x8= */ &local_30);
        *(int64_t*)(local_30) = 0;
        *(int64_t*)((char*)(local_30) + 0x8) = 0;
        *(int64_t*)((char*)(local_30) + 0x10) = local_28;
        *(int64_t*)(x21) = local_30;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x8 != 0) goto loc_124ae04;
        goto loc_124ae64;
        // 0x124ac7c..0x124aeec: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x124af3c (288 bytes, 72 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124af3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3e0));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x3e0)) <= (uint64_t)(x8)) {
            if ((nzcv & 4u) != 0u) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3e8));
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x3e8)) > (uint64_t)(x9)) {
                    loc_124b050:
                    return x0;
                }
                if ((nzcv & 4u) == 0u) goto loc_124afb4;
                d0 = (double)(simd_orr_16b(*(__int128*)((char*)(arg0) + 0x3f0), *(__int128*)((char*)(arg1) + 0x3f0))); // 0x124af84
                *(__int128*)((char*)(arg0) + 0x3f0) = d0;
                *(int64_t*)((char*)(arg0) + 0x400) = (*(int64_t*)((char*)(arg0) + 0x400) | *(int64_t*)((char*)(arg1) + 0x400));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x140))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))));
                if (x8 < 0) goto loc_124afdc;
                *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)x8);
                goto loc_124afdc;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3e8));
            loc_124afb4:
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x140))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))))));
            *(__int128*)((char*)(arg0) + 0x3f0) = *(__int128*)((char*)(arg1) + 0x3f0);
            *(int64_t*)((char*)(arg0) + 0x3e0) = x8;
            *(int64_t*)((char*)(arg0) + 0x3e8) = x9;
            *(int64_t*)((char*)(arg0) + 0x400) = *(int64_t*)((char*)(arg1) + 0x400);
            loc_124afdc:
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14c));
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x14c)))) <= (uint64_t)(((int32_t)(x8)))) {
                if ((nzcv & 4u) != 0u) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x148));
                    if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x148)))) >= (uint64_t)(((int32_t)(x8)))) goto loc_124b048;
                    *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)x8);
                    *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x144)));
                    if (arg0 != arg1) goto loc_124b034;
                    goto loc_124b040;
                }
                *(int32_t*)((char*)(arg0) + 0x14c) = ((int32_t)x8);
                *(int64_t*)((arg0 + 324)) = *(int64_t*)((arg1 + 324));
                if (arg0 != arg1) {
                    loc_124b034:
                    auto call_14_1 = sub_7c3464((arg0 + 336), *(int64_t*)((char*)(arg1) + 0x150), *(int64_t*)((char*)(arg1) + 0x158));
                    x0 = (int64_t)(call_14_1);
                }
                loc_124b040:
                *(int32_t*)((char*)(arg0) + 0x410) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x410)));
            }
            loc_124b048:
            *(int64_t*)((char*)(arg0) + 0x408) = *(int64_t*)((char*)(arg1) + 0x408);
        }
        goto loc_124b050;
        // 0x124af3c..0x124b05c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x124b05c (528 bytes, 132 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124b05c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4e0));
        if ((uint64_t)(*(int64_t*)((char*)(x1) + 0x4e0)) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x4e0))) {
            *(int64_t*)((char*)(arg0) + 0x4e0) = x8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x4e8));
        if ((uint64_t)(x8) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x4e8))) {
            *(int64_t*)((char*)(arg0) + 0x4e8) = x8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x4d8));
        if ((uint64_t)(x8) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x4d8))) {
            *(int64_t*)((char*)(arg0) + 0x4d8) = x8;
            if (arg0 == x1) goto loc_124b180;
            sub_9f54b4((arg0 + 1216), *(int64_t*)((char*)(x1) + 0x4c0), *(int64_t*)((char*)(x1) + 0x4c8));
            auto call_6_2 = sub_c74e4c();
            x0 = (int64_t)(call_6_2);
            if (x0 != 0) goto loc_124b188;
            goto loc_124b23c;
        }
        if ((nzcv & 4u) != 0u) {
            local_0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            if (x9 != x8) {
                x10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x4c0));
                x11 = (int64_t)(*(int64_t*)((char*)(x1) + 0x4c8));
                loc_124b10c: // loop header
                if (x10 != x11) {
                    x12 = (int64_t)(x10);
                    x13 = (int64_t)(*(int32_t*)(x8));
                    x15 = (int64_t)(x10);
                    loc_124b120: // loop header
                    bool cond_13 = (((int32_t)x13) == ((int32_t)(*(int64_t*)(x15))));
                    x14 = (int64_t)(*(int64_t*)(x15));
                    x15 = (int64_t)((x15 + 0x10));
                    if (!cond_13) {
                        x12 = (int64_t)(x15);
                        if (x11 != x12) goto loc_124b120;
                        goto loc_124b180;
                    }
                    if (((int32_t)x14) != -1) {
                        x12 = (int64_t)(*(int64_t*)((char*)(x12) + 0x8));
                        x13 = (int64_t)(((uint64_t)(x14) >> 32));
                        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) < ((int32_t)(x13))) {
                            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x13);
                            x8 = (int64_t)(local_0);
                        }
                        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) < ((int32_t)x12)) {
                            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x12);
                        }
                        local_0 = (int64_t)((x8 + 16));
                        x8 = (int64_t)((x8 + 16));
                        if (x8 != x9) goto loc_124b10c;
                    }
                }
            }
        }
        loc_124b180:
        auto call_22_1 = sub_c74e4c();
        x0 = (int64_t)(call_22_1);
        if (x0 != 0) {
            loc_124b188:
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x4c0)) {
                x20 = (int64_t)((x8 - 16));
                x25 = (int64_t)(&vtable_TimeMgr);
                do {
                    auto call_25_1 = sub_c74e4c();
                    auto call_25_2 = sub_c74e10(call_25_1, *(int32_t*)(x20));
                    x0 = (int64_t)(call_25_2);
                    x21 = (int64_t)(call_25_2);
                    if (x0 != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        if (x22 == 0) {
                            auto call_27_1 = operator_new@plt(104);
                            memset@plt(call_27_1, 0, 104);
                            *(int64_t*)((char*)(x24) + 0x10) = call_27_1;
                            *(int64_t*)(call_27_1) = x25;
                            x22 = (int64_t)(call_27_1);
                        }
                        auto call_28_1 = sub_111b408(x22);
                        x0 = (int64_t)(call_28_1);
                        if ((uint64_t)(x0) <= (uint64_t)(*(int64_t*)((char*)(x21) + 0x8))) goto loc_124b22c;
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x4)))) goto loc_124b22c;
                    }
                    x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x4c8) - (x20 + 16))) >> 4));
                    if ((*(int64_t*)((char*)(arg0) + 0x4c8) - (x20 + 16)) != 0) {
                        auto call_31_1 = memmove@plt(x20);
                        x0 = (int64_t)(call_31_1);
                    }
                    *(int64_t*)((char*)(arg0) + 0x4c8) = (x20 + (x21 << 4));
                    loc_124b22c:
                    bool cond_33 = (x20 != *(int64_t*)((char*)(arg0) + 0x4c0));
                    x20 = (int64_t)((x20 - 16));
                } while (cond_33);
            }
        }
        loc_124b23c:
        return x0;
        // 0x124b05c..0x124b26c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x124b26c (188 bytes, 47 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124b26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        if (*(int64_t*)((char*)(x0) + 0x170) != *(int64_t*)((char*)(x0) + 0x168)) {
            x8 = 0;
            x9 = 0;
            x10 = 0xaaaaaaaaaaaaaaab;
            loc_124b288: // loop header
            x13 = (int64_t)(*(int64_t*)((char*)(x1) + 0x168));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x1) + 0x170) - x13)) >> 3) * x10)) > (uint64_t)(x9)) {
                bool cond_3 = ((uint64_t)(*(int64_t*)((char*)((x13 + x8)) + 0x10)) > (uint64_t)(*(int64_t*)((char*)((x11 + x8)) + 0x10)));
                int64_t prev_x13_3 = x13;
                x13 = (int64_t)(*(int32_t*)((char*)((x13 + x8)) + 0x8));
                x14 = (int64_t)(*(int64_t*)((char*)((prev_x13_3 + x8)) + 0x10));
                x15 = (int64_t)((x11 + x8));
                x16 = (int64_t)((prev_x13_3 + x8));
                x17 = (int64_t)(*(int64_t*)((char*)((x11 + x8)) + 0x10));
                d0 = (double)(*(double*)((prev_x13_3 + x8)));
                if (!cond_3) {
                    if ((uint64_t)((x17 + 1)) > (uint64_t)(1)) {
                        if ((uint64_t)(x14) < (uint64_t)(x17)) goto loc_124b308;
                        d0 = (double)(simd_sub_2s(d0, *(double*)((x11 + x8)))); // 0x124b2e0
                        *(double*)((x11 + x8)) = d0;
                        *(int32_t*)((char*)((x11 + x8)) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x11 + x8)) + 0x8))) | ((int32_t)x13))));
                        goto loc_124b308;
                    }
                }
                *(double*)(x15) = d0;
                *(int64_t*)((char*)(x15) + 0x10) = x14;
                *(int32_t*)((char*)(x15) + 0x8) = ((int32_t)x13);
                *(int32_t*)((char*)(x15) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x16) + 0xc)));
                x11 = (int64_t)(*(int64_t*)((char*)(x0) + 0x168));
                x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x170));
                loc_124b308:
                x8 = (int64_t)((x8 + 24));
                x9 = (int64_t)((x9 + 1));
                if ((uint64_t)((((int64_t)((x12 - x11)) >> 3) * x10)) > (uint64_t)(x9)) goto loc_124b288;
            }
        }
        return x0;
        // 0x124b26c..0x124b328: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x124baf4 (1280 bytes, 320 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124baf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(__tp_idr_el0());
        if (x8 >= 1) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
            local_18 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab));
            x26 = (int64_t)(*(int64_t*)(arg0));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x25 > v1_1) {
                x8 = (int64_t)((x25 + (((int64_t)((x28 - x26)) >> 4) * 0xaaaaaaaaaaaaaaab)));
                x10 = 0xaaaaaaaaaaaaaaab;
                x27 = 0x555555555555555;
                if ((uint64_t)(x8) > (uint64_t)(x27)) goto loc_124bf94;
                bool cond_3 = ((uint64_t)((((int64_t)((x9 - x26)) >> 4) * x10)) >= (uint64_t)(0x2aaaaaaaaaaaaaa));
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((arg0 + 16));
                x10 = (int64_t)((((int64_t)((prev_x9_3 - x26)) >> 4) * x10));
                if (cond_3) goto loc_124bdcc;
                local_38 = 0;
                local_40 = (int64_t)(x9);
                x23 = (int64_t)(((char*)(&local_20) + 24));
                x27 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x27 != 0) goto loc_124bdd8;
                x0 = 0;
                goto loc_124bde4;
            }
            x8 = (int64_t)((((int64_t)((x28 - arg1)) >> 4) * 0xaaaaaaaaaaaaaaab));
            x12 = 0xaaaaaaaaaaaaaaab;
            x22 = (int64_t)((x28 - arg1));
            if ((x25 - x8) > 0) {
                sub_125676c(arg0, (local_10 + (x8 * 48)), arg3);
                x23 = (int64_t)((local_10 + (x8 * 48)));
                if (x22 < 1) goto loc_124bf58;
                x12 = 0xaaaaaaaaaaaaaaab;
                x21 = (int64_t)(x23);
                x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_124bc3c;
            }
            x27 = (int64_t)(x28);
            loc_124bc3c:
            x8 = (int64_t)((x27 - (arg1 + ((x25 + (x25 << 1)) << 4))));
            x9 = (int64_t)((x27 - ((x25 + (x25 << 1)) << 4)));
            if ((uint64_t)(x9) < (uint64_t)(x28)) {
                x10 = (int64_t)(x27);
                do {
                    *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x8)));
                    *(int64_t*)((char*)(x10) + 0x18) = 0;
                    *(int64_t*)((char*)(x10) + 0x20) = 0;
                    *(int64_t*)((char*)(x10) + 0x10) = 0;
                    *(int64_t*)(x10) = *(int64_t*)(x9);
                    *(__int128*)((char*)(x10) + 0x10) = *(__int128*)((char*)(x9) + 0x10);
                    *(int64_t*)((char*)(x10) + 0x20) = *(int64_t*)((char*)(x9) + 0x20);
                    *(int64_t*)((char*)(x9) + 0x18) = 0;
                    *(int64_t*)((char*)(x9) + 0x20) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)((char*)(x10) + 0x28) = *(int64_t*)((char*)(x9) + 0x28);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x9 = (int64_t)((x9 + 48));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                } while ((uint64_t)(x9) < (uint64_t)(x28));
            }
            if (x8 != 0) {
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)(x27);
                x20 = 0;
                x23 = (int64_t)((x26 + ((local_18 + (((int64_t)(prev_x8_14) >> 4) * x12)) * 48)));
                x28 = (int64_t)(((((int64_t)(prev_x8_14) >> 4) * x12) * 0xffffffffffffffd0));
                do {
                    *(int32_t*)((char*)((x27 + x20)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x23 + x20)) - 0x28)));
                    *(int64_t*)((char*)((x27 + x20)) - 0x30) = *(int64_t*)((char*)((x23 + x20)) - 0x30);
                    x0 = (int64_t)(*(int64_t*)((char*)((x27 + x20)) - 0x20));
                    x22 = (int64_t)((x27 + x20));
                    x25 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x18) = x0;
                        operator_delete@plt(x0);
                        *(int64_t*)((char*)(x22) - 0x20) = 0;
                        *(int64_t*)((char*)(x22) - 0x18) = 0;
                        *(int64_t*)((char*)(x22) - 0x10) = 0;
                        x24 = (int64_t)((x8 - 24));
                    } else {
                        x24 = (int64_t)((x22 - 24));
                    }
                    *(int64_t*)((char*)((x27 + x20)) - 0x20) = *(int64_t*)((char*)((x23 + x20)) - 0x20);
                    *(int64_t*)(x24) = *(int64_t*)((char*)((x23 + x20)) - 0x18);
                    *(int64_t*)((char*)((x27 + x20)) - 0x10) = *(int64_t*)((char*)((x23 + x20)) - 0x10);
                    *(int64_t*)((char*)((x23 + x20)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x20)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x20)) - 0x20) = 0;
                    *(int64_t*)((char*)((x27 + x20)) - 0x8) = *(int64_t*)((char*)((x23 + x20)) - 0x8);
                    x8 = (int64_t)(x25);
                    x20 = (int64_t)((x20 - 48));
                } while (x28 != x20);
            }
            x9 = (int64_t)(local_10);
            if (x9 != x21) {
                x20 = (int64_t)(((x26 + (local_18 * 48)) + 16));
                x22 = (int64_t)((x9 + 24));
                do {
                    *(int64_t*)((x20 - 0x10)) = *(int64_t*)((x22 - 0x18));
                    *(int32_t*)((char*)((x20 - 0x10)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 - 0x18)) + 0x8)));
                    x23 = (int64_t)((x22 - 0x18));
                    if ((x20 - 0x10) != x23) {
                        sub_7c3464(x20, *(int64_t*)((char*)(x22) - 0x8), *(int64_t*)(x22));
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x22) + 0x10);
                    x20 = (int64_t)((x20 + 48));
                    x22 = (int64_t)((x22 + 48));
                } while ((x23 + 48) != x21);
                goto loc_124bf58;
            }
        }
        loc_124bf58:
        x21 = (int64_t)(arg1);
        loc_124bf5c:
        return x21;
        loc_124bdcc:
        local_38 = 0;
        local_40 = (int64_t)(x9);
        x23 = (int64_t)(((char*)(&local_20) + 24));
        loc_124bdd8:
        auto call_26_1 = operator_new@plt(((x27 + (x27 << 1)) << 4));
        x0 = (int64_t)(call_26_1);
        loc_124bde4:
        local_30 = (int64_t)((x0 + (local_18 * 48)));
        local_38 = (int64_t)((x0 + (x27 * 48)));
        local_20 = (int64_t)(x0);
        local_28 = (int64_t)((x0 + (local_18 * 48)));
        sub_1256868(&local_20, arg2, arg3);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(arg3);
        if (x8 != arg1) {
            x9 = (int64_t)(arg3);
            x10 = (int64_t)(arg1);
            do {
                *(int64_t*)((char*)(x9) - 0x30) = *(int64_t*)((x10 - 0x30));
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x20) = 0;
                *(int32_t*)((char*)(x9) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x10 - 0x30)) + 0x8)));
                *(__int128*)((char*)(x9) - 0x20) = *(__int128*)((char*)((x10 - 0x30)) + 0x10);
                *(int64_t*)((char*)(x9) - 0x10) = *(int64_t*)((char*)((x10 - 0x30)) + 0x20);
                *(int64_t*)((char*)((x10 - 0x30)) + 0x18) = 0;
                *(int64_t*)((char*)((x10 - 0x30)) + 0x20) = 0;
                *(int64_t*)((char*)((x10 - 0x30)) + 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = *(int64_t*)((char*)((x10 - 0x30)) + 0x28);
                local_28 = (int64_t)((local_28 - 48));
                x9 = (int64_t)((local_28 - 48));
                x10 = (int64_t)((x10 - 0x30));
            } while (x8 != x10);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != arg1) {
            x10 = (int64_t)(local_30);
            do {
                *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x8)));
                *(int64_t*)((char*)(x10) + 0x18) = 0;
                *(int64_t*)((char*)(x10) + 0x20) = 0;
                *(int64_t*)((char*)(x10) + 0x10) = 0;
                *(int64_t*)(x10) = *(int64_t*)(x19);
                *(__int128*)((char*)(x10) + 0x10) = *(__int128*)((char*)(x19) + 0x10);
                *(int64_t*)((char*)(x10) + 0x20) = *(int64_t*)((char*)(x19) + 0x20);
                *(int64_t*)((char*)(x19) + 0x18) = 0;
                *(int64_t*)((char*)(x19) + 0x20) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
                *(int64_t*)((char*)(x10) + 0x28) = *(int64_t*)((char*)(x19) + 0x28);
                local_30 = (int64_t)((local_30 + 48));
                x10 = (int64_t)((local_30 + 48));
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(local_28);
            goto loc_124bee4;
        }
        x10 = (int64_t)(local_30);
        loc_124bee4:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x19) {
            loc_124bf0c: // loop header
            local_30 = (int64_t)((x8 - 48));
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
            x9 = (int64_t)((x8 - 48));
            if (x0 != 0) {
                *(int64_t*)((char*)(x8) - 0x18) = x0;
                operator_delete@plt(x0);
                x8 = (int64_t)(local_30);
                if (x8 != x19) goto loc_124bf0c;
                goto loc_124bf40;
            }
            x8 = (int64_t)(x9);
            if (x8 != x19) goto loc_124bf0c;
            loc_124bf40:
        }
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        goto loc_124bf5c;
        loc_124bf94:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124baf4..0x124bff4: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 56 basic blocks (1 unwind)
    }

    // helper @ 0x124c040 (700 bytes, 175 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c040(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x10 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        if (x10 >= 1) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = 0xcccccccccccccccd;
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xcccccccccccccccd));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((((int64_t)(x10) >> 3) * x9) > v1_1) {
                x8 = (int64_t)((x10 + (((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd)));
                x12 = 0xcccccccccccccccd;
                x23 = (int64_t)(*(int64_t*)(arg0));
                x26 = 0x666666666666666;
                if ((uint64_t)(x8) > (uint64_t)(x26)) goto loc_124c2f4;
                x10 = (int64_t)((((int64_t)((x11 - x23)) >> 3) * x12));
                x24 = (int64_t)((((int64_t)((arg1 - x23)) >> 3) * x9));
                if ((uint64_t)(x10) < (uint64_t)(0x333333333333333)) {
                    x26 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                    if (x26 == 0) goto loc_124c2ec;
                }
                auto call_5_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
                x25 = (int64_t)(call_5_1);
                loc_124c110: // loop header
                int64_t prev_x24_6 = x24;
                x24 = (int64_t)((x25 + (x24 * 40)));
                x27 = (int64_t)((x25 + (prev_x24_6 * 40)));
                x28 = 40;
                if (arg2 != arg3) {
                    do {
                        *(int64_t*)((char*)(x24) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
                        *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
                        *(__int128*)(x24) = *(__int128*)(x21);
                        x21 = (int64_t)((x21 + 0x28));
                        x24 = (int64_t)((x24 + 0x28));
                    } while (arg3 != x21);
                    x23 = (int64_t)(*(int64_t*)(arg0));
                }
                auto v9_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)((arg1 - x23)) * (__int128)0x9999999999999999) >> 64))) >> 4);
                auto v9_2 = (v9_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((arg1 - x23)) * (__int128)0x9999999999999999) >> 64))) >> 63));
                x21 = (int64_t)((x27 + (v9_2 * 40)));
                if ((arg1 - x23) >= 1) {
                    memcpy@plt(x21, x23);
                }
                x2 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
                x22 = (int64_t)((x25 + (x26 * x28)));
                if (x2 >= 1) {
                    auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xcccccccccccccccd)) >> 64));
                    memcpy@plt(x24, arg1);
                    x23 = (int64_t)(*(int64_t*)(arg0));
                    x24 = (int64_t)((x24 + (((uint64_t)(v12_1) >> 5) * 40)));
                }
                *(int64_t*)(arg0) = x21;
                *(int64_t*)((char*)(arg0) + 0x8) = x24;
                *(int64_t*)((char*)(arg0) + 0x10) = x22;
                if (x23 != 0) {
                    operator_delete@plt(x23);
                }
                x19 = (int64_t)(x27);
                goto loc_124c2cc;
            }
            x9 = (int64_t)((((int64_t)((x8 - arg1)) >> 3) * 0xcccccccccccccccd));
            x11 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_17 = ((arg2 + (x9 * 40)) == arg3);
                int64_t prev_x9_17 = x9;
                x9 = (int64_t)(x8);
                x12 = (int64_t)((arg2 + (prev_x9_17 * 40)));
                if (!cond_17) {
                    x13 = (int64_t)(x12);
                    do {
                        *(int64_t*)((char*)(x9) + 0x20) = *(int64_t*)((char*)(x13) + 0x20);
                        *(__int128*)((char*)(x9) + 0x10) = *(__int128*)((char*)(x13) + 0x10);
                        *(__int128*)(x9) = *(__int128*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                        x13 = (int64_t)((x13 + 0x28));
                    } while (arg3 != x13);
                }
                if (x11 < 1) {
                    loc_124c2cc:
                    return x19;
                }
                x22 = (int64_t)(x12);
                goto loc_124c248;
            }
            x9 = (int64_t)(x8);
            loc_124c248:
            x2 = (int64_t)((x9 - (arg1 + ((x10 + (x10 << 2)) << 3))));
            x10 = (int64_t)((x9 - ((x10 + (x10 << 2)) << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)((char*)(x11) + 0x20) = *(int64_t*)((char*)(x10) + 0x20);
                    *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x10) + 0x10);
                    *(__int128*)(x11) = *(__int128*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x10 = (int64_t)((x10 + 0x28));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                auto v27_1 = (((int64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0x9999999999999999) >> 64))) >> 4) + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0x9999999999999999) >> 64))) >> 63));
                memmove@plt((x9 + (v27_1 * 40)), arg1);
            }
            if ((x22 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_124c2cc;
        loc_124c2ec:
        x25 = 0;
        goto loc_124c110;
        loc_124c2f4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124c040..0x124c2fc: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x124c2fc (756 bytes, 189 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c2fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_124c5d4;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_124c480;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_124c5cc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_124c484;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_124c5ac:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_124c41c;
            }
            x9 = (int64_t)(x8);
            loc_124c41c:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_124c5ac;
        loc_124c480:
        x26 = 0x1fffffffffffffff;
        loc_124c484:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_124c490: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_124c530;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_124c540;
            }
            loc_124c530: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_124c530;
            loc_124c540:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_124c550;
        }
        x21 = (int64_t)(x27);
        loc_124c550:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_124c5ac;
        loc_124c5cc:
        x23 = 0;
        goto loc_124c490;
        loc_124c5d4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124c2fc..0x124c5f0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x1253d30 (76 bytes, 19 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1253d30(arg0, *(int64_t*)(arg1));
            sub_1253d30(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1253d30..0x1253d7c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1253d7c (76 bytes, 19 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1253d7c(arg0, *(int64_t*)(arg1));
            sub_1253d7c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1253d7c..0x1253dc8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1253dc8 (612 bytes, 153 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_1253fe8;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_1253e78;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_1253e78:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_1253e84: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1253ff8;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1253efc;
                    goto loc_1253f0c;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_1253efc:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_1253f0c:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int32_t*)((char*)((x21 + (x27 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x24) - 0x8)));
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1253fe8:
        x21 = 0;
        goto loc_1253e84;
        loc_1253ff8:
        throw_length_error_0x5ac64c(x23);
        // 0x1253dc8..0x125402c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x125402c (316 bytes, 79 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125402c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) > -3) {
            auto v1_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) < (uint64_t)((((int64_t)(x21) >> 1) + 1))) ? (((int64_t)(x21) >> 1) + 1) : (*(int64_t*)((char*)(arg0) + 0x10) - x20));
            auto v1_2 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 1)) < (uint64_t)(0x3fffffffffffffff)) ? v1_1 : 0x7fffffffffffffff);
            x24 = (int64_t)(((int64_t)(x21) >> 1));
            x25 = (int64_t)(v1_2);
            if (x25 != 0) {
                if ((x25 & (1ULL << 63)) != 0) goto loc_1254114;
                auto call_3_1 = operator_new@plt((x25 << 1));
                x0 = (int64_t)(call_3_1);
                x23 = (int64_t)(call_3_1);
                goto loc_12540a4;
            }
            x23 = 0;
            loc_12540a4:
            *(uint16_t*)((x23 + (x24 << 1))) = ((int32_t)(*(uint16_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 1)));
            x24 = (int64_t)(((x23 + (x24 << 1)) + 0x2));
            if (x21 >= 1) {
                auto call_6_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_6_1);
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
        loc_1254114:
        auto call_11_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_11_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_11_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_11_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x125402c..0x1254168: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1254168 (616 bytes, 154 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x26 = 0x666666666666666;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1254384;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12541fc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x18) = 0;
            *(uint8_t*)((x0 + (x22 * 40))) = ((int32_t)(*(uint8_t*)(arg1)));
            *(int64_t*)(((x0 + (x22 * 40)) + 0x8)) = 0;
            x9 = 40;
            x23 = (int64_t)((x0 + (x22 * 40)));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x28 = (int64_t)(((x0 + (x22 * 40)) + 0x8));
            if (x24 != 0) {
                if ((x24 & (1ULL << 63)) != 0) goto loc_1254394;
                auto call_6_1 = operator_new@plt(x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = call_6_1;
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x18) = (call_6_1 + (((int64_t)(x24) >> 1) << 1));
                *(int64_t*)(x28) = call_6_1;
                memcpy@plt(call_6_1, x25, x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = (call_6_1 + x24);
                x0 = (int64_t)(arg0);
                x9 = 40;
                x21 = (int64_t)(x22);
                x26 = (int64_t)(call_6_1);
            }
            *(uint8_t*)((char*)((x0 + (x22 * 40))) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0x20)));
            x8 = (int64_t)((x0 + (x26 * x9)));
            x9 = (int64_t)((x23 + 40));
            if (x27 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x27));
                do {
                    *(int64_t*)((char*)((x23 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x28) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x28)));
                    *(__int128*)((char*)((x23 + x10)) - 0x20) = *(__int128*)((char*)((x27 + x10)) - 0x20);
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = *(int64_t*)((char*)((x27 + x10)) - 0x10);
                    *(int64_t*)((char*)((x27 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x8)));
                    x10 = (int64_t)((x10 - 40));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x23 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x20) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                        x19 = (int64_t)((x11 - 40));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x18) = x0;
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                        x11 = (int64_t)(x19);
                    } while (x20 != x11);
                }
                if (x20 == 0) {
                    loc_1254364:
                    return x0;
                }
                loc_1254334: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) goto loc_1254334;
            goto loc_1254364;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1254384:
        x0 = 0;
        goto loc_12541fc;
        loc_1254394:
        throw_length_error_0x5ac8b8(x28);
        // 0x1254168..0x12543d0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12543d0 (572 bytes, 143 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12543d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)(arg0));
        x26 = 0x555555555555555;
        x28 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x24)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_12545dc;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(call_3_1);
            loc_1254464: // loop header
            *(int32_t*)((char*)((x20 + (x28 * 48))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            *(__int128*)((x20 + (x28 * 48))) = *(__int128*)(arg1);
            *(int64_t*)(((x20 + (x28 * 48)) + 0x18)) = 0;
            *(int64_t*)((char*)((x20 + (x28 * 48))) + 0x20) = 0;
            *(int64_t*)((char*)((x20 + (x28 * 48))) + 0x28) = 0;
            x8 = (int64_t)((arg1 + 0x18));
            x21 = (int64_t)(((x20 + (x28 * 48)) + 0x18));
            x25 = (int64_t)((x20 + (x28 * 48)));
            x27 = 48;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x8);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12545ec;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                    x21 = (int64_t)((x21 + 0x1));
                    if (x23 != 0) goto loc_12544f8;
                    goto loc_1254508;
                }
                auto call_10_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x20 + (x28 * 48))) + 0x20) = x23;
                *(int64_t*)((char*)((x20 + (x28 * 48))) + 0x28) = call_10_1;
                *(int64_t*)(x21) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                x21 = (int64_t)(call_10_1);
                loc_12544f8:
                auto call_11_1 = memcpy@plt(x21, x22, x23);
                x0 = (int64_t)(call_11_1);
                loc_1254508:
                *(uint8_t*)((char*)(x21) + x23) = 0;
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
            }
            x8 = (int64_t)((x20 + (x26 * x27)));
            x9 = (int64_t)((x25 + 48));
            if (x23 != x24) {
                do {
                    *(int32_t*)((char*)(x25) - 0x20) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x20)));
                    *(__int128*)((char*)(x25) - 0x30) = *(__int128*)((char*)(x23) - 0x30);
                    *(int64_t*)((char*)(x25) - 0x8) = *(int64_t*)((char*)(x23) - 0x8);
                    *(__int128*)((char*)(x25) - 0x18) = *(__int128*)((char*)(x23) - 0x18);
                    *(int64_t*)((char*)(x23) - 0x18) = 0;
                    *(int64_t*)((char*)(x23) - 0x10) = 0;
                    *(int64_t*)((char*)(x23) - 0x8) = 0;
                    x23 = (int64_t)((x23 - 48));
                    x25 = (int64_t)((x25 - 48));
                } while (x24 != x23);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_125456c;
            }
            x20 = (int64_t)(x23);
            loc_125456c:
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x20) {
                do {
                    x19 = (int64_t)((x23 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x20 != x23);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12545dc:
        x20 = 0;
        goto loc_1254464;
        loc_12545ec:
        throw_length_error_0x5ac64c(x21);
        // 0x12543d0..0x125460c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x1254dec (476 bytes, 119 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(uint16_t*)(x4));
            x10 = (int64_t)(*(uint16_t*)((char*)(x1) + 0x1a));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(((int32_t)(x10)))) goto loc_1254e34;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_1254e70;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_1254e70:
            x9 = (int64_t)(*(uint16_t*)(x4));
            if ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x11) + 0x1a)))) >= (uint64_t)(((int32_t)(x9)))) goto loc_1254e94;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1254e34:
        if ((uint64_t)(((int32_t)x10)) < (uint64_t)(((int32_t)x9))) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1254f04;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1254f30;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_1254e94:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1254ea8:
            x8 = (int64_t)(*(uint16_t*)((char*)(x10) + 0x1a));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1254f4c:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_1254ea4;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1254ea4;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_1254fac:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_1254ea4: // loop header
        x10 = (int64_t)(x8);
        goto loc_1254ea8;
        loc_1254f04:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1254f30:
        if (x10 != x8) {
            if ((uint64_t)(((int32_t)x9)) >= (uint64_t)(((int32_t)(*(uint16_t*)((char*)(x10) + 0x1a))))) goto loc_1254f5c;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1254f4c;
        loc_1254f5c:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1254f70:
            x8 = (int64_t)(*(uint16_t*)((char*)(x10) + 0x1a));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1254f4c;
                x3 = (int64_t)(x10);
                goto loc_1254f6c;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1254f6c;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_1254fac;
        loc_1254f6c: // loop header
        x10 = (int64_t)(x8);
        goto loc_1254f70;
        // 0x1254dec..0x1254fc8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x1254fc8 (76 bytes, 19 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1254fc8(arg0, *(int64_t*)(arg1));
            sub_1254fc8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1254fc8..0x1255014: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1255014 (476 bytes, 119 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_125505c;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_1255098;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_1255098:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_12550bc;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_125505c:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_125512c;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1255158;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_12550bc:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_12550d0:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1255174:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_12550cc;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_12550cc;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_12551d4:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_12550cc: // loop header
        x10 = (int64_t)(x8);
        goto loc_12550d0;
        loc_125512c:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1255158:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_1255184;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1255174;
        loc_1255184:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255198:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1255174;
                x3 = (int64_t)(x10);
                goto loc_1255194;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255194;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_12551d4;
        loc_1255194: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255198;
        // 0x1255014..0x12551f0: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x12551f0 (476 bytes, 119 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12551f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_1255238;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_1255274;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_1255274:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_1255298;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1255238:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1255308;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1255334;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_1255298:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_12552ac:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1255350:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_12552a8;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_12552a8;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_12553b0:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_12552a8: // loop header
        x10 = (int64_t)(x8);
        goto loc_12552ac;
        loc_1255308:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1255334:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_1255360;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1255350;
        loc_1255360:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255374:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1255350;
                x3 = (int64_t)(x10);
                goto loc_1255370;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255370;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_12553b0;
        loc_1255370: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255374;
        // 0x12551f0..0x12553cc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x12553cc (76 bytes, 19 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12553cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_12553cc(arg0, *(int64_t*)(arg1));
            sub_12553cc(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x12553cc..0x1255418: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1255418 (476 bytes, 119 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_1255460;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_125549c;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_125549c:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_12554c0;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1255460:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1255530;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_125555c;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_12554c0:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_12554d4:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1255578:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_12554d0;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_12554d0;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_12555d8:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_12554d0: // loop header
        x10 = (int64_t)(x8);
        goto loc_12554d4;
        loc_1255530:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_125555c:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_1255588;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1255578;
        loc_1255588:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_125559c:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1255578;
                x3 = (int64_t)(x10);
                goto loc_1255598;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255598;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_12555d8;
        loc_1255598: // loop header
        x10 = (int64_t)(x8);
        goto loc_125559c;
        // 0x1255418..0x12555f4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x12555f4 (76 bytes, 19 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12555f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_12555f4(arg0, *(int64_t*)(arg1));
            sub_12555f4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x12555f4..0x1255640: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1255640 (268 bytes, 67 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - arg3)));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg3));
        if ((uint64_t)((arg1 + (*(int64_t*)((char*)(x0) + 0x8) - arg3))) < (uint64_t)(x19)) {
            x0 = (int64_t)(x22);
            x21 = (int64_t)(x23);
            do {
                sub_8200bc(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                x21 = (int64_t)((x21 + 104));
            } while ((uint64_t)(x21) < (uint64_t)(arg2));
        }
        if (x24 != 0) {
            x19 = 0;
            x20 = (int64_t)(((((int64_t)(x24) >> 3) * 0x4ec4ec4ec4ec4ec5) * 0xffffffffffffff98));
            do {
                if (x23 != x22) {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x19)) - 0x68))) & 1) == 0) ? ((x23 + x19) - 103) : *(int64_t*)((char*)((x23 + x19)) - 0x58));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x19)) - 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x19)) - 0x68)) >> 1) : *(int64_t*)((char*)((x23 + x19)) - 0x60));
                    sub_5afa28(((x22 + x19) - 104), v6_1, v6_2);
                    *(int32_t*)((char*)((x22 + x19)) - 0x48) = ((int32_t)(*(int32_t*)((char*)((x23 + x19)) - 0x48)));
                    *(int64_t*)((char*)((x22 + x19)) - 0x50) = *(int64_t*)((char*)((x23 + x19)) - 0x50);
                    sub_7c3464(((x22 + x19) - 64), *(int64_t*)((char*)((x23 + x19)) - 0x40), *(int64_t*)((char*)((x23 + x19)) - 0x38));
                    *(int64_t*)((char*)((x22 + x19)) - 0x22) = *(int64_t*)((char*)((x23 + x19)) - 0x22);
                    *(int64_t*)((char*)((x22 + x19)) - 0x28) = *(int64_t*)((char*)((x23 + x19)) - 0x28);
                    auto call_6_5 = sub_9f560c(((x22 + x19) - 24), *(int64_t*)((char*)((x23 + x19)) - 0x18), *(int64_t*)((char*)((x23 + x19)) - 0x10));
                    x0 = (int64_t)(call_6_5);
                }
                x19 = (int64_t)((x19 - 104));
            } while (x20 != x19);
        }
        return x0;
        // 0x1255640..0x125574c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x125574c (476 bytes, 119 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125574c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_1255794;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_12557d0;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_12557d0:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_12557f4;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1255794:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1255864;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1255890;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_12557f4:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255808:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_12558ac:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_1255804;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255804;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_125590c:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_1255804: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255808;
        loc_1255864:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1255890:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_12558bc;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_12558ac;
        loc_12558bc:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_12558d0:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_12558ac;
                x3 = (int64_t)(x10);
                goto loc_12558cc;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_12558cc;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_125590c;
        loc_12558cc: // loop header
        x10 = (int64_t)(x8);
        goto loc_12558d0;
        // 0x125574c..0x1255928: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x1255928 (76 bytes, 19 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1255928(arg0, *(int64_t*)(arg1));
            sub_1255928(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1255928..0x1255974: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1255974 (400 bytes, 100 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x21 = 0x666666666666666;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_1255af4;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12559f8: // loop header
            *(int64_t*)((x0 + (x22 * 40))) = &vtable_ArcadePackProgress;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(__int128*)((char*)((x0 + (x22 * 40))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            x8 = (int64_t)((x0 + (x22 * 40)));
            x9 = (int64_t)((x0 + (x21 * 40)));
            x10 = (int64_t)(((x0 + (x22 * 40)) + 40));
            x11 = (int64_t)(&vtable_ArcadePackProgress);
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x13 != x20) {
                x12 = 0;
                x14 = (int64_t)((x20 - x13));
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x28) = x11;
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(int32_t*)((char*)((x8 + x12)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x20)));
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 40));
                } while (x14 != x12);
                x8 = (int64_t)((x8 + x12));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1255aa4;
            }
            x21 = (int64_t)(x20);
            loc_1255aa4:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1255af4:
        x0 = 0;
        goto loc_12559f8;
        // 0x1255974..0x1255b04: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1255b04 (400 bytes, 100 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x21 = 0x666666666666666;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_1255c84;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_1255b88: // loop header
            *(int64_t*)((x0 + (x22 * 40))) = &vtable_PowerUpCollectionProgress;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(__int128*)((char*)((x0 + (x22 * 40))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            x8 = (int64_t)((x0 + (x22 * 40)));
            x9 = (int64_t)((x0 + (x21 * 40)));
            x10 = (int64_t)(((x0 + (x22 * 40)) + 40));
            x11 = (int64_t)(&vtable_PowerUpCollectionProgress);
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x13 != x20) {
                x12 = 0;
                x14 = (int64_t)((x20 - x13));
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x28) = x11;
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(int32_t*)((char*)((x8 + x12)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x20)));
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 40));
                } while (x14 != x12);
                x8 = (int64_t)((x8 + x12));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1255c34;
            }
            x21 = (int64_t)(x20);
            loc_1255c34:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1255c84:
        x0 = 0;
        goto loc_1255b88;
        // 0x1255b04..0x1255c94: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1255c94 (240 bytes, 60 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = 1;
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            loc_1255cd0: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
            x23 = (int64_t)(v2_1);
            x24 = (int64_t)((x21 + 0x20));
            x25 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                auto call_3_1 = memcmp@plt(x20, (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)));
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1255d24;
                    loc_1255d10: // loop header
                    x21 = (int64_t)(*(int64_t*)(x21));
                    if (x21 != 0) goto loc_1255cd0;
                    goto loc_1255d64;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(x23)) goto loc_1255d10;
            loc_1255d24:
            if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                auto call_9_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)), x20);
                x0 = (int64_t)(call_9_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1255d58;
                    goto loc_1255d68;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x22)) {
                loc_1255d68:
                return x19;
            }
            loc_1255d58:
            x21 = (int64_t)(*(int64_t*)((x21 + 8)));
            if (x21 != 0) goto loc_1255cd0;
        }
        loc_1255d64:
        x19 = 0;
        goto loc_1255d68;
        // 0x1255c94..0x1255d84: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1255d84 (476 bytes, 119 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(((int32_t)(x10)))) goto loc_1255dcc;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_1255e08;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_1255e08:
            x9 = (int64_t)(*(int32_t*)(x4));
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x20)))) >= (uint64_t)(((int32_t)(x9)))) goto loc_1255e2c;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1255dcc:
        if ((uint64_t)(((int32_t)x10)) < (uint64_t)(((int32_t)x9))) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1255e9c;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1255ec8;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_1255e2c:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255e40:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x20));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1255ee4:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_1255e3c;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255e3c;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_1255f44:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_1255e3c: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255e40;
        loc_1255e9c:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1255ec8:
        if (x10 != x8) {
            if ((uint64_t)(((int32_t)x9)) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x20))))) goto loc_1255ef4;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1255ee4;
        loc_1255ef4:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255f08:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x20));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1255ee4;
                x3 = (int64_t)(x10);
                goto loc_1255f04;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255f04;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_1255f44;
        loc_1255f04: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255f08;
        // 0x1255d84..0x1255f60: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x1255f60 (328 bytes, 82 instructions, role=helper_d5, classCallers=36)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_1256084;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_125600c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_125600c:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1256018: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_1256084:
        x23 = 0;
        goto loc_1256018;
        // 0x1255f60..0x12560a8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12564f0 (636 bytes, 159 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12564f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = 0x555555555555555;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_1256720;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_1256584: // loop header
            *(int32_t*)((char*)((x0 + (x23 * 48))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)((char*)((x0 + (x23 * 48))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x23 * 48))) + 0x20) = 0;
            *(int64_t*)((x0 + (x23 * 48))) = *(int64_t*)(arg1);
            *(int64_t*)(((x0 + (x23 * 48)) + 0x10)) = 0;
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            int64_t prev_x23_4 = x23;
            x23 = (int64_t)((x0 + (x23 * 48)));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x18) - *(int64_t*)((char*)(arg1) + 0x10)));
            x28 = (int64_t)(((x0 + (prev_x23_4 * 48)) + 0x10));
            if ((*(int64_t*)((char*)(arg1) + 0x18) - x9) != 0) {
                local_8 = (int64_t)(x9);
                local_10 = (int64_t)(x0);
                x25 = (int64_t)(((int64_t)(x24) >> 2));
                if (((uint64_t)(x25) >> 62) != 0) goto loc_1256730;
                auto call_6_1 = operator_new@plt(x24);
                *(int64_t*)(((local_10 + (local_18 * 48)) + 0x18)) = call_6_1;
                *(int64_t*)(x28) = call_6_1;
                *(int64_t*)((char*)(((local_10 + (local_18 * 48)) + 0x18)) + 0x8) = (call_6_1 + (x25 << 2));
                x0 = (int64_t)(local_10);
                x1 = (int64_t)(local_8);
                x25 = (int64_t)(((local_10 + (local_18 * 48)) + 0x18));
                x26 = (int64_t)(call_6_1);
                if (x24 >= 1) {
                    memcpy@plt(x26, x1, x24);
                    *(int64_t*)(x25) = (x26 + x24);
                    x0 = (int64_t)(local_10);
                }
            }
            *(int64_t*)((char*)((x0 + (local_18 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x21 * 48)));
            x9 = (int64_t)((x23 + 48));
            if (x27 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x27));
                do {
                    *(int32_t*)((char*)((x23 + x10)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x27 + x10)) - 0x28)));
                    *(int64_t*)((char*)((x23 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x30) = *(int64_t*)((char*)((x27 + x10)) - 0x30);
                    *(__int128*)((char*)((x23 + x10)) - 0x20) = *(__int128*)((char*)((x27 + x10)) - 0x20);
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = *(int64_t*)((char*)((x27 + x10)) - 0x10);
                    *(int64_t*)((char*)((x27 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x8) = *(int64_t*)((char*)((x27 + x10)) - 0x8);
                    x10 = (int64_t)((x10 - 48));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x23 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x20) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                        x19 = (int64_t)((x11 - 48));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x18) = x0;
                            auto call_13_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_13_1);
                        }
                        x11 = (int64_t)(x19);
                    } while (x20 != x11);
                }
                if (x20 == 0) {
                    loc_1256700:
                    return x0;
                }
                loc_12566d0: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) goto loc_12566d0;
            goto loc_1256700;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1256720:
        x0 = 0;
        goto loc_1256584;
        loc_1256730:
        throw_length_error_0x5ac8b8(x28);
        // 0x12564f0..0x125676c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 23 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x125676c (252 bytes, 63 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125676c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                *(int64_t*)((char*)(x24) + 0x18) = 0;
                *(int64_t*)((char*)(x24) + 0x20) = 0;
                *(int64_t*)(x24) = *(int64_t*)(x20);
                *(int64_t*)((x24 + 0x10)) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                x22 = (int64_t)((x24 + 0x10));
                if (x0 != 0) {
                    x25 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x25) >> 62) != 0) goto loc_1256840;
                    auto call_4_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x24) + 0x10) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x18) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x20) = (call_4_1 + (x25 << 2));
                    x0 = (int64_t)(call_4_1);
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                    x23 = (int64_t)(call_4_1);
                    if ((*(int64_t*)((char*)(x20) + 0x18) - x1) >= 1) {
                        auto call_5_1 = memcpy@plt(x23, x1, x22);
                        *(int64_t*)((char*)(x24) + 0x18) = (x23 + x22);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x20) + 0x28);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                x20 = (int64_t)((x20 + 48));
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
            } while (arg2 != x20);
        }
        return x0;
        loc_1256840:
        throw_length_error_0x5ac8b8(x22);
        // 0x125676c..0x1256868: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1256868 (252 bytes, 63 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1256868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            do {
                *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                *(int64_t*)((char*)(x24) + 0x18) = 0;
                *(int64_t*)((char*)(x24) + 0x20) = 0;
                *(int64_t*)(x24) = *(int64_t*)(x20);
                *(int64_t*)((x24 + 0x10)) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                x22 = (int64_t)((x24 + 0x10));
                if (x0 != 0) {
                    x25 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x25) >> 62) != 0) goto loc_125693c;
                    auto call_4_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x24) + 0x10) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x18) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x20) = (call_4_1 + (x25 << 2));
                    x0 = (int64_t)(call_4_1);
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                    x23 = (int64_t)(call_4_1);
                    if ((*(int64_t*)((char*)(x20) + 0x18) - x1) >= 1) {
                        auto call_5_1 = memcpy@plt(x23, x1, x22);
                        *(int64_t*)((char*)(x24) + 0x18) = (x23 + x22);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x20) + 0x28);
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 48);
                x20 = (int64_t)((x20 + 48));
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 48));
            } while (arg2 != x20);
        }
        return x0;
        loc_125693c:
        throw_length_error_0x5ac8b8(x22);
        // 0x1256868..0x1256964: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1633710 (112 bytes, 28 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1633710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1633150(arg0, arg1, 7);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = strlen@plt(arg2);
            x0 = (int64_t)(call_1_1);
        } else {
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) | 2))) != 2) {
            auto call_4_1 = sub_16341a8(arg0, arg2);
            x0 = (int64_t)(call_4_1);
            x19 = (int64_t)(call_4_1);
        }
        *(int64_t*)((char*)(x20) + 0x10) = x19;
        return x0;
        // 0x1633710..0x1633780: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x248b4f0) ---
    //   [0] 0x1072444  own implementation (rendered above); introduced by IDataPersistor; deleting destructor (calls operator delete)
    //   [1] 0x1072468  own implementation (rendered above); introduced by IDataPersistor; deleting destructor (calls operator delete)
    //   [2] 0x1071ed0  own implementation (rendered above); introduced by IDataPersistor
    //   [3] 0x1071f04  own implementation (rendered above); introduced by IDataPersistor
    //   [4] 0x1071f10  own implementation (rendered above); introduced by IDataPersistor
    //   [5] 0x1071f58  own implementation (rendered above); introduced by IDataPersistor
    //   [6] 0x1071fe4  own implementation (rendered above); introduced by IDataPersistor
    //   [7] 0x1071f50  own implementation (rendered above); introduced by IDataPersistor
    //   [8] 0x1071f68  own implementation (rendered above); introduced by OnlineDataPersistor
    //   [9] 0x1071ff0  own implementation (rendered above); introduced by OnlineDataPersistor
};
