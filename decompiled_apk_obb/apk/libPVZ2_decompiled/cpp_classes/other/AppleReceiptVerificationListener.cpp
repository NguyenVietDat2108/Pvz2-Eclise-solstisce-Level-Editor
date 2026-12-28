// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AppleReceiptVerificationListener | VTable: 0x24d5258 (11 virtual slots) | type_info 0x24d52b0
// C++ name: AppleReceiptVerificationListener
// Inheritance (RTTI primary bases): AppleReceiptVerificationListener -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AppleReceiptVerificationListener : public Sexy_NetworkServiceListener {
public:
    // vtable[0] @ 0x1072438 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1072438..0x107243c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1426e70 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1426e70..0x1426e74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8665cc (344 bytes, 86 instructions)
    // strings: ["could_not_create_file","unknown_error_num","could_not_write_to_file","failed_to_copy_file","target_file_path_is_empty_or_invalid"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)((((int32_t)(arg1)) - 1401));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1bae258) + (x9 << 2))))))) { // jump table @ 0x1bae258
                case 0: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 42;
                    *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("could_not_create_file") + 0xd);
                    *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("could_not_create_file");
                    x8 = (int64_t)((sret_x8 + 22));
                    break;
                }
                case 1: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_4_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
                    *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                    *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("could_not_write_to_file") + 0xf);
                    *(__int128*)(call_4_1) = *(__int128*)("could_not_write_to_file");
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)((call_4_1 + 23));
                    break;
                }
                case 2: {
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(int64_t*)(sret_x8) = 0;
                    *(uint8_t*)(sret_x8) = 38;
                    *(uint8_t*)((char*)(sret_x8) + 0x13) = 101;
                    *(uint16_t*)((char*)(sret_x8) + 0x11) = 27753;
                    *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("failed_to_copy_file");
                    x8 = (int64_t)((sret_x8 + 20));
                    break;
                }
                case 3: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_6_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
                    *(int32_t*)((char*)(call_6_1) + 0x20) = 0x64696c61;
                    *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                    *(__int128*)(call_6_1) = *(__int128*)("target_file_path_is_empty_or_invalid");
                    *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("target_file_path_is_empty_or_invalid") + 0x10);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)((call_6_1 + 36));
                    break;
                }
                default: goto loc_86662c;
            }
            loc_866714:
            *(uint8_t*)(x8) = 0;
            return x0;
        }
        loc_86662c:
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 34;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 109;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("unknown_error_num");
        x8 = (int64_t)((sret_x8 + 18));
        goto loc_866714;
        // 0x8665cc..0x866724: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x901ca0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4() /* AccountDeletionManager::vfunc_4 */;
        // 0x901ca0..0x901cac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1424ba4 (1344 bytes, 336 instructions)
    // strings: ["$.status","$.statusCode","$.status","$.receipt","in_app","product_id","ERROR","quantity","-1","product_id","ERROR","ERROR","transaction_id","ERROR","TransactionID","ERROR"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_1632aa4(arg2, "$.status", 0);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        x25 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(call_0_1)) == 21007) {
            if (((int32_t)(*(int32_t*)((char*)(arg3) + 0xb0))) == 1) {
                goto loc_142505c;
            }
        }
        auto call_3_1 = sub_1632aa4(arg2, "$.statusCode", 0xffffffffffffffff);
        auto call_3_2 = sub_1632aa4(arg2, "$.status", 0xffffffffffffffff);
        auto call_3_3 = sub_1632bf4(arg2, "$.receipt");
        x20 = (int64_t)(call_3_3);
        x21 = (int64_t)(call_3_1);
        x22 = (int64_t)(call_3_2);
        x23 = 1;
        if (x20 != 0) {
            if (((int32_t)x21) == -1) {
                if (((int32_t)x22) == 0) {
                    auto call_6_1 = sub_1635e00(x20, "in_app");
                    x0 = (int64_t)(call_6_1);
                    if (x0 != 0) {
                        x28 = (int64_t)(*(int32_t*)((char*)(x0) + 0x10));
                        if (((int32_t)(x28)) == 0) goto loc_142503c;
                        local_10 = (int64_t)((arg3 + 33));
                        x20 = (int64_t)((x0 + 32));
                        x21 = 0;
                        x22 = (int64_t)("ERROR");
                        x26 = (int64_t)("product_id");
                        x27 = (int64_t)((&local_20 | 1));
                        loc_1424cac: // loop header
                        auto call_9_1 = sub_1635924(x20, x26, x22);
                        local_28 = 0;
                        local_30 = 0;
                        local_20 = 0;
                        auto call_9_2 = strlen@plt(call_9_1);
                        x23 = (int64_t)(call_9_1);
                        x24 = (int64_t)(call_9_2);
                        if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_14250d8;
                        if ((uint64_t)(x24) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x24 << 1))));
                            x25 = (int64_t)(x27);
                            if (x24 != 0) goto loc_1424d4c;
                            goto loc_1424d5c;
                        }
                        auto call_13_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                        x21 = (int64_t)(x20);
                        x25 = (int64_t)(call_13_1);
                        loc_1424d4c:
                        memcpy@plt(x25, x23, x24);
                        loc_1424d5c:
                        *(uint8_t*)((char*)(x25) + x24) = 0;
                        auto v15_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0x20)) >> 1) : *(int64_t*)((char*)(x19) + 0x28));
                        x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                        x8 = (int64_t)(local_20);
                        x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x20));
                        if (x2 == v15_1) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_10 : *(int64_t*)((char*)(x19) + 0x30)));
                            if ((((int32_t)x8) & 1) != 0) goto loc_1424e08;
                            if (x2 == 0) goto loc_1424e70;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x27);
                            loc_1424dbc: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_1424dbc;
                                x23 = 0;
                                if ((((int32_t)x8) & 1) == 0) goto loc_1424e00;
                                loc_1424de8: // loop header
                                operator_delete@plt(local_30);
                                if ((((int32_t)x23) & 1) != 0) goto loc_1424e20;
                                goto loc_1424e58;
                            }
                        }
                        x23 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_1424de8;
                        loc_1424e00:
                        if (((int32_t)x23) == 0) {
                        } else {
                            loc_1424e20:
                            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x20))) - 5)))) <= (uint64_t)(1)) {
                                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x14));
                                x20 = (int64_t)((x20 + (*(int32_t*)((char*)(x20) + 0x14) << 5)));
                                if ((x20 + (x8 << 5)) != 0) goto loc_1424e4c;
                                goto loc_1424e58;
                            }
                            x8 = 1;
                            x20 = (int64_t)((x20 + (1 << 5)));
                            if (x20 != 0) {
                                loc_1424e4c:
                                x21 = (int64_t)((x21 + 1));
                                if ((uint64_t)(x21) < (uint64_t)(x28)) goto loc_1424cac;
                            }
                        }
                        loc_1424e58:
                        x20 = (int64_t)(x8);
                        if (x20 == 0) {
                            goto loc_142503c;
                        }
                    }
                    loc_1424e74:
                    auto call_38_1 = sub_1635924(x20, "quantity", "-1");
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    auto call_38_2 = strlen@plt(call_38_1);
                    x21 = (int64_t)(call_38_1);
                    x22 = (int64_t)(call_38_2);
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14250d8;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x22 << 1))));
                        x23 = (int64_t)((&local_20 | 1));
                        if (x22 != 0) goto loc_1424ee8;
                        goto loc_1424ef8;
                    }
                    auto call_42_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_42_1);
                    loc_1424ee8:
                    memcpy@plt(x23, x21, x22);
                    loc_1424ef8:
                    *(uint8_t*)((char*)(x23) + x22) = 0;
                    if (((local_20) & 1) == 0) {
                        auto call_45_1 = atoi@plt((&local_20 | 1), /* sret_x8= */ &local_20);
                        if (((int32_t)(call_45_1)) != -1) goto loc_1424f3c;
                        goto loc_142503c;
                    }
                    auto call_47_1 = atoi@plt(x21);
                    operator_delete@plt(x21);
                    if (((int32_t)(((int32_t)(call_47_1)))) == -1) goto loc_142503c;
                    loc_1424f3c:
                    auto call_48_1 = sub_1635924(x20, "product_id", "ERROR");
                    auto call_48_2 = strlen@plt(call_48_1);
                    sub_5afa28((x19 + 32), call_48_1, call_48_2);
                    x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x20));
                    if (((x8) & 1) == 0) {
                        x0 = (int64_t)((x19 + 33));
                        x21 = (int64_t)(((uint64_t)(x8) >> 1));
                    } else {
                        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                    }
                    if ((((uint64_t)(x21) > (uint64_t)(5)) ? 5 : x21) != 0) {
                        auto call_52_1 = memcmp@plt(x0, "ERROR");
                        x0 = (int64_t)(call_52_1);
                        if (((int32_t)(x0)) != 0) goto loc_1424fb4;
                    }
                    if ((uint64_t)(x21) > (uint64_t)(4)) goto loc_142502c;
                    x0 = -1;
                    loc_1424fb4:
                    x23 = (int64_t)((((int32_t)x0) == 0));
                    loc_1424fbc: // loop header
                    auto v56_1 = (((((int32_t)(*(uint8_t*)((x19 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x50))) >> 1) : *(int64_t*)((char*)((x19 + 0x50)) + 0x8));
                    x21 = (int64_t)((x19 + 0x50));
                    if (v56_1 == 0) goto loc_1424fe8;
                }
            }
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x50))) & 1) == 0) {
            loc_1424fe0: // loop header
        } else {
            loc_1425048: // loop header
        }
        sub_1688a50("TransactionID");
        loc_142505c:
        auto call_66_1 = sub_14250ec(x19);
        x0 = (int64_t)(call_66_1);
        return x0;
        loc_1424e08:
        if (x2 != 0) {
            auto call_28_1 = memcmp@plt();
            operator_delete@plt(x23);
            if (((int32_t)(((int32_t)(call_28_1)))) == 0) goto loc_1424e70;
            goto loc_1424e20;
        }
        operator_delete@plt(x23);
        loc_1424e70:
        goto loc_1424e74;
        loc_1424fe8:
        auto call_59_1 = sub_1635924(x20, "transaction_id", "ERROR");
        auto call_59_2 = strlen@plt(call_59_1);
        sub_5afa28(x21, call_59_1, call_59_2);
        x8 = (int64_t)(*(uint8_t*)(x21));
        if (((x8) & 1) == 0) {
            x0 = (int64_t)((x19 + 81));
            x20 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
        }
        if ((((uint64_t)(x20) > (uint64_t)(5)) ? 5 : x20) != 0) {
            auto call_70_1 = memcmp@plt(x0, "ERROR");
            x0 = (int64_t)(call_70_1);
            if (((int32_t)(x0)) != 0) goto loc_14250c4;
        }
        x0 = (int64_t)((((uint64_t)(x20) >= (uint64_t)(5)) ? ((int32_t)(((uint64_t)(x20) > (uint64_t)(5)))) : (~0)));
        loc_14250c4:
        x23 = (int64_t)((((int32_t)x0) == 0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x50))) & 1) == 0) goto loc_1424fe0;
        goto loc_1425048;
        loc_142502c:
        if ((uint64_t)(x21) >= (uint64_t)(6)) {
            x23 = 0;
            goto loc_1424fbc;
        }
        loc_142503c:
        x23 = 1;
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x50))) & 1) == 0) goto loc_1424fe0;
        goto loc_1425048;
        loc_14250d8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1424ba4..0x14250e4: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 76 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1426e74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1426e74..0x1426e78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1426e78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1426e78..0x1426e7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x901cac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x901cac..0x901cb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x901cb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x901cb0..0x901cb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x14255dc (472 bytes, 118 instructions)
    // strings: ["$.receipt","product_id","ERROR"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_2 = sub_1632bf4(arg2, "$.receipt");
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_1635924(x0, "product_id", "ERROR");
            auto call_1_2 = strlen@plt(call_1_1);
            sub_5afa28((arg3 + 32), call_1_1, call_1_2);
            sub_7e69b4((arg3 + 8), /* sret_x8= */ &local_10);
            sub_14d91c8(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_6_2 = x20->vfunc_3(0x6380f8);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_6_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_6_2) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(x21);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        sub_14250ec(arg3, 0);
        auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0x14255dc..0x14257b4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[10] @ 0x866724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866724..0x866728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x634294 (220 bytes, 55 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_634294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x8 = (int64_t)((x0 + 0x58));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_6342fc;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x8);
                goto loc_634358;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_634358:
        return x0;
        loc_6342fc:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_634344;
                goto loc_634354;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_634344:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_634354:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_634358;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x634294..0x634370: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x68ecf0 (840 bytes, 210 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68ecf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_68e7a8(arg0);
        auto call_0_2 = sub_603560(sp, (call_0_1 + 416));
        auto v0_3 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        auto v0_4 = (((((int32_t)(*(uint8_t*)((x22 - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 - 0x18))) >> 1) : *(int64_t*)((char*)(x22) - 0x10));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1));
        x9 = (int64_t)((x22 - 0x18));
        x10 = (int64_t)(*(uint8_t*)((x22 - 0x18)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(v0_3);
        x21 = (int64_t)(arg0);
        x25 = (int64_t)((arg0 + 0x88));
        x26 = (int64_t)(*(uint8_t*)((arg0 + 0x88)));
        if (x20 == v0_4) {
            x0 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x98) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x22) - 0x8) : (x9 + 1)));
            if ((((int32_t)x26) & 1) == 0) {
                if (x20 == 0) goto loc_68eec0;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)((arg0 + 1));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_68edc8;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_68eec0;
            }
            if (x20 == 0) goto loc_68eec0;
            auto call_8_1 = memcmp@plt(x0, x1, x20);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_68eec0;
        }
        loc_68edc8:
        if (x22 != x24) {
            x21 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x98) : (arg0 + 1)));
            x25 = (int64_t)(x24);
            do {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                if (v11_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_68ee68;
                        x8 = (int64_t)((x25 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_68ee58;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_68ee68;
                    }
                    if (x20 == 0) goto loc_68ee68;
                    auto call_19_1 = memcmp@plt(x0, x21, x20);
                    x0 = (int64_t)(call_19_1);
                    if (((int32_t)(x0)) == 0) goto loc_68ee68;
                }
                loc_68ee58:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x22);
        }
        loc_68ee94:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
            d0 = (double)(*(__int128*)(x24));
            loc_68eeb0:
            *(__int128*)(sret_x8) = d0;
            if (sret_x8 != 0) goto loc_68ef64;
            goto loc_68efa4;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) {
                auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                x0 = (int64_t)(call_33_1);
                x22 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
            } else {
                loc_68ef18:
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_68ef48;
                goto loc_68ef58;
            }
            loc_68ef38:
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = x0;
            *(int64_t*)(sret_x8) = (x22 | 1);
            x19 = (int64_t)(x0);
            loc_68ef48:
            auto call_40_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_40_1);
            loc_68ef58:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (x19 != 0) {
                loc_68ef64:
                x8 = (int64_t)(local_8);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_68ef9c;
                }
                x0 = (int64_t)(x19);
                loc_68ef9c:
                auto call_49_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_49_1);
            }
            loc_68efa4:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_68ee68:
        if (x22 != x25) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x25 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_68ef00;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            d0 = (double)(*(__int128*)(x8));
            goto loc_68eeb0;
        }
        goto loc_68ee94;
        loc_68eec0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (sret_x8 == 0) {
            goto loc_68efa4;
        }
        goto loc_68ef64;
        loc_68ef00:
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_68ef28;
            goto loc_68ef18;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_68ef28:
        auto call_38_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        x0 = (int64_t)(call_38_1);
        x22 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
        goto loc_68ef38;
        // 0x68ecf0..0x68f038: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 64 basic blocks (1 unwind)
    }

    // helper @ 0x68f038 (608 bytes, 152 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68f038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_68ecf0(arg0, /* sret_x8= */ &local_20);
        x19 = (int64_t)(arg0);
        if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            auto call_1_1 = sub_68e7a8(arg0);
            x25 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a0));
            x26 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a8));
            if (x25 == x26) goto loc_68f258;
            x19 = 1;
            x27 = (int64_t)((sp | 1));
            x28 = (int64_t)((&local_20 | 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_68f268;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x27);
                        if (x20 != 0) goto loc_68f120;
                        goto loc_68f130;
                    }
                    auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_9_1);
                    loc_68f120:
                    memcpy@plt(x22, x21, x20);
                    loc_68f130:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(local_20);
                if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_28)) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : local_30));
                    if ((((int32_t)x8) & 1) != 0) goto loc_68f1cc;
                    if (x2 == 0) goto loc_68f214;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x27);
                    loc_68f18c: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_68f18c;
                        x20 = 0;
                        if ((((int32_t)x8) & 1) == 0) goto loc_68f1c4;
                        goto loc_68f1f4;
                    }
                }
                x19 = (int64_t)((((int32_t)x19) + 1));
                x20 = 1;
                if ((((int32_t)x8) & 1) == 0) {
                    loc_68f1c4:
                    if ((((int32_t)x20) & 1) != 0) goto loc_68f200;
                    goto loc_68f214;
                }
                loc_68f1f4:
                operator_delete@plt(local_10);
                if ((((int32_t)x20) & 1) == 0) goto loc_68f214;
                loc_68f200:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x26);
            goto loc_68f214;
        }
        x19 = 0;
        loc_68f214:
        if (((local_20) & 1) != 0) {
            loc_68f21c: // loop header
            operator_delete@plt(local_30);
        }
        loc_68f224: // loop header
        return ((int32_t)x19);
        loc_68f1cc:
        if (x2 != 0) {
            auto call_24_1 = memcmp@plt();
            operator_delete@plt(x20);
            x19 = (int64_t)(((((int32_t)(((int32_t)(call_24_1)))) == 0) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
            if (((int32_t)(((int32_t)(call_24_1)))) != 0) goto loc_68f200;
            goto loc_68f214;
        }
        x20 = 0;
        goto loc_68f1f4;
        loc_68f258:
        x19 = 1;
        if (((local_20) & 1) != 0) goto loc_68f21c;
        goto loc_68f224;
        loc_68f268:
        throw_length_error_0x5ac64c(sp);
        // 0x68f038..0x68f298: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // helper @ 0x77864c (4 bytes, 1 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77864c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14d21bc(arg0);
        // 0x77864c..0x778650: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8508f0 (3592 bytes, 898 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8508f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_7c = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            auto call_3_1 = sub_10eaaf4();
            x27 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x3c))) + 1));
        } else {
            x27 = 0;
        }
        sub_1674f90(/* sret_x8= */ &local_50);
        sub_1633500(arg3, "ClientVersion", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_113be30(/* sret_x8= */ &local_50);
        sub_14d5764("%d.%d.%d", local_78, local_7c, local_80, /* sret_x8= */ &local_30);
        sub_1633500(arg3, "DataVersion", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        x24 = (int64_t)(&local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = (int64_t)(&vtable_PropertySheetBase);
        if (x24 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x24) {
                x28 = (int64_t)(x8);
                do {
                    x28 = (int64_t)((x28 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x28);
                } while (x24 != x8);
                x0 = (int64_t)(local_60);
                goto loc_850a60;
            }
            x0 = (int64_t)(x24);
            loc_850a60:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_50);
        auto v18_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) ? (arg0 + 81) : *(int64_t*)((char*)(arg0) + 0x60));
        sub_1633500(arg3, "Environment", v18_2);
        auto call_18_4 = sub_154ca7c(*(int64_t*)((char*)(arg0) + 0x8));
        auto v18_5 = (((((int32_t)(*(uint8_t*)(call_18_4))) & 1) != 0) ? *(int64_t*)((char*)(call_18_4) + 0x10) : (call_18_4 + 1));
        sub_1633500(arg3, "DeviceID", v18_5);
        sub_908138(/* sret_x8= */ &local_50);
        sub_1633500(arg3, "SNSUserID", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_20_1 = sub_908148();
        sub_16335c0(arg3, "Connected", (((int32_t)(call_20_1)) & 1));
        sub_9080d0(/* sret_x8= */ &local_50);
        sub_1633500(arg3, "PvZPopCapID", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_22_1 = sub_8c2840();
        if (((call_22_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            x0->vfunc_3();
            sub_123e544(/* sret_x8= */ &local_30);
            sub_14cfd9c(&local_30, /* sret_x8= */ &local_50);
            sub_1633500(arg3, "PvZPopCapIDSubtype", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_8bf6fc();
            auto call_29_2 = sub_123e698();
            sub_1633598(arg3, "ProfAgeDays", ((int32_t)(call_29_2)));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            x0->vfunc_3();
            auto call_31_2 = sub_8c2c24();
            sub_1633598(arg3, "WorldsUnlocked", ((int32_t)((((int32_t)(call_31_2)) - 1))));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            x0->vfunc_3();
            auto call_33_2 = sub_8c2894();
            sub_1633598(arg3, "LevelsCompleted", ((int32_t)(call_33_2)));
            sub_8bf6fc();
            sub_12442c4();
            auto call_33_6 = sub_10b09ac();
            sub_1633598(arg3, "DifficultLevel", ((int32_t)(call_33_6)));
            sub_8bf6fc();
            sub_12442c4();
            auto call_33_10 = sub_10b0b20();
            sub_1633598(arg3, "WinLossRatio", ((int64_t)(call_33_10)));
            sub_8bf6fc();
            auto call_33_13 = sub_12453c8();
            sub_16335c0(arg3, "Converted", (((int32_t)(call_33_13)) & 1));
            sub_8bf6fc();
            sub_12442c4();
            auto call_33_17 = sub_10b09ac();
            sub_1633598(arg3, "DifficultyLevel", ((int32_t)(call_33_17)));
        }
        sub_154ca88(*(int64_t*)((char*)(arg0) + 0x8), (arg0 + 56), /* sret_x8= */ &local_50);
        sub_1633500(arg3, "SessionID", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_1674ec0(/* sret_x8= */ &local_50);
        sub_1633500(arg3, "Country", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_38_1 = sub_1674fbc();
        sub_16335c0(arg3, "Original", (((int32_t)((~((int32_t)(call_38_1))))) & 1));
        sub_16335c0(arg3, "FirstPurchase", (((int32_t)x27) == 1));
        sub_1633598(arg3, "TransactionCount", ((int32_t)(x27)));
        arg1->vfunc_21(/* sret_x8= */ &local_50);
        sub_1633500(arg3, "SKU", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto vcall_40_1 = arg1->vfunc_33();
        sub_1633598(arg3, "NimbleID", vcall_40_1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        sub_118348c(*(int64_t*)((char*)(x8) + 0xa8), /* sret_x8= */ &local_50);
        sub_1633500(arg3, "SynergyID", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        arg1->vfunc_22(/* sret_x8= */ &local_50);
        sub_1633500(arg3, "Type", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        arg1->vfunc_19(/* sret_x8= */ &local_50);
        sub_1633500(arg3, "Subtype", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto vcall_48_1 = arg1->vfunc_12();
        sub_1633598(arg3, "Quantity", ((int32_t)(vcall_48_1)));
        s0 = (float)(0.0f);
        if ((((int32_t)x22) & 1) == 0) {
            auto vcall_49_1 = arg1->vfunc_7();
            s0 = (float)(vcall_49_1);
        }
        sub_1633570(arg3, "DollarAmount", ((double)(s0)));
        sub_908168(/* sret_x8= */ &local_50);
        sub_1633500(arg3, "World", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_16335c0(arg3, "Restored", (((int32_t)x22) & 1));
        sub_1633500(arg3, "TransactionID", (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
        sub_1633500(arg3, "NimbleTransactionID", (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_54_1 = sub_9f086c();
        sub_1633598(arg3, "StoreTestID", ((int32_t)(call_54_1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256b650));
        if (x21 == 0) {
            auto call_55_1 = operator_new@plt(64);
            *(int64_t*)((char*)(x22) + 0x650) = call_55_1;
            *(int64_t*)((char*)(call_55_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_55_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_55_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_55_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_55_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_55_1) + 0x18) = 0;
            *(int64_t*)(call_55_1) = &vtable_PlayerSegmentationFilter;
            *(uint8_t*)((char*)(call_55_1) + 0x8) = 1;
            x21 = (int64_t)(call_55_1);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 15106;
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) != 0) {
            sub_778c0c(x21);
        }
        sub_77864c((x21 + 16), &local_30, /* sret_x8= */ &local_50);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        x27 = 0x2593760;
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0xa30))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)((x8 + 2608)) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)((x8 + 2608));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_851508;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_851154;
                goto loc_851164;
            }
            auto call_66_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_66_1);
            loc_851154:
            memcpy@plt(x23, x22, x21);
            loc_851164:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_1633500(arg3, "InstallDate", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            auto call_72_1 = operator_new@plt(232);
            sub_9ea554(call_72_1);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0xba))) != 0) {
            auto v74_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) & 1) == 0) ? (x21 + 65) : *(int64_t*)((char*)(x21) + 0x50));
            sub_1633500(arg3, "WherePurchased", v74_1);
            auto v74_3 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) & 1) == 0) ? (x21 + 113) : *(int64_t*)((char*)(x21) + 0x80));
            sub_1633500(arg3, "AdID", v74_3);
            auto v74_5 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x88))) & 1) == 0) ? (x21 + 137) : *(int64_t*)((char*)(x21) + 0x98));
            sub_1633500(arg3, "CategoryName", v74_5);
            local_18 = 0;
            local_28 = 0;
            local_18 = 15106;
            sub_77864c((x21 + 160), &local_18, /* sret_x8= */ &local_30);
            x22 = (int64_t)((x21 + 113));
            if (((local_50) & 1) != 0) goto loc_851294;
            local_50 = 0;
            goto loc_8512a0;
        }
        if (*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8) != 0) {
            sub_1633500(arg3, "WherePurchased", "InGame");
        }
        loc_851400: // loop header
        sub_1633500(arg3, "StoreSegment", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        sub_90842c(/* sret_x8= */ &local_30);
        x8 = (int64_t)(local_30);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38) != 0) {
            x8 = (int64_t)((((int32_t)x8) & 1));
        } else {
            sub_5afa28(&local_30, "Map", 3);
            x8 = (int64_t)((((int32_t)(local_30)) & 1));
        }
        auto call_98_1 = sub_1633500(arg3, "Level", ((((int32_t)x8) == 0) ? (&local_30 | 1) : local_40));
        x0 = (int64_t)(call_98_1);
        if (((local_30) & 1) != 0) {
            auto call_99_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_99_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_101_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_101_1);
        }
        return x0;
        loc_851294:
        *(uint8_t*)(local_60) = 0;
        loc_8512a0:
        auto call_79_1 = sub_5c4644(&local_50, 0);
        local_30 = 0;
        local_38 = 0;
        local_60 = (int64_t)(local_40);
        *(__int128*)(&local_50) = *(__int128*)(&local_30);
        local_40 = 0;
        x0 = (int64_t)(call_79_1);
        if (((local_18) & 1) != 0) {
            auto call_80_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_80_1);
        }
        sub_8516f8(x0, arg1, /* sret_x8= */ &local_30);
        auto v81_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
        auto v81_3 = (((((int32_t)(*(uint8_t*)((char*)((x21 + 0x28)) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x21 + 0x28)) + 0x48)) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x50));
        x2 = (int64_t)(v81_2);
        x8 = (int64_t)((x21 + 0x28));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1));
        x10 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
        x11 = (int64_t)(*(uint8_t*)((char*)((x21 + 0x28)) + 0x48));
        if (x2 == v81_3) {
            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x22 : *(int64_t*)((char*)(x21) + 0x80)));
            if ((((int32_t)x10) & 1) == 0) {
                if (x2 == 0) goto loc_851394;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_85136c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_851394;
            }
            if (x2 == 0) goto loc_851394;
            auto call_89_1 = memcmp@plt();
            if (((int32_t)(call_89_1)) == 0) goto loc_851394;
        }
        loc_85136c:
        sub_1633500(arg3, "SchedulerSaleName", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        loc_851394:
        arg1->vfunc_21(/* sret_x8= */ sp);
        sub_908814(sp, (x21 + 16), /* sret_x8= */ &local_18);
        sub_1633500(arg3, "MatchingStoreSegment", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
        if (((local_18) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_8514f0;
            loc_8513f0: // loop header
            if (((local_30) & 1) != 0) {
                loc_8513f8: // loop header
                operator_delete@plt(local_40);
            }
            goto loc_851400;
        }
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_8513f0;
        loc_8514f0:
        operator_delete@plt(local_10);
        if (((local_30) & 1) != 0) goto loc_8513f8;
        goto loc_851400;
        loc_851508:
        throw_length_error_0x5ac64c(&local_30);
        // 0x8508f0..0x8516f8: 898 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 172 basic blocks (28 unwind)
    }

    // helper @ 0x8516f8 (700 bytes, 175 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8516f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_70 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_10a128c(x0, arg1);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
            if (x0 == 0) {
                auto call_4_1 = operator_new@plt(40);
                sub_109f36c();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
                x21 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_10a163c(x0, arg1);
            auto call_5_2 = sub_852c5c(sp, call_5_1);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(call_5_2);
            if (((local_0) & 1) != 0) goto loc_8517f0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
            *(__int128*)(sret_x8) = *(__int128*)(&local_0);
            if (((local_60) & 1) != 0) {
                loc_8517a8: // loop header
                auto call_7_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_7_1);
            }
            loc_8517b0: // loop header
            if (arg1 == 0) goto loc_851864;
            if (x19 == arg1) goto loc_851858;
            do {
                ((RtObject*)((x19 - 0xb0)))->vfunc_2();
                x19 = (int64_t)((x19 - 0xb0));
            } while (arg1 != x19);
            x0 = (int64_t)(local_40);
            goto loc_85185c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_8518bc:
        return x0;
        loc_8517f0:
        if ((uint64_t)(arg1) < (uint64_t)(-16)) {
            if ((uint64_t)(arg1) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((arg1 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (arg1 != 0) goto loc_851838;
                goto loc_851848;
            }
            auto call_17_1 = operator_new@plt(((arg1 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = arg1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_17_1;
            *(int64_t*)(sret_x8) = (((arg1 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_17_1);
            loc_851838:
            auto call_18_1 = memcpy@plt(x19, x21, arg1);
            x0 = (int64_t)(call_18_1);
            loc_851848:
            *(uint8_t*)((char*)(x19) + arg1) = 0;
            if (((local_60) & 1) != 0) goto loc_8517a8;
            goto loc_8517b0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_851858:
        x0 = (int64_t)(arg1);
        loc_85185c:
        auto call_22_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_22_1);
        loc_851864:
        if (x19 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_28);
                goto loc_8518a4;
            }
            x0 = (int64_t)(x19);
            loc_8518a4:
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_33_1);
        }
        goto loc_8518bc;
        // 0x8516f8..0x8519b4: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 60 basic blocks (3 unwind)
    }

    // helper @ 0x8c2840 (84 bytes, 21 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        return x0->vfunc_2();
        // 0x8c2840..0x8c2894: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x8c2c24 (228 bytes, 57 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_14291c4();
        x19 = (int64_t)(call_0_1);
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0x10) == *(int64_t*)((char*)(x19) + 0x8)) {
            x20 = 0;
        } else {
            x20 = 0;
            x22 = 0;
            x23 = 0;
            x25 = 0x8e38e38e38e38e39;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                }
                auto vcall_5_1 = x0->vfunc_3();
                auto call_5_2 = sub_8c0164((x26 + x22), vcall_5_1);
                x20 = (int64_t)((((int32_t)x20) + ((int32_t)((((int32_t)(call_5_2)) & 1)))));
                x22 = (int64_t)((x22 + 288));
                x23 = (int64_t)((x23 + 1));
                x26 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x10) - x26)) >> 5) * x25)) > (uint64_t)(x23));
        }
        return ((int32_t)x20);
        // 0x8c2c24..0x8c2d08: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9080d0 (104 bytes, 26 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9080d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            operator_new@plt(0x180);
            sub_105d5e8();
        }
        auto call_2_1 = sub_105d80c();
        return call_2_1->vfunc_5(/* sret_x8= */ sret_x8);
        // 0x9080d0..0x908138: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x908138 (12 bytes, 3 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x908138..0x908144: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x908148 (8 bytes, 2 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x908148..0x908150: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x908168 (708 bytes, 177 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_ce4e14();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2b0));
            if (x8 != 0) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x9 = (int64_t)((x8 + 0x38));
                if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_90820c;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                d0 = (double)(*(__int128*)(x9));
                goto loc_908204;
            }
        }
        if (x21 != 0) {
            auto call_5_1 = sub_1429ba8();
            auto call_5_2 = sub_d95720(call_5_1, (x21 + 232));
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)((x21 + 232));
            if (x0 != 0) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x8 = (int64_t)((x0 + 0x38));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_908270;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                d0 = (double)(*(__int128*)(x8));
                loc_908204:
                *(__int128*)(sret_x8) = d0;
                goto loc_9083cc;
            }
            auto call_13_1 = sub_138b7bc();
            auto call_13_2 = sub_138c270(call_13_1, x20);
            x0 = (int64_t)(call_13_2);
            if (((x0) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(uint8_t*)(sret_x8) = 16;
                *(int64_t*)((char*)(sret_x8) + 0x1) = 0x656d6167696e696d;
                *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
                goto loc_9083cc;
            }
            x21 = (int64_t)RtWeakPtr_Resolve((x21 + 984));
            auto call_24_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_24_2);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(uint8_t*)(sret_x8) = 6;
                *(int32_t*)((char*)(sret_x8) + 0x1) = 0x646f6c;
                goto loc_9083cc;
            }
            auto call_26_1 = sub_d6e584();
            auto call_26_2 = sub_d79504(call_26_1, x20);
            x0 = (int64_t)(call_26_2);
            if (((x0) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(uint8_t*)(sret_x8) = 10;
                *(int32_t*)((char*)(sret_x8) + 0x1) = 0x73657571;
                *(uint16_t*)((char*)(sret_x8) + 0x5) = 116;
                goto loc_9083cc;
            }
            auto call_28_1 = sub_62feb8();
            if (((call_28_1) & 1) != 0) {
                auto call_29_1 = sub_634294(/* sret_x8= */ sret_x8);
                x0 = (int64_t)(call_29_1);
                goto loc_9083cc;
            }
            auto call_30_1 = sub_14001c4(x20);
            x0 = (int64_t)(call_30_1);
            if (((int32_t)(x0)) != -1) {
                auto call_31_1 = sub_13ff070(/* sret_x8= */ sret_x8);
                x0 = (int64_t)(call_31_1);
                goto loc_9083cc;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_9083cc:
        return x0;
        loc_90820c:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                loc_908224: // loop header
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_9082a8;
                goto loc_9082b8;
            }
            loc_908288:
            auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_17_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_17_1);
            loc_9082a8:
            auto call_18_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_18_1);
            loc_9082b8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_9083cc;
        }
        loc_9083f8:
        throw_length_error_0x5ac64c(sret_x8);
        loc_908270:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_908224;
            goto loc_908288;
        }
        goto loc_9083f8;
        // 0x908168..0x90842c: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0x90842c (276 bytes, 69 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90842c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_a9f6f0(x21);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) goto loc_908490;
            auto call_2_1 = sub_aab670(x21);
            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x708));
            if (((int32_t)(call_2_1)) != 1) goto loc_9084b8;
            return sub_13ff8c4(((int32_t)x9));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_908528:
        return x0;
        loc_908490:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0xe8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xf0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_908538;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0xf8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_908514;
                goto loc_908524;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_908514:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_908524:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_908528;
        loc_9084b8:
        return sub_13ffc30(((int32_t)x9));
        loc_908538:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x90842c..0x908540: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x908814 (400 bytes, 100 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_70 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        x19 = (int64_t)(sret_x8);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
            x21 = (int64_t)(call_1_1);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = sub_1098dac(x0, sp, (arg1 + 72), 1);
        sub_867f00(&local_18, call_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if (((local_70) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(((char*)(&local_18) + 88)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(((char*)(&local_18) + 88));
        } else {
            if ((uint64_t)(arg1) >= (uint64_t)(-16)) goto loc_908950;
            if ((uint64_t)(arg1) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((arg1 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (arg1 != 0) goto loc_908908;
                goto loc_908918;
            }
            auto call_10_1 = operator_new@plt(((arg1 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = arg1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((arg1 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_908908:
            memcpy@plt(x19, x21, arg1);
            loc_908918:
            *(uint8_t*)((char*)(x19) + arg1) = 0;
        }
        auto call_13_1 = MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_18);
        x0 = (int64_t)(call_13_1);
        return x0;
        loc_908950:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x908814..0x9089a4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xce4e4c (20 bytes, 5 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xba0);
        // 0xce4e4c..0xce4e60: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd79504 (260 bytes, 65 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d79504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x19 != x23) {
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x8))) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto vcall_6_2 = x21->vfunc_36(arg1);
                    if (((vcall_6_2) & 1) != 0) goto loc_d795e4;
                }
                x19 = (int64_t)((x19 + 16));
            } while (x23 != x19);
        }
        x0 = 0;
        loc_d795bc: // loop header
        return x0;
        loc_d795e4:
        x0 = 1;
        goto loc_d795bc;
        // 0xd79504..0xd79608: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1098dac (1248 bytes, 312 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x27) {
            local_18 = (int64_t)((arg1 + 1));
            local_4 = (int64_t)(((int32_t)x19));
            local_8 = (int64_t)((arg2 + 1));
            local_10 = (int64_t)((&local_20 | 1));
            x19 = (int64_t)((&local_38 | 1));
            do {
                sub_11a4fec(x22, /* sret_x8= */ &local_58);
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
                if (x24 == x28) {
                } else {
                    do {
                        sub_1064884(x24, /* sret_x8= */ &local_50);
                        auto call_8_2 = sub_5d8abc(&local_50);
                        if (((call_8_2) & 1) != 0) {
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_22(/* sret_x8= */ &local_38);
                            auto v13_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                            x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x8 = (int64_t)((((int32_t)(local_38)) & 1));
                            x9 = (int64_t)(v13_3);
                            x10 = (int64_t)(((uint64_t)(local_38) >> 1));
                            x11 = (int64_t)(*(uint8_t*)(arg1));
                            if (x2 == x9) {
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_18 : *(int64_t*)((char*)(arg1) + 0x10)));
                                if (((int32_t)x8) != 0) goto loc_1098f70;
                                if (x2 == 0) goto loc_1098f88;
                                x10 = (int64_t)((-x10));
                                x11 = (int64_t)(x19);
                                loc_1098f38: // loop header
                                if (((int32_t)(*(uint8_t*)(x11))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                    x11 = (int64_t)((x11 + 1));
                                    if (x10 != 0) goto loc_1098f38;
                                    goto loc_1098f88;
                                }
                            }
                            if (x9 != 0) {
                                x25 = 0;
                                if (((int32_t)x8) != 0) goto loc_1099124;
                                loc_1098f68: // loop header
                                if ((((int32_t)x25) & 1) == 0) goto loc_109913c;
                                goto loc_1099130;
                            }
                            loc_1098f88:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_23(/* sret_x8= */ &local_20);
                            auto v31_3 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                            x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                            x8 = (int64_t)(local_20);
                            x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                            x10 = (int64_t)(*(uint8_t*)(arg2));
                            if (x2 != v31_3) goto loc_1098e44;
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg2) + 0x10)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x2 == 0) goto loc_1099084;
                                x8 = (int64_t)((-x9));
                                x9 = (int64_t)(local_10);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1098e44;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_1099084;
                            }
                            if (x2 != 0) {
                                auto call_39_1 = memcmp@plt();
                                if (((int32_t)(call_39_1)) != 0) goto loc_1098e44;
                            }
                            loc_1099084:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            auto vcall_44_2 = x25->vfunc_12();
                            if (((int32_t)(vcall_44_2)) != ((int32_t)(local_4))) goto loc_1098e44;
                            auto call_45_1 = sub_1064de0(x24, &local_58);
                            x25 = (int64_t)(((int32_t)(call_45_1)));
                            if (((local_20) & 1) != 0) {
                                loc_1099110:
                                operator_delete@plt(local_30);
                            }
                            loc_1099118:
                            if (((int32_t)((((int32_t)(local_38)) & 1))) == 0) goto loc_1098f68;
                            loc_1099124:
                            operator_delete@plt(local_48);
                            if ((((int32_t)x25) & 1) != 0) {
                                loc_1099130:
                                x23 = (int64_t)(x24);
                                x25 = 0;
                                goto loc_1099140;
                            }
                        }
                        loc_109913c:
                        x25 = 1;
                        loc_1099140:
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                        if ((((int32_t)x25) & 1) == 0) goto loc_1099180;
                        x24 = (int64_t)((x24 + 176));
                    } while (x24 != x28);
                }
                x24 = 0;
                if (((local_58) & 1) != 0) {
                    loc_1099164: // loop header
                    operator_delete@plt(local_68);
                }
                loc_109916c: // loop header
                if (((int32_t)x24) != 0) goto loc_1099198;
                x22 = (int64_t)((x22 + 136));
            } while (x22 != x27);
        }
        x23 = (int64_t)(g_data_0x2589eb8);
        loc_1099198:
        return x23;
        loc_1098e44: // loop header
        x25 = 0;
        if (((local_20) & 1) == 0) {
            goto loc_1099118;
        }
        goto loc_1099110;
        loc_1098f70:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(local_48);
                goto loc_109913c;
            }
        }
        goto loc_1098f88;
        loc_1099180:
        x24 = 1;
        if (((local_58) & 1) != 0) goto loc_1099164;
        goto loc_109916c;
        // 0x1098dac..0x109928c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (7 unwind)
    }

    // helper @ 0x10a128c (944 bytes, 236 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a128c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        arg1->vfunc_23(/* sret_x8= */ &local_38);
        auto vcall_2_2 = arg1->vfunc_12();
        x19 = (int64_t)(((int32_t)(vcall_2_2)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            x25 = (int64_t)((sp | 1));
            x26 = (int64_t)((&local_38 | 1));
            do {
                sub_11a4fec(x20, /* sret_x8= */ &local_20);
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
                if (x21 == x27) {
                } else {
                    do {
                        sub_1064884(x21, /* sret_x8= */ &local_18);
                        auto call_8_2 = sub_5d8abc(&local_18);
                        if (((call_8_2) & 1) != 0) {
                            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, &local_18, /* sret_x8= */ &local_50);
                            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                            x22 = (int64_t)(call_9_1);
                            if (((call_9_3) & 1) != 0) goto loc_10a13ac;
                            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_10_1)));
                            x0 = (int64_t)(call_10_2);
                            if (x0 == 0) goto loc_10a13ac;
                            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                            x22 = (int64_t)(call_11_1);
                            goto loc_10a13b0;
                        }
                        x22 = 0;
                        loc_10a14e8:
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if (((int32_t)x22) != 0) goto loc_10a1528;
                        x21 = (int64_t)((x21 + 176));
                    } while (x21 != x27);
                }
                x21 = 0;
                if (((local_20) & 1) != 0) {
                    loc_10a150c: // loop header
                    operator_delete@plt(local_30);
                }
                loc_10a1514: // loop header
                if (((int32_t)x21) != 0) goto loc_10a1580;
                x20 = (int64_t)((x20 + 136));
            } while (x20 != x24);
        }
        x19 = 0;
        if (((local_38) & 1) != 0) {
            loc_10a1544: // loop header
            operator_delete@plt(local_48);
        }
        loc_10a154c: // loop header
        return ((int32_t)x19);
        loc_10a1330: // loop header
        x22 = 0;
        if (((local_0) & 1) == 0) {
        } else {
            loc_10a14dc:
            operator_delete@plt(local_10);
        }
        do {
            x22 = (int64_t)((((int32_t)x22) & 1));
            goto loc_10a14e8;
            loc_10a13ac:
            x22 = 0;
            loc_10a13b0:
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x22->vfunc_23(/* sret_x8= */ sp);
            x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x8 = (int64_t)(local_0);
            x9 = (int64_t)(((uint64_t)(local_0) >> 1));
            x10 = (int64_t)(local_38);
            if (x2 != ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_40)) goto loc_10a1330;
            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : local_48));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_10a1454;
                x8 = (int64_t)((-x9));
                x9 = (int64_t)(x25);
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_10a1330;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_10a1454;
            }
            if (x2 != 0) {
                auto call_22_1 = memcmp@plt();
                if (((int32_t)(call_22_1)) != 0) goto loc_10a1330;
            }
            loc_10a1454:
            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto vcall_27_2 = x22->vfunc_12();
            if (((int32_t)(vcall_27_2)) != ((int32_t)x19)) goto loc_10a1330;
            auto call_28_1 = sub_1064de0(x21, &local_20);
            x22 = (int64_t)(((int32_t)(call_28_1)));
        } while (((local_0) & 1) == 0);
        goto loc_10a14dc;
        loc_10a1528:
        x21 = 1;
        if (((local_20) & 1) != 0) goto loc_10a150c;
        goto loc_10a1514;
        loc_10a1580:
        x19 = 1;
        if (((local_38) & 1) != 0) goto loc_10a1544;
        goto loc_10a154c;
        // 0x10a128c..0x10a163c: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (5 unwind)
    }

    // helper @ 0x10a163c (868 bytes, 217 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a163c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        arg1->vfunc_23(/* sret_x8= */ &local_40);
        auto vcall_2_2 = arg1->vfunc_12();
        x20 = (int64_t)(((int32_t)(vcall_2_2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x26) {
            x27 = (int64_t)((&local_8 | 1));
            x28 = (int64_t)((&local_40 | 1));
            do {
                sub_11a4fec(x21, /* sret_x8= */ &local_28);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                if (x22 == x19) {
                } else {
                    loc_10a16ec:
                    sub_1064884(x22, /* sret_x8= */ &local_20);
                    auto call_7_2 = sub_5d8abc(&local_20);
                    if (((call_7_2) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                        x23->vfunc_23(/* sret_x8= */ &local_8);
                        x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                        x8 = (int64_t)(local_8);
                        x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                        x10 = (int64_t)(local_40);
                        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_48)) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : local_50));
                            if ((((int32_t)x8) & 1) != 0) goto loc_10a17fc;
                            if (x2 == 0) goto loc_10a1810;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x27);
                            loc_10a17c8: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_10a17c8;
                                goto loc_10a1810;
                            }
                        }
                        if ((((int32_t)x8) & 1) != 0) {
                            x0 = (int64_t)(x24);
                            loc_10a1864:
                            operator_delete@plt(x0);
                        }
                    }
                    loc_10a1868:
                    x23 = 1;
                    loc_10a186c:
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    if ((((int32_t)x23) & 1) != 0) goto loc_10a16e0;
                    x19 = 1;
                    if (((local_28) & 1) != 0) goto loc_10a1894;
                    goto loc_10a189c;
                }
                loc_10a1888:
                x19 = 0;
                if (((local_28) & 1) != 0) {
                    loc_10a1894:
                    operator_delete@plt(local_38);
                }
                loc_10a189c:
                if (((int32_t)x19) != 0) goto loc_10a18f8;
                x21 = (int64_t)((x21 + 136));
            } while (x21 != x26);
        }
        x19 = (int64_t)(g_data_0x2589e30);
        if (((local_40) & 1) != 0) {
            loc_10a18bc: // loop header
            operator_delete@plt(local_50);
        }
        loc_10a18c4: // loop header
        return x19;
        loc_10a16e0: // loop header
        x22 = (int64_t)((x22 + 176));
        if (x22 == x19) goto loc_10a1888;
        goto loc_10a16ec;
        loc_10a17fc:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x0 = (int64_t)(x24);
                goto loc_10a1864;
            }
        }
        loc_10a1810:
        auto vcall_24_1 = x23->vfunc_12();
        if (((int32_t)(vcall_24_1)) == ((int32_t)x20)) {
            auto call_25_1 = sub_1064de0(x22, &local_28);
            x23 = (int64_t)(((int32_t)(call_25_1)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if ((((int32_t)x23) & 1) == 0) goto loc_10a1868;
            x23 = 0;
            goto loc_10a186c;
        }
        if (((local_8) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_10a1864;
        }
        goto loc_10a1868;
        loc_10a18f8:
        if (((local_40) & 1) != 0) goto loc_10a18bc;
        goto loc_10a18c4;
        // 0x10a163c..0x10a19a0: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 62 basic blocks (5 unwind)
    }

    // helper @ 0x10b09ac (8 bytes, 2 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b09ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int16_t*)((char*)(arg0) + 0x8);
        // 0x10b09ac..0x10b09b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10b0b20 (76 bytes, 19 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b0b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
        if ((*(int64_t*)((char*)(x0) + 0x18) - *(int64_t*)((char*)(x0) + 0x10)) != 0) {
            s0 = (float)(((float)((uint64_t)(((int64_t)(x10) >> 1)))));
            d1 = (double)(((float)((uint64_t)(((int64_t)(x10) >> 1)))));
            if (x8 != x9) {
                d1 = (double)(d0);
                do {
                    int64_t prev_x8_3 = x8;
                    x8 = (int64_t)((x8 + 0x2));
                    s1 = (float)((s1 + ((float)((int32_t)(((int32_t)(*(int16_t*)(prev_x8_3))))))));
                } while (x9 != x8);
            }
            return (s1 / (s0 + s0));
        }
        return 0.5f;
        // 0x10b0b20..0x10b0b6c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x118348c (16 bytes, 4 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118348c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_17();
        // 0x118348c..0x118349c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12442c4 (8 bytes, 2 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12442c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 816);
        // 0x12442c4..0x12442cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12453c8 (16 bytes, 4 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12453c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x358))) < 3);
        // 0x12453c8..0x12453d8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ff8c4 (876 bytes, 219 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_13fe2a8(arg0);
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_13ff928;
            local_30 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x0);
            goto loc_13ff98c;
        }
        local_20 = 0;
        loc_13ff98c:
        auto call_11_1 = sub_d6f850();
        local_0 = 0;
        local_10 = 0;
        x21 = (int64_t)(call_11_1);
        if (((local_20) & 1) == 0) {
            local_10 = (int64_t)(local_30);
            *(__int128*)(&local_0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13ffb98;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_13ffa08;
                goto loc_13ffa18;
            }
            auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_17_1);
            loc_13ffa08:
            memcpy@plt(x24, x23, x22);
            loc_13ffa18:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7511c(x21, sp, /* sret_x8= */ &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_22_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_22_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x21 != 0) {
                auto call_28_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_1, &local_18, /* sret_x8= */ &local_40);
                auto call_28_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                x21 = (int64_t)(call_28_1);
                if (((call_28_3) & 1) != 0) goto loc_13ffafc;
                auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_29_1)));
                x0 = (int64_t)(call_29_2);
                if (x0 == 0) goto loc_13ffafc;
                auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x21 = (int64_t)(call_30_1);
                goto loc_13ffb00;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_13ffb50:
        auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_37_1);
        if (((local_20) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_13ff928:
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_13ff978;
                goto loc_13ff988;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_13ff978:
            memcpy@plt(x23, x22, x21);
            loc_13ff988:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            goto loc_13ff98c;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_13ffafc:
        x21 = 0;
        loc_13ffb00:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (x21 != 0) {
            auto call_34_1 = ThymedEventQuest_getRtClass_0x68fd80();
            x21->vfunc_4(call_34_1);
        } else {
        }
        auto call_36_1 = sub_68d620();
        sub_14d5764("Track%d_%d", (((int32_t)x20) + 1), ((int32_t)(call_36_1)), /* sret_x8= */ sret_x8);
        goto loc_13ffb50;
        loc_13ffb98:
        throw_length_error_0x5ac64c(sp);
        // 0x13ff8c4..0x13ffc30: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 59 basic blocks (6 unwind)
    }

    // helper @ 0x13ffc30 (744 bytes, 186 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ffc30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_13fe2a8(arg0);
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_13ffc94;
            local_30 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x0);
            goto loc_13ffcf8;
        }
        local_20 = 0;
        loc_13ffcf8:
        auto call_11_1 = sub_d6f850();
        local_0 = 0;
        local_10 = 0;
        x21 = (int64_t)(call_11_1);
        if (((local_20) & 1) == 0) {
            local_10 = (int64_t)(local_30);
            *(__int128*)(&local_0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13ffe8c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_13ffd74;
                goto loc_13ffd84;
            }
            auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_17_1);
            loc_13ffd74:
            memcpy@plt(x24, x23, x22);
            loc_13ffd84:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7511c(x21, sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        if (x21 != 0) {
            auto call_25_1 = ThymedEventQuest_getRtClass_0x68fd80();
            auto vcall_25_2 = x21->vfunc_4(call_25_1);
            x21 = (int64_t)(((((vcall_25_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_28_1 = sub_68f038(x21);
        auto call_28_2 = sub_14d5764("Track%d_%d", (((int32_t)x20) + 1), ((int32_t)(call_28_1)), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_28_2);
        if (((local_20) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        loc_13ffc94:
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_13ffce4;
                goto loc_13ffcf4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_13ffce4:
            memcpy@plt(x23, x22, x21);
            loc_13ffcf4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            goto loc_13ffcf8;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_13ffe8c:
        throw_length_error_0x5ac64c(sp);
        // 0x13ffc30..0x13fff18: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 47 basic blocks (4 unwind)
    }

    // helper @ 0x14001c4 (1184 bytes, 296 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14001c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        auto call_0_1 = sub_13fcd70(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_60 = 0;
        local_68 = 0;
        local_58 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x19 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_60);
                            if (x8 != local_68) {
                                *(int64_t*)(x8) = x19;
                                local_60 = (int64_t)((local_60 + 8));
                            } else {
                                sub_1401c90(&local_58, &local_40);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x19);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            if (x28 == x21) goto loc_1400540;
            do {
                x19 = (int64_t)(*(int64_t*)(x28));
                if (x19 != 0) {
                    local_50 = 0;
                    local_40 = 0;
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                        local_50 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                        *(__int128*)(&local_40) = *(__int128*)(x19);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1400588;
                        x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_40 = (int64_t)(((int32_t)((x22 << 1))));
                            if (x22 != 0) goto loc_1400358;
                            goto loc_1400368;
                        }
                        auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_19_1);
                        x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                        loc_1400358:
                        memcpy@plt(x24, x23, x22);
                        loc_1400368:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                    }
                    auto call_22_1 = sub_d6f850();
                    local_20 = 0;
                    local_30 = 0;
                    x22 = (int64_t)(call_22_1);
                    if (((local_40) & 1) == 0) {
                        local_30 = (int64_t)(local_50);
                        *(__int128*)(&local_20) = *(__int128*)(&local_40);
                    } else {
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1400594;
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_14003e4;
                            goto loc_14003f4;
                        }
                        auto call_28_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_28_1);
                        loc_14003e4:
                        memcpy@plt(x25, x24, x23);
                        loc_14003f4:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    sub_d7511c(x22, &local_20, /* sret_x8= */ &local_38);
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    auto call_33_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
                    if (((call_33_1) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                        if (x22 != 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                            auto vcall_43_2 = x22->vfunc_37(local_18);
                            if (((vcall_43_2) & 1) != 0) {
                                int64_t prev_x19_44 = x19;
                                x19 = 1;
                                x20 = (int64_t)(*(int32_t*)((char*)(prev_x19_44) + 0x48));
                                goto loc_1400500;
                            }
                        }
                    }
                    x19 = 0;
                    loc_1400500:
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                    }
                    if (((int32_t)x19) != 0) goto loc_140052c;
                }
                x28 = (int64_t)((x28 + 8));
            } while (x21 != x28);
            x20 = -1;
            loc_140052c:
            if (x21 != 0) goto loc_1400548;
            goto loc_1400554;
        }
        x20 = -1;
        loc_1400554:
        return ((int32_t)x20);
        loc_1400540:
        x20 = -1;
        if (x21 != 0) {
            loc_1400548:
            operator_delete@plt(x21);
        }
        goto loc_1400554;
        loc_1400588:
        throw_length_error_0x5ac64c(&local_40);
        loc_1400594:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14001c4..0x1400664: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 83 basic blocks (8 unwind)
    }

    // helper @ 0x14250ec (1264 bytes, 316 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14250ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc8));
        if (((arg1) & 1) != 0) {
            if (((int32_t)x21) >= 1) {
                auto call_2_1 = operator_new@plt(64);
                *(__int128*)((char*)(call_2_1) + 0x2a) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x2a);
                local_38 = 0;
                local_40 = 0;
                local_38 = 14;
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x10);
                *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x20);
                local_60 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x3a) = 0;
                local_48 = 0;
                *(__int128*)(call_2_1) = *(__int128*)("void PurchaseTransaction::finishedClientVerification(bool)");
                *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b91190: i32x4={65, 0, 58, 0} */;
                local_39 = 0x20656e696c202c;
                auto call_2_2 = sub_60fb50(&local_50, (&local_38 | 1), 7, /* sret_x8= */ &local_38);
                local_80 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(call_2_2);
                *(int64_t*)(call_2_2) = 0;
                *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
                std_to_string@plt(419, /* sret_x8= */ &local_20);
                auto call_2_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                local_a0 = (int64_t)(*(int64_t*)((char*)(call_2_4) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(call_2_4);
                *(int64_t*)(call_2_4) = 0;
                *(int64_t*)((char*)(call_2_4) + 0x8) = 0;
                *(int64_t*)((char*)(call_2_4) + 0x10) = 0;
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                auto call_2_5 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_5);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_5) + 0x1d) = *(int64_t*)((char*)("Recovered from failed client receipt.") + 0x1d);
                *(__int128*)(call_2_5) = *(__int128*)("Recovered from failed client receipt.");
                *(__int128*)((char*)(call_2_5) + 0x10) = *(__int128*)((char*)("Recovered from failed client receipt.") + 0x10);
                *(uint8_t*)((char*)(call_2_5) + 0x25) = 0;
                sub_1687f68(3, &local_90, sp);
                if (((local_0) & 1) != 0) goto loc_1425440;
                if (((local_90) & 1) != 0) goto loc_1425450;
                loc_1425254: // loop header
                if (((local_20) & 1) != 0) goto loc_1425460;
                loc_142525c: // loop header
                if (((local_70) & 1) != 0) goto loc_1425470;
                loc_1425264: // loop header
                if (((local_38) & 1) != 0) goto loc_1425480;
                loc_142526c: // loop header
                if (((local_50) & 1) != 0) {
                    loc_1425274: // loop header
                    operator_delete@plt(local_60);
                }
            }
            loc_142527c: // loop header
            auto call_9_1 = sub_14266ec(arg0);
            x0 = (int64_t)(call_9_1);
            goto loc_142541c;
        }
        auto call_10_1 = sub_87d38c();
        if (((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(call_10_1) + 0xcc)))) {
            auto call_11_1 = operator_new@plt(64);
            *(__int128*)((char*)(call_11_1) + 0x2a) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x2a);
            local_38 = 0;
            local_40 = 0;
            local_38 = 14;
            *(__int128*)((char*)(call_11_1) + 0x10) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x10);
            *(__int128*)((char*)(call_11_1) + 0x20) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x20);
            local_60 = (int64_t)(call_11_1);
            *(uint8_t*)((char*)(call_11_1) + 0x3a) = 0;
            local_48 = 0;
            *(__int128*)(call_11_1) = *(__int128*)("void PurchaseTransaction::finishedClientVerification(bool)");
            *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b91190: i32x4={65, 0, 58, 0} */;
            local_39 = 0x20656e696c202c;
            auto call_11_2 = sub_60fb50(&local_50, (&local_38 | 1), 7, /* sret_x8= */ &local_38);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_11_2) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_11_2);
            *(int64_t*)(call_11_2) = 0;
            *(int64_t*)((char*)(call_11_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_11_2) + 0x10) = 0;
            std_to_string@plt(404, /* sret_x8= */ &local_20);
            auto call_11_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_11_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_11_4);
            *(int64_t*)(call_11_4) = 0;
            *(int64_t*)((char*)(call_11_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_11_4) + 0x10) = 0;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_11_5 = operator_new@plt(48);
            local_10 = (int64_t)(call_11_5);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
            *(__int128*)((char*)(call_11_5) + 0x1c) = *(__int128*)((char*)("Failed to verify client receipt. Retrying...") + 0x1c);
            *(__int128*)(call_11_5) = *(__int128*)("Failed to verify client receipt. Retrying...");
            *(__int128*)((char*)(call_11_5) + 0x10) = *(__int128*)((char*)("Failed to verify client receipt. Retrying...") + 0x10);
            *(uint8_t*)((char*)(call_11_5) + 0x2c) = 0;
            sub_1687f68(3, &local_90, sp);
            if (((local_0) & 1) != 0) goto loc_1425494;
            if (((local_90) & 1) != 0) goto loc_14254a4;
            loc_14253cc: // loop header
            if (((local_20) & 1) != 0) goto loc_14254b4;
            loc_14253d4: // loop header
            if (((local_70) & 1) != 0) goto loc_14254c4;
            loc_14253dc: // loop header
            if (((local_38) & 1) != 0) goto loc_14254d4;
            loc_14253e4: // loop header
            if (((local_50) & 1) != 0) {
                loc_14253ec: // loop header
                operator_delete@plt(local_60);
            }
            loc_14253f4: // loop header
            *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc8))) + 1)));
            auto call_18_1 = sub_14250ec(arg0, 1);
            x0 = (int64_t)(call_18_1);
            goto loc_142541c;
        }
        auto call_19_1 = sub_142591c(arg0, 0);
        x0 = (int64_t)(call_19_1);
        loc_142541c:
        return x0;
        loc_1425440:
        operator_delete@plt(local_10);
        if (((local_90) & 1) == 0) goto loc_1425254;
        loc_1425450:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_142525c;
        loc_1425460:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_1425264;
        loc_1425470:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_142526c;
        loc_1425480:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_1425274;
        goto loc_142527c;
        loc_1425494:
        operator_delete@plt(local_10);
        if (((local_90) & 1) == 0) goto loc_14253cc;
        loc_14254a4:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_14253d4;
        loc_14254b4:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_14253dc;
        loc_14254c4:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_14253e4;
        loc_14254d4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_14253ec;
        goto loc_14253f4;
        // 0x14250ec..0x14255dc: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 60 basic blocks (5 unwind)
    }

    // helper @ 0x142591c (1256 bytes, 314 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142591c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xcc));
        if (((x20) & 1) != 0) {
            if (((int32_t)x22) < 1) goto loc_1425c88;
            auto call_2_1 = operator_new@plt(64);
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(call_2_1) + 0x2f) = *(int64_t*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x2f);
            local_38 = 14;
            local_60 = (int64_t)(call_2_1);
            *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b91160: i32x4={65, 0, 55, 0} */;
            *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x10);
            *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x20);
            *(uint8_t*)((char*)(call_2_1) + 0x37) = 0;
            local_48 = 0;
            *(__int128*)(call_2_1) = *(__int128*)("void PurchaseTransaction::finishedRVSVerification(bool)");
            local_39 = 0x20656e696c202c;
            auto call_2_2 = sub_60fb50(&local_50, (&local_38 | 1), 7);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_2_2);
            *(int64_t*)(call_2_2) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            std_to_string@plt(440, /* sret_x8= */ &local_20);
            auto call_2_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_2_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_2_4);
            *(int64_t*)(call_2_4) = 0;
            *(int64_t*)((char*)(call_2_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_4) + 0x10) = 0;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_2_5 = operator_new@plt(48);
            local_10 = (int64_t)(call_2_5);
            *(uint16_t*)((char*)(call_2_5) + 0x20) = 11892;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
            *(__int128*)(call_2_5) = *(__int128*)("Recovered from failed rvs receipt.");
            *(__int128*)((char*)(call_2_5) + 0x10) = *(__int128*)((char*)("Recovered from failed rvs receipt.") + 0x10);
            *(uint8_t*)((char*)(call_2_5) + 0x22) = 0;
            auto call_2_6 = sub_1687f68(3, &local_90, sp);
            x0 = (int64_t)(call_2_6);
            if (((local_0) & 1) != 0) goto loc_1425c30;
            if (((local_90) & 1) != 0) goto loc_1425c40;
            loc_1425a88: // loop header
            if (((local_20) & 1) != 0) goto loc_1425c50;
            loc_1425a90: // loop header
            if (((local_70) & 1) != 0) goto loc_1425c60;
            loc_1425a98: // loop header
            if (((local_38) & 1) != 0) goto loc_1425c70;
            loc_1425aa0: // loop header
            if (((local_50) & 1) != 0) goto loc_1425c80;
            goto loc_1425c88;
        }
        auto call_9_1 = sub_87d38c();
        x0 = (int64_t)(call_9_1);
        if (((int32_t)x22) < ((int32_t)(*(int32_t*)((char*)(x0) + 0xcc)))) {
            auto call_10_1 = operator_new@plt(64);
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(call_10_1) + 0x2f) = *(int64_t*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x2f);
            local_38 = 14;
            local_60 = (int64_t)(call_10_1);
            *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b91160: i32x4={65, 0, 55, 0} */;
            *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x10);
            *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x20);
            *(uint8_t*)((char*)(call_10_1) + 0x37) = 0;
            local_48 = 0;
            *(__int128*)(call_10_1) = *(__int128*)("void PurchaseTransaction::finishedRVSVerification(bool)");
            local_39 = 0x20656e696c202c;
            auto call_10_2 = sub_60fb50(&local_50, (&local_38 | 1), 7);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_10_2) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_10_2);
            *(int64_t*)(call_10_2) = 0;
            *(int64_t*)((char*)(call_10_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_10_2) + 0x10) = 0;
            std_to_string@plt(431, /* sret_x8= */ &local_20);
            auto call_10_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_10_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_10_4);
            *(int64_t*)(call_10_4) = 0;
            *(int64_t*)((char*)(call_10_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_10_4) + 0x10) = 0;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_10_5 = operator_new@plt(48);
            local_10 = (int64_t)(call_10_5);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
            *(__int128*)((char*)(call_10_5) + 0x19) = *(__int128*)((char*)("Failed to verify rvs receipt. Retrying...") + 0x19);
            *(__int128*)(call_10_5) = *(__int128*)("Failed to verify rvs receipt. Retrying...");
            *(__int128*)((char*)(call_10_5) + 0x10) = *(__int128*)((char*)("Failed to verify rvs receipt. Retrying...") + 0x10);
            *(uint8_t*)((char*)(call_10_5) + 0x29) = 0;
            sub_1687f68(3, &local_90, sp);
            if (((local_0) & 1) != 0) goto loc_1425cbc;
            if (((local_90) & 1) != 0) goto loc_1425ccc;
            loc_1425bf0: // loop header
            if (((local_20) & 1) != 0) goto loc_1425cdc;
            loc_1425bf8: // loop header
            if (((local_70) & 1) != 0) goto loc_1425cec;
            loc_1425c00: // loop header
            if (((local_38) & 1) != 0) goto loc_1425cfc;
            loc_1425c08: // loop header
            if (((local_50) & 1) != 0) {
                loc_1425c10: // loop header
                operator_delete@plt(local_60);
            }
            loc_1425c18: // loop header
            *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc))) + 1)));
            auto call_17_1 = sub_14266ec(arg0);
            x0 = (int64_t)(call_17_1);
            goto loc_1425c98;
        }
        loc_1425c88:
        *(uint8_t*)((char*)(arg0) + 0x4) = ((int32_t)((((int32_t)x20) & 1)));
        *(int32_t*)((char*)(arg0) + 0xb0) = 4;
        loc_1425c98:
        return x0;
        loc_1425c30:
        auto call_18_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_18_1);
        if (((local_90) & 1) == 0) goto loc_1425a88;
        loc_1425c40:
        auto call_19_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_19_1);
        if (((local_20) & 1) == 0) goto loc_1425a90;
        loc_1425c50:
        auto call_20_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_20_1);
        if (((local_70) & 1) == 0) goto loc_1425a98;
        loc_1425c60:
        auto call_21_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_21_1);
        if (((local_38) & 1) == 0) goto loc_1425aa0;
        loc_1425c70:
        auto call_22_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_22_1);
        if (((local_50) & 1) != 0) {
            loc_1425c80:
            auto call_23_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_23_1);
        }
        goto loc_1425c88;
        loc_1425cbc:
        operator_delete@plt(local_10);
        if (((local_90) & 1) == 0) goto loc_1425bf0;
        loc_1425ccc:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_1425bf8;
        loc_1425cdc:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_1425c00;
        loc_1425cec:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_1425c08;
        loc_1425cfc:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_1425c10;
        goto loc_1425c18;
        // 0x142591c..0x1425e04: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 59 basic blocks (5 unwind)
    }

    // helper @ 0x14266ec (1700 bytes, 425 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14266ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_11beda0(x20, 93);
        auto call_2_2 = sub_1426d90();
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d8934(call_2_3, call_2_2);
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_4)))));
        auto call_2_5 = sub_14d8788();
        sub_14d89c4(call_2_5, ((int32_t)(((int32_t)(call_2_4)))));
        auto call_2_7 = sub_14d8788();
        auto call_2_8 = sub_14d896c(call_2_7, ((int32_t)(((int32_t)(call_2_4)))));
        sub_14ee610(call_2_1, &local_20, /* sret_x8= */ &local_8);
        auto call_2_10 = RtDbTable_ResolveWeakPtr_0x14ede00(call_2_1, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_2_12 = sub_14d8788();
        sub_14d89ec(call_2_12, local_20);
        sub_1631fd8(&local_20);
        sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
        x20 = (int64_t)(call_2_10);
        x21 = 0x25a0428;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)(call_3_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int64_t*)((call_3_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x24) + 0xd0) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
            *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? (x20 + 9) : *(int64_t*)((char*)(x20) + 0x18));
        sub_1633500(&local_20, "url", v4_1);
        auto call_4_3 = sub_87d38c();
        sub_1633598(&local_20, "timeout", *(int32_t*)((char*)(call_4_3) + 0xd0));
        sub_16335e8(&local_20, "postData");
        auto v4_6 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) ? (arg0 + 57) : *(int64_t*)((char*)(arg0) + 0x48));
        sub_1633500(&local_20, "receipt", v4_6);
        sub_1633500(&local_20, "sandbox", ((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 2) ? "true" : "false"));
        sub_7e6f20((arg0 + 8), /* sret_x8= */ &local_18);
        x24 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x5));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (x20 != 0) {
            sub_163367c(&local_20, "metrics");
            sub_16335e8(&local_20, *(int64_t*)(x21));
            sub_1633500(&local_20, "type", "copernicus");
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x21 == 0) {
                auto call_10_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_10_1;
                *(int32_t*)((char*)(call_10_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_10_1) + 0x88) = 0;
                *(int64_t*)(call_10_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_10_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_10_1 + 0x80)) = 0;
                memset@plt((call_10_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_10_1) + 0x78) = (call_10_1 + 0x80);
                *(int64_t*)((call_10_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_10_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_10_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x90) = (call_10_1 + 0x98);
                *(int32_t*)((char*)(call_10_1) + 0xa8) = 141;
                x21 = (int64_t)(call_10_1);
            }
            auto call_11_1 = sub_11beda0(x21, 93);
            x21 = (int64_t)(call_11_1);
            if (x21 != 0) {
                auto call_12_1 = sub_14d8788();
                auto call_12_2 = sub_14d8934(call_12_1, "M");
                local_8 = (int64_t)(((int32_t)(((int32_t)(call_12_2)))));
                auto call_12_3 = sub_14d8788();
                sub_14d89c4(call_12_3, ((int32_t)(((int32_t)(call_12_2)))));
                auto call_12_5 = sub_14d8788();
                auto call_12_6 = sub_14d896c(call_12_5, ((int32_t)(((int32_t)(call_12_2)))));
                local_10 = (int64_t)(call_12_6);
                sub_14ee610(x21, &local_8, /* sret_x8= */ &local_18);
                auto call_12_8 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_12_10 = sub_14d8788();
                sub_14d89ec(call_12_10, local_8);
                if ((((int32_t)(((int32_t)(call_12_8)))) & 1) != 0) {
                    auto call_13_1 = sub_14d8788();
                    auto call_13_2 = sub_14d8934(call_13_1, "M");
                    local_8 = (int64_t)(((int32_t)(((int32_t)(call_13_2)))));
                    auto call_13_3 = sub_14d8788();
                    sub_14d89c4(call_13_3, ((int32_t)(((int32_t)(call_13_2)))));
                    auto call_13_5 = sub_14d8788();
                    auto call_13_6 = sub_14d896c(call_13_5, ((int32_t)(((int32_t)(call_13_2)))));
                    local_10 = (int64_t)(call_13_6);
                    sub_14ee610(x21, &local_8, /* sret_x8= */ sp);
                    auto call_13_8 = RtDbTable_ResolveWeakPtr_0x14ede00(x21, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    auto call_13_10 = sub_14d8788();
                    sub_14d89ec(call_13_10, local_8);
                    if (call_13_8 != 0) {
                        auto call_14_1 = sub_14d8788();
                        auto call_14_2 = sub_14d8934(call_14_1, "M");
                        local_8 = (int64_t)(((int32_t)(((int32_t)(call_14_2)))));
                        auto call_14_3 = sub_14d8788();
                        sub_14d89c4(call_14_3, ((int32_t)(((int32_t)(call_14_2)))));
                        auto call_14_5 = sub_14d8788();
                        auto call_14_6 = sub_14d896c(call_14_5, ((int32_t)(((int32_t)(call_14_2)))));
                        local_10 = (int64_t)(call_14_6);
                        sub_14ee610(x21, &local_8, /* sret_x8= */ sp);
                        auto call_14_8 = RtDbTable_ResolveWeakPtr_0x14ede00(x21, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        auto call_14_10 = sub_14d8788();
                        sub_14d89ec(call_14_10, local_8);
                        x21 = (int64_t)(call_14_8);
                        if (x21 != 0) {
                            auto v15_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? (x21 + 33) : *(int64_t*)((char*)(x21) + 0x30));
                            sub_1633500(&local_20, "environment", v15_1);
                        }
                    }
                }
            }
            sub_16335e8(&local_20, "post");
            auto call_16_2 = sub_ce4e4c();
            sub_8508f0(call_16_2, x20, (((int32_t)x24) == 0), &local_20, (arg0 + 80));
            sub_16322c8(&local_20);
            sub_16322c8(&local_20);
            sub_1632328(&local_20);
        }
        sub_16322c8(&local_20);
        sub_16322c8(&local_20);
        auto call_17_3 = sub_1535d3c();
        sub_15371cc(call_17_3, &local_20, (arg0 + 192), arg0);
        *(int32_t*)((char*)(arg0) + 0xb0) = 3;
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_21_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0x14266ec..0x1426d90: 425 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (13 unwind)
    }

    // helper @ 0x1426d90 (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1426d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        sub_1669900(/* sret_x8= */ sp);
        auto call_0_2 = strcasecmp@plt("com.sexyactioncool.lawn", ((((local_0) & 1) == 0) ? (sp | 1) : x19));
        x20 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : x19));
        x22 = (int64_t)(local_0);
        if (((int32_t)(call_0_2)) != 0) {
            auto call_1_1 = strcasecmp@plt("com.ea.game.pvz2_na", x20);
            if (((int32_t)(call_1_1)) == 0) goto loc_1426e20;
            auto call_2_1 = strcasecmp@plt("com.ea.game.pvz2_sol", x20);
            if (((int32_t)(call_2_1)) == 0) goto loc_1426e28;
            x20 = 0;
            if ((((int32_t)x22) & 1) != 0) goto loc_1426e3c;
            goto loc_1426e44;
        }
        x8 = 0;
        loc_1426e2c:
        x20 = (int64_t)(*(int64_t*)((char*)(0x1c42290) + (x8 << 3)));
        if ((((int32_t)x22) & 1) != 0) {
            loc_1426e3c:
            operator_delete@plt(x19);
        }
        loc_1426e44:
        return x20;
        loc_1426e20:
        x8 = 1;
        goto loc_1426e2c;
        loc_1426e28:
        x8 = 2;
        goto loc_1426e2c;
        // 0x1426d90..0x1426e70: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x14cfd9c (4 bytes, 1 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cfba4(arg0);
        // 0x14cfd9c..0x14cfda0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ca7c (12 bytes, 3 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ca7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 5072);
        // 0x154ca7c..0x154ca88: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ca88 (356 bytes, 89 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ca88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 5072))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 5072)) >> 1) : *(int64_t*)((char*)(arg0) + 0x13d8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 5072))) & 1) == 0) ? (arg0 + 5073) : *(int64_t*)((char*)(arg0) + 0x13e0));
        x21 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(26)) ? v0_1 : 26));
        x22 = (int64_t)(v0_2);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_154cb3c;
                goto loc_154cb4c;
            }
            auto call_4_1 = operator_new@plt(((((int32_t)x21) + 16) & 48));
            local_0 = (int64_t)((((((int32_t)x21) + 16) & 48) | 1));
            x23 = (int64_t)(call_4_1);
            loc_154cb3c:
            memcpy@plt(x23, x22, x21);
            loc_154cb4c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_6_2 = sub_60fb50(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_6_2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_6_2);
            *(int64_t*)((char*)(call_6_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_2) + 0x10) = 0;
            *(int64_t*)(call_6_2) = 0;
            x0 = (int64_t)(call_6_2);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x154ca88..0x154cbec: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1635924 (156 bytes, 39 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1635924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)(x0))) == 5) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
            if (((int32_t)(x8)) != 1) {
                x21 = (int64_t)((x0 + 32));
                x22 = (int64_t)((x0 + (x8 << 5)));
                loc_163595c: // loop header
                auto call_3_1 = strcmp@plt(*(int64_t*)((char*)(x21) + 0x8), arg1);
                if (((int32_t)(call_3_1)) != 0) {
                    if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) <= (uint64_t)(1)) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x14));
                    } else {
                        x8 = 1;
                    }
                    x21 = (int64_t)((x21 + (x8 << 5)));
                    if (x21 != x22) goto loc_163595c;
                    goto loc_16359ac;
                }
                if (x21 != 0) {
                    if (((int32_t)(*(int32_t*)(x21))) == 1) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    }
                }
            }
        }
        loc_16359ac:
        return x19;
        // 0x1635924..0x16359c0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1635e00 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1635e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)(x0))) == 5) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
            if (((int32_t)(x8)) != 1) {
                x19 = (int64_t)((x0 + 32));
                x21 = (int64_t)((x0 + (x8 << 5)));
                loc_1635e34: // loop header
                auto call_3_1 = strcmp@plt(*(int64_t*)((char*)(x19) + 0x8), arg1);
                if (((int32_t)(call_3_1)) != 0) {
                    if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x19))) - 5)))) <= (uint64_t)(1)) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x14));
                    } else {
                        x8 = 1;
                    }
                    x19 = (int64_t)((x19 + (x8 << 5)));
                    if (x19 != x21) goto loc_1635e34;
                    goto loc_1635e80;
                }
                if (x19 != 0) {
                    if (((int32_t)(*(int32_t*)(x19))) == 6) {
                        loc_1635e84:
                        return x19;
                    }
                }
            }
        }
        loc_1635e80:
        x19 = 0;
        goto loc_1635e84;
        // 0x1635e00..0x1635e98: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x166533c (152 bytes, 38 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166533c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x22 = (int64_t)(arg1);
        if (arg2 != 0) {
            auto vcall_1_1 = arg0->vfunc_169(arg2, 0);
            x21 = (int64_t)(vcall_1_1);
            if (x21 == 0) goto loc_16653a4;
            auto call_2_1 = strlen@plt(x21);
            sub_5afa28(arg1, x21, call_2_1);
            x22 = 1;
            goto loc_16653a8;
        }
        x22 = 0;
        loc_16653c0:
        return ((int32_t)x22);
        loc_16653a4:
        x22 = 0;
        loc_16653a8:
        arg0->vfunc_170(arg2, x21);
        goto loc_16653c0;
        // 0x166533c..0x16653d4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1669900 (308 bytes, 77 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) == 1) {
                x1 = 0;
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_4_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1d0));
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(call_4_1);
            if (x0 != 0) {
                auto vcall_5_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_5_1);
                if (x22 != 0) {
                    auto call_6_1 = strlen@plt(x22);
                    sub_5afa28(sret_x8, x22, call_6_1);
                    x23 = 1;
                } else {
                    x23 = 0;
                }
                x20->vfunc_170(x21, x22);
                if ((((int32_t)x23) & 1) == 0) {
                    sub_5afa28(sret_x8, g_data_0x1c7dc30, 0);
                }
                auto vcall_10_1 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x1669900..0x1669a34: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1674ec0 (208 bytes, 52 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 4;
        *(uint16_t*)((char*)(sret_x8) + 0x1) = 21333;
        *(uint8_t*)((char*)(sret_x8) + 0x3) = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_1664f64(x20);
            auto call_1_2 = sub_166529c(x20, call_1_1, *(int64_t*)((char*)(*(int64_t*)(0x25a4628)) + 0x1c8));
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_166533c(x20, sret_x8, x21);
                if (((call_2_1) & 1) == 0) {
                    sub_5afa28(sret_x8, "US", 2);
                }
                auto vcall_4_1 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x1674ec0..0x1674f90: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1674fbc (40 bytes, 10 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674fbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = access@plt("/system/app/Superuser.apk", 0);
        return (((int32_t)(call_0_1)) != -1);
        // 0x1674fbc..0x1674fe4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24d5258) ---
    //   [0] 0x1072438  own implementation (rendered above); introduced by AppleReceiptVerificationListener
    //   [1] 0x1426e70  own implementation (rendered above); introduced by AppleReceiptVerificationListener; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  own implementation (rendered above); introduced by AppleReceiptVerificationListener
    //   [3] 0x901ca0  own implementation (rendered above); introduced by AppleReceiptVerificationListener
    //   [4] 0x1424ba4  own implementation (rendered above); introduced by AppleReceiptVerificationListener
    //   [5] 0x1426e74  own implementation (rendered above); introduced by AppleReceiptVerificationListener
    //   [6] 0x1426e78  own implementation (rendered above); introduced by AppleReceiptVerificationListener
    //   [7] 0x901cac  own implementation (rendered above); introduced by AppleReceiptVerificationListener
    //   [8] 0x901cb0  own implementation (rendered above); introduced by AppleReceiptVerificationListener
    //   [9] 0x14255dc  own implementation (rendered above); introduced by AppleReceiptVerificationListener
    //   [10] 0x866724  own implementation (rendered above); introduced by AppleReceiptVerificationListener
};
