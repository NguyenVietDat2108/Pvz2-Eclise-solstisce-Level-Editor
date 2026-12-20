// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CAkDefaultIOHookBlocking | VTable: 0x24e4100 (10 virtual slots) | type_info 0x24e41c0
// C++ name: CAkDefaultIOHookBlocking
// Inheritance (RTTI primary bases): CAkDefaultIOHookBlocking -> AK::StreamMgr::IAkFileLocationResolver
// Output group: other
// All direct bases: AK::StreamMgr::IAkFileLocationResolver@+0x0, AK::StreamMgr::IAkIOHookBlocking@+0x8, CAkFileLocationBase@+0x10
// Secondary vtable 0x24e4160 (offset_to_top -8, 8 slots): 0x1686ddc, 0x1686e10, 0x1687364, 0x1687390, 0x168739c, 0x16873a8, 0x168717c, 0x16872a8
// Secondary vtable 0x24e41b0 (offset_to_top -16, 2 slots): 0x1686de4, 0x1686e38
#pragma once
#include "../../arm64_intrinsics.h"

class CAkDefaultIOHookBlocking : public AK_StreamMgr_IAkFileLocationResolver {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_324; // +0x324
    uint8_t u8_328; // +0x328

    // vtable[0] @ 0x1686dd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CAkFileLocationBase_vfunc_0_0x16873e0((this + 16));
        // 0x1686dd4..0x1686ddc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1686de8 (40 bytes, 10 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CAkFileLocationBase_vfunc_0_0x16873e0((this + 16));
        return operator_delete@plt(this);
        // 0x1686de8..0x1686e10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1686ef8 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x4 = 0, x21 = 0;
        int64_t local_30 = 0, local_84 = 0;
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(uint8_t*)(x4))) != 0) {
            loc_1686f30: // loop header
            *(uint8_t*)(x4) = 1;
            auto call_1_1 = sub_16873e8((this + 16), x1, x3, ((int32_t)x21), &local_84);
            if (((int32_t)(call_1_1)) == 1) {
                if ((uint64_t)(((int32_t)x21)) >= (uint64_t)(4)) goto loc_1686fb0;
                auto call_3_1 = fopen@plt(&local_84, *(int64_t*)((char*)(0x1c71ccb) + (((int64_t)(int32_t)(((int32_t)x21))) << 3)));
                *(int64_t*)((char*)(arg5) + 0x18) = call_3_1;
                if (call_3_1 != 0) {
                    auto call_4_1 = stat@plt(&local_84, sp);
                    if (((int32_t)(call_4_1)) == 0) goto loc_1686fe0;
                }
            }
            x0 = 2;
            goto loc_1686fb8;
        }
        if (((int32_t)(this->u8_328)) == 0) goto loc_1686f30;
        *(int64_t*)(arg5) = 0;
        loc_1686f9c: // loop header
        *(int64_t*)((char*)(arg5) + 0x8) = 0;
        *(int64_t*)((char*)(arg5) + 0x10) = 0;
        *(int32_t*)((char*)(arg5) + 0x20) = ((int32_t)(this->i32_324));
        x0 = 1;
        loc_1686fb8:
        return x0;
        loc_1686fb0:
        *(int64_t*)((char*)(arg5) + 0x18) = 0;
        x0 = 31;
        goto loc_1686fb8;
        loc_1686fe0:
        *(int64_t*)(arg5) = local_30;
        goto loc_1686f9c;
        // 0x1686ef8..0x1686ff0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1686ff0 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x4 = 0, x21 = 0;
        int64_t local_30 = 0, local_84 = 0;
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(uint8_t*)(x4))) != 0) {
            loc_1687028: // loop header
            *(uint8_t*)(x4) = 1;
            auto call_1_1 = sub_1687590((this + 16), x1, x3, ((int32_t)x21), &local_84);
            if (((int32_t)(call_1_1)) == 1) {
                if ((uint64_t)(((int32_t)x21)) >= (uint64_t)(4)) goto loc_16870a8;
                auto call_3_1 = fopen@plt(&local_84, *(int64_t*)((char*)(0x1c71ccb) + (((int64_t)(int32_t)(((int32_t)x21))) << 3)));
                *(int64_t*)((char*)(arg5) + 0x18) = call_3_1;
                if (call_3_1 != 0) {
                    auto call_4_1 = stat@plt(&local_84, sp);
                    if (((int32_t)(call_4_1)) == 0) goto loc_16870d8;
                }
            }
            x0 = 2;
            goto loc_16870b0;
        }
        if (((int32_t)(this->u8_328)) == 0) goto loc_1687028;
        *(int64_t*)(arg5) = 0;
        loc_1687094: // loop header
        *(int64_t*)((char*)(arg5) + 0x8) = 0;
        *(int64_t*)((char*)(arg5) + 0x10) = 0;
        *(int32_t*)((char*)(arg5) + 0x20) = ((int32_t)(this->i32_324));
        x0 = 1;
        loc_16870b0:
        return x0;
        loc_16870a8:
        *(int64_t*)((char*)(arg5) + 0x18) = 0;
        x0 = 31;
        goto loc_16870b0;
        loc_16870d8:
        *(int64_t*)(arg5) = local_30;
        goto loc_1687094;
        // 0x1686ff0..0x16870e8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16870e8 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = fsetpos@plt(*(int64_t*)((char*)(arg1) + 0x18), sp);
        x19 = (int64_t)(arg1);
        if (((int32_t)(call_0_1)) != 0) {
            do {
                x19 = 2;
            } else {
                auto call_2_1 = fread@plt(arg3, 1, *(int32_t*)((char*)(arg4) + 0xc), *(int64_t*)((char*)(arg1) + 0x18));
                x19 = 1;
            } while (call_2_1 == 0);
        }
        return ((int32_t)x19);
        // 0x16870e8..0x168717c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1687210 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = fsetpos@plt(*(int64_t*)((char*)(arg1) + 0x18), sp);
        if (((int32_t)(call_0_1)) != 0) {
            do {
                x0 = 2;
            } else {
                auto call_2_1 = fwrite@plt(arg3, 1, *(int32_t*)((char*)(arg4) + 0xc), *(int64_t*)((char*)(arg1) + 0x18));
            } while (call_2_1 == 0);
            fflush@plt(*(int64_t*)((char*)(arg1) + 0x18));
            x0 = 1;
        }
        return x0;
        // 0x1687210..0x16872a8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1687340 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = fclose@plt(*(int64_t*)((char*)(arg1) + 0x18));
        return ((((int32_t)(call_0_1)) == 0) ? 1 : (1 + 1));
        // 0x1687340..0x1687364: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1687388 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1687388..0x1687390: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1687398 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1687398..0x168739c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x16873a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_328;
        // 0x16873a0..0x16873a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16873e8 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16873e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(((int32_t)(arg3)));
        if (arg1 != 0) {
            auto call_1_1 = strlen@plt(arg1);
            x21 = (int64_t)(call_1_1);
            if ((uint64_t)(x21) <= (uint64_t)(259)) goto loc_1687434;
        }
        x0 = 31;
        loc_1687578:
        return x0;
        loc_1687434:
        auto call_3_1 = strlen@plt((arg0 + 8));
        strncpy@plt(arg4, (arg0 + 8), (((uint64_t)((call_3_1 + 1)) >= (uint64_t)(259)) ? 259 : (call_3_1 + 1)));
        *(uint8_t*)((char*)(arg4) + (((uint64_t)((call_3_1 + 1)) >= (uint64_t)(259)) ? 259 : (call_3_1 + 1))) = 0;
        if (arg2 != 0) {
            if (((int32_t)x24) == 0) {
                if (((int32_t)(*(int32_t*)(arg2))) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) == 0) {
                        auto call_7_1 = strlen@plt((arg0 + 268));
                        x21 = (int64_t)((call_7_1 + x21));
                        x23 = (int64_t)((arg0 + 268));
                        x24 = (int64_t)(call_7_1);
                        if ((uint64_t)(x21) > (uint64_t)(259)) goto loc_1687548;
                        auto call_8_1 = strlen@plt(arg4);
                        strncat@plt(arg4, x23, (((uint64_t)((259 - call_8_1)) < (uint64_t)(x24)) ? (259 - call_8_1) : x24));
                    }
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) != 0) {
                    auto call_10_1 = sub_17eb34c();
                    auto call_10_2 = strlen@plt(call_10_1);
                    x0 = (int64_t)(call_10_2);
                    if (x0 != 0) {
                        x21 = (int64_t)(((x21 + x0) + 1));
                        if ((uint64_t)(x21) > (uint64_t)(259)) goto loc_1687548;
                        auto call_12_1 = sub_17eb34c();
                        auto call_12_2 = strlen@plt(arg4);
                        auto call_12_3 = strlen@plt(call_12_1);
                        strncat@plt(arg4, call_12_1, (((uint64_t)((259 - call_12_2)) < (uint64_t)(call_12_3)) ? (259 - call_12_2) : call_12_3));
                        auto call_12_5 = strlen@plt(arg4);
                        strncat@plt(arg4, "/", (call_12_5 != 259));
                    }
                }
            }
        }
        auto call_13_1 = strlen@plt(arg4);
        x0 = (int64_t)(call_13_1);
        if ((uint64_t)((x0 + x21)) > (uint64_t)(259)) {
            loc_1687548:
            x0 = 2;
        } else {
            auto call_15_1 = strlen@plt(arg1);
            strncat@plt(arg4, arg1, (((uint64_t)((259 - x0)) < (uint64_t)(call_15_1)) ? (259 - x0) : call_15_1));
            x0 = 1;
        }
        goto loc_1687578;
        // 0x16873e8..0x1687590: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1687590 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg0);
        if (arg2 != 0) {
            if ((uint64_t)(((int32_t)(*(int32_t*)(arg2)))) <= (uint64_t)(1)) {
                auto call_2_1 = strlen@plt((arg0 + 8));
                strncpy@plt(arg4, (arg0 + 8), (((uint64_t)((call_2_1 + 1)) >= (uint64_t)(259)) ? 259 : (call_2_1 + 1)));
                *(uint8_t*)((char*)(arg4) + (((uint64_t)((call_2_1 + 1)) >= (uint64_t)(259)) ? 259 : (call_2_1 + 1))) = 0;
                x23 = (int64_t)(call_2_1);
                if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) != 0) {
                    x22 = (int64_t)((arg0 + 528));
                } else {
                    x22 = (int64_t)((arg0 + 268));
                }
                auto call_5_1 = strlen@plt(x22);
                x23 = (int64_t)((call_5_1 + x23));
                x24 = (int64_t)(call_5_1);
                if ((uint64_t)(x23) <= (uint64_t)(259)) {
                    auto call_6_1 = strlen@plt(arg4);
                    strncat@plt(arg4, x22, (((uint64_t)((259 - call_6_1)) < (uint64_t)(x24)) ? (259 - call_6_1) : x24));
                    if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) != 0) {
                        auto call_7_1 = sub_17eb34c();
                        auto call_7_2 = strlen@plt(call_7_1);
                        x0 = (int64_t)(call_7_2);
                        if (x0 != 0) {
                            x23 = (int64_t)(((x23 + x0) + 1));
                            if ((uint64_t)(x23) > (uint64_t)(259)) goto loc_16876e8;
                            auto call_9_1 = sub_17eb34c();
                            auto call_9_2 = strlen@plt(arg4);
                            auto call_9_3 = strlen@plt(call_9_1);
                            strncat@plt(arg4, call_9_1, (((uint64_t)((259 - call_9_2)) < (uint64_t)(call_9_3)) ? (259 - call_9_2) : call_9_3));
                            auto call_9_5 = strlen@plt(arg4);
                            strncat@plt(arg4, "/", (call_9_5 != 259));
                        }
                    }
                    if ((uint64_t)((x23 + 15)) <= (uint64_t)(260)) {
                        x0 = (int64_t)((arg4 + x23));
                        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) == 0) goto loc_1687704;
                        x2 = (int64_t)("%u.wem");
                        goto loc_168770c;
                    }
                }
            }
        }
        loc_16876e8:
        x0 = 2;
        loc_16876ec: // loop header
        return x0;
        loc_1687704:
        x2 = (int64_t)("%u.bnk");
        loc_168770c:
        snprintf@plt(x0, 15, x2, ((int32_t)x19));
        x0 = 1;
        goto loc_16876ec;
        // 0x1687590..0x1687720: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x17e6d90 (184 bytes, 46 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != 0) {
            pthread_mutex_lock@plt(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4))) + 48), *(int64_t*)(&g_data_0x260f468), x2, ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)));
            auto v1_2 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x60);
            auto v1_3 = *(int64_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x58);
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(v1_3);
            int64_t prev_x1_1 = x1;
            x1 = (int64_t)(v1_2);
            x19 = (int64_t)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(prev_x0_1)) << 7) - (((int32_t)(prev_x0_1)) << 4))));
            x20 = (int64_t)(prev_x1_1);
            x21 = (int64_t)(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(prev_x0_1)) << 7) - (((int32_t)(prev_x0_1)) << 4))) + 48));
            if ((uint64_t)(((int32_t)(x20))) > (uint64_t)(4)) {
                auto call_2_1 = sub_17e8460(x0, ((int32_t)x1), x20);
                x20 = (int64_t)(call_2_1);
                loc_17e6dec: // loop header
                if (x20 != 0) {
                    auto call_4_1 = sub_17e7ed4(x20);
                    *(int32_t*)((char*)(x19) + 0x64) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x64))) + 8))) + ((int32_t)(call_4_1)))));
                }
                pthread_mutex_unlock@plt(x21);
                return x20;
            }
            auto call_6_1 = sub_17e8144(x0, x20);
            x20 = (int64_t)(call_6_1);
            goto loc_17e6dec;
        }
        return x1;
        // 0x17e6d90..0x17e6e48: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17e6f60 (124 bytes, 31 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            pthread_mutex_lock@plt(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4))) + 48), *(int64_t*)(&g_data_0x260f468), ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)));
            auto call_1_2 = sub_17e7ed4(x1);
            auto v1_3 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x64);
            auto v1_4 = *(int64_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x58);
            *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x64) = ((int32_t)((((int32_t)((((int32_t)(v1_3)) - 8))) - ((int32_t)(call_1_2)))));
            sub_17e8990(v1_4, x1, (((int32_t)((((int32_t)(v1_3)) - 8))) - ((int32_t)(call_1_2))));
            pthread_mutex_unlock@plt(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4))) + 48));
        }
        return 1;
        // 0x17e6f60..0x17e6fdc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17eb34c (608 bytes, 152 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (g_data_0x260f480 + 48);
        // 0x17eb34c..0x17eb5ac: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x17edfa0 (484 bytes, 121 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17edfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 24));
        sub_17f5c00((arg0 + 288));
        return pthread_mutex_unlock@plt((arg0 + 24));
        // 0x17edfa0..0x17ee184: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24e4100) ---
    //   [0] 0x1686dd4  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver
    //   [1] 0x1686de8  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver; deleting destructor (calls operator delete)
    //   [2] 0x1686ef8  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver
    //   [3] 0x1686ff0  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver
    //   [4] 0x16870e8  own implementation (rendered above); introduced by CAkDefaultIOHookBlocking
    //   [5] 0x1687210  own implementation (rendered above); introduced by CAkDefaultIOHookBlocking
    //   [6] 0x1687340  own implementation (rendered above); introduced by CAkDefaultIOHookBlocking
    //   [7] 0x1687388  own implementation (rendered above); introduced by CAkDefaultIOHookBlocking
    //   [8] 0x1687398  own implementation (rendered above); introduced by CAkDefaultIOHookBlocking
    //   [9] 0x16873a0  own implementation (rendered above); introduced by CAkDefaultIOHookBlocking
};
