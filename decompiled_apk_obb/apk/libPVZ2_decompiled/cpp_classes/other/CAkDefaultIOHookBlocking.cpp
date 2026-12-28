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
    // helper @ 0x1677ff0 (4 bytes, 1 instructions, role=table_helper_d8, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1677ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return malloc@plt(arg0);
        // 0x1677ff0..0x1677ff4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1677ff4 (4 bytes, 1 instructions, role=table_helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1677ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return free@plt(arg0);
        // 0x1677ff4..0x1677ff8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1686ddc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto CAkDefaultIOHookBlocking_0x8_vfunc_0_0x1686ddc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CAkFileLocationBase_vfunc_0_0x16873e0((this + 8));
        // 0x1686ddc..0x1686de4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1686de4 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto CAkDefaultIOHookBlocking_0x10_vfunc_0_0x1686de4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CAkFileLocationBase_vfunc_0_0x16873e0(this);
        // 0x1686de4..0x1686de8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1686e10 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto CAkDefaultIOHookBlocking_0x8_vfunc_1_0x1686e10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CAkFileLocationBase_vfunc_0_0x16873e0((this + 8));
        return operator_delete@plt((this - 8));
        // 0x1686e10..0x1686e38: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1686e38 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto CAkDefaultIOHookBlocking_0x10_vfunc_1_0x1686e38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CAkFileLocationBase_vfunc_0_0x16873e0(this);
        return operator_delete@plt((this - 16));
        // 0x1686e38..0x1686e5c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x168717c (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto CAkDefaultIOHookBlocking_0x8_vfunc_6_0x168717c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x168717c..0x1687210: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16872a8 (152 bytes, 38 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto CAkDefaultIOHookBlocking_0x8_vfunc_7_0x16872a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x16872a8..0x1687340: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1687364 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto CAkDefaultIOHookBlocking_0x8_vfunc_2_0x1687364(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = fclose@plt(*(int64_t*)((char*)(arg1) + 0x18));
        return ((((int32_t)(call_0_1)) == 0) ? 1 : (1 + 1));
        // 0x1687364..0x1687388: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1687390 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_3_0x1687390(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1687390..0x1687398: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x168739c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_4_0x168739c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168739c..0x16873a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16873a8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_5_0x16873a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_320;
        // 0x16873a8..0x16873b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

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

    // helper @ 0x17e6b00 (364 bytes, 91 instructions, role=table_helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0x4) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 1;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x64) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        return;
        // 0x17e6b00..0x17e6c6c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (4 unwind)
    }

    // helper @ 0x17e6c6c (12 bytes, 3 instructions, role=table_helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)(&g_data_0x260f478);
        // 0x17e6c6c..0x17e6c78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17e6d88 (8 bytes, 2 instructions, role=table_helper_d9, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x17e6d88..0x17e6d90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x17e6fdc (72 bytes, 18 instructions, role=table_helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0;
        auto v0_1 = *(int64_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4)))) + 0x20);
        x0 = (int64_t)(v0_1);
        x1 = (int64_t)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4))));
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)(x0));
            if (x3 == 0) goto loc_17e701c;
            loc_17e7004: // loop header
            *(int64_t*)((char*)(x1) + 0x20) = x3;
            *(int32_t*)((char*)(x1) + 0x64) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x64))) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))));
        }
        return x0;
        loc_17e701c:
        *(int64_t*)((char*)(x1) + 0x18) = x3;
        goto loc_17e7004;
        // 0x17e6fdc..0x17e7024: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17e7024 (88 bytes, 22 instructions, role=table_helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto v0_1 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4)))) + 0x64);
        auto v0_2 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4)))) + 0x4);
        *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4)))) + 0x64) = ((int32_t)((((int32_t)(v0_1)) - ((int32_t)(v0_2)))));
        *(int64_t*)(arg1) = 0;
        auto v0_3 = *(int64_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4)))) + 0x20);
        x0 = (int64_t)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4))));
        x1 = (int64_t)(arg1);
        if (v0_3 != 0) {
            *(int64_t*)(*(int64_t*)((char*)(x0) + 0x18)) = x1;
            *(int64_t*)((char*)(x0) + 0x18) = x1;
            return 1;
        }
        *(int64_t*)((char*)(x0) + 0x20) = x1;
        *(int64_t*)((char*)(x0) + 0x18) = x1;
        return 1;
        // 0x17e7024..0x17e707c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17e70b4 (224 bytes, 56 instructions, role=table_helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e70b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)(arg0);
        x2 = 14;
        if (((int32_t)(*(int32_t*)((char*)(g_data_0x260f468) + 0x8))) <= ((int32_t)(x0))) {
            return ((int32_t)x2);
        }
        auto v2_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(x3) + 0x468)) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)));
        return ((int32_t)(((((int32_t)(v2_1)) == 0) ? ((int32_t)x2) : (0 + 1))));
        // 0x17e70b4..0x17e7194: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x17e7238 (600 bytes, 150 instructions, role=table_helper_d9, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        x23 = (int64_t)(((int32_t)(arg3)));
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)((arg0 == 0));
        x27 = (int64_t)(((int32_t)(arg1)));
        s8 = (float)(std::bit_cast<float>(((int32_t)(arg4))));
        if (((x23) & 1) == 0) {
            if (((int32_t)x26) != 0) goto loc_17e73c0;
        }
        x0 = (int64_t)(*(int32_t*)(0x260f470));
        if (((int32_t)(*(int32_t*)(0x260f474))) < ((int32_t)(x0))) {
            x19 = (int64_t)(*(int64_t*)(0x260f468));
            if (((int32_t)x0) > 0) {
                x20 = 0;
                loc_17e72d4:
                pthread_mutex_lock@plt((x19 + 48));
                x21 = (int64_t)((x19 + 48));
                if (((int32_t)(*(int32_t*)(x19))) != 0) goto loc_17e72b8;
                if (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0xe38)))) > ((int32_t)x20)) {
                    x22 = (int64_t)(((uint32_t)(((int32_t)x27)) / (uint32_t)(((int32_t)x25))));
                    x27 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x27)) / (uint32_t)(((int32_t)x25))))) * ((int32_t)x25)));
                    if (((int32_t)x26) != 0) goto loc_17e7410;
                    *(int64_t*)((char*)(x19) + 0x10) = arg0;
                    *(uint8_t*)((char*)(x19) + 0x2c) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) & 0xfffffffe)));
                    x5 = (int64_t)(arg0);
                    loc_17e731c: // loop header
                    *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x23);
                    *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)x27);
                    if ((((int32_t)x23) & (1ULL << 3)) == 0) goto loc_17e73e4;
                    x2 = (int64_t)((x19 + 24));
                    x3 = (int64_t)((x5 + ((uint32_t)(((int32_t)x27)))));
                    x4 = (int64_t)(((int32_t)x25));
                    if (x5 == x3) {
                    } else {
                        loc_17e7358: // loop header
                        *(int64_t*)(x5) = 0;
                        if (*(int64_t*)((char*)(x2) + 0x8) != 0) goto loc_17e7340;
                        *(int64_t*)((char*)(x2) + 0x8) = x5;
                        *(int64_t*)((char*)(x19) + 0x18) = x5;
                        x5 = (int64_t)((x5 + x4));
                        if (x3 != x5) goto loc_17e7358;
                    }
                    loc_17e7378: // loop header
                    *(int32_t*)(x19) = ((int32_t)x22);
                    *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x25);
                    *(float*)((char*)(x19) + 0x60) = s8;
                    *(int32_t*)(*(int64_t*)((char*)(x24) + 0x2e0)) = ((int32_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x2e0)))) + 1)));
                    pthread_mutex_unlock@plt(x21, (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x2e0)))) + 1));
                    return ((int32_t)x20);
                }
            }
        }
        loc_17e73c0:
        x0 = -1;
        loc_17e73c4: // loop header
        return x0;
        loc_17e72b8: // loop header
        pthread_mutex_unlock@plt();
        x19 = (int64_t)((x19 + 112));
        x20 = (int64_t)((((int32_t)x20) + 1));
        if (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0xe38)))) <= ((int32_t)(x20))) goto loc_17e73c0;
        goto loc_17e72d4;
        loc_17e7340: // loop header
        *(int64_t*)(*(int64_t*)((char*)(x19) + 0x18)) = x5;
        *(int64_t*)((char*)(x19) + 0x18) = x5;
        x5 = (int64_t)((x5 + x4));
        if (x3 == x5) goto loc_17e7378;
        goto loc_17e7358;
        loc_17e73e4:
        auto call_19_1 = sub_17e7eec(x5, ((int32_t)x27));
        *(int64_t*)((char*)(x19) + 0x58) = call_19_1;
        x23 = (int64_t)(call_19_1);
        if (x23 != 0) {
            auto call_20_1 = sub_17e7ee4();
            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) - ((int32_t)(call_20_1)))));
            goto loc_17e7378;
        }
        sub_1677ff4(*(int64_t*)((char*)(x19) + 0x8));
        *(int64_t*)((char*)(x19) + 0x8) = x23;
        *(int64_t*)((char*)(x19) + 0x10) = x23;
        loc_17e7480:
        pthread_mutex_unlock@plt(x21);
        x0 = -1;
        goto loc_17e73c4;
        loc_17e7410:
        x0 = (int64_t)((((int32_t)x27) + ((int32_t)(std::bit_cast<uint32_t>(s8)))));
        if (x0 == 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            loc_17e7420: // loop header
            *(int64_t*)((char*)(x19) + 0x10) = x5;
            if (x5 == 0) goto loc_17e7480;
            x0 = (int64_t)(std::bit_cast<uint32_t>(s8));
            if (((int32_t)(x0)) != 0) {
                int64_t prev_x0_25 = x0;
                x0 = (int64_t)(((int32_t)x0));
                x1 = (int64_t)((x5 - (((uint64_t)(x5) / (uint64_t)(((int32_t)prev_x0_25))) * ((int32_t)prev_x0_25))));
                if ((x5 - (((uint64_t)(x5) / (uint64_t)(x0)) * x0)) != 0) {
                    *(int64_t*)((char*)(x19) + 0x10) = (x5 + (x0 - x1));
                    x5 = (int64_t)((x5 + (x0 - x1)));
                }
            }
            *(uint8_t*)((char*)(x19) + 0x2c) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) | 1)));
            goto loc_17e731c;
        }
        auto call_28_1 = sub_1677ff0(((int32_t)x0));
        *(int64_t*)((char*)(x19) + 0x8) = call_28_1;
        x5 = (int64_t)(call_28_1);
        goto loc_17e7420;
        // 0x17e7238..0x17e7490: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x17e7490 (208 bytes, 52 instructions, role=table_helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_17e70b4(arg0);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (x20 != 1) {
            return ((int32_t)x20);
        }
        pthread_mutex_lock@plt(((*(int64_t*)(0x260f468) + ((((int32_t)(x19)) << 7) - (((int32_t)(x19)) << 4))) + 48), ((int32_t)(x19)));
        auto v2_2 = *(int32_t*)((char*)((*(int64_t*)(0x260f468) + ((((int32_t)(x19)) << 7) - (((int32_t)(x19)) << 4)))) + 0x28);
        int64_t prev_x19_2 = x19;
        x19 = (int64_t)((*(int64_t*)(0x260f468) + ((((int32_t)(x19)) << 7) - (((int32_t)(x19)) << 4))));
        x21 = (int64_t)(((*(int64_t*)(0x260f468) + ((((int32_t)(prev_x19_2)) << 7) - (((int32_t)(prev_x19_2)) << 4))) + 48));
        if ((((int32_t)(v2_2)) & (1ULL << 3)) != 0) {
            *(int64_t*)((char*)(x19) + 0x20) = 0;
            *(int64_t*)((char*)(x19) + 0x18) = 0;
            loc_17e7500: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) & 1) != 0) goto loc_17e754c;
            loc_17e7508: // loop header
            sub_17e6b00(x19);
            *(int32_t*)(0x260f474) = ((int32_t)((((int32_t)(*(int32_t*)(0x260f474))) - 1)));
            pthread_mutex_unlock@plt(x21, 0x260f474, (((int32_t)(*(int32_t*)(0x260f474))) - 1));
            return ((int32_t)x20);
        }
        sub_17e8140(*(int64_t*)((char*)(x19) + 0x58));
        goto loc_17e7500;
        loc_17e754c:
        sub_1677ff4(*(int64_t*)((char*)(x19) + 0x8));
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        *(int64_t*)((char*)(x19) + 0x10) = 0;
        goto loc_17e7508;
        // 0x17e7490..0x17e7560: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17e7560 (124 bytes, 31 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(int32_t*)(arg3))) != ((int32_t)((((uint64_t)(*(int64_t*)((char*)(arg0) - 0x8)) >> 1) & 0x1))));
        auto v0_2 = ((arg1 != (*(int64_t*)((char*)(arg0) - 0x8) & 0xfffffffffffffffc)) ? ((int32_t)((~((int32_t)(v0_1))))) : (-((int32_t)(v0_1))));
        *(int32_t*)(arg3) = ((int32_t)((((int32_t)(*(int64_t*)((char*)(arg0) - 0x8))) & 1)));
        *(int32_t*)((char*)(arg3) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) + ((int32_t)(v0_2)))));
        return (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) + ((int32_t)(v0_2)));
        // 0x17e7560..0x17e75dc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x17e75dc (388 bytes, 97 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e75dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x6 = 0, x7 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            if ((uint64_t)(x1) <= (uint64_t)(31)) goto loc_17e76d0;
            x2 = (int64_t)(((uint64_t)(x1) >> 32));
            if (x2 == 0) goto loc_17e76f8;
            x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e75f4
            x2 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((58 - ((int32_t)x2)))) & 31)))) - 1))));
            loc_17e760c: // loop header
            x1 = (int64_t)((x1 + x2));
            if ((uint64_t)(x1) <= (uint64_t)(255)) goto loc_17e76d0;
            x3 = (int64_t)(((uint64_t)(x1) >> 32));
            if (x3 == 0) goto loc_17e76dc;
            x3 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e7628
            int64_t prev_x3_6 = x3;
            x3 = (int64_t)((56 - ((int32_t)x3)));
            x4 = (int64_t)((58 - ((int32_t)prev_x3_6)));
            loc_17e7634: // loop header
            x2 = (int64_t)((((int32_t)(((uint64_t)(x1) >> (x4 & 63)))) ^ 32));
            loc_17e763c: // loop header
            auto v8_1 = (((int32_t)((-1 << (((int32_t)x2) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x3)) << 2))) + 0x24))));
            x1 = (int64_t)(v8_1);
            x4 = -1;
            x6 = (int64_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x3)) << 2))) + 0x24));
            x7 = (int64_t)(((int32_t)(x3)));
            if ((((int32_t)((x4 << (((int32_t)x2) & 31)))) & ((int32_t)(x6))) == 0) {
                auto v9_1 = (((int32_t)((((int32_t)x4) << (((int32_t)((((int32_t)x3) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x20))));
                bool cond_9 = ((((int32_t)((((int32_t)x4) << (((int32_t)((((int32_t)x3) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x20)))) == 0);
                x3 = (int64_t)(v9_1);
                if (cond_9) goto loc_17e7758;
                x3 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x3)))); // 0x17e766c
                x3 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e7670
                x1 = (int64_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x3)) << 2))) + 0x24));
                x6 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x3)) << 2))) + 0x24))));
                x7 = (int64_t)(((int32_t)(x3)));
            }
            int64_t prev_x1_11_1 = x1;
            x1 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x1)))); // 0x17e7688
            x1 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e768c
            auto v11_2 = (((int32_t)(((((int32_t)prev_x1_11_1) != 0) ? ((int32_t)x1) : (~0)))) + ((int64_t)(int32_t)(((int32_t)x3)) * (int64_t)(int32_t)(32)));
            int64_t prev_x1_11 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)((x0 + (v11_2 << 3))) + 0x88));
            x2 = (int64_t)(((((int32_t)prev_x1_11_1) != 0) ? ((int32_t)prev_x1_11) : (~0)));
            x4 = (int64_t)((x0 + (v11_2 << 3)));
            if (x1 != 0) {
                *(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x10)) + 0x18) = *(int64_t*)((char*)(x1) + 0x18);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x18)) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(int64_t*)((char*)(x4) + 0x88) = *(int64_t*)((char*)(x1) + 0x10);
                if (*(int64_t*)((char*)(x1) + 0x10) == x0) goto loc_17e772c;
            }
        }
        loc_17e76c8: // loop header
        return x1;
        loc_17e76d0:
        x2 = (int64_t)(((int32_t)(((int32_t)x1)) >> 3));
        x3 = 0;
        goto loc_17e763c;
        loc_17e76dc:
        if (((int32_t)x1) != 0) {
            x3 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e76e8
            int64_t prev_x3_16 = x3;
            x3 = (int64_t)((24 - ((int32_t)x3)));
            x4 = (int64_t)((26 - ((int32_t)prev_x3_16)));
            goto loc_17e7634;
        }
        x3 = -8;
        x4 = -6;
        goto loc_17e7634;
        loc_17e76f8:
        x2 = 0xffffffffffffffff;
        if (((int32_t)x1) == 0) goto loc_17e760c;
        x3 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e7704
        x2 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((26 - ((int32_t)x3)))) & 31)))) - 1))));
        goto loc_17e760c;
        loc_17e772c:
        *(int32_t*)((char*)((x0 + (x7 << 2))) + 0x24) = ((int32_t)((((int32_t)x6) & (~((int32_t)((1 << (((int32_t)x2) & 31))))))));
        x4 = 1;
        if (((int32_t)((((int32_t)x6) & (~((int32_t)((1 << (((int32_t)x2) & 31)))))))) != 0) goto loc_17e76c8;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x4) << (((int32_t)x3) & 31))))))));
        goto loc_17e76c8;
        loc_17e7758:
        x1 = 0;
        goto loc_17e76c8;
        // 0x17e75dc..0x17e7760: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x17e7760 (1908 bytes, 477 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)(((arg1 + 16) + (*(int64_t*)((char*)(arg1) + 0x8) & 0xfffffffffffffffc))));
        x3 = (int64_t)((((arg1 + 16) + (*(int64_t*)((char*)(arg1) + 0x8) & 0xfffffffffffffffc)) - 0x8));
        x4 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x6 = (int64_t)((arg1 + 16));
        if ((((int32_t)(*(int64_t*)(((x1 + 16) + (*(int64_t*)((char*)(x1) + 0x8) & 0xfffffffffffffffc))))) & 1) == 0) {
            return x1;
        }
        x2 = (int64_t)((x2 & 0xfffffffffffffffc));
        if ((uint64_t)(x2) > (uint64_t)(255)) {
            x8 = (int64_t)(((uint64_t)(x2) >> 32));
            if (x8 == 0) {
                if (((int32_t)x2) == 0) goto loc_17e7864;
                x8 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e77a0
                x7 = (int64_t)((26 - ((int32_t)x8)));
                x8 = (int64_t)((24 - ((int32_t)x8)));
                loc_17e77ac: // loop header
                x7 = (int64_t)((((int32_t)(((uint64_t)(x2) >> (x7 & 63)))) ^ 32));
                loc_17e77b4: // loop header
                *(int64_t*)((char*)(*(int64_t*)((char*)(x3) + 0x10)) + 0x18) = *(int64_t*)((char*)(x3) + 0x18);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x3) + 0x18)) + 0x10) = *(int64_t*)((char*)(x3) + 0x10);
                auto v7_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x7)) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                x5 = (int64_t)((x0 + ((((int32_t)(x7)) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(32))) << 3)));
                x9 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
                if (x3 == v7_1) goto loc_17e7828;
                loc_17e77e4: // loop header
                *(int64_t*)((char*)(x1) + 0x8) = ((x4 + 8) + x2);
                *(int64_t*)((char*)((x6 + (((x4 + 8) + x2) & 0xfffffffffffffffc))) - 0x8) = x1;
                return x1;
            }
            x8 = (int64_t)((((uint32_t)(((int32_t)x8)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x8))))); // 0x17e780c
            x7 = (int64_t)((58 - ((int32_t)x8)));
            x8 = (int64_t)((56 - ((int32_t)x8)));
            goto loc_17e77ac;
        }
        x7 = (int64_t)(((int32_t)(((int32_t)x2)) >> 3));
        x8 = 0;
        goto loc_17e77b4;
        loc_17e7828:
        *(int64_t*)((char*)(x5) + 0x88) = x9;
        if (x9 != x0) goto loc_17e77e4;
        auto v12_1 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x8))) << 2))) + 0x24))) & (~((int32_t)((1 << (((int32_t)x7) & 31))))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x8))) << 2))) + 0x24) = ((int32_t)(v12_1));
        x3 = 1;
        if (((int32_t)(v12_1)) != 0) goto loc_17e77e4;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x3) << (((int32_t)x8) & 31))))))));
        goto loc_17e77e4;
        loc_17e7864:
        x7 = -6;
        x8 = -8;
        goto loc_17e77ac;
        // 0x17e7760..0x17e7ed4: 477 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 21 stack-frame save/restore/adjust; 94 basic blocks (10 unwind)
    }

    // helper @ 0x17e7ed4 (16 bytes, 4 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x0 = (int64_t)((*(int64_t*)((char*)(x0) - 0x8) & 0xfffffffffffffffc));
        }
        return x0;
        // 0x17e7ed4..0x17e7ee4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17e7ee4 (8 bytes, 2 instructions, role=table_helper_d10, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 6552;
        // 0x17e7ee4..0x17e7eec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17e7eec (596 bytes, 149 instructions, role=table_helper_d10, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x10 = 0, x21 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)((((arg1 - 4096) - 2456) & 0xfffffffffffffff8));
        if ((uint64_t)((x21 - 24)) <= (uint64_t)(0xffffffe8)) {
            *(int64_t*)((char*)(x0) + 0x10) = x0;
            *(int64_t*)((char*)(x0) + 0x18) = x0;
            *(int32_t*)((char*)(x0) + 0x20) = 0;
            x4 = (int64_t)((x0 + 136));
            x5 = 0;
            x8 = (int64_t)((x0 + 36));
            x10 = 0;
            d0 = (double)(simd_splat_gpr(x0));
            loc_17e8014:
            *(int32_t*)(x8) = 0;
            x1 = 1;
            x2 = 1;
            x3 = (int64_t)((((uint64_t)(x4) >> 3) & 0x1));
            if (((int32_t)(x3)) != 0) goto loc_17e7f40;
            x1 = 0;
            x2 = (int64_t)(((int32_t)x3));
            x3 = 16;
            x6 = 32;
            x7 = 32;
            goto loc_17e7f50;
        }
        printf@plt("tlsf_create: Pool size must be at least %d bytes.\n", 6576);
        return 0;
        loc_17e7f40: // loop header
        *(int64_t*)(x4) = x0;
        x3 = 15;
        x6 = 30;
        x7 = 31;
        loc_17e7f50: // loop header
        auto v3_1 = ((((int64_t)((uint64_t)(x5) << 32)) >> 27) + ((int64_t)(int32_t)(((int32_t)((((int32_t)x6) + ((int32_t)x2)))))));
        *(__int128*)((x0 + (((x10 + 17) + x1) << 3))) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 0x10)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 32)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 48)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 64)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 80)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 96)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 112)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 128)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 144)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 160)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 176)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 192)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 208)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 224)) = d0;
        x1 = (int64_t)(((x0 + (((x10 + 17) + x1) << 3)) + 240));
        x2 = (int64_t)((x0 + (v3_1 << 3)));
        x4 = (int64_t)((x4 + 256));
        x5 = (int64_t)((((int32_t)x5) + 1));
        x8 = (int64_t)((x8 + 4));
        x10 = (int64_t)((x10 + 32));
        if (((int32_t)x3) == 16) {
            *(__int128*)(x1) = d0;
        }
        if (((int32_t)x6) != ((int32_t)x7)) {
            *(int64_t*)((char*)(x2) + 0x88) = x0;
        }
        if (((int32_t)x5) == 25) goto loc_17e8040;
        goto loc_17e8014;
        loc_17e8040:
        *(int64_t*)((char*)(((x0 + 4096) + 2432)) + 0x8) = (x21 | 1);
        x1 = (int64_t)(((x0 + 4096) + 2432));
        x3 = (int64_t)(x21);
        if ((uint64_t)(x3) > (uint64_t)(255)) {
            if (((uint64_t)(x3) >> 32) == 0) {
                x4 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e8064
                x2 = (int64_t)((26 - ((int32_t)x4)));
                x5 = (int64_t)(((int32_t)((24 - ((int32_t)x4)))));
                x6 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x4)))) & 31)));
                loc_17e8084: // loop header
                x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (x2 & 63)))) ^ 32));
                loc_17e808c: // loop header
                auto v14_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x2)) + ((int64_t)(int32_t)(((int32_t)x5)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                *(int64_t*)((char*)(x1) + 0x10) = v14_1;
                *(int64_t*)((char*)(x1) + 0x18) = x0;
                *(int64_t*)((char*)(v14_1) + 0x18) = x1;
                *(int64_t*)((char*)((x0 + ((((int32_t)(x2)) + ((int64_t)(int32_t)(((int32_t)x5)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x1;
                *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)x6);
                auto v14_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x5))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x2) & 31)))));
                *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x5))) << 2))) + 0x24) = ((int32_t)(v14_2));
                *(int64_t*)((char*)((x1 + 8)) + x3) = x1;
                *(int64_t*)((char*)(((x1 + 8) + x3)) + 0x8) = 2;
                return x0;
            }
            x2 = 27;
            x6 = 0x2000000;
            goto loc_17e8084;
        }
        x2 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
        x5 = 0;
        x6 = 1;
        goto loc_17e808c;
        // 0x17e7eec..0x17e8140: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17e8140 (4 bytes, 1 instructions, role=table_helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17e8140..0x17e8144: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17e8144 (796 bytes, 199 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x6 = (int64_t)(arg0);
        if ((uint64_t)((x1 - 1)) <= (uint64_t)(0xfffffffe)) {
            x1 = (int64_t)((((uint64_t)(((x1 + 7) & 0xfffffffffffffff8)) >= (uint64_t)(24)) ? ((x1 + 7) & 0xfffffffffffffff8) : 24));
            if ((uint64_t)(x1) > (uint64_t)(31)) {
                x3 = 0x7ffffff;
                if (((uint64_t)(x1) >> 32) == 0) {
                    x3 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e8188
                    x3 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((26 - ((int32_t)x3)))) & 31)))) - 1))));
                }
                x3 = (int64_t)((x3 + x1));
                if ((uint64_t)(x3) <= (uint64_t)(255)) goto loc_17e81cc;
                if (((uint64_t)(x3) >> 32) == 0) goto loc_17e83b4;
                x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (27 & 63)))) ^ 32));
                x5 = 25;
                goto loc_17e81d4;
            }
            x3 = (int64_t)(x1);
            loc_17e81cc:
            x2 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
            x5 = 0;
            loc_17e81d4: // loop header
            auto v9_1 = (((int32_t)((-1 << (((int32_t)x2) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24))));
            bool cond_9 = ((((int32_t)((-1 << (((int32_t)x2) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24)))) != 0);
            x0 = -1;
            x2 = (int64_t)(v9_1);
            x7 = (int64_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24));
            x8 = (int64_t)(((int32_t)(x5)));
            if (!cond_9) {
                auto v10_1 = (((int32_t)((((int32_t)x0) << (((int32_t)((((int32_t)x5) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x6) + 0x20))));
                bool cond_10 = ((((int32_t)((((int32_t)x0) << (((int32_t)((((int32_t)x5) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x6) + 0x20)))) == 0);
                x5 = (int64_t)(v10_1);
                if (cond_10) {
                    return 0;
                }
                x5 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x5)))); // 0x17e8204
                x5 = (int64_t)((((uint32_t)(((int32_t)x5)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x5))))); // 0x17e8208
                x2 = (int64_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24));
                x7 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24))));
                x8 = (int64_t)(((int32_t)(x5)));
            }
            int64_t prev_x2_12_1 = x2;
            x2 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x2)))); // 0x17e8220
            x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e8224
            auto v12_2 = (((int32_t)(((((int32_t)prev_x2_12_1) != 0) ? ((int32_t)x2) : (~0)))) + ((int64_t)(int32_t)(((int32_t)x5)) * (int64_t)(int32_t)(32)));
            x0 = 0;
            x2 = (int64_t)(((((int32_t)prev_x2_12_1) != 0) ? ((int32_t)x2) : (~0)));
            x3 = (int64_t)((x6 + (v12_2 << 3)));
            x4 = (int64_t)(*(int64_t*)((char*)((x6 + (v12_2 << 3))) + 0x88));
            if (*(int64_t*)((char*)(x3) + 0x88) != 0) {
                *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x10)) + 0x18) = *(int64_t*)((char*)(x4) + 0x18);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x18)) + 0x10) = *(int64_t*)((char*)(x4) + 0x10);
                *(int64_t*)((char*)(x3) + 0x88) = *(int64_t*)((char*)(x4) + 0x10);
                if (*(int64_t*)((char*)(x4) + 0x10) == x6) goto loc_17e8434;
                loc_17e8264: // loop header
                x2 = (int64_t)((*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffc));
                if ((uint64_t)(x2) >= (uint64_t)((x1 + 32))) goto loc_17e82a0;
                x0 = (int64_t)((x4 + 16));
                x5 = (int64_t)((x4 + 16));
                loc_17e8280: // loop header
                *(int64_t*)((char*)(((x2 + x5) - 0x8)) + 0x8) = (*(int64_t*)((x2 + x5)) & 0xfffffffffffffffd);
                *(int64_t*)((char*)(x4) + 0x8) = (*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffe);
            }
        }
        return x0;
        loc_17e82a0:
        *(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) = ((*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) & 3) | ((0xfffffffffffffff8 - x1) + x2));
        *(int64_t*)((char*)(x4) + 0x8) = ((*(int64_t*)((char*)(x4) + 0x8) & 3) | x1);
        auto v18_1 = ((*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) & 0xfffffffffffffffc) + (((x1 - 8) + (x4 + 16)) + 16));
        *(int64_t*)((char*)(v18_1) - 0x8) = ((x1 - 8) + (x4 + 16));
        *(int64_t*)((char*)((v18_1 - 0x8)) + 0x8) = (*(int64_t*)(v18_1) | 2);
        *(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) = (*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) | 1);
        *(int64_t*)((char*)(((x4 + 16) + (*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffc))) - 0x8) = x4;
        *(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) = (*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) | 3);
        x0 = (int64_t)((x4 + 16));
        x5 = (int64_t)((x4 + 16));
        x7 = (int64_t)(((x1 - 8) + (x4 + 16)));
        x8 = 0xfffffffffffffff8;
        x10 = (int64_t)((*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) & 0xfffffffffffffffc));
        if ((uint64_t)((*(int64_t*)((char*)(((x1 - 8) + x0)) + 0x8) & 0xfffffffffffffffc)) > (uint64_t)(255)) {
            x1 = (int64_t)(((uint64_t)(x10) >> 32));
            if (x1 == 0) {
                x3 = (int64_t)(((int32_t)x10));
                if (x3 == 0) goto loc_17e8420;
                x3 = (int64_t)((((uint32_t)(((int32_t)x10)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x10))))); // 0x17e833c
                x1 = (int64_t)((24 - ((int32_t)x3)));
                x2 = (int64_t)((26 - ((int32_t)x3)));
                x3 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x3)))) & 31)));
                loc_17e8358: // loop header
                x9 = (int64_t)((((int32_t)(((uint64_t)(x10) >> (x2 & 63)))) ^ 32));
                loc_17e8360: // loop header
                auto v23_1 = *(int64_t*)((char*)((x6 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                *(int64_t*)((char*)(x7) + 0x10) = v23_1;
                *(int64_t*)((char*)(x7) + 0x18) = x6;
                *(int64_t*)((char*)(v23_1) + 0x18) = x7;
                *(int64_t*)((char*)((x6 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x7;
                *(int32_t*)((char*)(x6) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x6) + 0x20))) | ((int32_t)x3))));
                auto v23_2 = (((int32_t)(*(int32_t*)((char*)((x6 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x9) & 31)))));
                *(int32_t*)((char*)((x6 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24) = ((int32_t)(v23_2));
                x2 = (int64_t)((*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffc));
                goto loc_17e8280;
            }
            x2 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e83f0
            x1 = (int64_t)(((int32_t)((56 - ((int32_t)x2)))));
            int64_t prev_x2_27 = x2;
            x2 = (int64_t)((58 - ((int32_t)x2)));
            x3 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)prev_x2_27)))) & 31)));
            goto loc_17e8358;
        }
        x1 = 0;
        x3 = 1;
        x9 = (int64_t)(((int32_t)(((int32_t)x10)) >> 3));
        goto loc_17e8360;
        loc_17e83b4:
        if (((int32_t)x3) != 0) {
            x5 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e83bc
            x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> ((26 - ((int32_t)x5)) & 63)))) ^ 32));
            x5 = (int64_t)((24 - ((int32_t)x5)));
            goto loc_17e81d4;
        }
        x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (-6 & 63)))) ^ 32));
        x5 = -8;
        goto loc_17e81d4;
        loc_17e8420:
        x1 = (int64_t)(((int32_t)x8));
        x2 = -6;
        goto loc_17e8358;
        loc_17e8434:
        *(int32_t*)((char*)((x6 + (x8 << 2))) + 0x24) = ((int32_t)((((int32_t)x7) & (~((int32_t)((1 << (((int32_t)x2) & 31))))))));
        x0 = 1;
        if (((int32_t)((((int32_t)x7) & (~((int32_t)((1 << (((int32_t)x2) & 31)))))))) != 0) goto loc_17e8264;
        *(int32_t*)((char*)(x6) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x6) + 0x20))) & (~((int32_t)((((int32_t)x0) << (((int32_t)x5) & 31))))))));
        goto loc_17e8264;
        // 0x17e8144..0x17e8460: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x17e8460 (1328 bytes, 332 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x6 = 0;
        if ((uint64_t)((x2 - 1)) <= (uint64_t)(0xfffffffe)) {
            x6 = (int64_t)((((uint64_t)(((x2 + 7) & 0xfffffffffffffff8)) >= (uint64_t)(24)) ? ((x2 + 7) & 0xfffffffffffffff8) : 24));
        }
        x2 = (int64_t)((x6 + x1));
        if ((uint64_t)((x2 + 31)) > (uint64_t)(0xfffffffe)) {
            if ((uint64_t)(x1) > (uint64_t)(8)) {
                loc_17e866c:
                return 0;
            }
            loc_17e84a4: // loop header
            x4 = (int64_t)(x6);
            x11 = 0;
            if (x4 != 0) {
                if ((uint64_t)(x4) <= (uint64_t)(31)) goto loc_17e8660;
                loc_17e84b8: // loop header
                x2 = (int64_t)(((uint64_t)(x4) >> 32));
                if (x2 == 0) goto loc_17e87b0;
                x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e84c4
                x2 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((58 - ((int32_t)x2)))) & 31)))) - 1))));
                loc_17e84dc: // loop header
                x4 = (int64_t)((x4 + x2));
                if ((uint64_t)(x4) <= (uint64_t)(255)) goto loc_17e8660;
                x2 = (int64_t)(((uint64_t)(x4) >> 32));
                if (x2 == 0) goto loc_17e8794;
                x5 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e84f0
                x2 = (int64_t)((56 - ((int32_t)x5)));
                x3 = (int64_t)((58 - ((int32_t)x5)));
                loc_17e8504: // loop header
                x3 = (int64_t)((((int32_t)(((uint64_t)(x4) >> (x3 & 63)))) ^ 32));
                loc_17e850c: // loop header
                auto v12_1 = (((int32_t)((-1 << (((int32_t)x3) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24))));
                bool cond_12 = ((((int32_t)((-1 << (((int32_t)x3) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24)))) != 0);
                x3 = (int64_t)(v12_1);
                x4 = -1;
                x8 = (int64_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24));
                x9 = (int64_t)(((int32_t)(x2)));
                if (!cond_12) {
                    auto v13_1 = (((int32_t)((((int32_t)x4) << (((int32_t)((((int32_t)x2) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x20))));
                    bool cond_13 = ((((int32_t)((((int32_t)x4) << (((int32_t)((((int32_t)x2) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x20)))) == 0);
                    x2 = (int64_t)(v13_1);
                    if (cond_13) goto loc_17e866c;
                    x2 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x2)))); // 0x17e853c
                    x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e8540
                    x3 = (int64_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24));
                    x8 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24))));
                    x9 = (int64_t)(((int32_t)(x2)));
                }
                int64_t prev_x3_15_1 = x3;
                x3 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x3)))); // 0x17e8558
                x3 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e855c
                auto v15_2 = (((int32_t)(((((int32_t)prev_x3_15_1) != 0) ? ((int32_t)x3) : (~0)))) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(32)));
                x3 = (int64_t)(((((int32_t)prev_x3_15_1) != 0) ? ((int32_t)x3) : (~0)));
                x4 = (int64_t)((x0 + (v15_2 << 3)));
                x5 = (int64_t)(*(int64_t*)((char*)((x0 + (v15_2 << 3))) + 0x88));
                x11 = 0;
                if (*(int64_t*)((char*)(x4) + 0x88) != 0) {
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x5) + 0x10)) + 0x18) = *(int64_t*)((char*)(x5) + 0x18);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x5) + 0x18)) + 0x10) = *(int64_t*)((char*)(x5) + 0x10);
                    *(int64_t*)((char*)(x4) + 0x88) = *(int64_t*)((char*)(x5) + 0x10);
                    if (*(int64_t*)((char*)(x5) + 0x10) == x0) goto loc_17e8958;
                    loc_17e859c: // loop header
                    x2 = (int64_t)((x5 + 16));
                    x3 = (int64_t)((((x5 + 16) + (x1 - 1)) & (-x1)));
                    x4 = (int64_t)((x1 - 1));
                    x7 = (int64_t)(((((x5 + 16) + (x1 - 1)) & (-x1)) - (x5 + 16)));
                    x8 = (int64_t)((x5 + 16));
                    x9 = (int64_t)((-x1));
                    if ((uint64_t)(((((x2 + x4) & x9) - x2) - 1)) <= (uint64_t)(30)) {
                        x7 = (int64_t)(((((x3 + x4) + (((uint64_t)((32 - x7)) >= (uint64_t)(x1)) ? (32 - x7) : x1)) & x9) - x2));
                    }
                    if (x7 == 0) goto loc_17e8784;
                    x3 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
                    x11 = (int64_t)(x2);
                    if ((uint64_t)(x3) >= (uint64_t)((x7 + 32))) goto loc_17e8808;
                    loc_17e8600: // loop header
                    if ((uint64_t)((x6 + 32)) <= (uint64_t)(x3)) goto loc_17e8678;
                    loc_17e860c: // loop header
                    *(int64_t*)((char*)(((x8 - 8) + x3)) + 0x8) = (*(int64_t*)((char*)(((x8 - 8) + x3)) + 0x8) & 0xfffffffffffffffd);
                    *(int64_t*)((char*)(x5) + 0x8) = (*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffe);
                }
            }
            return x11;
        }
        if ((uint64_t)(x1) <= (uint64_t)(8)) goto loc_17e84a4;
        x4 = (int64_t)((((uint64_t)((((x1 + 31) + x2) & (-x1))) >= (uint64_t)(24)) ? (((x1 + 31) + x2) & (-x1)) : 24));
        if ((uint64_t)(x4) > (uint64_t)(31)) goto loc_17e84b8;
        loc_17e8660:
        x2 = 0;
        x3 = (int64_t)(((int32_t)(((int32_t)x4)) >> 3));
        goto loc_17e850c;
        loc_17e8678:
        *(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) = ((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 3) | ((0xfffffffffffffff8 - x6) + x3));
        *(int64_t*)((char*)(x5) + 0x8) = ((*(int64_t*)((char*)(x5) + 0x8) & 3) | x6);
        *(int64_t*)((char*)(((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc) + (((x6 - 8) + x8) + 16))) - 0x8) = ((x6 - 8) + x8);
        auto v28_1 = *(int64_t*)(((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc) + (((x6 - 8) + x8) + 16)));
        *(int64_t*)((char*)((((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc) + (((x6 - 8) + x8) + 16)) - 0x8)) + 0x8) = (v28_1 | 2);
        *(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) = (*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) | 1);
        *(int64_t*)((char*)((x8 + (*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc))) - 0x8) = x5;
        *(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) = (*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) | 3);
        int64_t prev_x6_28 = x6;
        x6 = (int64_t)((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc));
        x7 = (int64_t)(((prev_x6_28 - 8) + x8));
        x9 = 0xfffffffffffffff8;
        if ((uint64_t)(x6) > (uint64_t)(255)) {
            x1 = (int64_t)(((uint64_t)(x6) >> 32));
            if (x1 == 0) {
                x3 = (int64_t)(((int32_t)x6));
                if (x3 == 0) goto loc_17e8928;
                x3 = (int64_t)((((uint32_t)(((int32_t)x6)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x6))))); // 0x17e870c
                x1 = (int64_t)((24 - ((int32_t)x3)));
                x2 = (int64_t)((26 - ((int32_t)x3)));
                x3 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x3)))) & 31)));
                loc_17e8728: // loop header
                x9 = (int64_t)((((int32_t)(((uint64_t)(x6) >> (x2 & 63)))) ^ 32));
                loc_17e8730: // loop header
                auto v33_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                *(int64_t*)((char*)(x7) + 0x10) = v33_1;
                *(int64_t*)((char*)(x7) + 0x18) = x0;
                *(int64_t*)((char*)(v33_1) + 0x18) = x7;
                *(int64_t*)((char*)((x0 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x7;
                *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) | ((int32_t)x3))));
                auto v33_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x9) & 31)))));
                *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24) = ((int32_t)(v33_2));
                x3 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
                goto loc_17e860c;
            }
            x2 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e87e8
            x1 = (int64_t)(((int32_t)((56 - ((int32_t)x2)))));
            int64_t prev_x2_40 = x2;
            x2 = (int64_t)((58 - ((int32_t)x2)));
            x3 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)prev_x2_40)))) & 31)));
            goto loc_17e8728;
        }
        x1 = 0;
        x3 = 1;
        x9 = (int64_t)(((int32_t)(((int32_t)x6)) >> 3));
        goto loc_17e8730;
        loc_17e8784:
        x3 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
        x11 = (int64_t)(x2);
        goto loc_17e8600;
        loc_17e8794:
        if (((int32_t)x4) != 0) {
            x5 = (int64_t)((((uint32_t)(((int32_t)x4)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x4))))); // 0x17e87a0
            x2 = (int64_t)((24 - ((int32_t)x5)));
            x3 = (int64_t)((26 - ((int32_t)x5)));
            goto loc_17e8504;
        }
        x2 = -8;
        x3 = -6;
        goto loc_17e8504;
        loc_17e87b0:
        x2 = 0xffffffffffffffff;
        if (((int32_t)x4) == 0) goto loc_17e84dc;
        x3 = (int64_t)((((uint32_t)(((int32_t)x4)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x4))))); // 0x17e87bc
        x2 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((26 - ((int32_t)x3)))) & 31)))) - 1))));
        goto loc_17e84dc;
        loc_17e8808:
        *(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) = ((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 3) | (x3 - x7));
        *(int64_t*)((char*)(x5) + 0x8) = ((x7 - 8) | (*(int64_t*)((char*)(x5) + 0x8) & 3));
        *(int64_t*)((char*)(((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 0xfffffffffffffffc) + (((x2 - 16) + x7) + 16))) - 0x8) = ((x2 - 16) + x7);
        auto v41_1 = *(int64_t*)(((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 0xfffffffffffffffc) + (((x2 - 16) + x7) + 16)));
        *(int64_t*)((char*)((((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 0xfffffffffffffffc) + (((x2 - 16) + x7) + 16)) - 0x8)) + 0x8) = (v41_1 | 2);
        *(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) = (*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) | 3);
        *(int64_t*)((char*)((x2 + (*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc))) - 0x8) = x5;
        x1 = (int64_t)(*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8));
        x4 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
        x8 = (int64_t)((((x2 - 16) + x7) + 16));
        x9 = (int64_t)(((x2 - 16) + x7));
        if ((uint64_t)(x4) > (uint64_t)(255)) {
            x2 = (int64_t)(((uint64_t)(x4) >> 32));
            if (x2 != 0) goto loc_17e8934;
            x10 = (int64_t)(((int32_t)x4));
            if (x10 == 0) goto loc_17e8984;
            x7 = (int64_t)((((uint32_t)(((int32_t)x4)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x4))))); // 0x17e8890
            x2 = (int64_t)((24 - ((int32_t)x7)));
            x3 = (int64_t)((26 - ((int32_t)x7)));
            x10 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x7)))) & 31)));
            loc_17e88a8: // loop header
            x3 = (int64_t)((((int32_t)(((uint64_t)(x4) >> (x3 & 63)))) ^ 32));
            goto loc_17e88d0;
        }
        x2 = 0;
        x3 = (int64_t)(((int32_t)(((int32_t)x4)) >> 3));
        x10 = 1;
        loc_17e88d0:
        auto v48_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x3)) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
        *(int64_t*)((char*)(x5) + 0x10) = v48_1;
        *(int64_t*)((char*)(x5) + 0x18) = x0;
        *(int64_t*)((char*)(v48_1) + 0x18) = x5;
        *(int64_t*)((char*)((x0 + ((((int32_t)(x3)) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x5;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) | ((int32_t)x10))));
        auto v48_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x2))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x3) & 31)))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x2))) << 2))) + 0x24) = ((int32_t)(v48_2));
        x3 = (int64_t)((x1 & 0xfffffffffffffffc));
        x5 = (int64_t)(x9);
        x11 = (int64_t)(x8);
        goto loc_17e8600;
        loc_17e8928:
        x1 = (int64_t)(((int32_t)x9));
        x2 = -6;
        goto loc_17e8728;
        loc_17e8934:
        x3 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e893c
        x2 = (int64_t)(((int32_t)((56 - ((int32_t)x3)))));
        int64_t prev_x3_50 = x3;
        x3 = (int64_t)((58 - ((int32_t)x3)));
        x10 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)prev_x3_50)))) & 31)));
        goto loc_17e88a8;
        loc_17e8958:
        *(int32_t*)((char*)((x0 + (x9 << 2))) + 0x24) = ((int32_t)((((int32_t)x8) & (~((int32_t)((1 << (((int32_t)x3) & 31))))))));
        x4 = 1;
        if (((int32_t)((((int32_t)x8) & (~((int32_t)((1 << (((int32_t)x3) & 31)))))))) != 0) goto loc_17e859c;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x4) << (((int32_t)x2) & 31))))))));
        goto loc_17e859c;
        loc_17e8984:
        x2 = -8;
        x3 = -6;
        goto loc_17e88a8;
        // 0x17e8460..0x17e8990: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 54 basic blocks (0 unwind)
    }

    // helper @ 0x17e8990 (2536 bytes, 634 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            *(int64_t*)((char*)((x1 - 8)) + (*(int64_t*)((char*)(x1) - 0x8) & 0xfffffffffffffffc)) = (x1 - 16);
            *(int64_t*)((char*)(((x1 - 8) + (*(int64_t*)((char*)(x1) - 0x8) & 0xfffffffffffffffc))) + 0x8) = (*(int64_t*)((char*)(((x1 - 8) + (*(int64_t*)((char*)(x1) - 0x8) & 0xfffffffffffffffc))) + 0x8) | 2);
            *(int64_t*)((char*)(x1) - 0x8) = (*(int64_t*)((char*)(x1) - 0x8) | 1);
            x2 = (int64_t)(*(int64_t*)((char*)(x1) - 0x8));
            x3 = (int64_t)((*(int64_t*)((char*)(x1) - 0x8) | 1));
            x4 = (int64_t)((x1 - 16));
            if ((((int32_t)((x2 | 1))) & (1ULL << 1)) != 0) goto loc_17e8a60;
            int64_t prev_x2_2 = x2;
            x2 = (int64_t)((x2 & 0xfffffffffffffffc));
            int64_t prev_x3_2 = x3;
            x3 = (int64_t)(*(int64_t*)((x1 + (prev_x2_2 & 0xfffffffffffffffc))));
            x5 = (int64_t)(prev_x3_2);
            x6 = (int64_t)(((x1 + (prev_x2_2 & 0xfffffffffffffffc)) - 0x8));
            x7 = (int64_t)(*(int32_t*)((char*)(x0) + 0x20));
            if ((((int32_t)(*(int64_t*)((x1 + x2)))) & 1) != 0) goto loc_17e8af8;
            loc_17e89e0: // loop header
            if ((uint64_t)(x2) <= (uint64_t)(255)) goto loc_17e8b78;
            loc_17e89e8: // loop header
            x1 = (int64_t)(((uint64_t)(x2) >> 32));
            if (x1 == 0) goto loc_17e8b88;
            x3 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e89f0
            x1 = (int64_t)(((int32_t)((56 - ((int32_t)x3)))));
            x5 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)x3)))) & 31)));
            x6 = (int64_t)((58 - ((int32_t)x3)));
            loc_17e8a10: // loop header
            x6 = (int64_t)((((int32_t)(((uint64_t)(x2) >> (x6 & 63)))) ^ 32));
            loc_17e8a18: // loop header
            auto v7_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x6)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
            *(int64_t*)((char*)(x4) + 0x10) = v7_1;
            *(int64_t*)((char*)(x4) + 0x18) = x0;
            *(int64_t*)((char*)(v7_1) + 0x18) = x4;
            *(int64_t*)((char*)((x0 + ((((int32_t)(x6)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x4;
            *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)x5) | ((int32_t)x7))));
            auto v7_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x6) & 31)))));
            *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24) = ((int32_t)(v7_2));
            x0 = (int64_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24));
        }
        return x0;
        loc_17e8a60:
        x3 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(x1) - 0x10)) + 0x8) & 0xfffffffffffffffc));
        x4 = (int64_t)(*(int64_t*)((char*)(x1) - 0x10));
        x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) - 0x10)) + 0x8));
        if ((uint64_t)(x3) > (uint64_t)(255)) {
            x1 = (int64_t)(((uint64_t)(x3) >> 32));
            if (x1 == 0) goto loc_17e8c10;
            x7 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e8a7c
            x6 = (int64_t)((58 - ((int32_t)x7)));
            x7 = (int64_t)((56 - ((int32_t)x7)));
            loc_17e8a90: // loop header
            x8 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (x6 & 63)))) ^ 32));
            loc_17e8a98: // loop header
            *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x10)) + 0x18) = *(int64_t*)((char*)(x4) + 0x18);
            *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x18)) + 0x10) = *(int64_t*)((char*)(x4) + 0x10);
            auto v13_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x7)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
            x1 = (int64_t)(*(int64_t*)((char*)(x4) + 0x10));
            x3 = (int64_t)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x7)) * (int64_t)(int32_t)(32))) << 3)));
            if (x4 == v13_1) goto loc_17e8bd4;
            loc_17e8ac8: // loop header
            x7 = (int64_t)(*(int32_t*)((char*)(x0) + 0x20));
            loc_17e8acc: // loop header
            *(int64_t*)((char*)(x4) + 0x8) = ((x5 + (x2 & 0xfffffffffffffffc)) + 8);
            *(int64_t*)((char*)(((((x5 + (x2 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc) + (x4 + 16))) - 0x8) = x4;
            x1 = (int64_t)((x4 + 16));
            int64_t prev_x2_15 = x2;
            x2 = (int64_t)((((x5 + (x2 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc));
            x3 = (int64_t)(*(int64_t*)(((((x5 + (prev_x2_15 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc) + (x4 + 16))));
            int64_t prev_x5_15 = x5;
            x5 = (int64_t)(((x5 + (prev_x2_15 & 0xfffffffffffffffc)) + 8));
            x6 = (int64_t)((((((prev_x5_15 + (prev_x2_15 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc) + (x4 + 16)) - 0x8));
            if ((((int32_t)(*(int64_t*)((x2 + x1)))) & 1) == 0) goto loc_17e89e0;
            loc_17e8af8:
            x3 = (int64_t)((x3 & 0xfffffffffffffffc));
            if ((uint64_t)(x3) > (uint64_t)(255)) {
                x9 = (int64_t)(((uint64_t)(x3) >> 32));
                if (x9 == 0) goto loc_17e8c30;
                x9 = (int64_t)((((uint32_t)(((int32_t)x9)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x9))))); // 0x17e8b14
                x8 = (int64_t)((58 - ((int32_t)x9)));
                x9 = (int64_t)((56 - ((int32_t)x9)));
                loc_17e8b20: // loop header
                x8 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (x8 & 63)))) ^ 32));
                loc_17e8b28: // loop header
                *(int64_t*)((char*)(*(int64_t*)((char*)(x6) + 0x10)) + 0x18) = *(int64_t*)((char*)(x6) + 0x18);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x6) + 0x18)) + 0x10) = *(int64_t*)((char*)(x6) + 0x10);
                auto v20_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                x2 = (int64_t)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(32))) << 3)));
                x10 = (int64_t)(*(int64_t*)((char*)(x6) + 0x10));
                if (x6 == v20_1) goto loc_17e8c4c;
                loc_17e8b58: // loop header
                *(int64_t*)((char*)(x4) + 0x8) = ((x5 + 8) + x3);
                *(int64_t*)((char*)(((((x5 + 8) + x3) & 0xfffffffffffffffc) + x1)) - 0x8) = x4;
                x2 = (int64_t)((((x5 + 8) + x3) & 0xfffffffffffffffc));
                if ((uint64_t)(x2) > (uint64_t)(255)) goto loc_17e89e8;
                loc_17e8b78:
                x1 = 0;
                x5 = 1;
                x6 = (int64_t)(((int32_t)(((int32_t)x2)) >> 3));
                goto loc_17e8a18;
            }
            x8 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
            x9 = 0;
            goto loc_17e8b28;
        }
        x7 = 0;
        x8 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
        goto loc_17e8a98;
        loc_17e8b88:
        x5 = (int64_t)(((int32_t)x2));
        if (x5 != 0) {
            x6 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e8b94
            x1 = (int64_t)((24 - ((int32_t)x6)));
            x5 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x6)))) & 31)));
            x6 = (int64_t)((26 - ((int32_t)x6)));
            goto loc_17e8a10;
        }
        x1 = -8;
        x6 = -6;
        goto loc_17e8a10;
        loc_17e8bd4:
        *(int64_t*)((char*)(x3) + 0x88) = x1;
        if (x1 != x0) goto loc_17e8ac8;
        auto v29_1 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x7))) << 2))) + 0x24))) & (~((int32_t)((1 << (((int32_t)x8) & 31))))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x7))) << 2))) + 0x24) = ((int32_t)(v29_1));
        x1 = 1;
        if (((int32_t)(v29_1)) != 0) goto loc_17e8ac8;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x1) << (((int32_t)x7) & 31))))))));
        x7 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x1) << (((int32_t)x7) & 31)))))));
        goto loc_17e8acc;
        loc_17e8c10:
        if (((int32_t)x3) != 0) {
            x7 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e8c18
            x6 = (int64_t)((26 - ((int32_t)x7)));
            x7 = (int64_t)(((int32_t)((24 - ((int32_t)x7)))));
            goto loc_17e8a90;
        }
        x6 = -6;
        x7 = -8;
        goto loc_17e8a90;
        loc_17e8c30:
        if (((int32_t)x3) != 0) {
            x9 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e8c3c
            x8 = (int64_t)((26 - ((int32_t)x9)));
            x9 = (int64_t)((24 - ((int32_t)x9)));
            goto loc_17e8b20;
        }
        x8 = -6;
        x9 = -8;
        goto loc_17e8b20;
        loc_17e8c4c:
        *(int64_t*)((char*)(x2) + 0x88) = x10;
        if (x10 != x0) goto loc_17e8b58;
        auto v36_1 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))) + 0x24))) & (~((int32_t)((1 << (((int32_t)x8) & 31))))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))) + 0x24) = ((int32_t)(v36_1));
        x2 = 1;
        if (((int32_t)(v36_1)) != 0) goto loc_17e8b58;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)x7) & (~((int32_t)((((int32_t)x2) << (((int32_t)x9) & 31))))))));
        x7 = (int64_t)((((int32_t)x7) & (~((int32_t)((((int32_t)x2) << (((int32_t)x9) & 31)))))));
        goto loc_17e8b58;
        // 0x17e8990..0x17e9378: 634 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 32 stack-frame save/restore/adjust; 102 basic blocks (10 unwind)
    }

    // helper @ 0x17e9378 (296 bytes, 74 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e9378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x6 = 0, x19 = 0, x21 = 0, x22 = 0;
        *(float*)(arg2) = 0.0f;
        *(uint8_t*)(arg3) = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x8) + ((*(int32_t*)((char*)(arg0) + 0x10) + (*(int32_t*)((char*)(arg0) + 0x10) << 1)) << 3));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x6 = (int64_t)(v0_1);
        if (x5 != x6) {
            if (((int32_t)x1) == ((int32_t)(*(int32_t*)(x5)))) goto loc_17e93f4;
            x0 = (int64_t)((x5 + 24));
            loc_17e93d0:
            x5 = (int64_t)(x0);
            if (x6 != x5) goto loc_17e93c4;
        }
        do {
            return 2;
            loc_17e93c4: // loop header
            bool cond_3 = (((int32_t)x1) == ((int32_t)(*(int32_t*)(x0))));
            x0 = (int64_t)((x0 + 0x18));
            if (cond_3) goto loc_17e93f4;
            goto loc_17e93d0;
            loc_17e93f4:
            x5 = (int64_t)((x5 + 8));
        } while (x5 == 0);
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x5) + 0x8)));
        if (x19 != 0) {
            auto vcall_8_1 = ((RtObject*)((x19 - 112)))->vfunc_9();
            auto vcall_8_2 = ((RtObject*)((x19 - 112)))->vfunc_10();
            float fv8_3 = (((float)((uint32_t)(((int32_t)(vcall_8_2))))) / ((float)((uint32_t)(((int32_t)(((int32_t)(vcall_8_1))))))));
            *(float*)(x2) = (fv8_3 * 100.0f);
            x0 = (int64_t)(vcall_8_2);
            x1 = 0;
            x21 = (int64_t)(x3);
            x22 = (int64_t)(((int32_t)(vcall_8_1)));
            if ((uint64_t)(((int32_t)(x22))) > (uint64_t)(((int32_t)(x0)))) {
                auto v9_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) - 0x18)) + 0x198))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) - 0x18)) + 0x19c))));
                x1 = (int64_t)(((uint64_t)(((int32_t)((((int32_t)x22) - ((int32_t)x0))))) > (uint64_t)(((int32_t)(v9_1)))));
            }
            *(uint8_t*)(x21) = ((int32_t)x1);
            return 1;
        }
        __builtin_trap();
        return;
        // 0x17e9378..0x17e94a0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x17e94a0 (8 bytes, 2 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e94a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17e94a0..0x17e94a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17e94a8 (520 bytes, 130 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_67 = 0, local_68 = 0, local_70 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x23 = (int64_t)(((uint8_t)(((int32_t)(arg5)))));
        if (x1 != 0) {
            if (x2 != 0) {
                *(uint8_t*)((char*)(x2) + 0x1a) = 0;
            }
            auto call_3_1 = sub_17e6d90(-1, 40);
            x0 = (int64_t)(call_3_1);
            x19 = (int64_t)(call_3_1);
            x20 = (int64_t)(x2);
            x21 = (int64_t)(x1);
            x22 = 2;
            x24 = (int64_t)(((int32_t)x3));
            x25 = (int64_t)(x4);
            if (x0 != 0) {
                *(int64_t*)((char*)(x0) + 0x20) = 0;
                *(int64_t*)(x0) = 0;
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)((char*)(x0) + 0x18) = 0;
                *(uint8_t*)(((char*)(&local_70) - 0x9)) = ((int32_t)x23);
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)(&g_data_0x260f480)))->vfunc_2(x21, ((int32_t)x24), x20, ((char*)(&local_70) - 0x9), x0);
                x2 = (int64_t)(((int32_t)(vcall_4_1)));
                x23 = (int64_t)(g_data_0x260f480);
                if (x2 != 1) {
                    sub_17e6f60(*(int32_t*)((char*)(x26) + 0x730), x19);
                    return ((int32_t)x2);
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
                if ((uint64_t)(((int32_t)(x0))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x10))))) {
                    loc_17e9610:
                    sub_17e6f60(*(int32_t*)((char*)(x26) + 0x730), x19);
                    return 2;
                }
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x8)) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 3)));
                if (x27 == 0) goto loc_17e9610;
                *(int64_t*)(((char*)(&local_70) - 0x8)) = 0;
                auto call_7_1 = sub_17ed344(x27, x19, ((int32_t)x24), ((char*)(&local_70) - 0x8));
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)(call_7_1);
                if (x0 == 0) goto loc_17e95f0;
                if (((int32_t)(local_67)) == 0) goto loc_17e9670;
                *(int64_t*)((char*)(x23) + 0x20) = x19;
                *(uint8_t*)((char*)(x23) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) | 16)));
                loc_17e95a0: // loop header
                *(int64_t*)(x25) = local_68;
                x22 = 1;
            }
            loc_17e95ac: // loop header
            return ((int32_t)x22);
        }
        return 31;
        loc_17e95f0:
        if (((int32_t)(local_67)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x27) + 0x170)))->vfunc_2(x19);
        }
        goto loc_17e9610;
        loc_17e9670:
        auto call_17_1 = sub_17ee184(x0, x19, x21, x20, ((int32_t)x24));
        if (((int32_t)(call_17_1)) == 1) goto loc_17e95a0;
        *(uint8_t*)((char*)(x23) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x6d))) | 8))) & 127)));
        x23->vfunc_3(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x18), *(int64_t*)(x23));
        goto loc_17e95ac;
        // 0x17e94a8..0x17e96b0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x17e96b0 (480 bytes, 120 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e96b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_67 = 0, local_68 = 0, local_70 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(((uint8_t)(((int32_t)(arg5)))));
        x24 = (int64_t)(((int32_t)(arg3)));
        x25 = (int64_t)(((int32_t)(arg1)));
        if (x2 != 0) {
            *(uint8_t*)((char*)(x2) + 0x1a) = 0;
        }
        auto call_2_1 = sub_17e6d90(-1, 40);
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)(call_2_1);
        x22 = 2;
        if (x0 != 0) {
            *(int64_t*)((char*)(x0) + 0x20) = 0;
            *(int64_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = 0;
            *(uint8_t*)(((char*)(&local_70) - 0x9)) = ((int32_t)x21);
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)(&g_data_0x260f480)))->vfunc_3(((int32_t)x25), ((int32_t)x24), arg2, ((char*)(&local_70) - 0x9), x0);
            x2 = (int64_t)(((int32_t)(vcall_3_1)));
            x21 = (int64_t)(g_data_0x260f480);
            if (x2 != 1) {
                sub_17e6f60(*(int32_t*)((char*)(x23) + 0x730), x19);
                return ((int32_t)x2);
            }
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if ((uint64_t)(((int32_t)(x0))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x10))))) {
                loc_17e9820:
                sub_17e6f60(*(int32_t*)((char*)(x23) + 0x730), x19);
                return 2;
            }
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x8)) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 3)));
            if (x27 == 0) goto loc_17e9820;
            *(int64_t*)(((char*)(&local_70) - 0x8)) = 0;
            auto call_6_1 = sub_17ed344(x27, x19, ((int32_t)x24), ((char*)(&local_70) - 0x8));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            if (x0 == 0) goto loc_17e9800;
            if (((int32_t)(local_67)) == 0) goto loc_17e9850;
            *(int64_t*)((char*)(x21) + 0x20) = x19;
            *(uint8_t*)((char*)(x21) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) | 16)));
            loc_17e97a4: // loop header
            *(int64_t*)(arg4) = local_68;
            x22 = 1;
        }
        loc_17e97b0: // loop header
        return ((int32_t)x22);
        loc_17e9800:
        if (((int32_t)(local_67)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x27) + 0x170)))->vfunc_2(x19);
        }
        goto loc_17e9820;
        loc_17e9850:
        auto call_15_1 = sub_17ee1d0(x0, x19, ((int32_t)x25), arg2, ((int32_t)x24));
        if (((int32_t)(call_15_1)) == 1) goto loc_17e97a4;
        *(uint8_t*)((char*)(x21) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x6d))) | 8))) & 127)));
        x21->vfunc_3(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x18), *(int64_t*)(x21));
        goto loc_17e97b0;
        // 0x17e96b0..0x17e9890: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x17e9890 (496 bytes, 124 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e9890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_67 = 0, local_68 = 0, local_70 = 0;
        *(uint8_t*)((char*)(arg2) + 0x1a) = 1;
        auto call_0_1 = sub_17e6d90(-1, 40, arg2, arg3, arg4, 1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x21 = 2;
        x24 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(((int8_t)(((int32_t)(arg3)))));
        if (x0 != 0) {
            *(int64_t*)((char*)(x0) + 0x20) = 0;
            *(int64_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = 0;
            *(uint8_t*)(((char*)(&local_70) - 0x9)) = 0;
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(&g_data_0x260f480)))->vfunc_3(((int32_t)x24), 0, arg2, ((char*)(&local_70) - 0x9), x0);
            x0 = (int64_t)(vcall_1_1);
            x2 = (int64_t)(((int32_t)(vcall_1_1)));
            x3 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x20));
            x22 = (int64_t)(g_data_0x260f480);
            if (((int32_t)(x3)) != 0) goto loc_17e9960;
            x2 = (int64_t)(((int32_t)x21));
            loc_17e9930: // loop header
            sub_17e6f60(-1, x19);
            x21 = (int64_t)(((int32_t)x2));
        }
        loc_17e9940: // loop header
        return ((int32_t)x21);
        loc_17e9960:
        if (((int32_t)x0) != 1) goto loc_17e9930;
        x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
        if ((uint64_t)(((int32_t)(x0))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x10))))) {
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 3)));
            if (x27 != 0) {
                *(int64_t*)(((char*)(&local_70) - 0x8)) = 0;
                auto vcall_8_1 = x27->vfunc_7(x19, ((int32_t)x24), x3, ((int32_t)x25), ((char*)(&local_70) - 0x8));
                x0 = (int64_t)(vcall_8_1);
                x22 = (int64_t)(vcall_8_1);
                if (x0 != 0) {
                    if (((int32_t)(local_67)) == 0) goto loc_17e9a44;
                    *(int64_t*)((char*)(x22) + 0x20) = x19;
                    *(uint8_t*)((char*)(x22) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) | 16)));
                    loc_17e99c8: // loop header
                    *(int64_t*)(arg4) = local_68;
                    return 1;
                }
                if (((int32_t)(local_67)) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(x27) + 0x170)))->vfunc_2(x19);
                }
            }
        }
        sub_17e6f60(-1, x19);
        return 2;
        loc_17e9a44:
        auto call_15_1 = sub_17ee1d0(x0, x19, ((int32_t)x24), arg2);
        if (((int32_t)(call_15_1)) == 1) goto loc_17e99c8;
        *(uint8_t*)((char*)(x22) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x22) + 0x6d))) | 8))) & 127)));
        x22->vfunc_3(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x18), *(int64_t*)(x22));
        goto loc_17e9940;
        // 0x17e9890..0x17e9a80: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x17e9a80 (836 bytes, 209 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e9a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x8) + ((*(int32_t*)((char*)(arg0) + 0x10) + (*(int32_t*)((char*)(arg0) + 0x10) << 1)) << 3));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(((int8_t)(((int32_t)(arg2)))));
        x3 = (int64_t)(((int8_t)(((int32_t)(arg3)))));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x6 = (int64_t)(v0_1);
        if (x5 != x6) {
            if (((int32_t)x1) == ((int32_t)(*(int32_t*)(x5)))) goto loc_17e9ae0;
            x0 = (int64_t)((x5 + 24));
            loc_17e9ac8:
            x5 = (int64_t)(x0);
            if (x6 != x5) goto loc_17e9abc;
        }
        loc_17e9ad4: // loop header
        return 2;
        loc_17e9abc: // loop header
        bool cond_3 = (((int32_t)x1) == ((int32_t)(*(int32_t*)(x0))));
        x0 = (int64_t)((x0 + 0x18));
        if (cond_3) goto loc_17e9ae0;
        goto loc_17e9ac8;
        loc_17e9ae0:
        x5 = (int64_t)((x5 + 8));
        if (x5 == 0) goto loc_17e9ad4;
        auto v7_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x5) + 0x8)) + 0x10) + *(int32_t*)((char*)(*(int64_t*)((char*)(x5) + 0x8)) + 0x18));
        bool cond_7 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x5) + 0x8)) + 0x10) == v7_1);
        x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x5) + 0x8)) + 0x10));
        int64_t prev_x5_7 = x5;
        x5 = (int64_t)(v7_1);
        x7 = (int64_t)(*(int64_t*)((char*)(prev_x5_7) + 0x8));
        if (cond_7) goto loc_17e9ad4;
        if (((int32_t)(*(int8_t*)(x4))) != ((int32_t)x3)) {
            x0 = (int64_t)((x4 + 1));
            loc_17e9b20:
            x4 = (int64_t)(x0);
            if (x4 != x5) goto loc_17e9b14;
            goto loc_17e9ad4;
        }
        do {
            *(uint8_t*)(x4) = ((int32_t)x2);
            x0 = (int64_t)(*(int64_t*)(x7));
            if (x0 != 0) {
                bool cond_14 = (*(int64_t*)((char*)(x7) + 0x10) == (*(int64_t*)((char*)(x7) + 0x10) + *(int32_t*)((char*)(x7) + 0x18)));
                int64_t prev_x7_14 = x7;
                x7 = (int64_t)((*(int64_t*)((char*)(x7) + 0x10) + *(int32_t*)((char*)(x7) + 0x18)));
                x10 = (int64_t)(*(int64_t*)((char*)(prev_x7_14) + 0x10));
                if (cond_14) goto loc_17e9dbc;
                auto v15_1 = (((uint64_t)(((x7 - (x10 + 1)) + 1)) <= (uint64_t)(((-x10) & 15))) ? ((x7 - (x10 + 1)) + 1) : ((-x10) & 15));
                x6 = (int64_t)((((uint64_t)(((x7 - (x10 + 1)) + 1)) > (uint64_t)(18)) ? v15_1 : ((x7 - (x10 + 1)) + 1)));
                x8 = (int64_t)(((x7 - (x10 + 1)) + 1));
                x9 = (int64_t)((x7 - (x10 + 1)));
                if (x6 == 0) goto loc_17e9db0;
                x2 = 0;
                x3 = (int64_t)((x10 + x6));
                x4 = (int64_t)(x10);
                do {
                    auto v17_1 = ((int8_t)(((int32_t)(((((int32_t)(*(int8_t*)(x4))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)(x4))) : ((int32_t)x2))))));
                    x2 = (int64_t)(v17_1);
                    x4 = (int64_t)((x4 + 0x1));
                } while (x4 != x3);
                if (x8 != x6) {
                    loc_17e9bac: // loop header
                    x4 = (int64_t)((((uint64_t)(((x8 - x6) - 16)) >> 4) + 1));
                    x5 = (int64_t)(((((uint64_t)(((x8 - x6) - 16)) >> 4) + 1) << 4));
                    x8 = (int64_t)((x8 - x6));
                    if ((uint64_t)((x9 - x6)) > (uint64_t)(14)) {
                        int64_t prev_x2_20 = x2;
                        x2 = 0;
                        x6 = (int64_t)((x10 + x6));
                        d0 = (double)(simd_splat_gpr(((int32_t)prev_x2_20)));
                        do {
                            d0 = (double)(simd_smax_16b(d0, *(__int128*)(x6))); // 0x17e9be4
                            x2 = (int64_t)((x2 + 1));
                            x6 = (int64_t)((x6 + 0x10));
                        } while ((uint64_t)(x4) > (uint64_t)(x2));
                        s0 = (float)(simd_smaxv(d0)); // 0x17e9bec
                        x2 = (int64_t)(((int8_t)simd_lane_u8(s0, 0)));
                        x3 = (int64_t)((x3 + x5));
                        if (x8 == x5) {
                            loc_17e9d98:
                            sub_17ed598();
                            return 1;
                        }
                    }
                    auto v23_1 = ((int8_t)(((int32_t)(((((int32_t)x2) > ((int32_t)(*(int8_t*)(x3)))) ? ((int32_t)x2) : ((int32_t)(*(int8_t*)(x3))))))));
                    int64_t prev_x2_23 = x2;
                    x2 = (int64_t)(v23_1);
                    x5 = (int64_t)(((((int32_t)prev_x2_23) > ((int32_t)(*(int8_t*)(x3)))) ? ((int32_t)prev_x2_23) : ((int32_t)(*(int8_t*)(x3)))));
                    if (x7 != (x3 + 0x1)) {
                        auto v24_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x1))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x1))) : ((int32_t)x5));
                        x2 = (int64_t)(((int8_t)(((int32_t)(v24_1)))));
                        x5 = (int64_t)(v24_1);
                        if (x7 != (x3 + 2)) {
                            auto v25_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x2))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x2))) : ((int32_t)x5));
                            x2 = (int64_t)(((int8_t)(((int32_t)(v25_1)))));
                            x5 = (int64_t)(v25_1);
                            if (x7 != (x3 + 3)) {
                                auto v26_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x3))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x3))) : ((int32_t)x5));
                                x2 = (int64_t)(((int8_t)(((int32_t)(v26_1)))));
                                x5 = (int64_t)(v26_1);
                                if (x7 != (x3 + 4)) {
                                    auto v27_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x4))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x4))) : ((int32_t)x5));
                                    x2 = (int64_t)(((int8_t)(((int32_t)(v27_1)))));
                                    x5 = (int64_t)(v27_1);
                                    if (x7 != (x3 + 5)) {
                                        auto v28_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x5))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x5))) : ((int32_t)x5));
                                        x2 = (int64_t)(((int8_t)(((int32_t)(v28_1)))));
                                        x5 = (int64_t)(v28_1);
                                        if (x7 != (x3 + 6)) {
                                            auto v29_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x6))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x6))) : ((int32_t)x5));
                                            x2 = (int64_t)(((int8_t)(((int32_t)(v29_1)))));
                                            x5 = (int64_t)(v29_1);
                                            if (x7 != (x3 + 7)) {
                                                auto v30_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x7))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x7))) : ((int32_t)x5));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v30_1)))));
                                                x5 = (int64_t)(v30_1);
                                                if (x7 != (x3 + 8)) {
                                                    auto v31_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x8))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x8))) : ((int32_t)x5));
                                                    x2 = (int64_t)(((int8_t)(((int32_t)(v31_1)))));
                                                    x5 = (int64_t)(v31_1);
                                                    if (x7 == (x3 + 9)) goto loc_17e9d98;
                                                    auto v32_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x9))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x9))) : ((int32_t)x5));
                                                    x2 = (int64_t)(((int8_t)(((int32_t)(v32_1)))));
                                                    x5 = (int64_t)(v32_1);
                                                    if (x7 == (x3 + 10)) goto loc_17e9d98;
                                                    auto v33_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0xa))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0xa))) : ((int32_t)x5));
                                                    x2 = (int64_t)(((int8_t)(((int32_t)(v33_1)))));
                                                    x5 = (int64_t)(v33_1);
                                                    if (x7 == (x3 + 11)) goto loc_17e9d98;
                                                    auto v34_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0xb))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0xb))) : ((int32_t)x5));
                                                    x2 = (int64_t)(((int8_t)(((int32_t)(v34_1)))));
                                                    x5 = (int64_t)(v34_1);
                                                    if (x7 == (x3 + 12)) goto loc_17e9d98;
                                                    auto v35_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0xc))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0xc))) : ((int32_t)x5));
                                                    x2 = (int64_t)(((int8_t)(((int32_t)(v35_1)))));
                                                    x5 = (int64_t)(v35_1);
                                                    if (x7 == (x3 + 13)) goto loc_17e9d98;
                                                    auto v36_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0xd))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0xd))) : ((int32_t)x5));
                                                    x2 = (int64_t)(((int8_t)(((int32_t)(v36_1)))));
                                                    x4 = (int64_t)(v36_1);
                                                    if (x7 == (x3 + 14)) goto loc_17e9d98;
                                                    auto v37_1 = ((((int32_t)x2) > ((int32_t)(*(int8_t*)((char*)(x3) + 0xe)))) ? ((int32_t)x4) : ((int32_t)(*(int8_t*)((char*)(x3) + 0xe))));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                goto loc_17e9d98;
            }
            __builtin_trap();
            return;
            loc_17e9b14: // loop header
            bool cond_10 = (((int32_t)(*(int8_t*)(x0))) == ((int32_t)x3));
            x0 = (int64_t)((x0 + 0x1));
        } while (cond_10);
        goto loc_17e9b20;
        loc_17e9db0:
        x2 = (int64_t)(((int32_t)x6));
        x3 = (int64_t)(x10);
        goto loc_17e9bac;
        loc_17e9dbc:
        goto loc_17e9d98;
        // 0x17e9a80..0x17e9dc4: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // helper @ 0x17e9dc4 (520 bytes, 130 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e9dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_67 = 0, local_68 = 0, local_70 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x25 = (int64_t)(((uint8_t)(((int32_t)(arg6)))));
        if (x1 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(x3), 0.0f); // 0x17e9df0
            x20 = 31;
            if (*(float*)(x3) >= 0.0f) {
                if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x3) + 0xd)))) <= (uint64_t)(100)) goto loc_17e9e48;
            }
            loc_17e9e04: // loop header
            return ((int32_t)x20);
        }
        return 31;
        loc_17e9e48:
        if (x2 != 0) {
            *(uint8_t*)((char*)(x2) + 0x1a) = 1;
            x28 = (int64_t)(*(int32_t*)((char*)(x2) + 0x1c));
            loc_17e9e58: // loop header
            auto call_7_1 = sub_17e6d90(-1, 40);
            x0 = (int64_t)(call_7_1);
            x19 = (int64_t)(x3);
            x20 = 2;
            x21 = (int64_t)(x1);
            x22 = (int64_t)(x2);
            x23 = (int64_t)(x4);
            x24 = (int64_t)(x5);
            x26 = (int64_t)(call_7_1);
            if (x0 == 0) goto loc_17e9e04;
            *(int64_t*)((char*)(x0) + 0x20) = 0;
            *(int64_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = 0;
            *(uint8_t*)(((char*)(&local_70) - 0x9)) = ((int32_t)x25);
            auto vcall_8_1 = ((RtObject*)(*(int64_t*)(&g_data_0x260f480)))->vfunc_2(x21, 0, x22, ((char*)(&local_70) - 0x9), x0);
            x2 = (int64_t)(((int32_t)(vcall_8_1)));
            x25 = (int64_t)(g_data_0x260f480);
            if (x2 == 1) {
                x0 = (int64_t)(*(int32_t*)((char*)(x26) + 0x20));
                if ((uint64_t)(((int32_t)(x0))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x10))))) goto loc_17e9f7c;
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x8)) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 3)));
                if (x25 == 0) goto loc_17e9f7c;
                *(int64_t*)(((char*)(&local_70) - 0x8)) = 0;
                auto call_11_1 = sub_17ed3b0(x25, x26, ((int32_t)x28), x19, x23, ((char*)(&local_70) - 0x8));
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)(call_11_1);
                if (x0 == 0) goto loc_17e9f5c;
                if (((int32_t)(local_67)) == 0) goto loc_17e9f90;
                *(int64_t*)((char*)(x19) + 0x20) = x26;
                *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) | 16)));
                loc_17e9f30: // loop header
                *(int64_t*)(x24) = local_68;
                x20 = 1;
                goto loc_17e9e04;
            }
            sub_17e6f60(*(int32_t*)((char*)(x27) + 0x730), x26);
            x20 = (int64_t)(((int32_t)x2));
            goto loc_17e9e04;
        }
        x28 = -1;
        goto loc_17e9e58;
        loc_17e9f5c:
        if (((int32_t)(local_67)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x25) + 0x170)))->vfunc_2(x26);
        }
        loc_17e9f7c:
        sub_17e6f60(*(int32_t*)((char*)(x27) + 0x730), x26);
        x20 = 2;
        goto loc_17e9e04;
        loc_17e9f90:
        auto call_20_1 = sub_17ee184(x0, x26, x21, x22);
        if (((int32_t)(call_20_1)) == 1) goto loc_17e9f30;
        *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 8))) & 127)));
        x19->vfunc_3(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x18), *(int64_t*)(x19));
        goto loc_17e9e04;
        // 0x17e9dc4..0x17e9fcc: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x17e9fcc (504 bytes, 126 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e9fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_67 = 0, local_68 = 0, local_70 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), 0.0f); // 0x17e9fdc
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x20 = 31;
        x25 = (int64_t)(((uint8_t)(((int32_t)(arg6)))));
        if (*(float*)(x3) >= 0.0f) {
            if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x3) + 0xd)))) <= (uint64_t)(100)) goto loc_17ea028;
        }
        loc_17ea008: // loop header
        return ((int32_t)x20);
        loc_17ea028:
        if (x2 != 0) {
            *(uint8_t*)((char*)(x2) + 0x1a) = 1;
            x28 = (int64_t)(*(int32_t*)((char*)(x2) + 0x1c));
            if (((int32_t)(x28)) == -1) goto loc_17ea144;
            loc_17ea040: // loop header
            auto call_5_1 = sub_17e6d90(-1, 40);
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(x3);
            x20 = 2;
            x21 = (int64_t)(x2);
            x22 = (int64_t)(((int32_t)x1));
            x23 = (int64_t)(x4);
            x24 = (int64_t)(x5);
            x26 = (int64_t)(call_5_1);
            if (x0 == 0) goto loc_17ea008;
            *(int64_t*)((char*)(x0) + 0x20) = 0;
            *(int64_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = 0;
            *(uint8_t*)(((char*)(&local_70) - 0x9)) = ((int32_t)x25);
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(&g_data_0x260f480)))->vfunc_3(((int32_t)x22), 0, x21, ((char*)(&local_70) - 0x9), x0);
            x2 = (int64_t)(((int32_t)(vcall_6_1)));
            x25 = (int64_t)(g_data_0x260f480);
            if (x2 == 1) {
                x0 = (int64_t)(*(int32_t*)((char*)(x26) + 0x20));
                if ((uint64_t)(((int32_t)(x0))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x10))))) goto loc_17ea174;
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x8)) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 3)));
                if (x25 == 0) goto loc_17ea174;
                *(int64_t*)(((char*)(&local_70) - 0x8)) = 0;
                auto call_9_1 = sub_17ed3b0(x25, x26, ((int32_t)x28), x19, x23, ((char*)(&local_70) - 0x8));
                x0 = (int64_t)(call_9_1);
                x19 = (int64_t)(call_9_1);
                if (x0 == 0) goto loc_17ea154;
                if (((int32_t)(local_67)) == 0) goto loc_17ea188;
                *(int64_t*)((char*)(x19) + 0x20) = x26;
                *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) | 16)));
                loc_17ea118: // loop header
                *(int64_t*)(x24) = local_68;
                x20 = 1;
                goto loc_17ea008;
            }
            sub_17e6f60(*(int32_t*)((char*)(x27) + 0x730), x26);
            x20 = (int64_t)(((int32_t)x2));
            goto loc_17ea008;
        }
        do {
            x28 = -1;
            goto loc_17ea040;
            loc_17ea144:
        } while (((int32_t)(*(int32_t*)(x2))) != 0);
        x28 = (int64_t)(((int32_t)x1));
        goto loc_17ea040;
        loc_17ea154:
        if (((int32_t)(local_67)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x25) + 0x170)))->vfunc_2(x26);
        }
        loc_17ea174:
        sub_17e6f60(*(int32_t*)((char*)(x27) + 0x730), x26);
        x20 = 2;
        goto loc_17ea008;
        loc_17ea188:
        auto call_20_1 = sub_17ee1d0(x0, x26, ((int32_t)x22), x21);
        if (((int32_t)(call_20_1)) == 1) goto loc_17ea118;
        *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 8))) & 127)));
        x19->vfunc_3(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x18), *(int64_t*)(x19));
        goto loc_17ea008;
        // 0x17e9fcc..0x17ea1c4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x17ea1c4 (244 bytes, 61 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ea1c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = 0x17ea1c4;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((*(int32_t*)((char*)(arg0) + 0x10) + (*(int32_t*)((char*)(arg0) + 0x10) << 1)) != 0) {
            x19 = (int64_t)((x19 + 24));
            do {
                ((RtObject*)(*(int64_t*)(*(int64_t*)((char*)(x19) - 0x8))))->vfunc_2();
                *(int64_t*)(*(int64_t*)((char*)(x19) - 0x8)) = 0;
                x2 = (int64_t)(*(int64_t*)((char*)(x19) - 0x8));
                x22 = (int64_t)(x19);
                if (x2 != 0) {
                    if (*(int64_t*)((char*)(x2) + 0x10) != 0) {
                        *(int32_t*)((char*)(x2) + 0x18) = 0;
                        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)));
                        x2 = (int64_t)(*(int64_t*)((char*)(x19) - 0x8));
                    }
                    sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x588)), x2);
                    *(int64_t*)((char*)(x19) - 0x8) = 0;
                }
                auto v6_1 = (*(int64_t*)((char*)(arg0) + 0x8) + ((*(int32_t*)((char*)(arg0) + 0x10) + (*(int32_t*)((char*)(arg0) + 0x10) << 1)) << 3));
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)((x19 + 24));
            } while (x22 != v6_1);
            loc_17ea280: // loop header
            if (x1 != 0) {
                *(int32_t*)((char*)(arg0) + 0x10) = 0;
                sub_17e6f60(-1);
            }
            *(int64_t*)(&g_data_0x260f498) = 0;
            return page_0x260f000;
        }
        x1 = (int64_t)(x19);
        goto loc_17ea280;
        // 0x17ea1c4..0x17ea2b8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x17ea2b8 (36 bytes, 9 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ea2b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_17ea1c4(arg0);
        return operator_delete@plt(arg0);
        // 0x17ea2b8..0x17ea2dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ea2dc (1192 bytes, 298 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ea2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x8) + ((*(int32_t*)((char*)(arg0) + 0x10) + (*(int32_t*)((char*)(arg0) + 0x10) << 1)) << 3));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(((int8_t)(((int32_t)(arg2)))));
        x5 = (int64_t)(v0_1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != x5) {
            if (((int32_t)x1) == ((int32_t)(*(int32_t*)(x19)))) goto loc_17ea348;
            x3 = (int64_t)((x19 + 24));
            loc_17ea328:
            x19 = (int64_t)(x3);
            if (x5 != x19) goto loc_17ea31c;
        }
        do {
            x0 = 2;
            loc_17ea338: // loop header
            return x0;
            loc_17ea31c: // loop header
            bool cond_3 = (((int32_t)x1) == ((int32_t)(*(int32_t*)(x3))));
            x3 = (int64_t)((x3 + 0x18));
            if (cond_3) goto loc_17ea348;
            goto loc_17ea328;
            loc_17ea348:
            x3 = (int64_t)((x19 + 8));
        } while (x3 == 0);
        auto v8_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x3) + 0x8)) + 0x10) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x3) + 0x8)) + 0x18))))));
        int64_t prev_x3_8 = x3;
        x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x3) + 0x8)) + 0x10));
        x5 = (int64_t)(v8_1);
        x7 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x3_8) + 0x8)) + 0x18));
        x21 = (int64_t)(*(int64_t*)((char*)(prev_x3_8) + 0x8));
        if (x3 != x5) {
            if (((int32_t)(*(int8_t*)(x3))) == ((int32_t)x2)) goto loc_17ea62c;
            x3 = (int64_t)((x3 + 1));
            loc_17ea388:
            x6 = (int64_t)(x3);
            if (x6 != x5) goto loc_17ea37c;
        }
        *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) - 1)));
        x20 = (int64_t)(((int32_t)x1));
        x22 = (int64_t)(x0);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) - 1))) != 0) {
            loc_17ea3ac: // loop header
            x0 = (int64_t)(*(int64_t*)(x21));
            if (x0 != 0) {
                x7 = (int64_t)((*(int64_t*)((char*)(x21) + 0x10) + ((uint32_t)(((int32_t)x7)))));
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x8 == x7) goto loc_17ea77c;
                auto v16_1 = (((uint64_t)((x7 - x8)) > (uint64_t)(18)) ? (((uint64_t)((x7 - x8)) <= (uint64_t)(((-x8) & 15))) ? (x7 - x8) : ((-x8) & 15)) : (x7 - x8));
                x5 = (int64_t)(v16_1);
                x6 = (int64_t)((x7 - x8));
                x9 = (int64_t)((x8 + 1));
                if (x5 == 0) goto loc_17ea768;
                x2 = 0;
                x4 = (int64_t)(x8);
                x10 = (int64_t)((x8 + x5));
                do {
                    auto v18_1 = ((int8_t)(((int32_t)(((((int32_t)(*(int8_t*)(x4))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)(x4))) : ((int32_t)x2))))));
                    x2 = (int64_t)(v18_1);
                    x4 = (int64_t)((x4 + 0x1));
                } while (x4 != x10);
                if (x6 != x5) {
                    loc_17ea41c: // loop header
                    x3 = (int64_t)((((uint64_t)(((x6 - x5) - 16)) >> 4) + 1));
                    x4 = (int64_t)(((((uint64_t)(((x6 - x5) - 16)) >> 4) + 1) << 4));
                    x6 = (int64_t)((x6 - x5));
                    if ((uint64_t)(((x7 - x9) - x5)) > (uint64_t)(14)) {
                        int64_t prev_x2_21 = x2;
                        x2 = 0;
                        x5 = (int64_t)((x8 + x5));
                        d0 = (double)(simd_splat_gpr(((int32_t)prev_x2_21)));
                        do {
                            d0 = (double)(simd_smax_16b(d0, *(__int128*)(x5))); // 0x17ea458
                            x2 = (int64_t)((x2 + 1));
                            x5 = (int64_t)((x5 + 0x10));
                        } while ((uint64_t)(x3) > (uint64_t)(x2));
                        s0 = (float)(simd_smaxv(d0)); // 0x17ea460
                        x2 = (int64_t)(((int8_t)simd_lane_u8(s0, 0)));
                        x10 = (int64_t)((x10 + x4));
                        if (x6 == x4) {
                            loc_17ea60c:
                            sub_17ed598();
                            return 2;
                        }
                    }
                    auto v24_1 = ((int8_t)(((int32_t)(((((int32_t)x2) > ((int32_t)(*(int8_t*)(x10)))) ? ((int32_t)x2) : ((int32_t)(*(int8_t*)(x10))))))));
                    int64_t prev_x2_24 = x2;
                    x2 = (int64_t)(v24_1);
                    x4 = (int64_t)(((((int32_t)prev_x2_24) > ((int32_t)(*(int8_t*)(x10)))) ? ((int32_t)prev_x2_24) : ((int32_t)(*(int8_t*)(x10)))));
                    if (x7 != (x10 + 0x1)) {
                        auto v25_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0x1))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0x1))) : ((int32_t)x4));
                        x2 = (int64_t)(((int8_t)(((int32_t)(v25_1)))));
                        x4 = (int64_t)(v25_1);
                        if (x7 != (x10 + 2)) {
                            auto v26_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0x2))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0x2))) : ((int32_t)x4));
                            x2 = (int64_t)(((int8_t)(((int32_t)(v26_1)))));
                            x4 = (int64_t)(v26_1);
                            if (x7 != (x10 + 3)) {
                                auto v27_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0x3))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0x3))) : ((int32_t)x4));
                                x2 = (int64_t)(((int8_t)(((int32_t)(v27_1)))));
                                x4 = (int64_t)(v27_1);
                                if (x7 != (x10 + 4)) {
                                    auto v28_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0x4))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0x4))) : ((int32_t)x4));
                                    x2 = (int64_t)(((int8_t)(((int32_t)(v28_1)))));
                                    x4 = (int64_t)(v28_1);
                                    if (x7 != (x10 + 5)) {
                                        auto v29_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0x5))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0x5))) : ((int32_t)x4));
                                        x2 = (int64_t)(((int8_t)(((int32_t)(v29_1)))));
                                        x4 = (int64_t)(v29_1);
                                        if (x7 != (x10 + 6)) {
                                            auto v30_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0x6))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0x6))) : ((int32_t)x4));
                                            x2 = (int64_t)(((int8_t)(((int32_t)(v30_1)))));
                                            x4 = (int64_t)(v30_1);
                                            if (x7 != (x10 + 7)) {
                                                auto v31_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0x7))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0x7))) : ((int32_t)x4));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v31_1)))));
                                                x4 = (int64_t)(v31_1);
                                                if (x7 == (x10 + 8)) goto loc_17ea60c;
                                                auto v32_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0x8))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0x8))) : ((int32_t)x4));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v32_1)))));
                                                x4 = (int64_t)(v32_1);
                                                if (x7 == (x10 + 9)) goto loc_17ea60c;
                                                auto v33_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0x9))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0x9))) : ((int32_t)x4));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v33_1)))));
                                                x4 = (int64_t)(v33_1);
                                                if (x7 == (x10 + 10)) goto loc_17ea60c;
                                                auto v34_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0xa))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0xa))) : ((int32_t)x4));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v34_1)))));
                                                x4 = (int64_t)(v34_1);
                                                if (x7 == (x10 + 11)) goto loc_17ea60c;
                                                auto v35_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0xb))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0xb))) : ((int32_t)x4));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v35_1)))));
                                                x4 = (int64_t)(v35_1);
                                                if (x7 == (x10 + 12)) goto loc_17ea60c;
                                                auto v36_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0xc))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0xc))) : ((int32_t)x4));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v36_1)))));
                                                x4 = (int64_t)(v36_1);
                                                if (x7 == (x10 + 13)) goto loc_17ea60c;
                                                auto v37_1 = ((((int32_t)(*(int8_t*)((char*)(x10) + 0xd))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x10) + 0xd))) : ((int32_t)x4));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v37_1)))));
                                                x3 = (int64_t)(v37_1);
                                                if (x7 == (x10 + 14)) goto loc_17ea60c;
                                                auto v38_1 = ((((int32_t)x2) > ((int32_t)(*(int8_t*)((char*)(x10) + 0xe)))) ? ((int32_t)x3) : ((int32_t)(*(int8_t*)((char*)(x10) + 0xe))));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                goto loc_17ea60c;
            }
            __builtin_trap();
            return;
        }
        loc_17ea668:
        x0 = (int64_t)(*(int64_t*)(x21));
        if (x0 != 0) {
            x0->vfunc_2();
            *(int64_t*)(x21) = 0;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if (x0 != 0) {
                *(int32_t*)((char*)(x1) + 0x18) = 0;
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)), x0);
            }
            sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
            *(int64_t*)((char*)(x19) + 0x10) = 0;
        }
        auto v51_1 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x10))) + (((int32_t)(*(int32_t*)((char*)(x22) + 0x10))) << 1)) << 3);
        x1 = (int64_t)(v51_1);
        x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        x4 = (int64_t)((*(int64_t*)((char*)(x22) + 0x8) + v51_1));
        x19 = (int64_t)(*(int32_t*)((char*)(x22) + 0x10));
        if (x2 != (x2 + x1)) {
            x0 = (int64_t)(x2);
            if (((int32_t)x00) == ((int32_t)(*(int32_t*)(x0)))) {
                goto loc_17ea710;
            }
            loc_17ea6fc:
            x0 = (int64_t)((x0 + 24));
            if (x4 != x0) goto loc_17ea6f0;
        }
        x0 = 1;
        goto loc_17ea338;
        loc_17ea37c: // loop header
        bool cond_11 = (((int32_t)(*(int8_t*)(x3))) == ((int32_t)x2));
        x3 = (int64_t)((x3 + 0x1));
        if (cond_11) goto loc_17ea630;
        goto loc_17ea388;
        loc_17ea62c:
        x6 = (int64_t)(x3);
        loc_17ea630:
        if ((uint64_t)(((int32_t)x7)) > (uint64_t)(1)) {
            *(uint8_t*)(x6) = ((int32_t)(*(int8_t*)((char*)(x5) - 0x1)));
            x2 = (int64_t)((x21 + 16));
            x7 = (int64_t)(*(int32_t*)((char*)((x21 + 16)) + 0x8));
            loc_17ea648: // loop header
            *(int32_t*)((char*)(x2) + 0x8) = ((int32_t)((((int32_t)x7) - 1)));
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) - 1)));
            x7 = (int64_t)((((int32_t)x7) - 1));
            x20 = (int64_t)(((int32_t)x1));
            x22 = (int64_t)(x0);
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) - 1))) != 0) goto loc_17ea3ac;
            goto loc_17ea668;
        }
        x2 = (int64_t)((x21 + 16));
        goto loc_17ea648;
        loc_17ea6f0: // loop header
        if (((int32_t)x20) == ((int32_t)(*(int32_t*)(x0)))) goto loc_17ea710;
        goto loc_17ea6fc;
        loc_17ea710:
        x2 = (int64_t)((x2 + (x1 - 24)));
        if ((uint64_t)(x2) > (uint64_t)(x0)) {
            auto v58_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((x2 + 23) - (x0 + 24))) * (unsigned __int128)(uint64_t)((0xaaaaaaaaaaaaaaaa + 1))) >> 64));
            memmove@plt(x0, (x0 + 24), (((((uint64_t)(v58_1) >> 4) + 1) + ((((uint64_t)(v58_1) >> 4) + 1) << 1)) << 3), ((x2 + 23) - (x0 + 24)));
        }
        *(int32_t*)((char*)(x22) + 0x10) = ((int32_t)((((int32_t)x19) - 1)));
        return 1;
        loc_17ea768:
        x2 = (int64_t)(((int32_t)x5));
        x10 = (int64_t)(x8);
        goto loc_17ea41c;
        loc_17ea77c:
        goto loc_17ea60c;
        // 0x17ea2dc..0x17ea784: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 63 basic blocks (0 unwind)
    }

    // helper @ 0x17ea784 (1948 bytes, 487 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ea784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_68 = 0, local_70 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x8) + ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) << 1)) << 3));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x6 = (int64_t)(v0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))));
        x24 = (int64_t)(((int8_t)(((int32_t)(arg3)))));
        if (x4 != x6) {
            if (((int32_t)x1) != ((int32_t)(*(int32_t*)(x4)))) {
                int64_t prev_x4_2 = x4;
                x4 = (int64_t)((x4 + 24));
                x7 = (int64_t)((prev_x4_2 + 24));
                loc_17ea7ec:
                x1 = (int64_t)(x4);
                if (x6 != x1) goto loc_17ea7e0;
                loc_17ea7f8: // loop header
                x4 = (int64_t)(x7);
                do {
                    x1 = (int64_t)(x4);
                    if (x6 == x1) goto loc_17ead44;
                    bool cond_7 = (((int32_t)x19) != ((int32_t)(*(int32_t*)(x4))));
                    x4 = (int64_t)((x4 + 0x18));
                } while (cond_7);
                x22 = (int64_t)((x1 + 8));
                if (x22 == 0) goto loc_17ead44;
                loc_17ea81c: // loop header
                local_68 = (int64_t)(x2);
                auto call_9_1 = sub_17e6d90(*(int32_t*)(0x255b734), 32);
                *(int64_t*)((char*)(x22) + 0x8) = call_9_1;
                x2 = (int64_t)(local_68);
                x21 = (int64_t)(call_9_1);
                x23 = 0x255b734;
                if (x21 != 0) {
                    *(int64_t*)(x21) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int32_t*)((char*)(x21) + 0x8) = 0;
                    *(int32_t*)((char*)((x21 + 16)) + 0x8) = 0;
                    *(int32_t*)((char*)((x21 + 16)) + 0xc) = 0;
                    auto vcall_10_1 = x20->vfunc_12(((int32_t)x19), x2, ((int32_t)x24), x21);
                    x26 = (int64_t)((x21 + 16));
                    if (((int32_t)(vcall_10_1)) == 1) goto loc_17ead74;
                    x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                    if (x2 != 0) {
                        if (*(int64_t*)((char*)(x2) + 0x10) != 0) {
                            *(int32_t*)((char*)(x2) + 0x18) = 0;
                            sub_17e6f60(*(int32_t*)(x23));
                            x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        }
                        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x25) + 0x588)), x2);
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                    }
                    auto v15_1 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) + (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) << 1)) << 3);
                    x2 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    x3 = (int64_t)(v15_1);
                    x4 = (int64_t)((*(int64_t*)((char*)(x20) + 0x8) + v15_1));
                    x21 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
                    if (x2 != (x2 + x3)) {
                        x0 = (int64_t)(x2);
                        if (((int32_t)x19) == ((int32_t)(*(int32_t*)(x0)))) {
                            goto loc_17ead30;
                        }
                        loc_17ea8f4:
                        x0 = (int64_t)((x0 + 24));
                        if (x4 != x0) goto loc_17ea8e8;
                    }
                    loc_17ea900: // loop header
                    x0 = 2;
                    loc_17ea904: // loop header
                    return x0;
                }
                auto v66_1 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) + (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) << 1)) << 3);
                x2 = (int64_t)(v66_1);
                x3 = (int64_t)((*(int64_t*)((char*)(x20) + 0x8) + v66_1));
                x4 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                x21 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
                if (x4 == (x4 + x2)) goto loc_17ea900;
                x0 = (int64_t)(x4);
                if (((int32_t)x19) == ((int32_t)(*(int32_t*)(x0)))) {
                    loc_17eacbc: // loop header
                    x2 = (int64_t)((x4 + (x2 - 24)));
                    if ((uint64_t)(x0) < (uint64_t)(x2)) {
                        loc_17eaccc: // loop header
                        auto v69_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((x2 + 23) - (x0 + 24))) * (unsigned __int128)(uint64_t)((0xaaaaaaaaaaaaaaaa + 1))) >> 64));
                        memmove@plt(x0, (x0 + 24), (((((uint64_t)(v69_1) >> 4) + 1) + ((((uint64_t)(v69_1) >> 4) + 1) << 1)) << 3), ((x2 + 23) - (x0 + 24)));
                    }
                    loc_17eacf8: // loop header
                    *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)((((int32_t)x21) - 1)));
                    x0 = 2;
                    goto loc_17eabd4;
                }
                loc_17ead14:
                x0 = (int64_t)((x0 + 24));
                if (x3 != x0) goto loc_17ead08;
                x0 = 2;
                goto loc_17ea904;
            }
            x1 = (int64_t)((x4 + 8));
            goto loc_17ea928;
        }
        loc_17ead44:
        x22 = (int64_t)(*(int32_t*)((char*)((x20 + 8)) + 0xc));
        x23 = (int64_t)((x20 + 8));
        if ((uint64_t)(x21) < (uint64_t)(((uint32_t)(((int32_t)(x22)))))) {
            loc_17ead54: // loop header
            *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)((((int32_t)x3) + 1)));
            if (x6 == 0) goto loc_17ea900;
            *(int64_t*)((char*)(x6) + 0x10) = 0;
            *(int32_t*)(x6) = ((int32_t)x19);
            x22 = (int64_t)((x6 + 8));
            goto loc_17ea81c;
        }
        local_68 = (int64_t)(x2);
        auto call_85_1 = sub_17e6d90(-1, (((((int32_t)x22) + 1) + ((((int32_t)x22) + 1) << 1)) << 3));
        x0 = (int64_t)(call_85_1);
        x2 = (int64_t)(local_68);
        int64_t prev_x22_85 = x22;
        x22 = (int64_t)((((int32_t)x22) + 1));
        x25 = (int64_t)(call_85_1);
        x26 = (int64_t)((((int32_t)prev_x22_85) + 1));
        if (x0 == 0) goto loc_17ea900;
        x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x3 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
        if (x1 != 0) {
            if (x3 != 0) {
                int64_t prev_x3_88 = x3;
                x3 = (int64_t)(x0);
                x7 = 0;
                x8 = (int64_t)(((prev_x3_88 + (prev_x3_88 << 1)) << 3));
                do {
                    if (x3 != 0) {
                        *(int64_t*)((char*)(x3) + 0x10) = 0;
                    }
                    *(int64_t*)(x3) = *(int64_t*)((x1 + x7));
                    *(int64_t*)((char*)(x3) + 0x8) = *(int64_t*)((char*)((x1 + x7)) + 0x8);
                    *(int64_t*)((char*)((x3 + 24)) - 0x8) = *(int64_t*)((char*)((x1 + x7)) + 0x10);
                    x3 = (int64_t)((x3 + 24));
                    x7 = (int64_t)((x7 + 24));
                } while (x7 != x8);
            }
            local_68 = (int64_t)(x2);
            sub_17e6f60(*(int32_t*)((char*)(x27) + 0x730));
            x2 = (int64_t)(local_68);
        }
        *(int64_t*)((char*)(x20) + 0x8) = x25;
        *(int32_t*)((char*)(x23) + 0xc) = ((int32_t)x22);
        if ((uint64_t)(x21) >= (uint64_t)(x26)) goto loc_17ea900;
        auto v94_1 = (x25 + ((((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) << 1)) << 3));
        x3 = (int64_t)(*(int32_t*)((char*)(x23) + 0x8));
        x6 = (int64_t)(v94_1);
        goto loc_17ead54;
        loc_17ea7e0: // loop header
        bool cond_3 = (((int32_t)x19) == ((int32_t)(*(int32_t*)(x4))));
        x4 = (int64_t)((x4 + 0x18));
        if (cond_3) goto loc_17ea920;
        goto loc_17ea7ec;
        loc_17ea8e8: // loop header
        if (((int32_t)x19) == ((int32_t)(*(int32_t*)(x0)))) goto loc_17ead30;
        goto loc_17ea8f4;
        loc_17ea920:
        x1 = (int64_t)((x1 + 8));
        if (x1 == 0) goto loc_17ea7f8;
        loc_17ea928: // loop header
        *(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x8))) + 1)));
        bool cond_23 = ((uint64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18)))) >= (uint64_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x1) + 0x8) + 16)) + 0xc)))))));
        x0 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x1) + 0x8) + 16)) + 0xc));
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18));
        x19 = (int64_t)(*(int64_t*)((char*)(prev_x1_23) + 0x8));
        x21 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x1_23) + 0x8)) + 0x18))));
        x22 = (int64_t)((*(int64_t*)((char*)(prev_x1_23) + 0x8) + 16));
        if (!cond_23) {
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            loc_17ea954: // loop header
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)((((int32_t)x1) + 1)));
            if (x20 == (-x21)) goto loc_17ea900;
            *(uint8_t*)((char*)(x20) + x21) = ((int32_t)x24);
            x0 = (int64_t)(*(int64_t*)(x19));
            if (x0 != 0) {
                x7 = (int64_t)((*(int64_t*)((char*)(x19) + 0x10) + *(int32_t*)((char*)(x19) + 0x18)));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                if (x10 == x7) goto loc_17eac84;
                auto v28_1 = (((uint64_t)(((x7 - (x10 + 1)) + 1)) <= (uint64_t)(((-x10) & 15))) ? ((x7 - (x10 + 1)) + 1) : ((-x10) & 15));
                x6 = (int64_t)((((uint64_t)(((x7 - (x10 + 1)) + 1)) > (uint64_t)(18)) ? v28_1 : ((x7 - (x10 + 1)) + 1)));
                x8 = (int64_t)(((x7 - (x10 + 1)) + 1));
                x9 = (int64_t)((x7 - (x10 + 1)));
                if (x6 == 0) goto loc_17eac78;
                x2 = 0;
                x3 = (int64_t)((x10 + x6));
                x4 = (int64_t)(x10);
                do {
                    auto v30_1 = ((int8_t)(((int32_t)(((((int32_t)(*(int8_t*)(x4))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)(x4))) : ((int32_t)x2))))));
                    x2 = (int64_t)(v30_1);
                    x4 = (int64_t)((x4 + 0x1));
                } while (x4 != x3);
                if (x8 != x6) {
                    loc_17ea9e0: // loop header
                    x4 = (int64_t)((((uint64_t)(((x8 - x6) - 16)) >> 4) + 1));
                    x5 = (int64_t)(((((uint64_t)(((x8 - x6) - 16)) >> 4) + 1) << 4));
                    x8 = (int64_t)((x8 - x6));
                    if ((uint64_t)((x9 - x6)) > (uint64_t)(14)) {
                        int64_t prev_x2_33 = x2;
                        x2 = 0;
                        x6 = (int64_t)((x10 + x6));
                        d0 = (double)(simd_splat_gpr(((int32_t)prev_x2_33)));
                        do {
                            d0 = (double)(simd_smax_16b(d0, *(__int128*)(x6))); // 0x17eaa18
                            x2 = (int64_t)((x2 + 1));
                            x6 = (int64_t)((x6 + 0x10));
                        } while ((uint64_t)(x4) > (uint64_t)(x2));
                        s0 = (float)(simd_smaxv(d0)); // 0x17eaa20
                        x2 = (int64_t)(((int8_t)simd_lane_u8(s0, 0)));
                        x3 = (int64_t)((x3 + x5));
                        if (x5 == x8) goto loc_17eabcc;
                    }
                    auto v36_1 = ((int8_t)(((int32_t)(((((int32_t)x2) > ((int32_t)(*(int8_t*)(x3)))) ? ((int32_t)x2) : ((int32_t)(*(int8_t*)(x3))))))));
                    int64_t prev_x2_36 = x2;
                    x2 = (int64_t)(v36_1);
                    x4 = (int64_t)(((((int32_t)prev_x2_36) > ((int32_t)(*(int8_t*)(x3)))) ? ((int32_t)prev_x2_36) : ((int32_t)(*(int8_t*)(x3)))));
                    if (x7 != (x3 + 0x1)) {
                        auto v37_1 = ((((int32_t)x2) > ((int32_t)(*(int8_t*)((char*)(x3) + 0x1)))) ? ((int32_t)x4) : ((int32_t)(*(int8_t*)((char*)(x3) + 0x1))));
                        x2 = (int64_t)(((int8_t)(((int32_t)(v37_1)))));
                        x5 = (int64_t)(v37_1);
                        if (x7 != (x3 + 2)) {
                            auto v38_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x2))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x2))) : ((int32_t)x5));
                            x2 = (int64_t)(((int8_t)(((int32_t)(v38_1)))));
                            x4 = (int64_t)(v38_1);
                            if (x7 != (x3 + 3)) {
                                auto v39_1 = ((((int32_t)x2) > ((int32_t)(*(int8_t*)((char*)(x3) + 0x3)))) ? ((int32_t)x4) : ((int32_t)(*(int8_t*)((char*)(x3) + 0x3))));
                                x2 = (int64_t)(((int8_t)(((int32_t)(v39_1)))));
                                x4 = (int64_t)(v39_1);
                                if (x7 != (x3 + 4)) {
                                    auto v40_1 = ((((int32_t)x2) > ((int32_t)(*(int8_t*)((char*)(x3) + 0x4)))) ? ((int32_t)x4) : ((int32_t)(*(int8_t*)((char*)(x3) + 0x4))));
                                    x2 = (int64_t)(((int8_t)(((int32_t)(v40_1)))));
                                    x4 = (int64_t)(v40_1);
                                    if (x7 != (x3 + 5)) {
                                        auto v41_1 = ((((int32_t)x2) > ((int32_t)(*(int8_t*)((char*)(x3) + 0x5)))) ? ((int32_t)x4) : ((int32_t)(*(int8_t*)((char*)(x3) + 0x5))));
                                        x2 = (int64_t)(((int8_t)(((int32_t)(v41_1)))));
                                        x4 = (int64_t)(v41_1);
                                        if (x7 != (x3 + 6)) {
                                            auto v42_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x6))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x6))) : ((int32_t)x4));
                                            x2 = (int64_t)(((int8_t)(((int32_t)(v42_1)))));
                                            x4 = (int64_t)(v42_1);
                                            if (x7 != (x3 + 7)) {
                                                auto v43_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x7))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x7))) : ((int32_t)x4));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v43_1)))));
                                                x4 = (int64_t)(v43_1);
                                                if (x7 == (x3 + 8)) goto loc_17eabcc;
                                                auto v44_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x8))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x8))) : ((int32_t)x4));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v44_1)))));
                                                x5 = (int64_t)(v44_1);
                                                if (x7 == (x3 + 9)) goto loc_17eabcc;
                                                auto v45_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0x9))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0x9))) : ((int32_t)x5));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v45_1)))));
                                                x5 = (int64_t)(v45_1);
                                                if (x7 == (x3 + 10)) goto loc_17eabcc;
                                                auto v46_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0xa))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0xa))) : ((int32_t)x5));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v46_1)))));
                                                x5 = (int64_t)(v46_1);
                                                if (x7 == (x3 + 11)) goto loc_17eabcc;
                                                auto v47_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0xb))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0xb))) : ((int32_t)x5));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v47_1)))));
                                                x5 = (int64_t)(v47_1);
                                                if (x7 == (x3 + 12)) goto loc_17eabcc;
                                                auto v48_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0xc))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0xc))) : ((int32_t)x5));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v48_1)))));
                                                x5 = (int64_t)(v48_1);
                                                if (x7 == (x3 + 13)) goto loc_17eabcc;
                                                auto v49_1 = ((((int32_t)(*(int8_t*)((char*)(x3) + 0xd))) > ((int32_t)x2)) ? ((int32_t)(*(int8_t*)((char*)(x3) + 0xd))) : ((int32_t)x5));
                                                x2 = (int64_t)(((int8_t)(((int32_t)(v49_1)))));
                                                x4 = (int64_t)(v49_1);
                                                if (x7 == (x3 + 14)) goto loc_17eabcc;
                                                auto v50_1 = ((((int32_t)x2) > ((int32_t)(*(int8_t*)((char*)(x3) + 0xe)))) ? ((int32_t)x4) : ((int32_t)(*(int8_t*)((char*)(x3) + 0xe))));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                loc_17eabcc: // loop header
                sub_17ed598();
                x0 = 1;
                loc_17eabd4: // loop header
                return x0;
            }
            __builtin_trap();
            return;
        }
        auto call_54_1 = sub_17e6d90(*(int32_t*)(0x255b734), (((int32_t)x0) + 8));
        x20 = (int64_t)(call_54_1);
        x23 = (int64_t)((((int32_t)x0) + 8));
        x26 = (int64_t)((((int32_t)x0) + 8));
        if (x20 == 0) goto loc_17ea900;
        x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x4 = (int64_t)(*(int32_t*)((char*)(x19) + 0x18));
        if (x1 != 0) {
            if (x4 != 0) {
                x2 = 0;
                loc_17eac38:
                *(uint8_t*)((char*)(x20) + x2) = ((int32_t)(*(int8_t*)((char*)(x1) + x2)));
                x2 = (int64_t)((x2 + 1));
                if (x4 != x2) goto loc_17eac34;
            }
            sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x25) + 0x588)));
        }
        *(int64_t*)((char*)(x19) + 0x10) = x20;
        *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x23);
        if ((uint64_t)(x21) >= (uint64_t)(x26)) goto loc_17ea900;
        x1 = (int64_t)(*(int32_t*)((char*)(x22) + 0x8));
        x21 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
        goto loc_17ea954;
        loc_17eac34: // loop header
        x1 = (int64_t)(*(int64_t*)(x22));
        goto loc_17eac38;
        loc_17eac78:
        x2 = (int64_t)(((int32_t)x6));
        x3 = (int64_t)(x10);
        goto loc_17ea9e0;
        loc_17eac84:
        goto loc_17eabcc;
        loc_17ead08: // loop header
        if (((int32_t)x19) == ((int32_t)(*(int32_t*)(x0)))) goto loc_17eacbc;
        goto loc_17ead14;
        loc_17ead30:
        x2 = (int64_t)((x2 + (x3 - 24)));
        if ((uint64_t)(x0) < (uint64_t)(x2)) goto loc_17eaccc;
        goto loc_17eacf8;
        loc_17ead74:
        *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) + 1)));
        x0 = (int64_t)(*(int32_t*)((char*)(x21) + 0x18));
        x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x18))));
        x27 = (int64_t)(*(int32_t*)((char*)(x26) + 0xc));
        if ((uint64_t)(((int32_t)(x0))) < (uint64_t)(((uint32_t)(((int32_t)(x27)))))) {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            loc_17ead98: // loop header
            *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)((((int32_t)x0) + 1)));
            if (x20 != (-x22)) {
                *(uint8_t*)((char*)(x20) + x22) = ((int32_t)x24);
            }
            loc_17eadac: // loop header
            snprintf@plt(&local_70, 11, "%u", ((int32_t)x19));
            ((RtObject*)(*(int64_t*)(x21)))->vfunc_8(&local_70);
            ((RtObject*)(*(int64_t*)(x21)))->vfunc_12();
            x0 = 1;
            goto loc_17eabd4;
        }
        auto call_95_1 = sub_17e6d90(*(int32_t*)(x23), ((int32_t)((((int32_t)x27) + 8))));
        x20 = (int64_t)(call_95_1);
        x23 = (int64_t)(((int32_t)((((int32_t)x27) + 8))));
        x27 = (int64_t)((((int32_t)x27) + 8));
        if (x20 == 0) goto loc_17eadac;
        x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        x2 = (int64_t)(*(int32_t*)((char*)(x21) + 0x18));
        if (x1 != 0) {
            if (x2 != 0) {
                x0 = 0;
                loc_17eaee0:
                *(uint8_t*)((char*)(x20) + x0) = ((int32_t)(*(int8_t*)((char*)(x1) + x0)));
                x0 = (int64_t)((x0 + 1));
                if (x2 != x0) goto loc_17eaedc;
            }
            sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x25) + 0x588)));
        }
        *(int64_t*)((char*)(x21) + 0x10) = x20;
        *(int32_t*)((char*)(x26) + 0xc) = ((int32_t)x27);
        if ((uint64_t)(x22) >= (uint64_t)(x23)) goto loc_17eadac;
        x0 = (int64_t)(*(int32_t*)((char*)(x26) + 0x8));
        x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x26) + 0x8))));
        goto loc_17ead98;
        loc_17eaedc: // loop header
        x1 = (int64_t)(*(int64_t*)(x26));
        goto loc_17eaee0;
        // 0x17ea784..0x17eaf20: 487 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 105 basic blocks (0 unwind)
    }

    // helper @ 0x17eaf20 (260 bytes, 65 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eaf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(&g_data_0x260f480) = 0;
        x1 = (int64_t)(*(int64_t*)((char*)(g_data_0x260f480) + 0x8));
        x3 = (int64_t)(*(int32_t*)((char*)(g_data_0x260f480) + 0x10));
        x19 = (int64_t)(*(int64_t*)((char*)(g_data_0x260f480) + 0x8));
        x20 = (int64_t)(g_data_0x260f480);
        if (x3 != 0) {
            do {
                bool cond_1 = (*(int64_t*)(x19) == 0);
                x0 = (int64_t)(*(int64_t*)(x19));
                x2 = (int64_t)(*(int64_t*)(x19));
                x19 = (int64_t)((x19 + 8));
                if (!cond_1) {
                    x0->vfunc_6();
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    x3 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
                }
            } while (x19 != (x1 + (x3 << 3)));
        }
        if (x1 != 0) {
            *(int32_t*)((char*)((x21 + 1152)) + 0x10) = 0;
            sub_17e6f60(*(int32_t*)((char*)(x19) + 0x730));
            *(int64_t*)((char*)((x21 + 1152)) + 0x8) = 0;
            *(int32_t*)((char*)((x21 + 1152)) + 0x14) = 0;
        }
        x21 = (int64_t)((x21 + 1152));
        if (*(int64_t*)((char*)(x21) + 0x20) != 0) {
            *(int32_t*)((char*)(x21) + 0x28) = 0;
            sub_17e6f60(*(int32_t*)((char*)(x19) + 0x730));
            *(int64_t*)((char*)(x21) + 0x20) = 0;
            *(int32_t*)((char*)(x21) + 0x2c) = 0;
        }
        auto call_8_1 = sub_17e6c6c();
        x20 = (int64_t)(*(int32_t*)((char*)(x19) + 0x730));
        if (((int32_t)(((uint8_t)(((int32_t)(call_8_1)))))) != 0) {
            if (((int32_t)x20) != -1) {
                if (arg0 != 0) {
                    arg0->vfunc_0();
                    sub_17e6f60(((int32_t)x20), arg0);
                    x20 = (int64_t)(*(int32_t*)((char*)(x19) + 0x730));
                }
            }
        }
        sub_17e7490(((int32_t)x20));
        *(int32_t*)((char*)(x19) + 0x730) = -1;
        return -1;
        // 0x17eaf20..0x17eb024: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x17eb34c (608 bytes, 152 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (g_data_0x260f480 + 48);
        // 0x17eb34c..0x17eb5ac: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x17eb5ac (272 bytes, 68 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb5ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_48 = 0;
        local_48 = (int64_t)(arg2);
        auto call_0_1 = sub_17e6d90(-1, 56);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)(local_48));
            *(uint8_t*)((char*)(x19) + 0x34) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x34))) | 1)));
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x34))) | 1));
            x3 = (int64_t)(*(uint8_t*)((char*)(prev_x0_1) + 0x34));
            if (arg1 == 0) goto loc_17eb6b0;
            *(uint8_t*)((char*)(x19) + 0x34) = ((int32_t)((((int32_t)x3) | 3)));
            *(int64_t*)((x19 + 8)) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x19 + 8)) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x19 + 8)) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x19 + 8)) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            loc_17eb620: // loop header
            auto call_3_1 = strlen@plt(arg0);
            auto call_3_2 = sub_17e6d90(-1, (call_3_1 + 1));
            *(int64_t*)(x19) = call_3_2;
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)(call_3_1);
            if (x20 == 0) {
                sub_17e6f60(-1, x19);
                return x20;
            }
            auto call_4_1 = strlen@plt(arg0);
            strncpy@plt(x20, arg0, (((uint64_t)((call_4_1 + 1)) <= (uint64_t)(x21)) ? (call_4_1 + 1) : x21));
            *(uint8_t*)((char*)(x20) + (((uint64_t)((call_4_1 + 1)) <= (uint64_t)(x21)) ? (call_4_1 + 1) : x21)) = 0;
        }
        return x19;
        loc_17eb6b0:
        *(uint8_t*)((char*)(x19) + 0x34) = ((int32_t)((((int32_t)x0) & 0xfffffffd)));
        goto loc_17eb620;
        // 0x17eb5ac..0x17eb6bc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17eb6bc (132 bytes, 33 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb6bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x20 = 0;
        int64_t local_28 = 0;
        local_28 = (int64_t)(arg2);
        auto call_0_1 = sub_17e6d90(-1, 56);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0x34) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x34))) & 0xfffffffe)));
            x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x34))) & 0xfffffffe));
            x2 = (int64_t)(local_28);
            x3 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x34));
            if (arg1 == 0) goto loc_17eb734;
            *(uint8_t*)((char*)(x0) + 0x34) = ((int32_t)((((int32_t)x1) | 2)));
            *(int64_t*)((x0 + 8)) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x0 + 8)) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + 8)) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + 8)) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            loc_17eb720: // loop header
            *(int32_t*)(x0) = ((int32_t)x20);
            *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x2);
        }
        return x0;
        loc_17eb734:
        *(uint8_t*)((char*)(x0) + 0x34) = ((int32_t)((((int32_t)x3) & 0xfffffffc)));
        goto loc_17eb720;
        // 0x17eb6bc..0x17eb740: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17eb740 (1384 bytes, 346 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x34))) & 1) == 0) {
            loc_17eb75c: // loop header
            return sub_17e6f60(-1, arg0);
        }
        if (*(int64_t*)(arg0) == 0) goto loc_17eb75c;
        sub_17e6f60(-1);
        return sub_17e6f60(-1, arg0);
        // 0x17eb740..0x17ebca8: 346 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 49 stack-frame save/restore/adjust; 66 basic blocks (13 unwind)
    }

    // helper @ 0x17ebd18 (992 bytes, 248 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ebd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x19 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(g_data_0x260f480);
        x4 = (int64_t)(*(int32_t*)((char*)(g_data_0x260f480) + 0x10));
        x19 = 0;
        x20 = (int64_t)(g_data_0x260f480);
        x22 = (int64_t)(((int8_t)(((int32_t)(arg1)))));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) != 0) {
            do {
                auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + (((uint64_t)(uint32_t)(((int32_t)x19))) << 3)) == arg0);
                bool cond_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + (((uint64_t)(uint32_t)(((int32_t)x19))) << 3)) == 0);
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + (((uint64_t)(uint32_t)(((int32_t)x19))) << 3)));
                x19 = (int64_t)((((int32_t)x19) + 1));
                if (!cond_1) {
                    auto call_2_1 = sub_17edf4c();
                    x0 = (int64_t)(call_2_1);
                    x4 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
                }
            } while ((uint64_t)(((int32_t)x19)) < (uint64_t)(((int32_t)x4)));
        }
        return x0;
        // 0x17ebd18..0x17ec0f8: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 57 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // helper @ 0x17ec0f8 (88 bytes, 22 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec0f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_2f = 0, local_30 = 0, local_38 = 0;
        auto vcall_0_1 = arg1->vfunc_5(&local_30, &local_38, &local_2f, 1);
        auto vcall_0_2 = arg1->vfunc_6(vcall_0_1, 1, 0);
        return vcall_0_2;
        // 0x17ec0f8..0x17ec150: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec150 (48 bytes, 12 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20));
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x180)));
        *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)((char*)(arg0) + 0x60);
        *(uint8_t*)((char*)(arg1) + 0x18) = ((int32_t)((((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x6d)) >> 4) & 0x1)));
        return (((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x6d)) >> 4) & 0x1);
        // 0x17ec150..0x17ec180: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec180 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec150((arg0 - 112));
        // 0x17ec180..0x17ec188: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec188 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x68);
        // 0x17ec188..0x17ec190: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec190 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec188((arg0 - 112));
        // 0x17ec190..0x17ec198: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec198 (24 bytes, 6 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            *(uint8_t*)(x1) = ((int32_t)((((uint64_t)(*(uint8_t*)((char*)(x0) + 0x6d)) >> 2) & 0x1)));
        }
        return *(int64_t*)((char*)(x0) + 0x78);
        // 0x17ec198..0x17ec1b0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17ec1b0 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec198((arg0 - 112));
        // 0x17ec1b0..0x17ec1b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec1b8 (16 bytes, 4 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x90)));
        return *(int64_t*)((char*)(arg0) + 0x80);
        // 0x17ec1b8..0x17ec1c8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec1c8 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec1c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec1b8((arg0 - 112));
        // 0x17ec1c8..0x17ec1d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec1d0 (12 bytes, 3 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 15);
        // 0x17ec1d0..0x17ec1dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec1dc (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec1d0((arg0 - 112));
        // 0x17ec1dc..0x17ec1e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec1e4 (100 bytes, 25 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))));
        auto v0_2 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_1)) - 1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))))))) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178)))));
        float fv0_3 = ((float)((int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0xe0) - *(int64_t*)((char*)(arg0) + 0x50)))));
        float fv0_4 = ((*(float*)((char*)(arg0) + 0xa4) / ((float)((uint32_t)(((int32_t)(v0_2)))))) - (fv0_3 / *(float*)(0x260f708)));
        nzcv = arm64_fcmp_nzcv(fv0_4, 0.0f); // 0x17ec234
        x0 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0xe0) - *(int64_t*)((char*)(arg0) + 0x50)));
        if (fv0_4 > 0.0f) {
            return x0;
        }
        return 0.0f;
        // 0x17ec1e4..0x17ec248: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17ec248 (48 bytes, 12 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20));
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x180)));
        *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)((char*)(arg0) + 0x60);
        *(uint8_t*)((char*)(arg1) + 0x18) = ((int32_t)((((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x6d)) >> 4) & 0x1)));
        return (((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x6d)) >> 4) & 0x1);
        // 0x17ec248..0x17ec278: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec278 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec248((arg0 - 112));
        // 0x17ec278..0x17ec280: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec280 (44 bytes, 11 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c)));
        *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x88)));
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x84)));
        *(uint8_t*)((char*)(arg1) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb9)));
        *(uint8_t*)((char*)(arg1) + 0xd) = ((int32_t)(*(int8_t*)((char*)(arg0) + 0x6c)));
        return *(int8_t*)((char*)(arg0) + 0x6c);
        // 0x17ec280..0x17ec2ac: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec2ac (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec2ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec280((arg0 - 112));
        // 0x17ec2ac..0x17ec2b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec2b4 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec2b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x68);
        // 0x17ec2b4..0x17ec2bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec2bc (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec2b4((arg0 - 112));
        // 0x17ec2bc..0x17ec2c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec2c4 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec2c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x94);
        // 0x17ec2c4..0x17ec2cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec2cc (52 bytes, 13 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec2cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((uint32_t)(((int32_t)((((int32_t)(arg1)) - 1)))) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c)))));
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) + (((int32_t)(v0_1)) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c)))));
        float fv0_3 = ((float)((uint32_t)(((int32_t)((((uint64_t)(((int32_t)(v0_2))) >= (uint64_t)(2048)) ? ((int32_t)(v0_2)) : 2048))))));
        *(float*)((char*)(arg0) + 0x84) = (fv0_3 / *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x17c));
        return;
        // 0x17ec2cc..0x17ec300: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec300 (24 bytes, 6 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((uint32_t)((*(float*)((char*)(arg0) + 0x84) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x17c))));
        return v0_1;
        // 0x17ec300..0x17ec318: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec318 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec300((arg0 - 112));
        // 0x17ec318..0x17ec320: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec320 (20 bytes, 5 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = (((float)((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x94)))))) / *(float*)((char*)(arg0) + 0x84));
        return *(int32_t*)((char*)(arg0) + 0x94);
        // 0x17ec320..0x17ec334: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec334 (164 bytes, 41 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = 31;
        x4 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x14))) == 0) {
            loc_17ec34c: // loop header
            return ((int32_t)x3);
        }
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x38), 0.0f); // 0x17ec368
            if (*(float*)((char*)(x1) + 0x38) < 0.0f) goto loc_17ec34c;
        }
        x5 = (int64_t)(*(int32_t*)((char*)(x1) + 0x3c));
        if ((((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) & (1ULL << 1)) != 0) {
            x3 = 31;
            if ((uint64_t)(((int32_t)((((int32_t)x5) - 1)))) > (uint64_t)(1023)) goto loc_17ec34c;
        }
        *(int32_t*)((char*)(x0) + 0x178) = ((int32_t)x4);
        *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x5);
        *(int32_t*)((char*)(x0) + 0x180) = ((int32_t)x2);
        *(int32_t*)((char*)(x0) + 0x198) = ((int32_t)(*(int32_t*)((char*)(x1) + 0x44)));
        *(int32_t*)((char*)(x0) + 0x17c) = ((int32_t)(*(int32_t*)((char*)(x1) + 0x38)));
        auto call_6_1 = sub_17f54b0((x0 + 288), x1, x2, *(int32_t*)((char*)(x1) + 0x38), x4, x5, *(int32_t*)((char*)(x1) + 0x44));
        x3 = 2;
        x19 = (int64_t)(x1);
        x20 = (int64_t)(x0);
        if (((int32_t)(call_6_1)) != 1) goto loc_17ec34c;
        return sub_17f6420(x20, (x19 + 32));
        // 0x17ec334..0x17ec3d8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17ec3d8 (252 bytes, 63 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_17f6604(arg0);
        if (*(int64_t*)((char*)(arg0) + 0x190) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x168))) != 0) {
                x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                if (x2 == 0) goto loc_17ec438;
                x1 = (int64_t)(x2);
                loc_17ec414: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0x14))) & (1ULL << 3)) != 0) goto loc_17ec484;
                x20 = (int64_t)(*(int64_t*)(x1));
                if ((nzcv & 4u) != 0u) goto loc_17ec498;
                *(int64_t*)(0) = x20;
                __builtin_trap();
                return;
            }
            *(int64_t*)((char*)(arg0) + 0x188) = 0;
            loc_17ec438: // loop header
            sub_17e6f60(*(int32_t*)(0x255b730));
        }
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        sub_17f56b8((arg0 + 288));
        arg0->vfunc_0();
        return sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x710)))), arg0);
        loc_17ec484:
        x2 = (int64_t)(*(int64_t*)(x1));
        if ((nzcv & 4u) == 0u) {
            *(int64_t*)(0) = x2;
            __builtin_trap();
            return;
        }
        *(int64_t*)((char*)(arg0) + 0x188) = x2;
        x1 = (int64_t)(x2);
        x21 = (int64_t)((arg0 + 392));
        goto loc_17ec4b0;
        loc_17ec498:
        *(int64_t*)((char*)(arg0) + 0x188) = x20;
        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x710)));
        x1 = (int64_t)(x20);
        x21 = (int64_t)((arg0 + 392));
        loc_17ec4b0: // loop header
        if (x1 != 0) {
            x2 = (int64_t)(*(int64_t*)(x21));
            goto loc_17ec414;
        }
        goto loc_17ec438;
        // 0x17ec3d8..0x17ec4d4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x17ec4d4 (36 bytes, 9 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = clock@plt(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = call_0_1;
        return call_0_1;
        // 0x17ec4d4..0x17ec4f8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec4f8 (124 bytes, 31 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x19 = 0, x21 = 0;
        int64_t local_38 = 0;
        local_38 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 40));
        x1 = (int64_t)(local_38);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x21 = (int64_t)((arg0 + 40));
        if (x2 != 0) {
            x19 = (int64_t)((*(int32_t*)((char*)(x2) + 0x10) + *(int64_t*)(*(int64_t*)((char*)(x2) + 0x8))));
            loc_17ec538: // loop header
            if (x1 != 0) {
                *(uint8_t*)(x1) = ((int32_t)(((uint64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20))) <= (uint64_t)(x19))));
            }
            pthread_mutex_unlock@plt(x21);
            return x19;
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        goto loc_17ec538;
        // 0x17ec4f8..0x17ec574: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17ec574 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec4f8((arg0 - 112));
        // 0x17ec574..0x17ec57c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec57c (196 bytes, 49 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec57c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0, x21 = 0;
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x1 != 0) {
            sub_17e6f60(*(int32_t*)(0x255b730), x1, 0x255b730);
        }
        if (arg1 != 0) {
            auto call_3_1 = strlen@plt(arg1);
            auto call_3_2 = sub_17e6d90(*(int32_t*)(0x255b730), (call_3_1 + 1), 0x255b730);
            *(int64_t*)((char*)(arg0) + 0x60) = call_3_2;
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)(call_3_1);
            if (x20 == 0) {
                return 52;
            }
            auto call_4_1 = strlen@plt(arg1);
            strncpy@plt(x20, arg1, (((uint64_t)((call_4_1 + 1)) <= (uint64_t)(x21)) ? (call_4_1 + 1) : x21));
            *(uint8_t*)((char*)(x20) + (((uint64_t)((call_4_1 + 1)) <= (uint64_t)(x21)) ? (call_4_1 + 1) : x21)) = 0;
            return 1;
        }
        return 1;
        // 0x17ec57c..0x17ec640: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x17ec640 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec57c((arg0 - 112));
        // 0x17ec640..0x17ec648: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec648 (196 bytes, 49 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0, x21 = 0;
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x1 != 0) {
            sub_17e6f60(*(int32_t*)(0x255b730), x1, 0x255b730);
        }
        if (arg1 != 0) {
            auto call_3_1 = strlen@plt(arg1);
            auto call_3_2 = sub_17e6d90(*(int32_t*)(0x255b730), (call_3_1 + 1), 0x255b730);
            *(int64_t*)((char*)(arg0) + 0x60) = call_3_2;
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)(call_3_1);
            if (x20 == 0) {
                return 52;
            }
            auto call_4_1 = strlen@plt(arg1);
            strncpy@plt(x20, arg1, (((uint64_t)((call_4_1 + 1)) <= (uint64_t)(x21)) ? (call_4_1 + 1) : x21));
            *(uint8_t*)((char*)(x20) + (((uint64_t)((call_4_1 + 1)) <= (uint64_t)(x21)) ? (call_4_1 + 1) : x21)) = 0;
            return 1;
        }
        return 1;
        // 0x17ec648..0x17ec70c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x17ec70c (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec70c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec648((arg0 - 112));
        // 0x17ec70c..0x17ec714: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec714 (192 bytes, 48 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x5 = (int64_t)(arg0);
        if (x3 != 0) {
            *(int64_t*)(x3) = 0;
        }
        x0 = 2;
        if (((int32_t)((((int32_t)(*(uint8_t*)((char*)(x5) + 0xa8))) & 15))) != 2) {
            if (((int32_t)x2) != 0) goto loc_17ec784;
            loc_17ec738: // loop header
            x0 = 31;
            if ((x1 & (1ULL << 63)) == 0) {
                auto v5_1 = (x1 - (x1 - (((int64_t)(x1) / (int64_t)(*(int32_t*)((char*)(x5) + 0x68))) * *(int32_t*)((char*)(x5) + 0x68))));
                x1 = (int64_t)(v5_1);
                if (x3 != 0) {
                    if (((int32_t)x2) == 1) goto loc_17ec7c4;
                    if (((int32_t)x2) == 0) goto loc_17ec7bc;
                    if (((int32_t)x2) != 2) {
                        return 2;
                    }
                    *(int64_t*)(x3) = (x1 - *(int64_t*)(*(int64_t*)((char*)(x5) + 0x20)));
                }
                loc_17ec778: // loop header
                *(int64_t*)((char*)(x5) + 0x78) = x1;
                x0 = 1;
            }
        }
        loc_17ec780: // loop header
        return x0;
        loc_17ec784:
        if (((int32_t)x2) != 1) {
            x0 = 31;
            if (((int32_t)x2) != 2) goto loc_17ec780;
            x1 = (int64_t)((x1 + *(int64_t*)(*(int64_t*)((char*)(x5) + 0x20))));
            goto loc_17ec738;
        }
        x1 = (int64_t)((x1 + *(int64_t*)((char*)(x5) + 0x78)));
        goto loc_17ec738;
        loc_17ec7bc:
        *(int64_t*)(x3) = x1;
        goto loc_17ec778;
        loc_17ec7c4:
        *(int64_t*)(x3) = (x1 - *(int64_t*)((char*)(x5) + 0x78));
        goto loc_17ec778;
        // 0x17ec714..0x17ec7d4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x17ec7d4 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec714((arg0 - 112));
        // 0x17ec7d4..0x17ec7dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ec7dc (172 bytes, 43 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_30 = 0;
        *(float*)(&local_30) = 0.0f;
        auto vcall_0_1 = arg0->vfunc_9(arg1, arg2, &local_30, 0);
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) | 64)));
            x0->vfunc_8(((int32_t)x21), *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x40), *(int64_t*)(x0));
            pthread_mutex_lock@plt((arg0 + 248));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            x21 = (int64_t)((arg0 + 248));
            if (x0 == 0) goto loc_17ec87c;
            *(int64_t*)((char*)(x19) + 0x10) = x0;
            *(int64_t*)((char*)(arg0) + 0xf0) = x19;
            loc_17ec860: // loop header
            pthread_mutex_unlock@plt(x21);
        }
        return x19;
        loc_17ec87c:
        *(int64_t*)((char*)(arg0) + 0xf0) = x19;
        *(int64_t*)((char*)(x19) + 0x10) = x0;
        goto loc_17ec860;
        // 0x17ec7dc..0x17ec888: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17ec888 (372 bytes, 93 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x22 = 0;
        if (((int32_t)(x1)) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xa0))) != 0) {
                pthread_mutex_lock@plt((*(int64_t*)((char*)(x0) + 0x58) + 24));
                x4 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
                x19 = (int64_t)(x0);
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
                x23 = (int64_t)(((int32_t)x1));
                x24 = (int64_t)((*(int64_t*)((char*)(x0) + 0x58) + 24));
                if (x4 != 0) {
                    loc_17ec8d0: // loop header
                    auto v3_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x4) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x4) + 0x10))));
                    x1 = (int64_t)(*(int64_t*)((char*)(x4) + 0x8));
                    x3 = (int64_t)(*(int64_t*)((char*)(x19) + 0xb0));
                    x5 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x4) + 0x8)) + 0x18));
                    x6 = (int64_t)(*(int32_t*)((char*)(x4) + 0x10));
                    x22 = (int64_t)((((int32_t)x22) + ((int32_t)(v3_1))));
                    if (x3 != 0) {
                        if (x3 == x4) {
                            goto loc_17ec9d4;
                        }
                        loc_17ec900:
                        x2 = (int64_t)(*(int64_t*)(x3));
                        if (x2 != 0) goto loc_17ec8f8;
                    }
                    loc_17ec90c: // loop header
                    x0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x8c))));
                    x2 = (int64_t)(*(int64_t*)(x1));
                    x3 = (int64_t)((*(int64_t*)(x1) + ((uint32_t)(((int32_t)x6)))));
                    x4 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8c));
                    if ((uint64_t)((x2 + ((uint32_t)(((int32_t)x6))))) >= (uint64_t)(x0)) goto loc_17ec99c;
                    if ((uint64_t)(x0) >= (uint64_t)((x2 + ((uint32_t)(((int32_t)x5)))))) goto loc_17ec99c;
                    x5 = (int64_t)((((int32_t)x4) - ((int32_t)x3)));
                    loc_17ec934: // loop header
                    *(int32_t*)((char*)(x19) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x94))) - ((int32_t)x5))));
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    sub_17f5754((*(int64_t*)((char*)(x19) + 0x58) + 288), x1, *(int32_t*)((char*)(x19) + 0x94), x3, x4, (((int32_t)(*(int32_t*)((char*)(x19) + 0x94))) - ((int32_t)x5)));
                    x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x58)) + 0x188));
                    x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
                    if (x2 == 0) goto loc_17ec9f0;
                    *(int64_t*)(x20) = x2;
                    *(int64_t*)((char*)(x21) + 0x188) = x20;
                    loc_17ec960: // loop header
                    x4 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa8));
                    x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa8));
                    if ((uint64_t)(((int32_t)x23)) > (uint64_t)(((int32_t)x22))) {
                        if (x4 != 0) goto loc_17ec8d0;
                    }
                    sub_17f67e8(*(int64_t*)((char*)(x19) + 0x58));
                }
                pthread_mutex_unlock@plt(x24);
            }
        }
        return ((int32_t)x22);
        loc_17ec8f8: // loop header
        if ((nzcv & 4u) == 0u) {
            x3 = (int64_t)(x2);
            goto loc_17ec900;
        }
        *(int64_t*)(x3) = *(int64_t*)(x4);
        if (x20 != *(int64_t*)((char*)(x19) + 0xa8)) {
            loc_17ec9b8: // loop header
            *(int32_t*)((char*)(x19) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xa0))) - 1)));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x5 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x18));
            x6 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
            goto loc_17ec90c;
        }
        loc_17ec9e8:
        *(int64_t*)((char*)(x19) + 0xa8) = x3;
        goto loc_17ec9b8;
        loc_17ec99c:
        x5 = (int64_t)((((int32_t)x5) - ((int32_t)x6)));
        goto loc_17ec934;
        loc_17ec9d4:
        *(int64_t*)((char*)(x19) + 0xb0) = *(int64_t*)(x4);
        x3 = 0;
        if (x20 != x4) goto loc_17ec9b8;
        goto loc_17ec9e8;
        loc_17ec9f0:
        *(int64_t*)((char*)(x21) + 0x188) = x20;
        *(int64_t*)(x20) = x2;
        goto loc_17ec960;
        // 0x17ec888..0x17ec9fc: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x17ec9fc (388 bytes, 97 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ec9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_5f = 0, local_60 = 0, local_68 = 0;
        x1 = (int64_t)(arg1);
        x21 = 2;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & (1ULL << 1)) != 0) {
            return ((int32_t)x21);
        }
        pthread_mutex_lock@plt((arg0 + 40));
        x19 = (int64_t)(x1);
        x21 = 46;
        x22 = (int64_t)((arg0 + 40));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 4)) != 0) {
            x23 = (int64_t)(&local_5f);
            x24 = (int64_t)(&local_68);
            x25 = (int64_t)(&local_60);
            x26 = (int64_t)(g_data_0x17ec0f8);
            loc_17eca70: // loop header
            *(int32_t*)(x19) = 0;
            x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            x6 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
            if (((int32_t)(x6)) != 0) {
                x5 = 0;
                do {
                    x4 = (int64_t)(*(int64_t*)(x4));
                    x5 = (int64_t)((((int32_t)x5) + 1));
                } while (((int32_t)x6) != ((int32_t)(x5)));
            }
            if (x4 == 0) goto loc_17ecb64;
            x6 = 0;
            do {
                auto v9_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x4) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x4) + 0x10))));
                *(int32_t*)(x19) = ((int32_t)((((int32_t)x6) + ((int32_t)(v9_1)))));
                x4 = (int64_t)(*(int64_t*)(x4));
                x6 = (int64_t)((((int32_t)x6) + ((int32_t)(v9_1))));
            } while (x4 != 0);
            x21 = 45;
            loc_17ecac0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 5)) != 0) goto loc_17ecafc;
            if ((uint64_t)(((int32_t)x6)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))))) goto loc_17ecafc;
            loc_17ecad4: // loop header
            x21 = 17;
        }
        loc_17ecad8: // loop header
        pthread_mutex_unlock@plt(x22);
        return ((int32_t)x21);
        loc_17ecafc:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x58))) + 0x50));
        if (*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x50) == x26) {
            auto vcall_16_1 = arg0->vfunc_5(x25, x24, x23, 1);
            auto vcall_16_2 = arg0->vfunc_6(vcall_16_1, 1, 0);
            x0 = (int64_t)(((uint8_t)(((int32_t)(vcall_16_2)))));
            loc_17ecb50: // loop header
            if (((int32_t)x0) != 0) goto loc_17eca70;
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x78))) != 0) goto loc_17ecad4;
            goto loc_17ecad8;
        }
        auto vcall_21_1 = ((auto(*)(...))(x5))(x0, arg0);
        x0 = (int64_t)(((uint8_t)(((int32_t)(vcall_21_1)))));
        goto loc_17ecb50;
        loc_17ecb64:
        x6 = (int64_t)(((int32_t)x4));
        x21 = 46;
        goto loc_17ecac0;
        // 0x17ec9fc..0x17ecb80: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x17ecb80 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ecb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ec9fc((arg0 - 112));
        // 0x17ecb80..0x17ecb88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ecb88 (192 bytes, 48 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ecb88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8)))) & ~0xfULL) | ((uint32_t)(4) & 0xfULL))));
        x20 = (int64_t)((arg0 + 40));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 3)) == 0) {
            loc_17ecbbc: // loop header
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127)));
            x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 5)) != 0) goto loc_17ecc34;
            loc_17ecbcc: // loop header
            if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
                if ((13 & ((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8)))) != 0) {
                    sub_17f68e0(*(int64_t*)((char*)(arg0) + 0x58), arg0);
                }
            }
            return pthread_mutex_unlock@plt(x20);
        }
        auto vcall_6_1 = arg0->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_6_1)))))) == 0) goto loc_17ecbbc;
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) goto loc_17ecbcc;
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        sub_17f66c0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) | 32));
        goto loc_17ecbcc;
        loc_17ecc34:
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) & 0xffffffdf)));
        sub_17f6718(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) & 0xffffffdf));
        goto loc_17ecbcc;
        // 0x17ecb88..0x17ecc48: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x17ecc48 (996 bytes, 249 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ecc48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x7 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0;
        *(int32_t*)(arg5) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x6c) = ((int32_t)(((int8_t)(((int32_t)(arg4))))));
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 0xffffffef)));
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xfffffffd)));
        *(int64_t*)((char*)(arg0) + 0x80) = arg1;
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)(arg2));
        *(float*)((char*)(arg0) + 0xa4) = farg0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(((uint8_t)(((int32_t)(arg3)))));
        x4 = (int64_t)(((int8_t)(((int32_t)(arg4)))));
        x5 = (int64_t)(arg5);
        x7 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xa8));
        s0 = (float)(farg0);
        if (arg1 != 0) {
            x1 = 31;
            if ((uint64_t)(((int32_t)(((uint8_t)(((int32_t)x4)))))) > (uint64_t)(100)) {
                loc_17ecca4: // loop header
                return ((int32_t)x1);
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x17eccb4
            if (s0 < 0.0f) goto loc_17ecca4;
            x1 = 2;
            if (((int32_t)(((uint8_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x7) & 15))) - 2))) & 0xfffffffd))))))) == 0) goto loc_17ecca4;
            auto v5_1 = (((int32_t)x2) - (((int32_t)(((uint32_t)(((int32_t)x2)) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x68))))))) * ((int32_t)(*(int32_t*)((char*)(x0) + 0x68)))));
            if (((int32_t)(v5_1)) != 0) goto loc_17ecca4;
            x1 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x6d));
            if ((((int32_t)(x1)) & (1ULL << 4)) != 0) goto loc_17ecdb0;
            loc_17eccec: // loop header
            if (((int32_t)x2) == 0) goto loc_17ece3c;
            local_28 = (int64_t)(x5);
            local_30 = (int64_t)(x3);
            local_38 = (int64_t)(x2);
            auto call_8_1 = clock@plt();
            *(int64_t*)((char*)(arg0) + 0x50) = call_8_1;
            local_30 = (int64_t)(local_28);
            x2 = (int64_t)(local_38);
            if (((int32_t)(local_30)) == 0) goto loc_17ece8c;
            pthread_mutex_lock@plt((arg0 + 40));
            sub_17f635c(arg0);
            *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8)))) & ~0xfULL) | ((uint32_t)(2) & 0xfULL))));
            x2 = (int64_t)(local_38);
            x5 = (int64_t)(local_30);
            x20 = (int64_t)((arg0 + 40));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 3)) != 0) goto loc_17ecf30;
            loc_17ecd4c: // loop header
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 0xffffff80)));
            x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 0xffffff80));
            if ((((int32_t)(x1)) & (1ULL << 5)) == 0) goto loc_17ed008;
            loc_17ecd5c: // loop header
            local_30 = (int64_t)(x5);
            local_38 = (int64_t)(x2);
            pthread_mutex_unlock@plt(x20);
            sub_17f688c(*(int64_t*)((char*)(arg0) + 0x58), arg0);
            *(int32_t*)(local_30) = ((int32_t)(local_38));
            x1 = (int64_t)(((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 15))) != 1) ? 2 : (0 + 1)));
            goto loc_17ecca4;
        }
        return 31;
        loc_17ecdb0:
        x4 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x0) + 0x20)));
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
        if ((uint64_t)(x4) < (uint64_t)((x20 + ((uint32_t)(((int32_t)x2)))))) {
            if ((uint64_t)(x20) >= (uint64_t)(x4)) goto loc_17ece14;
            x2 = (int64_t)((((int32_t)x4) - ((int32_t)x20)));
        }
        if ((((int32_t)x1) & (1ULL << 6)) == 0) goto loc_17eccec;
        local_28 = (int64_t)(x5);
        local_30 = (int64_t)(x3);
        local_38 = (int64_t)(x2);
        auto vcall_17_1 = arg0->vfunc_9();
        x0 = (int64_t)(vcall_17_1);
        x2 = (int64_t)(local_38);
        x3 = (int64_t)(local_30);
        x5 = (int64_t)(local_28);
        if ((uint64_t)((x20 + ((uint32_t)(((int32_t)(x2)))))) <= (uint64_t)(((uint32_t)(((int32_t)(x0)))))) goto loc_17eccec;
        loc_17ece0c: // loop header
        x2 = (int64_t)((((int32_t)x0) - ((int32_t)x20)));
        goto loc_17eccec;
        loc_17ece14:
        if ((((int32_t)x1) & (1ULL << 6)) != 0) {
            local_30 = (int64_t)(x5);
            local_38 = (int64_t)(x3);
            auto vcall_20_1 = x0->vfunc_9();
            x0 = (int64_t)(vcall_20_1);
            x3 = (int64_t)(local_38);
            x5 = (int64_t)(local_30);
            if ((uint64_t)(x20) > (uint64_t)(((uint32_t)(((int32_t)(x0)))))) goto loc_17ece0c;
        }
        loc_17ece3c:
        local_38 = (int64_t)(x5);
        pthread_mutex_lock@plt((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8)))) & ~0xfULL) | ((uint32_t)(1) & 0xfULL))));
        x5 = (int64_t)(local_38);
        x20 = (int64_t)((arg0 + 40));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 3)) == 0) {
            loc_17ece68: // loop header
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127)));
            x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 5)) != 0) goto loc_17ecfc8;
            loc_17ece78: // loop header
            *(int32_t*)(x5) = 0;
            pthread_mutex_unlock@plt(x20);
            x1 = 1;
            goto loc_17ecca4;
        }
        auto vcall_27_1 = arg0->vfunc_2();
        x5 = (int64_t)(local_38);
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_27_1)))))) == 0) goto loc_17ece68;
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) goto loc_17ece78;
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        local_38 = (int64_t)(x5);
        sub_17f66c0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) | 32));
        x5 = (int64_t)(local_38);
        goto loc_17ece78;
        loc_17ece8c:
        local_38 = (int64_t)(x2);
        pthread_mutex_lock@plt((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8)))) & ~0xfULL) | ((uint32_t)(2) & 0xfULL))));
        x2 = (int64_t)(local_38);
        x5 = (int64_t)(local_30);
        x20 = (int64_t)((arg0 + 40));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 3)) == 0) {
            loc_17ecebc: // loop header
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 0xffffff80)));
            x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 0xffffff80));
            if ((((int32_t)(x1)) & (1ULL << 5)) == 0) goto loc_17ecfe4;
            loc_17ececc: // loop header
            local_30 = (int64_t)(x5);
            local_38 = (int64_t)(x2);
            pthread_mutex_unlock@plt(x20);
            *(int32_t*)(local_30) = ((int32_t)(local_38));
            x1 = 1;
            goto loc_17ecca4;
        }
        auto vcall_33_1 = arg0->vfunc_2();
        x2 = (int64_t)(local_38);
        x5 = (int64_t)(local_30);
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_33_1)))))) == 0) goto loc_17ecebc;
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) goto loc_17ececc;
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        local_30 = (int64_t)(x5);
        local_38 = (int64_t)(x2);
        sub_17f66c0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) | 32));
        x2 = (int64_t)(local_38);
        x5 = (int64_t)(local_30);
        goto loc_17ececc;
        loc_17ecf30:
        auto vcall_30_1 = arg0->vfunc_2();
        x2 = (int64_t)(local_38);
        x5 = (int64_t)(local_30);
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_30_1)))))) == 0) goto loc_17ecd4c;
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) goto loc_17ecd5c;
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        local_30 = (int64_t)(x5);
        local_38 = (int64_t)(x2);
        sub_17f66c0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) | 32));
        x2 = (int64_t)(local_38);
        x5 = (int64_t)(local_30);
        goto loc_17ecd5c;
        loc_17ecfc8:
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) & 0xffffffdf)));
        local_38 = (int64_t)(x5);
        sub_17f6718(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) & 0xffffffdf));
        x5 = (int64_t)(local_38);
        goto loc_17ece78;
        loc_17ecfe4:
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        local_30 = (int64_t)(x5);
        local_38 = (int64_t)(x2);
        sub_17f66c0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) | 32));
        x2 = (int64_t)(local_38);
        x5 = (int64_t)(local_30);
        goto loc_17ececc;
        loc_17ed008:
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        local_30 = (int64_t)(x5);
        local_38 = (int64_t)(x2);
        sub_17f66c0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) | 32));
        x2 = (int64_t)(local_38);
        x5 = (int64_t)(local_30);
        goto loc_17ecd5c;
        // 0x17ecc48..0x17ed02c: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x17ed02c (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ecc48((arg0 - 112));
        // 0x17ed02c..0x17ed034: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ed034 (628 bytes, 157 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x7 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_48 = 0;
        *(int32_t*)(arg5) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x6c) = ((int32_t)(((int8_t)(((int32_t)(arg4))))));
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 0xffffffef)));
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 2)));
        *(int64_t*)((char*)(arg0) + 0x80) = arg1;
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)(arg2));
        *(float*)((char*)(arg0) + 0xa4) = farg0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(((uint8_t)(((int32_t)(arg3)))));
        x4 = (int64_t)(((int8_t)(((int32_t)(arg4)))));
        x5 = (int64_t)(arg5);
        x7 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xa8));
        s0 = (float)(farg0);
        if (arg1 != 0) {
            x20 = 31;
            if ((uint64_t)(((int32_t)(((uint8_t)(((int32_t)x4)))))) > (uint64_t)(100)) {
                loc_17ed094: // loop header
                return ((int32_t)x20);
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x17ed0ac
            if (s0 < 0.0f) goto loc_17ed094;
            x20 = 2;
            if (((int32_t)(((uint8_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x7) & 15))) - 2))) & 0xfffffffd))))))) == 0) goto loc_17ed094;
            x19 = (int64_t)(x0);
            x21 = (int64_t)(((int32_t)x2));
            x22 = (int64_t)(x5);
            if (x21 == 0) goto loc_17ed174;
            local_48 = (int64_t)(x3);
            auto call_6_1 = clock@plt();
            *(int64_t*)((char*)(x19) + 0x50) = call_6_1;
            x23 = (int64_t)((x19 + 40));
            if (((int32_t)(local_48)) == 0) goto loc_17ed1bc;
            pthread_mutex_lock@plt();
            sub_17f635c(x19);
            auto v7_3 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8)))) & ~0xfULL) | ((uint32_t)(((int32_t)x20)) & 0xfULL));
            *(uint8_t*)((char*)(x19) + 0xa8) = ((int32_t)(v7_3));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & (1ULL << 3)) != 0) goto loc_17ed22c;
            loc_17ed118: // loop header
            *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 0xffffff80)));
            x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 0xffffff80));
            if ((((int32_t)(x1)) & (1ULL << 5)) == 0) goto loc_17ed24c;
            loc_17ed128: // loop header
            pthread_mutex_unlock@plt(x23);
            sub_17f688c(*(int64_t*)((char*)(x19) + 0x58), x19);
            *(int32_t*)(x22) = ((int32_t)x21);
            x20 = (int64_t)(((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 15))) != 1) ? 2 : (0 + 1)));
            goto loc_17ed094;
        }
        return 31;
        loc_17ed174:
        pthread_mutex_lock@plt((x0 + 40));
        *(uint8_t*)((char*)(x19) + 0xa8) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8)))) & ~0xfULL) | ((uint32_t)(1) & 0xfULL))));
        x20 = (int64_t)((x0 + 40));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & (1ULL << 3)) == 0) {
            loc_17ed198: // loop header
            *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & 127)));
            x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & 127));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & (1ULL << 5)) != 0) goto loc_17ed294;
            loc_17ed1a8: // loop header
            *(int32_t*)(x22) = 0;
            pthread_mutex_unlock@plt(x20);
            x20 = 1;
            goto loc_17ed094;
        }
        auto vcall_17_1 = x19->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_17_1)))))) == 0) goto loc_17ed198;
        x1 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) goto loc_17ed1a8;
        *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        sub_17f66c0(*(int64_t*)((char*)(x19) + 0x58), (((int32_t)x1) | 32));
        goto loc_17ed1a8;
        loc_17ed1bc:
        pthread_mutex_lock@plt();
        auto v14_2 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8)))) & ~0xfULL) | ((uint32_t)(((int32_t)x20)) & 0xfULL));
        *(uint8_t*)((char*)(x19) + 0xa8) = ((int32_t)(v14_2));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & (1ULL << 3)) == 0) {
            loc_17ed1d4: // loop header
            *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 0xffffff80)));
            x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 0xffffff80));
            if ((((int32_t)(x1)) & (1ULL << 5)) == 0) goto loc_17ed280;
            loc_17ed1e4: // loop header
            pthread_mutex_unlock@plt(x23);
            *(int32_t*)(x22) = ((int32_t)x21);
            x20 = 1;
            goto loc_17ed094;
        }
        auto vcall_23_1 = x19->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_23_1)))))) == 0) goto loc_17ed1d4;
        x1 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) goto loc_17ed1e4;
        loc_17ed280:
        *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        sub_17f66c0(*(int64_t*)((char*)(x19) + 0x58), (((int32_t)x1) | 32));
        goto loc_17ed1e4;
        loc_17ed22c:
        auto vcall_20_1 = x19->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_20_1)))))) == 0) goto loc_17ed118;
        x1 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) goto loc_17ed128;
        loc_17ed24c:
        *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        sub_17f66c0(*(int64_t*)((char*)(x19) + 0x58), (((int32_t)x1) | 32));
        goto loc_17ed128;
        loc_17ed294:
        *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)x1) & 0xffffffdf)));
        sub_17f6718(*(int64_t*)((char*)(x19) + 0x58), (((int32_t)x1) & 0xffffffdf));
        goto loc_17ed1a8;
        // 0x17ed034..0x17ed2a8: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x17ed2a8 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ed034((arg0 - 112));
        // 0x17ed2a8..0x17ed2b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ed2b0 (148 bytes, 37 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        int64_t local_38 = 0;
        sub_17f6380(arg0);
        *(int64_t*)(arg0) = g_data_0x24ecca0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        pthread_mutexattr_init@plt(&local_38, x1, g_data_0x24ecca0);
        pthread_mutexattr_settype@plt(&local_38, 1);
        pthread_mutex_init@plt((arg0 + 248), &local_38);
        pthread_mutexattr_destroy@plt(&local_38);
        sub_17f5470((arg0 + 288));
        *(int64_t*)((char*)(arg0) + 0x170) = arg1;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int32_t*)((char*)(arg0) + 0x198) = -1;
        *(int32_t*)((char*)(arg0) + 0x19c) = 0;
        return -1;
        // 0x17ed2b0..0x17ed344: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x17ed344 (108 bytes, 27 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto vcall_0_1 = arg0->vfunc_8();
        x19 = (int64_t)(vcall_0_1);
        if (x19 != 0) {
            pthread_mutex_lock@plt((arg0 + 248));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            x21 = (int64_t)((arg0 + 248));
            if (x0 == 0) goto loc_17ed3a4;
            *(int64_t*)((char*)(x19) + 0x10) = x0;
            *(int64_t*)((char*)(arg0) + 0xe8) = x19;
            loc_17ed388: // loop header
            pthread_mutex_unlock@plt(x21);
        }
        return x19;
        loc_17ed3a4:
        *(int64_t*)((char*)(arg0) + 0xe8) = x19;
        *(int64_t*)((char*)(x19) + 0x10) = x0;
        goto loc_17ed388;
        // 0x17ed344..0x17ed3b0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17ed3b0 (108 bytes, 27 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto vcall_0_1 = arg0->vfunc_9();
        x19 = (int64_t)(vcall_0_1);
        if (x19 != 0) {
            pthread_mutex_lock@plt((arg0 + 248));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            x21 = (int64_t)((arg0 + 248));
            if (x0 == 0) goto loc_17ed410;
            *(int64_t*)((char*)(x19) + 0x10) = x0;
            *(int64_t*)((char*)(arg0) + 0xe8) = x19;
            loc_17ed3f4: // loop header
            pthread_mutex_unlock@plt(x21);
        }
        return x19;
        loc_17ed410:
        *(int64_t*)((char*)(arg0) + 0xe8) = x19;
        *(int64_t*)((char*)(x19) + 0x10) = x0;
        goto loc_17ed3f4;
        // 0x17ed3b0..0x17ed41c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17ed41c (228 bytes, 57 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed41c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)(x1) != 0) {
            x20 = 0;
            x21 = (int64_t)(x1);
            loc_17ed444: // loop header
            x0 = (int64_t)(x19);
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & (1ULL << 3)) != 0) {
                auto vcall_3_1 = x0->vfunc_2();
                if (((int32_t)(((uint8_t)(((int32_t)(vcall_3_1)))))) == 0) goto loc_17ed4e0;
                x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                if (x19 == *(int64_t*)(x21)) goto loc_17ed4f0;
                *(int64_t*)((char*)(x20) + 0x10) = x22;
                loc_17ed478: // loop header
                x19->vfunc_0(*(int64_t*)(*(int64_t*)(x19)), *(int64_t*)((char*)(x24) + 0x710));
                sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x710)))), x19);
                x19 = (int64_t)(x22);
                if (x19 != 0) goto loc_17ed444;
                loc_17ed4a4: // loop header
                x0 = (int64_t)((*(int64_t*)(x21) == 0));
                loc_17ed4b0: // loop header
                return x0;
            }
            x0->vfunc_3();
            int64_t prev_x19_9 = x19;
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x20 = (int64_t)(prev_x19_9);
            if (x20 != 0) goto loc_17ed444;
            goto loc_17ed4a4;
        }
        x0 = 1;
        goto loc_17ed4b0;
        loc_17ed4e0:
        int64_t prev_x19_11 = x19;
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x20 = (int64_t)(prev_x19_11);
        if (x20 != 0) goto loc_17ed444;
        goto loc_17ed4a4;
        loc_17ed4f0:
        *(int64_t*)(x21) = x22;
        goto loc_17ed478;
        // 0x17ed41c..0x17ed500: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x17ed500 (152 bytes, 38 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_17ed41c(arg0, (arg0 + 232));
        auto call_0_2 = sub_17ed41c(arg0, (arg0 + 240));
        return (((int32_t)(call_0_2)) & ((int32_t)(((uint8_t)(((int32_t)(call_0_1)))))));
        // 0x17ed500..0x17ed598: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x17ed598 (212 bytes, 53 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_30 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(((int8_t)(((int32_t)(arg2)))));
        if (((int32_t)(*(int8_t*)((char*)(x1) + 0x6c))) != ((int32_t)(x22))) {
            int64_t prev_x1_1 = x1;
            x1 = (int64_t)(*(int64_t*)(x1));
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x1_1)) + 0x88));
            x19 = (int64_t)(prev_x1_1);
            x20 = (int64_t)(x0);
            if (*(int64_t*)((char*)(x19) + 0x88) != g_data_0x197ec280) goto loc_17ed654;
            *(int32_t*)(((char*)(&local_40) - 0x10)) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x84)));
            *(double*)(((char*)(((char*)(&local_40) - 0x10)) + 4)) = *(double*)((x19 + 136));
            x21 = (int64_t)(((char*)(&local_40) - 0x10));
            loc_17ed5fc: // loop header
            x19->vfunc_18(x21, *(int64_t*)((char*)(x1) + 0x90));
            pthread_mutex_lock@plt((x20 + 248));
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0xf0));
            x21 = (int64_t)((x20 + 248));
            if (x19 != 0) {
                do {
                    x19->vfunc_11();
                    x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                } while (x19 != 0);
            }
            auto call_5_1 = pthread_mutex_unlock@plt(x21);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        loc_17ed654:
        ((auto(*)(...))(x2))(x19, &local_30);
        x1 = (int64_t)(*(int64_t*)(x19));
        x21 = (int64_t)(&local_30);
        goto loc_17ed5fc;
        // 0x17ed598..0x17ed66c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17ed66c (616 bytes, 154 instructions, role=table_helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        pthread_mutex_lock@plt((arg0 + 248));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        x25 = (int64_t)((arg0 + 248));
        if (x19 != 0) {
            x21 = 0;
            x22 = 0;
            x26 = 0;
            loc_17ed6b0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & (1ULL << 3)) == 0) {
                loc_17ed6b8: // loop header
                auto vcall_3_1 = x19->vfunc_10();
                int64_t prev_x19_3 = x19;
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x21 = (int64_t)((((int32_t)x21) + ((int32_t)(vcall_3_1))));
                x22 = (int64_t)(prev_x19_3);
                if (x22 != 0) goto loc_17ed6b0;
                loc_17ed6d8: // loop header
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
                if (x20 != 0) {
                    if (((int32_t)x26) != 0) goto loc_17ed770;
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & (1ULL << 5)) != 0) {
                            if (x19 == 0) goto loc_17ed810;
                            auto v8_1 = ((((int32_t)(*(int8_t*)((char*)(x19) + 0x6c))) >= ((int32_t)(*(int8_t*)((char*)(x20) + 0x6c)))) ? x19 : x20);
                            x19 = (int64_t)(v8_1);
                        }
                        loc_17ed700: // loop header
                        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    } while (x20 != 0);
                    loc_17ed708: // loop header
                    if (x19 != 0) {
                        auto vcall_11_1 = x19->vfunc_9();
                        auto vcall_11_2 = x19->vfunc_10();
                        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x198));
                        x24 = (int64_t)((((int32_t)(((int32_t)(vcall_11_1)))) - ((int32_t)(vcall_11_2))));
                        x26 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(vcall_11_1)))) - ((int32_t)(vcall_11_2))))) + ((int32_t)x21)));
                        if ((uint64_t)(((int32_t)((((int32_t)(x24)) + ((int32_t)x21))))) > (uint64_t)(((int32_t)(x1)))) goto loc_17ed828;
                    }
                }
                loc_17ed744: // loop header
                *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)x21);
                pthread_mutex_unlock@plt(x25);
                return x19;
            }
            auto vcall_18_1 = x19->vfunc_2();
            if (((int32_t)(((uint8_t)(((int32_t)(vcall_18_1)))))) == 0) goto loc_17ed6b8;
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if (x19 != *(int64_t*)((char*)(arg0) + 0xf0)) {
                *(int64_t*)((char*)(x22) + 0x10) = x20;
                loc_17ed7d4: // loop header
                x19->vfunc_0(*(int64_t*)(*(int64_t*)(x19)), *(int64_t*)((char*)(x27) + 0x710));
                sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x27) + 0x710)))), x19);
                x19 = (int64_t)(x20);
                x26 = 1;
                if (x19 != 0) goto loc_17ed6b0;
                goto loc_17ed6d8;
            }
            *(int64_t*)((char*)(arg0) + 0xf0) = x20;
            goto loc_17ed7d4;
        }
        x21 = (int64_t)(((int32_t)x19));
        goto loc_17ed744;
        loc_17ed770: // loop header
        x20->vfunc_11();
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & (1ULL << 5)) != 0) {
            if (x19 == 0) goto loc_17ed818;
            auto v15_1 = ((((int32_t)(*(int8_t*)((char*)(x20) + 0x6c))) <= ((int32_t)(*(int8_t*)((char*)(x19) + 0x6c)))) ? x19 : x20);
            x19 = (int64_t)(v15_1);
        }
        loc_17ed79c: // loop header
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        if (x20 != 0) goto loc_17ed770;
        goto loc_17ed708;
        loc_17ed810:
        x19 = (int64_t)(x20);
        goto loc_17ed700;
        loc_17ed818:
        x19 = (int64_t)(x20);
        goto loc_17ed79c;
        loc_17ed828:
        x27 = (int64_t)((arg0 + 240));
        loc_17ed82c: // loop header
        x20 = (int64_t)(*(int64_t*)(x27));
        if (x20 != 0) {
            x22 = 0;
            do {
                auto vcall_30_1 = x20->vfunc_10();
                if (((int32_t)(vcall_30_1)) != 0) {
                    x2 = (int64_t)(*(int8_t*)((char*)(x20) + 0x6c));
                    if (((int32_t)(*(int8_t*)((char*)(x19) + 0x6c))) > ((int32_t)(x2))) {
                        if (x22 == 0) goto loc_17ed8a4;
                        x22 = (int64_t)(((((int32_t)(*(int8_t*)((char*)(x22) + 0x6c))) <= ((int32_t)x2)) ? x22 : x20));
                    }
                }
                loc_17ed86c: // loop header
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            } while (x20 != 0);
            if (x22 != 0) {
                auto vcall_36_1 = x22->vfunc_12(((int32_t)x24));
                x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x198));
                int64_t prev_x21_36 = x21;
                x21 = (int64_t)((((int32_t)x21) - ((int32_t)(vcall_36_1))));
                x26 = (int64_t)((((int32_t)((((int32_t)prev_x21_36) - ((int32_t)(vcall_36_1))))) + ((int32_t)x24)));
                if ((uint64_t)(((int32_t)((((int32_t)(x21)) + ((int32_t)x24))))) > (uint64_t)(((int32_t)(x1)))) goto loc_17ed82c;
                goto loc_17ed744;
            }
            x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x198));
        }
        if ((uint64_t)(((int32_t)x1)) >= (uint64_t)(((int32_t)x26))) goto loc_17ed744;
        x19->vfunc_12(0);
        x19 = 0;
        goto loc_17ed744;
        loc_17ed8a4:
        x22 = (int64_t)(x20);
        goto loc_17ed86c;
        // 0x17ed66c..0x17ed8d4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // helper @ 0x17ed8d4 (560 bytes, 140 instructions, role=table_helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ed8d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = 0;
        loc_17ed908: // loop header
        if (x19 != 0) {
            do {
                x2 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x6d));
                if ((((int32_t)(x2)) & (1ULL << 3)) != 0) goto loc_17ed94c;
                if ((((int32_t)x2) & 1) == 0) {
                    if ((((int32_t)x2) & (1ULL << 7)) != 0) goto loc_17ed9a4;
                }
                loc_17ed91c: // loop header
                int64_t prev_x19_5 = x19;
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x20 = (int64_t)(prev_x19_5);
            } while (x20 != 0);
        }
        return 0;
        loc_17ed94c:
        auto vcall_7_1 = x19->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_7_1)))))) == 0) goto loc_17ed91c;
        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        if (x19 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)((char*)(x20) + 0x10) = x21;
            loc_17ed978: // loop header
            x19->vfunc_0(*(int64_t*)(*(int64_t*)(x19)), *(int64_t*)((char*)(x25) + 0x710));
            sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x25) + 0x710)))), x19);
            x19 = (int64_t)(x21);
            goto loc_17ed908;
        }
        *(int64_t*)((char*)(arg0) + 0xe8) = x21;
        goto loc_17ed978;
        loc_17ed9a4:
        auto vcall_11_1 = x19->vfunc_7();
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x21 = (int64_t)(x19);
        s8 = (float)(vcall_11_1);
        loc_17ed9c8: // loop header
        if (x20 != 0) {
            do {
                x2 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x6d));
                if ((((int32_t)(x2)) & (1ULL << 3)) != 0) goto loc_17eda40;
                if ((((int32_t)x2) & 1) == 0) {
                    if ((((int32_t)x2) & (1ULL << 7)) != 0) {
                        auto vcall_16_1 = x20->vfunc_7();
                        nzcv = arm64_fcmp_nzcv(vcall_16_1, 0.0f); // 0x17ed9ec
                        s0 = (float)(vcall_16_1);
                        if (s0 != 0.0f) goto loc_17eda98;
                        x0 = (int64_t)(*(int8_t*)((char*)(x21) + 0x6c));
                        x1 = (int64_t)(*(int8_t*)((char*)(x20) + 0x6c));
                        if (((int32_t)(x1)) <= ((int32_t)(x0))) goto loc_17edaa8;
                        loc_17eda04: // loop header
                        x21 = (int64_t)(x20);
                        loc_17eda08: // loop header
                        s8 = (float)(s0);
                    }
                }
                loc_17eda0c: // loop header
                x19 = (int64_t)(x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            } while (*(int64_t*)((char*)(x19) + 0x10) != 0);
        }
        *(float*)(arg1) = s8;
        return x21;
        loc_17eda40:
        auto vcall_22_1 = x20->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_22_1)))))) == 0) goto loc_17eda0c;
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        if (x20 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)((char*)(x19) + 0x10) = x23;
            loc_17eda6c: // loop header
            x20->vfunc_0(*(int64_t*)(*(int64_t*)(x20)), *(int64_t*)((char*)(x26) + 0x710));
            sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x26) + 0x710)))), x20);
            x20 = (int64_t)(x23);
            goto loc_17ed9c8;
        }
        *(int64_t*)((char*)(arg0) + 0xe8) = x23;
        goto loc_17eda6c;
        loc_17eda98:
        nzcv = arm64_fcmp_nzcv(s0, s8); // 0x17eda98
        if (s0 < s8) goto loc_17eda04;
        loc_17edaa0: // loop header
        s0 = (float)(s8);
        goto loc_17eda08;
        loc_17edaa8:
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x17edaa8
        if (s8 > 0.0f) goto loc_17eda04;
        if (((int32_t)x1) != ((int32_t)x0)) goto loc_17edaa0;
        float fv30_1 = (((float)((int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - *(int64_t*)((char*)(x20) + 0x50))))) / *(float*)(*(int64_t*)((char*)(x27) + 0x6b8)));
        float fv30_2 = (((float)((int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - *(int64_t*)((char*)(x21) + 0x50))))) / *(float*)(*(int64_t*)((char*)(x27) + 0x6b8)));
        nzcv = arm64_fcmp_nzcv(fv30_1, fv30_2); // 0x17edae4
        x1 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - *(int64_t*)((char*)(x20) + 0x50)));
        if (fv30_1 <= fv30_2) goto loc_17edaa0;
        x21 = (int64_t)(x20);
        goto loc_17eda08;
        // 0x17ed8d4..0x17edb04: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x17edb04 (648 bytes, 162 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17edb04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        pthread_mutex_lock@plt((arg0 + 248));
        auto call_0_2 = clock@plt();
        *(int64_t*)((char*)(arg0) + 0xe0) = call_0_2;
        x24 = (int64_t)((arg0 + 248));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            if (x19 != 0) {
                x20 = 0;
                loc_17edb58: // loop header
                x2 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x6d));
                if ((((int32_t)(x2)) & (1ULL << 3)) != 0) goto loc_17edba8;
                if ((((int32_t)x2) & (1ULL << 7)) != 0) goto loc_17edc04;
                loc_17edb64: // loop header
                int64_t prev_x19_5 = x19;
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x20 = (int64_t)(prev_x19_5);
                if (x20 != 0) goto loc_17edb58;
            }
            loc_17edb70: // loop header
            auto call_6_1 = sub_17ed66c(arg0);
            x19 = (int64_t)(call_6_1);
            loc_17edb7c: // loop header
            pthread_mutex_unlock@plt(x24);
            return x19;
        }
        auto call_35_1 = sub_17ed8d4(arg0, arg1);
        x19 = (int64_t)(call_35_1);
        goto loc_17edb7c;
        loc_17edba8:
        auto vcall_8_1 = x19->vfunc_2(*(int64_t*)(x19));
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_8_1)))))) == 0) goto loc_17edb64;
        x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        if (x19 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)((char*)(x20) + 0x10) = x22;
            loc_17edbd4: // loop header
            x19->vfunc_0(*(int64_t*)(*(int64_t*)(x19)), *(int64_t*)((char*)(x26) + 0x710));
            sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x26) + 0x710)))), x19);
            x19 = (int64_t)(x22);
            if (x19 != 0) goto loc_17edb58;
            goto loc_17edb70;
        }
        *(int64_t*)((char*)(arg0) + 0xe8) = x22;
        goto loc_17edbd4;
        loc_17edc04:
        auto vcall_13_1 = x19->vfunc_7();
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x22 = (int64_t)(x19);
        x23 = (int64_t)((((uint64_t)(*(uint8_t*)((char*)(x19) + 0x6d)) >> 5) & 0x1));
        s8 = (float)(vcall_13_1);
        if (x20 != 0) {
            loc_17edc30: // loop header
            x2 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x6d));
            if ((((int32_t)(x2)) & (1ULL << 3)) != 0) goto loc_17edc54;
            if ((((int32_t)x2) & (1ULL << 7)) != 0) goto loc_17edcb0;
            loc_17edc3c: // loop header
            int64_t prev_x20_16 = x20;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            x22 = (int64_t)(prev_x20_16);
            if (x22 != 0) goto loc_17edc30;
        }
        loc_17edc48: // loop header
        *(float*)(arg1) = s8;
        if (((int32_t)x23) != 0) goto loc_17edb7c;
        goto loc_17edb70;
        loc_17edc54:
        auto vcall_19_1 = x20->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_19_1)))))) == 0) goto loc_17edc3c;
        x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        if (x20 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)((char*)(x22) + 0x10) = x28;
            loc_17edc80: // loop header
            x20->vfunc_0(*(int64_t*)((char*)(x26) + 0x710));
            sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x26) + 0x710)))), x20);
            x20 = (int64_t)(x28);
            if (x20 != 0) goto loc_17edc30;
            goto loc_17edc48;
        }
        *(int64_t*)((char*)(arg0) + 0xe8) = x28;
        goto loc_17edc80;
        loc_17edcb0:
        auto vcall_24_1 = x20->vfunc_7();
        x2 = (int64_t)(((uint8_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & 32))))));
        s0 = (float)(vcall_24_1);
        if (((int32_t)x23) != 0) {
            if (((int32_t)x2) == 0) goto loc_17edc3c;
            loc_17edcd4: // loop header
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x17edcd4
            if (s0 != 0.0f) goto loc_17edd68;
            x0 = (int64_t)(*(int8_t*)((char*)(x19) + 0x6c));
            x1 = (int64_t)(*(int8_t*)((char*)(x20) + 0x6c));
            if (((int32_t)(x1)) > ((int32_t)(x0))) goto loc_17edd70;
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x17edcec
            if (s8 > 0.0f) goto loc_17edd70;
            if (((int32_t)x1) != ((int32_t)x0)) goto loc_17edc3c;
            float fv30_1 = (((float)((int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - *(int64_t*)((char*)(x20) + 0x50))))) / *(float*)(0x260f708));
            float fv30_2 = (((float)((int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - *(int64_t*)((char*)(x19) + 0x50))))) / *(float*)(0x260f708));
            nzcv = arm64_fcmp_nzcv(fv30_1, fv30_2); // 0x17edd2c
            if (fv30_1 <= fv30_2) goto loc_17edc3c;
            goto loc_17edd70;
        }
        if (((int32_t)x2) == 0) goto loc_17edcd4;
        x19 = (int64_t)(x20);
        x23 = 1;
        s8 = (float)(s0);
        goto loc_17edc3c;
        loc_17edd68:
        nzcv = arm64_fcmp_nzcv(s0, s8); // 0x17edd68
        if (s0 >= s8) goto loc_17edc3c;
        loc_17edd70:
        x19 = (int64_t)(x20);
        x23 = (int64_t)((((int32_t)x2) != 0));
        s8 = (float)(s0);
        goto loc_17edc3c;
        // 0x17edb04..0x17edd8c: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x17edd8c (448 bytes, 112 instructions, role=table_helper_d9, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17edd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x4 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        pthread_mutex_lock@plt((arg0 + 248));
        x19 = (int64_t)(*(int64_t*)(arg3));
        x20 = (int64_t)(((uint8_t)(((int32_t)(arg1)))));
        x23 = (int64_t)((arg0 + 248));
        x25 = (int64_t)(((int8_t)(((int32_t)(arg2)))));
        if (x19 != 0) {
            if (((int32_t)x20) != 0) {
                x20 = 0;
                x21 = 0;
                loc_17eddd8: // loop header
                x1 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x6d));
                if ((((int32_t)(x1)) & (1ULL << 3)) != 0) goto loc_17edee0;
                x4 = (int64_t)(*(int8_t*)((char*)(x19) + 0x6c));
                if (x20 != 0) {
                    if (((int32_t)(*(int8_t*)((char*)(x20) + 0x6c))) <= ((int32_t)x4)) goto loc_17ede74;
                }
                if (((int32_t)x25) <= ((int32_t)x4)) goto loc_17ede74;
                if ((((int32_t)x1) & (1ULL << 7)) == 0) goto loc_17ede74;
                int64_t prev_x19_8 = x19;
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x20 = (int64_t)(prev_x19_8);
                x21 = (int64_t)(prev_x19_8);
                if (x20 != 0) goto loc_17eddd8;
                loc_17ede10: // loop header
                if (x20 == 0) goto loc_17ede6c;
                x20->vfunc_3();
                x19 = 1;
                loc_17ede28: // loop header
                pthread_mutex_unlock@plt(x23);
                return ((int32_t)x19);
            }
            x20 = 0;
            loc_17ede58: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & (1ULL << 3)) != 0) goto loc_17ede84;
            loc_17ede60: // loop header
            int64_t prev_x19_14 = x19;
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x20 = (int64_t)(prev_x19_14);
            if (x20 != 0) goto loc_17ede58;
        }
        loc_17ede6c: // loop header
        x19 = 0;
        goto loc_17ede28;
        loc_17ede74: // loop header
        int64_t prev_x19_16 = x19;
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x21 = (int64_t)(prev_x19_16);
        if (x21 != 0) goto loc_17eddd8;
        goto loc_17ede10;
        loc_17ede84:
        auto vcall_18_1 = x19->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_18_1)))))) == 0) goto loc_17ede60;
        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        if (x19 != *(int64_t*)(arg3)) {
            *(int64_t*)((char*)(x20) + 0x10) = x21;
            loc_17edeb0: // loop header
            x19->vfunc_0(*(int64_t*)(*(int64_t*)(x19)), *(int64_t*)((char*)(x25) + 0x710));
            sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x25) + 0x710)))), x19);
            x19 = (int64_t)(x21);
            if (x19 != 0) goto loc_17ede58;
            goto loc_17ede6c;
        }
        *(int64_t*)(arg3) = x21;
        goto loc_17edeb0;
        loc_17edee0:
        auto vcall_23_1 = x19->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_23_1)))))) == 0) goto loc_17ede74;
        x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        if (x19 != *(int64_t*)(arg3)) {
            *(int64_t*)((char*)(x21) + 0x10) = x24;
            loc_17edf0c: // loop header
            x19->vfunc_0(*(int64_t*)(*(int64_t*)(x19)), *(int64_t*)((char*)(x27) + 0x710));
            sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x27) + 0x710)))), x19);
            x19 = (int64_t)(x24);
            if (x19 != 0) goto loc_17eddd8;
            goto loc_17ede10;
        }
        *(int64_t*)(arg3) = x24;
        goto loc_17edf0c;
        // 0x17edd8c..0x17edf4c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x17edf4c (84 bytes, 21 instructions, role=table_helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17edf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_17edd8c(arg0, ((int32_t)(((uint8_t)(((int32_t)(arg1)))))), ((int32_t)(((int8_t)(((int32_t)(arg2)))))), (arg0 + 240));
        auto v0_2 = (((int32_t)(((uint8_t)(((int32_t)(arg1)))))) & ((int32_t)((((int32_t)(((uint8_t)(((int32_t)(call_0_1)))))) ^ 1))));
        return sub_17edd8c(arg0, v0_2, ((int32_t)(((int8_t)(((int32_t)(arg2)))))), (arg0 + 232));
        // 0x17edf4c..0x17edfa0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17edfa0 (484 bytes, 121 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17edfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 24));
        sub_17f5c00((arg0 + 288));
        return pthread_mutex_unlock@plt((arg0 + 24));
        // 0x17edfa0..0x17ee184: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x17ee184 (76 bytes, 19 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ee184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffef)));
        auto call_0_1 = sub_17eb5ac(arg2, arg3, ((int32_t)(arg4)), arg3, (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffef));
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        return ((call_0_1 == 0) ? 2 : (0 + 1));
        // 0x17ee184..0x17ee1d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ee1d0 (124 bytes, 31 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ee1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffef)));
        auto call_0_1 = sub_17eb6bc(((int32_t)(arg2)), arg3, ((int32_t)(arg4)), arg3, (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffef));
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        return ((call_0_1 == 0) ? 2 : (0 + 1));
        // 0x17ee1d0..0x17ee24c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x17ee24c (244 bytes, 61 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ee24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0;
        int64_t local_2f = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg0);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            bool cond_1 = ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & (1ULL << 3)) != 0);
            x0 = 1;
            if (!cond_1) {
                local_2f = (int64_t)(((int32_t)x0));
                x3 = (int64_t)(((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x2) + 0x34))) & 2))) != 0) ? (x2 + 8) : 0));
                x19 = (int64_t)(x1);
                if ((((int32_t)(*(uint8_t*)((char*)(x2) + 0x34))) & 1) != 0) goto loc_17ee2e8;
                auto vcall_3_1 = ((RtObject*)(*(int64_t*)(0x260f480)))->vfunc_3(*(int32_t*)(x2), *(int32_t*)((char*)(x2) + 0x30), x3, &local_2f, *(int64_t*)((char*)(x19) + 0x20));
                x20 = (int64_t)(((int32_t)(vcall_3_1)));
                loc_17ee2c0: // loop header
                if (((int32_t)x20) == 1) goto loc_17ee32c;
                loc_17ee2c8: // loop header
                if (*(int64_t*)((char*)(x19) + 0x18) != 0) {
                    sub_17eb740();
                    *(int64_t*)((char*)(x19) + 0x18) = 0;
                }
                x0 = (int64_t)(((int32_t)x20));
            }
            return x0;
        }
        return 1;
        loc_17ee2e8:
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)(0x260f480)))->vfunc_2(*(int64_t*)(x2), *(int32_t*)((char*)(x2) + 0x30), x3, &local_2f, *(int64_t*)((char*)(x19) + 0x20));
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        goto loc_17ee2c0;
        loc_17ee32c:
        x19->vfunc_4();
        goto loc_17ee2c8;
        // 0x17ee24c..0x17ee340: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17ee340 (176 bytes, 44 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ee340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_28 = 0;
        sub_17f6348(arg0);
        *(int64_t*)(arg0) = g_data_0x24ecd10;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        pthread_mutexattr_init@plt(&local_28, g_data_0x24ecd10);
        pthread_mutexattr_settype@plt(&local_28, 1);
        pthread_mutex_init@plt((arg0 + 40), &local_28);
        pthread_mutexattr_destroy@plt(&local_28);
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)(arg0) = g_data_0x24ecd90;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = g_data_0x24ece60;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int32_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x94) = -1;
        *(uint16_t*)((char*)(arg0) + 0x98) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x6d) = 0;
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 0xfffffff0))) | 16)));
        return (((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 0xfffffff0))) | 16);
        // 0x17ee340..0x17ee3f0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ee3f0 (416 bytes, 104 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ee3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        loc_17ee3f0: // loop header
        *(int64_t*)(arg0) = g_data_0x24ecd90;
        *(int64_t*)((char*)(arg0) + 0x70) = g_data_0x24ece60;
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) {
            sub_17f6718(*(int64_t*)((char*)(arg0) + 0x58));
            x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        }
        *(int64_t*)(arg0) = g_data_0x24ecd10;
        if ((((int32_t)x1) & (1ULL << 4)) == 0) {
            loc_17ee43c: // loop header
            if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
                sub_17eb740();
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
            }
            if (*(int64_t*)((char*)(arg0) + 0x60) != 0) {
                sub_17e6f60(*(int32_t*)(0x255b730));
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
                sub_17e6f60(*(int32_t*)(0x255b730));
            }
            pthread_mutex_destroy@plt((arg0 + 40));
            return sub_17f6268(arg0);
        }
        auto v10_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x170))) + 0x10);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x170)))->vfunc_2(*(int64_t*)((char*)(arg0) + 0x20));
        goto loc_17ee43c;
        // 0x17ee3f0..0x17ee590: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x17ee590 (1180 bytes, 295 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ee590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = arg1;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((*(int64_t*)(x2) & (1ULL << 63)) != 0) {
            *(uint8_t*)((char*)(x0) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) | 8))) & 127)));
            return 31;
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x1) + 0x170)))->vfunc_3(x2);
        int64_t prev_x0_2 = x0;
        x0 = (int64_t)(vcall_2_1);
        x19 = (int64_t)(prev_x0_2);
        x20 = (int64_t)(x1);
        if (((int32_t)(x209)) != 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(x20) + 0x178));
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(((int32_t)(x1)))) {
                if (((int32_t)((((int32_t)x1) - (((int32_t)(((uint32_t)(((int32_t)x1)) / (uint32_t)(((int32_t)x0))))) * ((int32_t)x0))))) == 0) {
                    *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)x0);
                    return 1;
                }
            }
        }
        *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 8))) & 127)));
        return 2;
        // 0x17ee590..0x17eea2c: 295 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0x17eea2c (328 bytes, 82 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eea2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(((uint8_t)(((int32_t)(arg2)))))) != 0) {
            x0 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x6d));
            if ((((int32_t)(x0)) & (1ULL << 3)) == 0) goto loc_17eeaa4;
        }
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            loc_17eea58: // loop header
            pthread_mutex_lock@plt((x21 + 24));
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x21 = (int64_t)((x21 + 24));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                sub_17f5e68((x22 + 288), (arg0 + 120));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x188));
            if (x0 != 0) {
                *(int64_t*)(arg1) = x0;
                *(int64_t*)((char*)(x22) + 0x188) = arg1;
                return pthread_mutex_unlock@plt(x21);
            }
            *(int64_t*)((char*)(x22) + 0x188) = arg1;
            *(int64_t*)(arg1) = x0;
            return pthread_mutex_unlock@plt(x21);
            loc_17eeaa4:
            x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xa8));
        } while (((int32_t)((((int32_t)(x1)) & 15))) == 4);
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x0) & 0xfffffffb)));
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((int32_t)x1) | 16)));
        auto v8_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))));
        x0 = (int64_t)(v8_1);
        x1 = (int64_t)((((int32_t)x1) | 16));
        x2 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(((int32_t)(x2)))) {
            *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((int32_t)x1) & 0xffffffef)));
            x0 = (int64_t)(((int32_t)x2));
        }
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 1)) != 0) goto loc_17eea58;
        auto v11_1 = ((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)) - *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8))) - *(int32_t*)((char*)(arg1) + 0x10));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(v11_1) > (uint64_t)(((uint32_t)(((int32_t)x0))))) goto loc_17eea58;
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) | 4)));
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) | 16)));
        auto v12_1 = (*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x18) + *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)));
        auto v12_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) - ((int32_t)((((int32_t)(v12_1)) - ((int32_t)(*(int64_t*)(x4)))))));
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)(v12_2));
        goto loc_17eea58;
        // 0x17eea2c..0x17eeb74: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x17eeb74 (236 bytes, 59 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eeb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        int64_t local_18 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg0);
        x2 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xa8));
        if (((int32_t)(arg1)) != 2) {
            if ((((int32_t)x2) & (1ULL << 4)) == 0) {
                loc_17eeb90: // loop header
                x0 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
                if (x0 != 0) {
                    x0 = (int64_t)(*(uint8_t*)((char*)(x1) + 0xa8));
                    if ((13 & ((int32_t)(x0))) != 0) {
                        return sub_17f68e0(*(int64_t*)((char*)(x1) + 0x58));
                    }
                }
                return x0;
            }
            *(uint8_t*)((char*)(x0) + 0xa8) = ((int32_t)((((uint32_t)(((int32_t)x2)) & ~0xfULL) | ((uint32_t)(1) & 0xfULL))));
            *(int64_t*)((char*)(x0) + 0x78) = (*(int64_t*)((char*)(x0) + 0x78) + *(int32_t*)((char*)(x0) + 0x90));
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & (1ULL << 3)) != 0) goto loc_17eec20;
            loc_17eebe0: // loop header
            *(uint8_t*)((char*)(x1) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x1) + 0x6d))) & 127)));
            x2 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x1) + 0x6d))) & 127));
            if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0x6d))) & (1ULL << 5)) == 0) goto loc_17eeb90;
            *(uint8_t*)((char*)(x1) + 0x6d) = ((int32_t)((((int32_t)x2) & 0xffffffdf)));
            local_18 = (int64_t)(x1);
            sub_17f6718(*(int64_t*)((char*)(x1) + 0x58), x1, (((int32_t)x2) & 0xffffffdf));
            x1 = (int64_t)(local_18);
            goto loc_17eeb90;
        }
        *(uint8_t*)((char*)(x0) + 0xa8) = ((int32_t)((((uint32_t)(((int32_t)x2)) & ~0xfULL) | ((uint32_t)(4) & 0xfULL))));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & (1ULL << 3)) == 0) goto loc_17eebe0;
        loc_17eec20:
        local_18 = (int64_t)(x1);
        auto vcall_10_1 = x0->vfunc_2();
        x1 = (int64_t)(local_18);
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_10_1)))))) == 0) goto loc_17eebe0;
        x2 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x6d));
        if ((((int32_t)(x2)) & (1ULL << 5)) != 0) goto loc_17eeb90;
        *(uint8_t*)((char*)(x1) + 0x6d) = ((int32_t)((((int32_t)x2) | 32)));
        local_18 = (int64_t)(x1);
        sub_17f66c0(*(int64_t*)((char*)(x1) + 0x58), x1, (((int32_t)x2) | 32));
        x1 = (int64_t)(local_18);
        goto loc_17eeb90;
        // 0x17eeb74..0x17eec60: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x17eec60 (176 bytes, 44 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eec60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_28 = 0;
        auto v0_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8)))) & ~0xfULL) | ((uint32_t)(((int32_t)(arg1))) & 0xfULL));
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(v0_1));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & (1ULL << 3)) == 0) {
            loc_17eec84: // loop header
            if (((int32_t)x1) == 2) goto loc_17eecfc;
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127)));
            x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
            x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127));
            if ((((int32_t)(x0)) & (1ULL << 5)) != 0) goto loc_17eece4;
            loc_17eec9c: // loop header
            return x0;
        }
        local_28 = (int64_t)(x1);
        auto vcall_4_1 = x0->vfunc_2();
        x0 = (int64_t)(((uint8_t)(((int32_t)(vcall_4_1)))));
        x1 = (int64_t)(local_28);
        if (((int32_t)(x0)) == 0) goto loc_17eec84;
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) goto loc_17eec9c;
        loc_17eeccc: // loop header
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) | 32)));
        return sub_17f66c0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) | 32));
        loc_17eece4:
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)x1) & 0xffffffdf)));
        return sub_17f6718(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)x1) & 0xffffffdf));
        loc_17eecfc:
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 0xffffff80)));
        x1 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 0xffffff80));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) goto loc_17eec9c;
        goto loc_17eeccc;
        // 0x17eec60..0x17eed10: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x17eed10 (172 bytes, 43 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eed10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_28 = 0;
        sub_17f6348(arg0);
        *(int64_t*)(arg0) = g_data_0x24ecd10;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        pthread_mutexattr_init@plt(&local_28, g_data_0x24ecd10);
        pthread_mutexattr_settype@plt(&local_28, 1);
        pthread_mutex_init@plt((arg0 + 40), &local_28);
        pthread_mutexattr_destroy@plt(&local_28);
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)(arg0) = g_data_0x24ecee0;
        *(uint8_t*)((char*)(arg0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffff8)));
        *(int64_t*)((char*)(arg0) + 0x70) = g_data_0x24ed000;
        *(int32_t*)((char*)(arg0) + 0x94) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = -1;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x6d) = 1;
        return 1;
        // 0x17eed10..0x17eedbc: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17eedbc (416 bytes, 104 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eedbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        loc_17eedbc: // loop header
        *(int64_t*)(arg0) = g_data_0x24ecee0;
        *(int64_t*)((char*)(arg0) + 0x70) = g_data_0x24ed000;
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x1)) & (1ULL << 5)) != 0) {
            sub_17f67b0(*(int64_t*)((char*)(arg0) + 0x58));
            x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        }
        *(int64_t*)(arg0) = g_data_0x24ecd10;
        if ((((int32_t)x1) & (1ULL << 4)) == 0) {
            loc_17eee08: // loop header
            if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
                sub_17eb740();
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
            }
            if (*(int64_t*)((char*)(arg0) + 0x60) != 0) {
                sub_17e6f60(*(int32_t*)(0x255b730));
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
                sub_17e6f60(*(int32_t*)(0x255b730));
            }
            pthread_mutex_destroy@plt((arg0 + 40));
            return sub_17f6268(arg0);
        }
        auto v10_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x170))) + 0x10);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x170)))->vfunc_2(*(int64_t*)((char*)(arg0) + 0x20));
        goto loc_17eee08;
        // 0x17eedbc..0x17eef5c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x17eef5c (364 bytes, 91 instructions, role=table_helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eef5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != 0) {
            x5 = (int64_t)(*(int32_t*)((char*)(x1) + 0x8));
            if (((int32_t)(x5)) == 0) {
                x3 = (int64_t)(*(int32_t*)((char*)(x0) + 0x9c));
                loc_17eef6c: // loop header
                *(int32_t*)((char*)(x0) + 0x98) = ((int32_t)x3);
                auto v3_1 = (((int32_t)x2) - ((int32_t)((((int32_t)x2) - (((int32_t)(((uint32_t)(((int32_t)x2)) / (uint32_t)(((int32_t)x3))))) * ((int32_t)x3))))));
                *(int32_t*)((char*)(x0) + 0x90) = ((int32_t)(v3_1));
                x4 = (int64_t)(v3_1);
                x5 = (int64_t)(*(int32_t*)(x1));
                if (((int32_t)(x5)) == 0) {
                    x1 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
                    if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(((int32_t)x3))) {
                        loc_17eefe4:
                        return 1;
                    }
                    if (((int32_t)x1) == 0) goto loc_17eefe4;
                    auto v6_1 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x1) - 1))) + ((int32_t)x3))))) / (uint32_t)(((int32_t)x3)));
                    *(int32_t*)((char*)(x0) + 0x98) = ((int32_t)((((int32_t)(v6_1)) * ((int32_t)x3))));
                    if ((uint64_t)(((int32_t)x4)) >= (uint64_t)(((int32_t)((((int32_t)(v6_1)) * ((int32_t)x3)))))) goto loc_17eefe4;
                    loc_17eefb4: // loop header
                    x1 = 2;
                    loc_17eefb8: // loop header
                    return ((int32_t)x1);
                }
                if ((uint64_t)(((int32_t)x2)) < (uint64_t)(((int32_t)x5))) goto loc_17eefb4;
                if (((int32_t)((((int32_t)x5) - (((int32_t)(((uint32_t)(((int32_t)x5)) / (uint32_t)(((int32_t)x3))))) * ((int32_t)x3))))) != 0) goto loc_17eefb4;
                *(int32_t*)((char*)(x0) + 0x90) = ((int32_t)x5);
                *(int32_t*)((char*)(x0) + 0x98) = ((int32_t)x5);
                x1 = 1;
                goto loc_17eefb8;
            }
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x68));
            if ((uint64_t)(((int32_t)x5)) <= (uint64_t)(((int32_t)(x8)))) {
                x3 = (int64_t)(((int32_t)x5));
                x7 = (int64_t)(((int32_t)x8));
                loc_17ef004: // loop header
                x4 = (int64_t)((((int32_t)x7) - (((int32_t)(((uint32_t)(((int32_t)x7)) / (uint32_t)(((int32_t)x3))))) * ((int32_t)x3))));
                x6 = (int64_t)(((int32_t)x3));
                if (((int32_t)(x4)) != 0) {
                    x6 = (int64_t)((((int32_t)((((int32_t)x4) | ((int32_t)x3)))) & 1));
                    if (x6 != 0) goto loc_17ef0c0;
                    do {
                        x3 = (int64_t)(((uint32_t)(((int32_t)x3)) >> 1));
                        x4 = (int64_t)(((uint32_t)(((int32_t)x4)) >> 1));
                        x6 = (int64_t)((((int32_t)x6) + 1));
                    } while ((((int32_t)((((int32_t)(x4)) | ((int32_t)(x3))))) & 1) == 0);
                    loc_17ef034: // loop header
                    if ((((int32_t)x3) & 1) == 0) {
                        do {
                            x3 = (int64_t)(((uint32_t)(((int32_t)x3)) >> 1));
                        } while (((x3) & 1) == 0);
                    }
                    if ((((int32_t)x4) & 1) == 0) {
                        do {
                            x4 = (int64_t)(((uint32_t)(((int32_t)x4)) >> 1));
                        } while (((x4) & 1) == 0);
                    }
                    if (((int32_t)x4) != ((int32_t)x3)) {
                        do {
                            if ((uint64_t)(((int32_t)x4)) > (uint64_t)(((int32_t)x3))) {
                                int64_t prev_x3_24 = x3;
                                x3 = (int64_t)(((int32_t)x4));
                                x4 = (int64_t)(((int32_t)prev_x3_24));
                            }
                            x3 = (int64_t)((((int32_t)x3) - ((int32_t)x4)));
                            do {
                                x3 = (int64_t)(((uint32_t)(((int32_t)x3)) >> 1));
                            } while (((x3) & 1) == 0);
                        } while (((int32_t)x4) != ((int32_t)x3));
                    }
                    x6 = (int64_t)((((int32_t)x3) << (((int32_t)x6) & 31)));
                }
                *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)((((int32_t)(((uint32_t)(((int32_t)x5)) / (uint32_t)(((int32_t)x6))))) * ((int32_t)x8))));
                x3 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x5)) / (uint32_t)(((int32_t)x6))))) * ((int32_t)x8)));
                goto loc_17eef6c;
            }
            x3 = (int64_t)(((int32_t)x8));
            x7 = (int64_t)(((int32_t)x5));
            goto loc_17ef004;
        }
        *(int32_t*)((char*)(x0) + 0x98) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x68)));
        auto v31_1 = (((int32_t)x2) - (((int32_t)(((uint32_t)(((int32_t)x2)) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x68))))))) * ((int32_t)(*(int32_t*)((char*)(x0) + 0x68)))));
        *(int32_t*)((char*)(x0) + 0x90) = ((int32_t)((((int32_t)x2) - ((int32_t)(v31_1)))));
        return 1;
        loc_17ef0c0:
        x6 = 0;
        goto loc_17ef034;
        // 0x17eef5c..0x17ef0c8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x17ef0c8 (452 bytes, 113 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ef0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x58) = arg1;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x7 = (int64_t)(arg0);
        if ((*(int64_t*)(x2) & (1ULL << 63)) != 0) {
            *(uint8_t*)((char*)(x7) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x7) + 0x6d))) | 8))) & 127)));
            x0 = 31;
            loc_17ef100: // loop header
            return x0;
        }
        *(int32_t*)((char*)(x7) + 0x80) = ((int32_t)x3);
        auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(x1) + 0x170)))->vfunc_3(x2);
        x0 = (int64_t)(vcall_3_1);
        x19 = (int64_t)(x7);
        x20 = (int64_t)(x2);
        x21 = (int64_t)(((int32_t)x6));
        x22 = (int64_t)(x4);
        x23 = (int64_t)(x5);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(((int32_t)(x21)))) {
            if (((int32_t)x0) != 0) goto loc_17ef178;
        }
        do {
            *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 8))) & 127)));
            return 2;
            loc_17ef178:
            auto v6_1 = (((int32_t)x21) - (((int32_t)(((uint32_t)(((int32_t)x21)) / (uint32_t)(((int32_t)x0))))) * ((int32_t)x0)));
        } while (((int32_t)(v6_1)) != 0);
        *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)x0);
        *(int32_t*)((char*)(x19) + 0x9c) = ((int32_t)x0);
        nzcv = arm64_fcmp_nzcv(*(float*)(x22), 1.0f); // 0x17ef194
        s0 = (float)(*(float*)(x22));
        s1 = (float)(1.0f);
        if (s0 > s1) {
            loc_17ef19c: // loop header
            auto v8_1 = ((*(int64_t*)(x20) >= ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x8)))))) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) : ((int32_t)(*(int64_t*)(x20))));
            *(int32_t*)((char*)(x19) + 0x8c) = ((int32_t)(v8_1));
            *(float*)((char*)(x19) + 0x84) = s0;
            auto v8_2 = (((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) - (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x4)))) / (uint32_t)(((int32_t)x0))))) * ((int32_t)x0)));
            *(int32_t*)((char*)(x19) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) - ((int32_t)(v8_2)))));
            auto v8_3 = ((((int32_t)(*(uint8_t*)((char*)(x22) + 0xc))) != 0) ? ((int32_t)(*(uint8_t*)((char*)(x22) + 0xc))) : (0 + 1));
            *(uint8_t*)((char*)(x19) + 0xb9) = ((int32_t)(v8_3));
            *(uint8_t*)((char*)(x19) + 0x6c) = ((int32_t)(*(int8_t*)((char*)(x22) + 0xd)));
            *(int64_t*)((char*)(x19) + 0x78) = 0;
            if (*(int64_t*)(x20) == 0) {
                *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 4))) & 127)));
            }
            auto call_10_1 = sub_17eef5c(x19, x23, ((int32_t)x21));
            x0 = (int64_t)(call_10_1);
            if (((int32_t)(x0)) == 1) goto loc_17ef100;
            *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) | 8))) & 127)));
            goto loc_17ef100;
        }
        s0 = (float)(s1);
        goto loc_17ef19c;
        // 0x17ef0c8..0x17ef28c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x17ef28c (284 bytes, 71 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ef28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(((uint8_t)(((int32_t)(arg2)))))) != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & (1ULL << 3)) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) & (1ULL << 1)) == 0) {
                    *(int64_t*)(x1) = 0;
                    *(uint8_t*)((char*)(x1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x1) + 0x14)))) & ~0x7ULL) | ((uint32_t)(3) & 0x7ULL))));
                    if (*(int64_t*)((char*)(x0) + 0xb0) == 0) goto loc_17ef3a0;
                    *(int64_t*)(*(int64_t*)((char*)(x0) + 0xa8)) = x1;
                    loc_17ef2d8: // loop header
                    *(int64_t*)((char*)(x0) + 0xa8) = x1;
                    *(int32_t*)((char*)(x0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xa0))) + 1)));
                    return x0;
                }
            }
        }
        pthread_mutex_lock@plt((*(int64_t*)((char*)(x0) + 0x58) + 24));
        auto v6_2 = (*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x10))))));
        bool cond_6 = ((uint64_t)(v6_2) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x8c)))));
        int64_t prev_x0_6 = x0;
        x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18));
        int64_t prev_x1_6 = x1;
        x1 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        x2 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(prev_x1_6) + 0x8)));
        x3 = (int64_t)(*(int32_t*)((char*)(prev_x1_6) + 0x10));
        x4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(prev_x0_6) + 0x8c))));
        x5 = (int64_t)(v6_2);
        x6 = (int64_t)(*(int32_t*)((char*)(prev_x0_6) + 0x8c));
        x19 = (int64_t)(prev_x0_6);
        x20 = (int64_t)(prev_x1_6);
        x21 = (int64_t)((*(int64_t*)((char*)(prev_x0_6) + 0x58) + 24));
        if (!cond_6) {
            loc_17ef334: // loop header
            x0 = (int64_t)((((int32_t)x0) - ((int32_t)x3)));
            loc_17ef338: // loop header
            *(int32_t*)((char*)(x19) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x94))) - ((int32_t)x0))));
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            sub_17f5754((*(int64_t*)((char*)(x19) + 0x58) + 288), x1, *(int32_t*)((char*)(x19) + 0x94));
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x58)) + 0x188));
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
            if (x0 == 0) goto loc_17ef394;
            *(int64_t*)(x20) = x0;
            *(int64_t*)((char*)(x22) + 0x188) = x20;
            loc_17ef364: // loop header
            sub_17f67e8(*(int64_t*)((char*)(x19) + 0x58));
            return pthread_mutex_unlock@plt(x21);
        }
        if ((uint64_t)(x4) >= (uint64_t)((x2 + ((uint32_t)(((int32_t)x0)))))) goto loc_17ef334;
        x0 = (int64_t)((((int32_t)x6) - ((int32_t)x5)));
        goto loc_17ef338;
        loc_17ef394:
        *(int64_t*)((char*)(x22) + 0x188) = x20;
        *(int64_t*)(x20) = x0;
        goto loc_17ef364;
        loc_17ef3a0:
        *(int64_t*)((char*)(x0) + 0xb0) = x1;
        goto loc_17ef2d8;
        // 0x17ef28c..0x17ef3a8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x17ef3a8 (296 bytes, 74 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ef3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8c))) != 0) {
            loc_17ef3c0: // loop header
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xfffffffb)));
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 1));
            if (x0 == 0) {
                loc_17ef3d8: // loop header
                auto v2_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d)))) & ~0x80ULL) | ((((uint32_t)(((int32_t)x0)) & 0x1ULL)) << 7));
                *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)(v2_1));
                loc_17ef3e4: // loop header
                x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
                if ((((int32_t)(x0)) & (1ULL << 7)) != 0) {
                    auto v4_1 = ((uint32_t)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x17c) * *(float*)((char*)(arg0) + 0x84))));
                    if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x94)))) < (uint64_t)(((int32_t)(v4_1)))) {
                        if ((((int32_t)x0) & (1ULL << 5)) == 0) goto loc_17ef4a8;
                        loc_17ef410: // loop header
                        return x0;
                    }
                }
                if ((((int32_t)x0) & (1ULL << 3)) != 0) goto loc_17ef450;
                if ((((int32_t)x0) & (1ULL << 5)) == 0) goto loc_17ef410;
                loc_17ef424: // loop header
                *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffdf)));
                return sub_17f67b0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffdf));
            }
            x0 = (int64_t)((((uint64_t)((*(uint8_t*)((char*)(arg0) + 0x6d) ^ 8)) >> 3) & 0x1));
            goto loc_17ef3d8;
        }
        auto vcall_14_1 = x0->vfunc_29();
        if ((uint64_t)(vcall_14_1) < (uint64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)))) goto loc_17ef3c0;
        x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x0)) & (1ULL << 4)) == 0) goto loc_17ef3c0;
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)x0) | 4))) & 127)));
        goto loc_17ef3e4;
        loc_17ef450:
        auto vcall_11_1 = arg0->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_11_1)))))) != 0) {
            x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
            if ((((int32_t)(x0)) & (1ULL << 5)) != 0) goto loc_17ef410;
            loc_17ef4a8:
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 32)));
            return sub_17f6750(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 32));
        }
        x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        if ((((int32_t)(x0)) & (1ULL << 5)) == 0) goto loc_17ef410;
        goto loc_17ef424;
        // 0x17ef3a8..0x17ef4d0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x17ef4d0 (472 bytes, 118 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ef4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((arg0 + 40));
        if (x2 == g_data_0x17ec888) {
            x22 = 0;
            if (((int32_t)x23) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) != 0) {
                    pthread_mutex_lock@plt((*(int64_t*)((char*)(arg0) + 0x58) + 24));
                    x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                    x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 24));
                    if (x19 != 0) {
                        loc_17ef53c: // loop header
                        auto v4_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x19) + 0x10))));
                        x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                        x4 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18));
                        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
                        x6 = (int64_t)(*(int32_t*)((char*)(x19) + 0x10));
                        x22 = (int64_t)((((int32_t)x22) + ((int32_t)(v4_1))));
                        if (x5 != 0) {
                            if (x19 == x5) goto loc_17ef674;
                            x3 = (int64_t)(x5);
                            loc_17ef570:
                            x2 = (int64_t)(*(int64_t*)(x3));
                            if (x2 != 0) goto loc_17ef568;
                        }
                        loc_17ef57c: // loop header
                        x0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                        x2 = (int64_t)(*(int64_t*)(x1));
                        x3 = (int64_t)((*(int64_t*)(x1) + ((uint32_t)(((int32_t)x6)))));
                        x5 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                        if ((uint64_t)((x2 + ((uint32_t)(((int32_t)x6))))) >= (uint64_t)(x0)) goto loc_17ef634;
                        if ((uint64_t)(x0) >= (uint64_t)((x2 + ((uint32_t)(((int32_t)x4)))))) goto loc_17ef634;
                        x4 = (int64_t)((((int32_t)x5) - ((int32_t)x3)));
                        loc_17ef5a4: // loop header
                        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x4))));
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        sub_17f5754((*(int64_t*)((char*)(arg0) + 0x58) + 288), x1, *(int32_t*)((char*)(arg0) + 0x94), x3, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x4)));
                        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x188));
                        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                        if (x0 == 0) goto loc_17ef688;
                        *(int64_t*)(x19) = x0;
                        *(int64_t*)((char*)(x21) + 0x188) = x19;
                        loc_17ef5d0: // loop header
                        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                        if ((uint64_t)(((int32_t)x23)) > (uint64_t)(((int32_t)x22))) {
                            if (x19 != 0) goto loc_17ef53c;
                        }
                        sub_17f67e8(*(int64_t*)((char*)(arg0) + 0x58));
                    }
                    pthread_mutex_unlock@plt(x25);
                }
            }
            loc_17ef5f0: // loop header
            *(uint8_t*)((char*)(arg0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe)));
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127)));
            sub_17ef3a8(arg0, (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe));
            pthread_mutex_unlock@plt(x24);
            return ((int32_t)x22);
        }
        auto vcall_28_1 = ((auto(*)(...))(x2))(arg0, ((int32_t)x23));
        x22 = (int64_t)(((int32_t)(vcall_28_1)));
        goto loc_17ef5f0;
        loc_17ef568: // loop header
        if ((nzcv & 4u) == 0u) {
            x3 = (int64_t)(x2);
            goto loc_17ef570;
        }
        x0 = (int64_t)(*(int64_t*)(x19));
        if (x5 != x19) {
            *(int64_t*)(x3) = x0;
            if (x19 == *(int64_t*)((char*)(arg0) + 0xa8)) goto loc_17ef680;
            loc_17ef658: // loop header
            *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) - 1)));
            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            x4 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18));
            x6 = (int64_t)(*(int32_t*)((char*)(x19) + 0x10));
            goto loc_17ef57c;
        }
        loc_17ef67c:
        *(int64_t*)((char*)(arg0) + 0xb0) = x0;
        loc_17ef680:
        *(int64_t*)((char*)(arg0) + 0xa8) = x3;
        goto loc_17ef658;
        loc_17ef634:
        x4 = (int64_t)((((int32_t)x4) - ((int32_t)x6)));
        goto loc_17ef5a4;
        loc_17ef674:
        x0 = (int64_t)(*(int64_t*)(x19));
        x3 = 0;
        goto loc_17ef67c;
        loc_17ef688:
        *(int64_t*)((char*)(x21) + 0x188) = x19;
        *(int64_t*)(x19) = x0;
        goto loc_17ef5d0;
        // 0x17ef4d0..0x17ef6a8: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x17ef6a8 (200 bytes, 50 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ef6a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xba));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) & 1) != 0) {
            return ((((int32_t)((((int32_t)x1) & 2))) != 0) ? 2 : (0 + 1));
        }
        pthread_mutex_lock@plt((x0 + 40));
        auto v2_2 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d)))) & ~0x80ULL) | ((((uint32_t)(((int32_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & 12) == 0)))) & 0x1ULL)) << 7));
        *(uint8_t*)((char*)(x0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) | 1)));
        *(uint8_t*)((char*)(x0) + 0x6d) = ((int32_t)(v2_2));
        sub_17ef3a8(x0, v2_2, (((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) | 1), ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & 12) == 0));
        *(uint8_t*)((char*)(x0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) | 4)));
        *(int64_t*)((char*)(x0) + 0x50) = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x58)) + 0xe0);
        pthread_mutex_unlock@plt((x0 + 40), *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x58)) + 0xe0), *(int64_t*)((char*)(x0) + 0x58));
        pthread_mutex_lock@plt((*(int64_t*)((char*)(x0) + 0x58) + 24));
        sub_17f67e8(*(int64_t*)((char*)(x0) + 0x58));
        pthread_mutex_unlock@plt((*(int64_t*)((char*)(x0) + 0x58) + 24));
        return ((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) & 2))) != 0) ? 2 : (0 + 1));
        // 0x17ef6a8..0x17ef770: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17ef770 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ef770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ef6a8((arg0 - 112));
        // 0x17ef770..0x17ef778: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ef778 (268 bytes, 67 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ef778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        x20 = (int64_t)((arg0 + 40));
        x21 = 2;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
            pthread_mutex_unlock@plt(x20);
            return ((int32_t)x21);
        }
        pthread_mutex_lock@plt((*(int64_t*)((char*)(arg0) + 0x58) + 24));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x1 = (int64_t)((arg0 + 160));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 24));
        if (x0 != 0) {
            x2 = (int64_t)(*(int64_t*)(x0));
            if (x2 == 0) goto loc_17ef87c;
            loc_17ef7f0: // loop header
            *(int64_t*)((char*)(x1) + 0x10) = x2;
            *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) - 1)));
        }
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x21) + 0x8) != 0) {
            sub_17f5754((x23 + 288));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x188));
        if (x0 != 0) {
            *(int64_t*)(x21) = x0;
            *(int64_t*)((char*)(x23) + 0x188) = x21;
            loc_17ef828: // loop header
            sub_17f67e8(*(int64_t*)((char*)(arg0) + 0x58));
            pthread_mutex_unlock@plt(x22);
            *(uint8_t*)((char*)(arg0) + 0xb8) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) - 1)));
            sub_17ef3a8(arg0, (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) - 1));
            pthread_mutex_unlock@plt(x20);
            return 1;
        }
        *(int64_t*)((char*)(x23) + 0x188) = x21;
        *(int64_t*)(x21) = x0;
        goto loc_17ef828;
        loc_17ef87c:
        *(int64_t*)((char*)(arg0) + 0xa8) = x2;
        goto loc_17ef7f0;
        // 0x17ef778..0x17ef884: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17ef884 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ef884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ef778((arg0 - 112));
        // 0x17ef884..0x17ef88c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17ef88c (1012 bytes, 253 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ef88c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = 31;
        x3 = (int64_t)(*(int8_t*)((char*)(arg1) + 0xd));
        if ((uint64_t)(((int32_t)(((uint8_t)(((int32_t)(*(int8_t*)((char*)(x1) + 0xd)))))))) > (uint64_t)(100)) {
            loc_17ef8bc: // loop header
            return ((int32_t)x2);
        }
        *(uint8_t*)((char*)(x0) + 0x6c) = ((int32_t)x3);
        nzcv = arm64_fcmp_nzcv(*(float*)(x1), 1.0f); // 0x17ef8e8
        s0 = (float)(1.0f);
        s8 = (float)(*(float*)(x1));
        if (s8 > s0) {
            loc_17ef8f0: // loop header
            x2 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x0) + 0x20)));
            x22 = (int64_t)(*(int32_t*)((char*)(x1) + 0x8));
            if (x2 >= ((uint32_t)(((int32_t)(x22))))) {
                x19 = (int64_t)(x0);
                x20 = (int64_t)(x1);
                if (((int32_t)(*(int32_t*)((char*)(x209) + 0x8c))) == ((int32_t)x22)) goto loc_17efabc;
                loc_17ef918: // loop header
                pthread_mutex_lock@plt((x19 + 40));
                *(float*)((char*)(x19) + 0x84) = s8;
                auto v5_2 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0xc))) != 0) ? ((int32_t)(*(uint8_t*)((char*)(x20) + 0xc))) : (0 + 1));
                *(uint8_t*)((char*)(x19) + 0xb9) = ((int32_t)(v5_2));
                auto v5_3 = ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x4)))) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x68)))));
                auto v5_4 = (((int32_t)(*(int32_t*)((char*)(x20) + 0x4))) - (((int32_t)(v5_3)) * ((int32_t)(*(int32_t*)((char*)(x19) + 0x68)))));
                *(int32_t*)((char*)(x19) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x4))) - ((int32_t)(v5_4)))));
                x19->vfunc_33(((int32_t)x22), *(int32_t*)((char*)(x20) + 0x4), v5_3, *(int32_t*)((char*)(x19) + 0x68));
                x0 = (int64_t)(*(uint8_t*)((char*)(x19) + 0xb8));
                x3 = (int64_t)(*(int64_t*)((char*)(x19) + 0xb0));
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x4))) - ((int32_t)(v5_4))));
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x78));
                x24 = (int64_t)((x19 + 40));
                if (((int32_t)(x0)) == 0) goto loc_17efc68;
                x4 = 0;
                loc_17ef980:
                x2 = (int64_t)(*(int64_t*)(x3));
                x4 = (int64_t)((((int32_t)x4) + 1));
                x6 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x3) + 0x8)));
                x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x3) + 0x8)) + 0x18));
                if (((int32_t)(x4)) != ((int32_t)x0)) goto loc_17ef97c;
                x21 = (int64_t)((x6 + ((uint32_t)(((int32_t)x21)))));
                if (((int32_t)x22) == 0) goto loc_17efb1c;
                loc_17ef9a4: // loop header
                x5 = (int64_t)(((int32_t)x20));
                int64_t prev_x20_10 = x20;
                x20 = 0;
                x21 = (int64_t)((((uint64_t)(((int32_t)x22)) <= (uint64_t)(x21)) ? ((int32_t)prev_x20_10) : x21));
                x22 = (int64_t)(((int32_t)x22));
                if (x2 == 0) {
                    loc_17efbe4:
                    x19->vfunc_31(x21);
                    sub_17ef3a8(x19);
                    pthread_mutex_unlock@plt(x24);
                    return 1;
                }
                loc_17ef9bc: // loop header
                x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
                x4 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                if (x21 == (*(int32_t*)((char*)(x2) + 0x10) + x1)) goto loc_17efbb4;
                x1 = (int64_t)(*(int64_t*)(x2));
                if (*(int64_t*)((char*)(x19) + 0xb0) == x2) goto loc_17efc58;
                *(int64_t*)(x3) = x1;
                loc_17ef9e8: // loop header
                if (*(int64_t*)((char*)(x19) + 0xa8) == x2) goto loc_17efc50;
                loc_17ef9f4: // loop header
                *(int32_t*)((char*)(x19) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xa0))) - 1)));
                *(int64_t*)(x2) = x20;
                int64_t prev_x2_15 = x2;
                x2 = (int64_t)(x1);
                x20 = (int64_t)(prev_x2_15);
                if (x20 != 0) goto loc_17ef9bc;
                loc_17efa10: // loop header
                if (x20 == 0) goto loc_17efbe4;
                pthread_mutex_lock@plt((*(int64_t*)((char*)(x19) + 0x58) + 24));
                x23 = (int64_t)(*(int64_t*)(x20));
                x25 = (int64_t)((*(int64_t*)((char*)(x19) + 0x58) + 24));
                loc_17efa28: // loop header
                auto v18_1 = (*(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x10))))));
                x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x18));
                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                x2 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8c));
                x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)));
                x4 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
                x5 = (int64_t)(v18_1);
                x6 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x8c))));
                if ((uint64_t)(x5) >= (uint64_t)(((int32_t)(x2)))) goto loc_17efbac;
                x2 = (int64_t)((((int32_t)x2) - ((int32_t)x5)));
                if ((uint64_t)(x6) >= (uint64_t)((x3 + ((uint32_t)(((int32_t)x0)))))) goto loc_17efbac;
                loc_17efa5c: // loop header
                *(int32_t*)((char*)(x19) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x94))) - ((int32_t)x2))));
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                sub_17f5754((*(int64_t*)((char*)(x19) + 0x58) + 288), x1, (((int32_t)(*(int32_t*)((char*)(x19) + 0x94))) - ((int32_t)x2)), *(int32_t*)((char*)(x19) + 0x94));
                x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x58)) + 0x188));
                x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
                if (x1 == 0) goto loc_17efc2c;
                *(int64_t*)(x20) = x1;
                *(int64_t*)((char*)(x22) + 0x188) = x20;
                loc_17efa88: // loop header
                x20 = (int64_t)(x23);
                if (x20 == 0) goto loc_17efbd4;
                x23 = (int64_t)(*(int64_t*)(x23));
                goto loc_17efa28;
            }
            auto v24_1 = ((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & 16))) == 0) ? ((int32_t)x22) : ((int32_t)x2));
            x19 = (int64_t)(x0);
            x20 = (int64_t)(x1);
            x22 = (int64_t)(v24_1);
            if (((int32_t)(*(int32_t*)((char*)(x209) + 0x8c))) != ((int32_t)(x22))) goto loc_17ef918;
            loc_17efabc:
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x88))) != ((int32_t)(*(int32_t*)((char*)(x20) + 0x4)))) goto loc_17ef918;
            auto v26_1 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0xc))) != 0) ? ((int32_t)(*(uint8_t*)((char*)(x20) + 0xc))) : (0 + 1));
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x19) + 0x84)); // 0x17efadc
            x20 = (int64_t)(v26_1);
            if (s8 == *(float*)((char*)(x19) + 0x84)) {
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xb9))) == ((int32_t)x20)) goto loc_17efc78;
            }
            pthread_mutex_lock@plt((x19 + 40));
            *(uint8_t*)((char*)(x19) + 0xb9) = ((int32_t)x20);
            *(float*)((char*)(x19) + 0x84) = s8;
            sub_17ef3a8(x19);
            pthread_mutex_unlock@plt((x19 + 40));
            x2 = 1;
            goto loc_17ef8bc;
        }
        s8 = (float)(s0);
        goto loc_17ef8f0;
        loc_17ef97c: // loop header
        x3 = (int64_t)(x2);
        goto loc_17ef980;
        loc_17efb1c: // loop header
        x20 = 0;
        if (x2 != 0) {
            x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
            x4 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if (x21 != (*(int32_t*)((char*)(x2) + 0x10) + x1)) {
                do {
                    x0 = (int64_t)((x19 + 160));
                    x1 = (int64_t)(*(int64_t*)(x2));
                    if (*(int64_t*)((char*)(x0) + 0x10) == x2) goto loc_17efc38;
                    *(int64_t*)(x3) = x1;
                    if (*(int64_t*)((char*)(x19) + 0xa8) == x2) goto loc_17efc48;
                    loc_17efb60: // loop header
                    *(int32_t*)((char*)(x19) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xa0))) - 1)));
                    *(int64_t*)(x2) = x20;
                    int64_t prev_x2_33 = x2;
                    x2 = (int64_t)(x1);
                    x20 = (int64_t)(prev_x2_33);
                    if (x20 == 0) goto loc_17efa10;
                    loc_17efb7c: // loop header
                    x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
                    x4 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                } while (x21 != (*(int32_t*)((char*)(x2) + 0x10) + x1));
            }
            int64_t prev_x2_35 = x2;
            x2 = (int64_t)(*(int64_t*)(x2));
            x3 = (int64_t)(prev_x2_35);
            x21 = (int64_t)((*(int32_t*)((char*)(x4) + 0x18) + x1));
            if (x3 != 0) goto loc_17efb7c;
            goto loc_17efa10;
        }
        goto loc_17efbe4;
        loc_17efbac:
        x2 = (int64_t)((((int32_t)x0) - ((int32_t)x4)));
        goto loc_17efa5c;
        loc_17efbb4:
        auto v38_1 = (((uint64_t)(x22) <= (uint64_t)((*(int32_t*)((char*)(x4) + 0x18) + x1))) ? x5 : (*(int32_t*)((char*)(x4) + 0x18) + x1));
        int64_t prev_x2_38 = x2;
        x2 = (int64_t)(*(int64_t*)(x2));
        x3 = (int64_t)(prev_x2_38);
        x21 = (int64_t)(v38_1);
        if (x3 != 0) goto loc_17ef9bc;
        goto loc_17efa10;
        loc_17efbd4:
        sub_17f67e8(*(int64_t*)((char*)(x19) + 0x58));
        pthread_mutex_unlock@plt(x25);
        goto loc_17efbe4;
        loc_17efc2c:
        *(int64_t*)((char*)(x22) + 0x188) = x20;
        *(int64_t*)(x20) = x1;
        goto loc_17efa88;
        loc_17efc38:
        *(int64_t*)((char*)(x0) + 0x10) = x1;
        if (*(int64_t*)((char*)(x19) + 0xa8) != x2) goto loc_17efb60;
        loc_17efc48:
        *(int64_t*)((char*)(x19) + 0xa8) = x3;
        goto loc_17efb60;
        loc_17efc50:
        *(int64_t*)((char*)(x19) + 0xa8) = x3;
        goto loc_17ef9f4;
        loc_17efc58:
        *(int64_t*)((char*)(x19) + 0xb0) = x1;
        goto loc_17ef9e8;
        loc_17efc68:
        x2 = (int64_t)(x3);
        x3 = 0;
        if (((int32_t)x22) == 0) goto loc_17efb1c;
        goto loc_17ef9a4;
        loc_17efc78:
        x2 = 1;
        goto loc_17ef8bc;
        // 0x17ef88c..0x17efc80: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 51 basic blocks (0 unwind)
    }

    // helper @ 0x17efc80 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17efc80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17ef88c((arg0 - 112));
        // 0x17efc80..0x17efc88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17efc88 (196 bytes, 49 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17efc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xba));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) & (1ULL << 2)) == 0) {
            loc_17efc9c: // loop header
            return x0;
        }
        x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0xb0));
        x19 = (int64_t)(x0);
        if (x3 == g_data_0x17ef6a8) {
            if ((((int32_t)x2) & 1) != 0) goto loc_17efc9c;
            pthread_mutex_lock@plt((x19 + 40));
            auto v4_2 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d)))) & ~0x80ULL) | ((((uint32_t)(((int32_t)(((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & 12) == 0)))) & 0x1ULL)) << 7));
            *(uint8_t*)((char*)(x19) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0xba))) | 1)));
            *(uint8_t*)((char*)(x19) + 0x6d) = ((int32_t)(v4_2));
            sub_17ef3a8(x19, v4_2, (((int32_t)(*(uint8_t*)((char*)(x19) + 0xba))) | 1), ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & 12) == 0));
            *(uint8_t*)((char*)(x19) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0xba))) | 4)));
            *(int64_t*)((char*)(x19) + 0x50) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x58)) + 0xe0);
            pthread_mutex_unlock@plt((x19 + 40), *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x58)) + 0xe0), *(int64_t*)((char*)(x19) + 0x58));
            pthread_mutex_lock@plt((*(int64_t*)((char*)(x19) + 0x58) + 24));
            sub_17f67e8(*(int64_t*)((char*)(x19) + 0x58));
            return pthread_mutex_unlock@plt((*(int64_t*)((char*)(x19) + 0x58) + 24));
        }
        auto vcall_5_1 = ((auto(*)(...))(x3))(x0);
        x0 = (int64_t)(vcall_5_1);
        goto loc_17efc9c;
        // 0x17efc88..0x17efd4c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17efd4c (1120 bytes, 280 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17efd4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_5d = 0, local_60 = 0;
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 16)));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x88));
        if (*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x88) == g_data_0x17ec280) {
            *(int32_t*)(((char*)(&local_60) - 0x10)) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x84)));
            local_5c = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb9))));
            *(double*)(((char*)(((char*)(&local_60) - 0x10)) + 4)) = *(double*)((x0 + 136));
            local_5d = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6c))));
            x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
            x20 = (int64_t)(((char*)(&local_60) - 0x10));
            loc_17efdc0: // loop header
            x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 >= ((uint32_t)(((int32_t)x1)))) {
                loc_17efdd0: // loop header
                return x0;
            }
            local_58 = (int64_t)(((int32_t)x0));
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x90));
            x22 = (int64_t)(((int32_t)x0));
            if (x4 != g_data_0x17ef88c) goto loc_17efffc;
            x1 = (int64_t)(local_5d);
            if ((uint64_t)(((int32_t)(((uint8_t)(((int32_t)(x1))))))) > (uint64_t)(100)) goto loc_17efdd0;
            *(uint8_t*)((char*)(arg0) + 0x6c) = ((int32_t)x1);
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_50), 1.0f); // 0x17efe28
            s0 = (float)(1.0f);
            s8 = (float)(*(float*)(&local_50));
            if (s8 <= s0) goto loc_17f0174;
            loc_17efe30: // loop header
            x1 = (int64_t)(*(int64_t*)(x2));
            if (x1 < ((uint32_t)(((int32_t)x0)))) {
                auto v8_1 = ((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 16))) == 0) ? ((int32_t)x22) : ((int32_t)x1));
                x22 = (int64_t)(v8_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == ((int32_t)x22)) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) == ((int32_t)(local_54))) goto loc_17f00a4;
            }
            pthread_mutex_lock@plt((arg0 + 40));
            *(uint8_t*)((char*)(arg0) + 0xb9) = ((int32_t)(((((int32_t)(local_5c)) != 0) ? ((int32_t)(local_5c)) : (0 + 1))));
            *(float*)((char*)(arg0) + 0x84) = s8;
            auto v11_2 = (((int32_t)(local_54)) - (((int32_t)(((uint32_t)(((int32_t)(local_54))) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))))))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x68)))));
            *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(local_54)) - ((int32_t)(v11_2)))));
            arg0->vfunc_33(((int32_t)x22), local_54, *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x108), ((uint32_t)(((int32_t)(local_54))) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))))), *(int64_t*)(arg0));
            x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
            x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            x20 = (int64_t)((((int32_t)(local_54)) - ((int32_t)(v11_2))));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x24 = (int64_t)((arg0 + 40));
            if (((int32_t)(x0)) == 0) goto loc_17f017c;
            x4 = 0;
            loc_17efed0:
            x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x3) + 0x8)));
            x2 = (int64_t)(*(int64_t*)(x3));
            x4 = (int64_t)((((int32_t)x4) + 1));
            x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x3) + 0x8)) + 0x18));
            if (((int32_t)(x4)) != ((int32_t)x0)) goto loc_17efecc;
            x21 = (int64_t)((x1 + ((uint32_t)(((int32_t)x21)))));
            if (((int32_t)x22) == 0) goto loc_17f000c;
            loc_17efef4: // loop header
            x5 = (int64_t)(((int32_t)x20));
            int64_t prev_x20_16 = x20;
            x20 = 0;
            x21 = (int64_t)((((uint64_t)(x21) >= (uint64_t)(((int32_t)x22))) ? ((int32_t)prev_x20_16) : x21));
            x22 = (int64_t)(((int32_t)x22));
            if (x2 == 0) goto loc_17f0120;
            loc_17eff0c: // loop header
            x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
            x4 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((*(int32_t*)((char*)(x2) + 0x10) + x1) == x21) goto loc_17f00f0;
            x1 = (int64_t)(*(int64_t*)(x2));
            if (x2 == *(int64_t*)((char*)(arg0) + 0xb0)) goto loc_17f0154;
            *(int64_t*)(x3) = x1;
            loc_17eff38: // loop header
            if (x2 == *(int64_t*)((char*)(arg0) + 0xa8)) goto loc_17f015c;
            loc_17eff44: // loop header
            *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) - 1)));
            *(int64_t*)(x2) = x20;
            int64_t prev_x2_21 = x2;
            x2 = (int64_t)(x1);
            x20 = (int64_t)(prev_x2_21);
            if (x20 != 0) goto loc_17eff0c;
            loc_17eff60: // loop header
            if (x20 == 0) goto loc_17f0120;
            pthread_mutex_lock@plt((*(int64_t*)((char*)(arg0) + 0x58) + 24));
            x23 = (int64_t)(*(int64_t*)(x20));
            x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 24));
            loc_17eff78: // loop header
            auto v24_1 = (*(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x10))))));
            x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x18));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
            x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)));
            x4 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
            x5 = (int64_t)(v24_1);
            x6 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
            if ((uint64_t)(x5) >= (uint64_t)(((int32_t)(x2)))) goto loc_17f009c;
            x2 = (int64_t)((((int32_t)x2) - ((int32_t)x5)));
            if ((uint64_t)(x6) >= (uint64_t)((x3 + ((uint32_t)(((int32_t)x0)))))) goto loc_17f009c;
            loc_17effac: // loop header
            *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x2))));
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            sub_17f5754((*(int64_t*)((char*)(arg0) + 0x58) + 288), x1, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x2)), *(int32_t*)((char*)(arg0) + 0x94));
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x188));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x1 == 0) goto loc_17f0148;
            *(int64_t*)(x20) = x1;
            *(int64_t*)((char*)(x22) + 0x188) = x20;
            loc_17effd8: // loop header
            x20 = (int64_t)(x23);
            if (x20 == 0) goto loc_17f0110;
            x23 = (int64_t)(*(int64_t*)(x23));
            goto loc_17eff78;
        }
        ((auto(*)(...))(x2))(x0, &local_50);
        x1 = (int64_t)(local_58);
        x20 = (int64_t)(&local_50);
        goto loc_17efdc0;
        loc_17efecc: // loop header
        x3 = (int64_t)(x2);
        goto loc_17efed0;
        loc_17efffc:
        auto vcall_31_1 = ((auto(*)(...))(x4))(arg0, x20);
        x0 = (int64_t)(vcall_31_1);
        goto loc_17efdd0;
        loc_17f000c: // loop header
        x20 = 0;
        if (x2 != 0) {
            x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
            x4 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((*(int32_t*)((char*)(x2) + 0x10) + x1) != x21) {
                do {
                    x0 = (int64_t)((arg0 + 160));
                    x1 = (int64_t)(*(int64_t*)(x2));
                    if (x2 == *(int64_t*)((char*)(x0) + 0x10)) goto loc_17f016c;
                    *(int64_t*)(x3) = x1;
                    loc_17f0044: // loop header
                    if (x2 == *(int64_t*)((char*)(arg0) + 0xa8)) goto loc_17f0164;
                    loc_17f0050: // loop header
                    *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) - 1)));
                    *(int64_t*)(x2) = x20;
                    int64_t prev_x2_37 = x2;
                    x2 = (int64_t)(x1);
                    x20 = (int64_t)(prev_x2_37);
                    if (x20 == 0) goto loc_17eff60;
                    loc_17f006c: // loop header
                    x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
                    x4 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                } while ((*(int32_t*)((char*)(x2) + 0x10) + x1) != x21);
            }
            int64_t prev_x2_39 = x2;
            x2 = (int64_t)(*(int64_t*)(x2));
            x3 = (int64_t)(prev_x2_39);
            x21 = (int64_t)((*(int32_t*)((char*)(x4) + 0x18) + x1));
            if (x3 != 0) goto loc_17f006c;
            goto loc_17eff60;
        }
        loc_17f0120:
        arg0->vfunc_31(x21);
        sub_17ef3a8(arg0);
        auto call_48_3 = pthread_mutex_unlock@plt(x24);
        x0 = (int64_t)(call_48_3);
        goto loc_17efdd0;
        loc_17f009c:
        x2 = (int64_t)((((int32_t)x0) - ((int32_t)x4)));
        goto loc_17effac;
        loc_17f00a4:
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(arg0) + 0x84)); // 0x17f00b4
        x20 = (int64_t)(((((int32_t)(local_5c)) != 0) ? ((int32_t)(local_5c)) : (0 + 1)));
        if (s8 == *(float*)((char*)(arg0) + 0x84)) {
            x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb9));
            if (((int32_t)(x0)) == ((int32_t)x20)) goto loc_17efdd0;
        }
        pthread_mutex_lock@plt((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0xb9) = ((int32_t)x20);
        *(float*)((char*)(arg0) + 0x84) = s8;
        sub_17ef3a8(arg0);
        auto call_44_3 = pthread_mutex_unlock@plt((arg0 + 40));
        x0 = (int64_t)(call_44_3);
        goto loc_17efdd0;
        loc_17f00f0:
        auto v45_1 = (((uint64_t)((*(int32_t*)((char*)(x4) + 0x18) + x1)) >= (uint64_t)(x22)) ? x5 : (*(int32_t*)((char*)(x4) + 0x18) + x1));
        int64_t prev_x2_45 = x2;
        x2 = (int64_t)(*(int64_t*)(x2));
        x3 = (int64_t)(prev_x2_45);
        x21 = (int64_t)(v45_1);
        if (x3 != 0) goto loc_17eff0c;
        goto loc_17eff60;
        loc_17f0110:
        sub_17f67e8(*(int64_t*)((char*)(arg0) + 0x58));
        pthread_mutex_unlock@plt(x25);
        goto loc_17f0120;
        loc_17f0148:
        *(int64_t*)((char*)(x22) + 0x188) = x20;
        *(int64_t*)(x20) = x1;
        goto loc_17effd8;
        loc_17f0154:
        *(int64_t*)((char*)(arg0) + 0xb0) = x1;
        goto loc_17eff38;
        loc_17f015c:
        *(int64_t*)((char*)(arg0) + 0xa8) = x3;
        goto loc_17eff44;
        loc_17f0164:
        *(int64_t*)((char*)(arg0) + 0xa8) = x3;
        goto loc_17f0050;
        loc_17f016c:
        *(int64_t*)((char*)(x0) + 0x10) = x1;
        goto loc_17f0044;
        loc_17f0174:
        s8 = (float)(s0);
        goto loc_17efe30;
        loc_17f017c:
        x2 = (int64_t)(x3);
        x3 = 0;
        if (((int32_t)x22) == 0) goto loc_17f000c;
        goto loc_17efef4;
        // 0x17efd4c..0x17f01ac: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 58 basic blocks (1 unwind)
    }

    // helper @ 0x17f01ac (360 bytes, 90 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f01ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        arg0->vfunc_30();
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
        if ((uint64_t)(((int32_t)(x1))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))))) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if (((int32_t)x1) == 0) goto loc_17f0308;
            x0 = 0;
            loc_17f01f8:
            x0 = (int64_t)((((int32_t)x0) + 1));
            x19 = (int64_t)(*(int64_t*)(x22));
            if (((int32_t)x1) != ((int32_t)(x0))) goto loc_17f01f4;
            loc_17f0208: // loop header
            pthread_mutex_lock@plt((*(int64_t*)((char*)(arg0) + 0x58) + 24));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 24));
            x25 = (int64_t)((arg0 + 160));
            if (x19 == 0) {
            } else {
                loc_17f0268:
                x23 = (int64_t)(*(int64_t*)(x19));
                if (x19 == *(int64_t*)((char*)(x25) + 0x10)) goto loc_17f02f4;
                *(int64_t*)(x22) = x23;
                loc_17f027c: // loop header
                if (x19 == *(int64_t*)((char*)(arg0) + 0xa8)) goto loc_17f02ec;
                loc_17f0288: // loop header
                *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) - 1)));
                auto v15_1 = (*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x10))))));
                x0 = (int64_t)(v15_1);
                x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                x2 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18));
                x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)));
                x4 = (int64_t)(*(int32_t*)((char*)(x19) + 0x10));
                x5 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                x6 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                if ((uint64_t)(x0) < (uint64_t)(x5)) goto loc_17f0224;
                loc_17f02b8:
                x2 = (int64_t)((((int32_t)x2) - ((int32_t)x4)));
                goto loc_17f0234;
            }
            loc_17f02c0:
            sub_17f67e8(*(int64_t*)((char*)(arg0) + 0x58));
            pthread_mutex_unlock@plt(x24);
        }
        return sub_17ef3a8(arg0);
        loc_17f01f4: // loop header
        x22 = (int64_t)(x19);
        goto loc_17f01f8;
        loc_17f0224: // loop header
        if ((uint64_t)(x5) < (uint64_t)((x3 + ((uint32_t)(((int32_t)x2)))))) {
            x2 = (int64_t)((((int32_t)x6) - ((int32_t)x0)));
            loc_17f0234: // loop header
            *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x2))));
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            sub_17f5754((*(int64_t*)((char*)(arg0) + 0x58) + 288), x1, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x2)), *(int32_t*)((char*)(arg0) + 0x94));
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x188));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x1 == 0) goto loc_17f02fc;
            *(int64_t*)(x19) = x1;
            *(int64_t*)((char*)(x21) + 0x188) = x19;
            loc_17f0260: // loop header
            x19 = (int64_t)(x23);
            if (x19 == 0) goto loc_17f02c0;
            goto loc_17f0268;
        }
        goto loc_17f02b8;
        loc_17f02ec:
        *(int64_t*)((char*)(arg0) + 0xa8) = x22;
        goto loc_17f0288;
        loc_17f02f4:
        *(int64_t*)((char*)(x25) + 0x10) = x23;
        goto loc_17f027c;
        loc_17f02fc:
        *(int64_t*)((char*)(x21) + 0x188) = x19;
        *(int64_t*)(x19) = x1;
        goto loc_17f0260;
        loc_17f0308:
        x19 = (int64_t)(x22);
        x22 = 0;
        goto loc_17f0208;
        // 0x17f01ac..0x17f0314: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x17f0314 (212 bytes, 53 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f0314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x20 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 8))) & 127)));
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x20 = (int64_t)((arg0 + 40));
        if (((int32_t)(x1)) != 0) {
            x5 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x94));
            x8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
            loc_17f0358: // loop header
            auto v2_1 = (*(int64_t*)(*(int64_t*)((char*)(x3) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x3) + 0x10))))));
            x2 = (int64_t)(v2_1);
            x4 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x3) + 0x8)));
            x6 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x3) + 0x8)) + 0x18));
            x7 = (int64_t)(*(int32_t*)((char*)(x3) + 0x10));
            if ((uint64_t)(x2) >= (uint64_t)(x8)) goto loc_17f03c4;
            x2 = (int64_t)((((int32_t)x9) - ((int32_t)x2)));
            if ((uint64_t)((x4 + ((uint32_t)(((int32_t)x6))))) <= (uint64_t)(x8)) goto loc_17f03c4;
            *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)x5) + ((int32_t)x2))));
            *(uint8_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((uint8_t)(((int32_t)((((int32_t)x1) - 1)))))));
            x1 = (int64_t)(((uint8_t)(((int32_t)((((int32_t)x1) - 1))))));
            x3 = (int64_t)(*(int64_t*)(x3));
            x5 = (int64_t)((((int32_t)x5) + ((int32_t)x2)));
            if (((int32_t)(x1)) != 0) goto loc_17f0358;
        }
        loc_17f03a0: // loop header
        sub_17f01ac(arg0);
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        return pthread_mutex_unlock@plt(x20);
        loc_17f03c4:
        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)x5) + ((int32_t)((((int32_t)x6) - ((int32_t)x7)))))));
        *(uint8_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((uint8_t)(((int32_t)((((int32_t)x1) - 1)))))));
        x1 = (int64_t)(((uint8_t)(((int32_t)((((int32_t)x1) - 1))))));
        x3 = (int64_t)(*(int64_t*)(x3));
        x5 = (int64_t)((((int32_t)x5) + ((int32_t)((((int32_t)x6) - ((int32_t)x7))))));
        if (((int32_t)(x1)) != 0) goto loc_17f0358;
        goto loc_17f03a0;
        // 0x17f0314..0x17f03e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17f03e8 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f03e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f0314((arg0 - 112));
        // 0x17f03e8..0x17f03f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f03f0 (84 bytes, 21 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f03f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe)));
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127)));
        sub_17f01ac(arg0, (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe));
        pthread_mutex_unlock@plt((arg0 + 40));
        return 1;
        // 0x17f03f0..0x17f0444: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f0444 (180 bytes, 45 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f0444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f03f0((arg0 - 112));
        // 0x17f0444..0x17f04f8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x17f04f8 (568 bytes, 142 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f04f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
        if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8)))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xa0))))) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb0));
            if (((int32_t)x3) != 0) {
                x2 = 0;
                do {
                    x2 = (int64_t)((((int32_t)x2) + 1));
                    x19 = (int64_t)(*(int64_t*)(x19));
                } while (((int32_t)x3) != ((int32_t)(x2)));
            }
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x1);
            if (*(int64_t*)((char*)(x20) + 0x78) != (*(int32_t*)((char*)(x219) + 0x210) + *(int64_t*)(*(int64_t*)((char*)(x219) + 0x8)))) goto loc_17f06fc;
            *(uint8_t*)((char*)(x20) + 0xb8) = ((int32_t)((((int32_t)x3) + 1)));
            auto v5_1 = (*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18))))));
            *(int64_t*)((char*)(x20) + 0x78) = v5_1;
            auto v5_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x19) + 0x10))));
            *(int32_t*)(x21) = ((int32_t)(v5_2));
            auto v5_3 = (*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x10))))));
            x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18));
            x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)));
            x3 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8c));
            x4 = (int64_t)(*(int32_t*)((char*)(x19) + 0x10));
            x5 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8c))));
            x6 = (int64_t)(v5_3);
            if ((uint64_t)(x6) >= (uint64_t)(((int32_t)(x3)))) {
                loc_17f059c: // loop header
                *(int32_t*)((char*)(x20) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x94))) - ((int32_t)((((int32_t)x0) - ((int32_t)x4)))))));
                if (((int32_t)x3) == 0) goto loc_17f0638;
                loc_17f05b0: // loop header
                *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & 0xfffffffb)));
                x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0xba))) & 1));
                if (x0 != 0) goto loc_17f069c;
                loc_17f05c8: // loop header
                auto v8_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d)))) & ~0x80ULL) | ((((uint32_t)(((int32_t)x0)) & 0x1ULL)) << 7));
                *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)(v8_1));
                x0 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x6d));
                if ((((int32_t)(x0)) & (1ULL << 7)) == 0) goto loc_17f0674;
                loc_17f05dc: // loop header
                auto v9_1 = ((uint32_t)((*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x58)) + 0x17c) * *(float*)((char*)(x20) + 0x84))));
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x94)))) >= (uint64_t)(((int32_t)(v9_1)))) goto loc_17f0674;
                if ((((int32_t)x0) & (1ULL << 5)) != 0) goto loc_17f067c;
                loc_17f0600: // loop header
                *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) | 32)));
                sub_17f6750(*(int64_t*)((char*)(x20) + 0x58), (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) | 32));
                goto loc_17f067c;
            }
            if ((uint64_t)(x5) >= (uint64_t)((x1 + ((uint32_t)(((int32_t)x0)))))) goto loc_17f059c;
            *(int32_t*)((char*)(x20) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x94))) - ((int32_t)((((int32_t)x3) - ((int32_t)x6)))))));
            if (((int32_t)x3) != 0) goto loc_17f05b0;
            loc_17f0638:
            auto vcall_14_1 = x20->vfunc_29();
            if ((uint64_t)(vcall_14_1) < (uint64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)))) goto loc_17f05b0;
            x0 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x6d));
            if ((((int32_t)(x0)) & (1ULL << 4)) == 0) goto loc_17f05b0;
            *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)x0) | 4))) & 127)));
            x0 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x6d));
            if ((((int32_t)(x0)) & (1ULL << 7)) != 0) goto loc_17f05dc;
            loc_17f0674:
            if ((((int32_t)x0) & (1ULL << 3)) == 0) {
                if ((((int32_t)x0) & (1ULL << 5)) != 0) goto loc_17f06cc;
                loc_17f067c: // loop header
                x0 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x8) + *(int32_t*)((char*)(x19) + 0x10)));
                loc_17f068c: // loop header
                return x0;
            }
            auto vcall_22_1 = x20->vfunc_2();
            if (((int32_t)(((uint8_t)(((int32_t)(vcall_22_1)))))) != 0) goto loc_17f0724;
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & (1ULL << 5)) == 0) goto loc_17f067c;
            loc_17f06cc:
            *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & 0xffffffdf)));
            sub_17f67b0(*(int64_t*)((char*)(x20) + 0x58), (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & 0xffffffdf));
            goto loc_17f067c;
        }
        *(int32_t*)(x1) = 0;
        return 0;
        loc_17f069c:
        x0 = (int64_t)((((uint64_t)((*(uint8_t*)((char*)(x20) + 0x6d) ^ 8)) >> 3) & 0x1));
        goto loc_17f05c8;
        loc_17f06fc:
        x20->vfunc_33(0);
        sub_17f01ac(x20);
        *(int32_t*)(x21) = 0;
        x0 = 0;
        goto loc_17f068c;
        loc_17f0724:
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & (1ULL << 5)) != 0) goto loc_17f067c;
        goto loc_17f0600;
        // 0x17f04f8..0x17f0730: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x17f0730 (432 bytes, 108 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f0730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) != 2) {
            loc_17f0748: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) != 0) {
                loc_17f0750: // loop header
                *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xfffffffb)));
                x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 1));
                if (x0 == 0) {
                    loc_17f0768: // loop header
                    auto v3_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d)))) & ~0x80ULL) | ((((uint32_t)(((int32_t)x0)) & 0x1ULL)) << 7));
                    *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)(v3_1));
                    loc_17f0774: // loop header
                    x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
                    if ((((int32_t)(x0)) & (1ULL << 7)) != 0) {
                        auto v5_1 = ((uint32_t)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x17c) * *(float*)((char*)(arg0) + 0x84))));
                        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x94)))) < (uint64_t)(((int32_t)(v5_1)))) {
                            if ((((int32_t)x0) & (1ULL << 5)) == 0) goto loc_17f0858;
                            loc_17f07a0: // loop header
                            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                            if (x0 != 0) goto loc_17f07d8;
                            loc_17f07a8: // loop header
                            return x0;
                        }
                    }
                    if ((((int32_t)x0) & (1ULL << 3)) != 0) goto loc_17f07fc;
                    if ((((int32_t)x0) & (1ULL << 5)) == 0) goto loc_17f07a0;
                    loc_17f07bc: // loop header
                    *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffdf)));
                    sub_17f67b0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffdf));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (x0 == 0) goto loc_17f07a8;
                    loc_17f07d8:
                    return sub_17f68e0(*(int64_t*)((char*)(arg0) + 0x58), arg0);
                }
                x0 = (int64_t)((((uint64_t)((*(uint8_t*)((char*)(arg0) + 0x6d) ^ 8)) >> 3) & 0x1));
                goto loc_17f0768;
            }
            auto vcall_17_1 = arg0->vfunc_29();
            if ((uint64_t)(vcall_17_1) < (uint64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)))) goto loc_17f0750;
            x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
            if ((((int32_t)(x0)) & (1ULL << 4)) == 0) goto loc_17f0750;
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)x0) | 4))) & 127)));
            goto loc_17f0774;
        }
        *(uint8_t*)((char*)(x0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) | 2)));
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0xb8));
        if (x2 == g_data_0x17f03f0) {
            pthread_mutex_lock@plt((x0 + 40));
            *(uint8_t*)((char*)(arg0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe)));
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127)));
            sub_17f01ac(arg0, (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe));
            pthread_mutex_unlock@plt((x0 + 40));
            goto loc_17f0748;
        }
        ((auto(*)(...))(x2))(x0);
        goto loc_17f0748;
        loc_17f07fc:
        auto vcall_14_1 = arg0->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_14_1)))))) != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 5)) != 0) goto loc_17f07a0;
            loc_17f0858:
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 32)));
            sub_17f6750(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 32));
            goto loc_17f07a0;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 5)) == 0) goto loc_17f07a0;
        goto loc_17f07bc;
        // 0x17f0730..0x17f08e0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x17f08e0 (424 bytes, 106 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f08e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) | 2)));
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xb8));
        x20 = (int64_t)((arg0 + 40));
        if (x1 == g_data_0x17f03f0) {
            pthread_mutex_lock@plt(x20);
            *(uint8_t*)((char*)(arg0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe)));
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127)));
            sub_17f01ac(arg0, (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe));
            pthread_mutex_unlock@plt(x20);
            loc_17f0950: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) != 0) {
                loc_17f0958: // loop header
                *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xfffffffb)));
                x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 1));
                if (x0 == 0) {
                    loc_17f0970: // loop header
                    auto v4_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d)))) & ~0x80ULL) | ((((uint32_t)(((int32_t)x0)) & 0x1ULL)) << 7));
                    *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)(v4_1));
                    loc_17f097c: // loop header
                    x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
                    if ((((int32_t)(x0)) & (1ULL << 7)) != 0) {
                        auto v6_1 = ((uint32_t)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x17c) * *(float*)((char*)(arg0) + 0x84))));
                        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x94)))) < (uint64_t)(((int32_t)(v6_1)))) {
                            if ((((int32_t)x0) & (1ULL << 5)) == 0) goto loc_17f0a64;
                            loc_17f09a8: // loop header
                            if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
                                sub_17f68e0(*(int64_t*)((char*)(arg0) + 0x58), arg0);
                            }
                            return pthread_mutex_unlock@plt(x20);
                        }
                    }
                    if ((((int32_t)x0) & (1ULL << 3)) != 0) goto loc_17f09fc;
                    if ((((int32_t)x0) & (1ULL << 5)) == 0) goto loc_17f09a8;
                    loc_17f09d4: // loop header
                    *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffdf)));
                    sub_17f67b0(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 0xffffffdf));
                    goto loc_17f09a8;
                }
                x0 = (int64_t)((((uint64_t)((*(uint8_t*)((char*)(arg0) + 0x6d) ^ 8)) >> 3) & 0x1));
                goto loc_17f0970;
            }
            auto vcall_18_1 = arg0->vfunc_29();
            if ((uint64_t)(vcall_18_1) < (uint64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)))) goto loc_17f0958;
            x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
            if ((((int32_t)(x0)) & (1ULL << 4)) == 0) goto loc_17f0958;
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)x0) | 4))) & 127)));
            goto loc_17f097c;
        }
        ((auto(*)(...))(x1))(arg0);
        goto loc_17f0950;
        loc_17f09fc:
        auto vcall_15_1 = arg0->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_15_1)))))) != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 5)) != 0) goto loc_17f09a8;
            loc_17f0a64:
            *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 32)));
            sub_17f6750(*(int64_t*)((char*)(arg0) + 0x58), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 32));
            goto loc_17f09a8;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 5)) == 0) goto loc_17f09a8;
        goto loc_17f09d4;
        // 0x17f08e0..0x17f0a88: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x17f0a88 (368 bytes, 92 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f0a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x20 = 0, x21 = 0;
        int64_t local_38 = 0;
        local_38 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 40));
        auto v0_2 = ((uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178)))) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c)))));
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178))) - (((int32_t)(v0_2)) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c)))));
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178))) - ((int32_t)(v0_3)))));
        x1 = (int64_t)(local_38);
        x2 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178))) - ((int32_t)(v0_3))));
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x9c));
        x20 = (int64_t)((arg0 + 40));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x98));
        if (((int32_t)(x1)) != 0) {
            if ((uint64_t)(((int32_t)x1)) > (uint64_t)(((int32_t)x3))) {
                auto v2_1 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x3) - 1))) + ((int32_t)x1))))) / (uint32_t)(((int32_t)x3)));
                *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)((((int32_t)x3) * ((int32_t)(v2_1)))));
                x3 = (int64_t)((((int32_t)x3) * ((int32_t)(v2_1))));
                if ((uint64_t)(((int32_t)x2)) >= (uint64_t)(((int32_t)(x3)))) goto loc_17f0b8c;
                *(uint8_t*)((char*)(arg0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) | 2)));
                x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xb8));
                if (x1 != g_data_0x17f03f0) goto loc_17f0bec;
                pthread_mutex_lock@plt(x20);
                *(uint8_t*)((char*)(arg0) + 0xba) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe)));
                *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127)));
                sub_17f01ac(arg0, (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & 127), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & 0xfffffffe));
                pthread_mutex_unlock@plt(x20);
                loc_17f0b4c: // loop header
                sub_17ef3a8(arg0);
                x21 = 2;
                if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
                    sub_17f68e0(*(int64_t*)((char*)(arg0) + 0x58), arg0);
                }
                pthread_mutex_unlock@plt(x20);
                return ((int32_t)x21);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)x3);
        loc_17f0b8c:
        if ((uint64_t)(((int32_t)x21)) >= (uint64_t)(((int32_t)x3))) {
            pthread_mutex_unlock@plt(x20);
            return 1;
        }
        arg0->vfunc_32();
        sub_17ef3a8(arg0);
        pthread_mutex_unlock@plt(x20);
        return 1;
        loc_17f0bec:
        ((auto(*)(...))(x1))(arg0);
        goto loc_17f0b4c;
        // 0x17f0a88..0x17f0bf8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x17f0bf8 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f0bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f0a88((arg0 - 112));
        // 0x17f0bf8..0x17f0c00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f0c00 (604 bytes, 151 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f0c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_30 = 0, local_38 = 0;
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x19 = (int64_t)(arg1);
        if (x3 != 0) {
            *(int64_t*)(x3) = 0;
        }
        if (((int32_t)x2) != 0) {
            if (((int32_t)x2) != 1) {
                if (((int32_t)x2) == 2) goto loc_17f0dac;
                loc_17f0c34: // loop header
                return 31;
            }
            local_30 = (int64_t)(x3);
            local_38 = (int64_t)(x2);
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xc0));
            if (x4 != g_data_0x17ec4f8) goto loc_17f0e38;
            pthread_mutex_lock@plt((arg0 + 40));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            x2 = (int64_t)(local_38);
            x3 = (int64_t)(local_30);
            x22 = (int64_t)((arg0 + 40));
            if (x1 == 0) goto loc_17f0e18;
            x21 = (int64_t)((*(int32_t*)((char*)(x1) + 0x10) + *(int64_t*)(*(int64_t*)((char*)(x1) + 0x8))));
            loc_17f0c94: // loop header
            local_30 = (int64_t)(x3);
            local_38 = (int64_t)(x2);
            pthread_mutex_unlock@plt(x22);
            x2 = (int64_t)(local_38);
            x3 = (int64_t)(local_30);
            x19 = (int64_t)((arg1 + x21));
        }
        loc_17f0cb4: // loop header
        if ((x19 & (1ULL << 63)) != 0) goto loc_17f0c34;
        auto v11_1 = (x19 - (((int64_t)(x19) / (int64_t)(*(int32_t*)((char*)(arg0) + 0x68))) * *(int32_t*)((char*)(arg0) + 0x68)));
        x19 = (int64_t)((x19 - v11_1));
        if (x3 != 0) {
            if (((int32_t)x2) == 1) goto loc_17f0dbc;
            if (((int32_t)x2) != 0) {
                if (((int32_t)x2) != 2) goto loc_17f0d34;
                x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
                x21 = (int64_t)((arg0 + 40));
                loc_17f0cec: // loop header
                *(int64_t*)(x3) = (x19 - x0);
                pthread_mutex_lock@plt(x21);
                *(int64_t*)((char*)(arg0) + 0x78) = x19;
                x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
                if ((uint64_t)(((int32_t)(x1))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))))) goto loc_17f0d54;
                loc_17f0d10: // loop header
                arg0->vfunc_31(x19);
                loc_17f0d28: // loop header
                sub_17ef3a8();
                goto loc_17f0d90;
            }
            *(int64_t*)(x3) = x19;
        }
        loc_17f0d34:
        pthread_mutex_lock@plt((arg0 + 40));
        *(int64_t*)((char*)(arg0) + 0x78) = x19;
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
        x21 = (int64_t)((arg0 + 40));
        if ((uint64_t)(((int32_t)(x1))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))))) goto loc_17f0d10;
        loc_17f0d54:
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if (((int32_t)x1) != 0) {
            x2 = 0;
            do {
                x2 = (int64_t)((((int32_t)x2) + 1));
                x3 = (int64_t)(*(int64_t*)(x3));
            } while (((int32_t)x1) != ((int32_t)(x2)));
        }
        if ((*(int32_t*)((char*)(x3) + 0x10) + *(int64_t*)(*(int64_t*)((char*)(x3) + 0x8))) == x19) goto loc_17f0d28;
        sub_17f01ac();
        loc_17f0d90:
        pthread_mutex_unlock@plt(x21);
        return 1;
        loc_17f0dac:
        x19 = (int64_t)((arg1 + *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20))));
        goto loc_17f0cb4;
        loc_17f0dbc:
        local_38 = (int64_t)(x3);
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xc0));
        if (x2 == g_data_0x17ec4f8) {
            pthread_mutex_lock@plt((arg0 + 40));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            x3 = (int64_t)(local_38);
            x21 = (int64_t)((arg0 + 40));
            if (x0 == 0) goto loc_17f0e54;
            x22 = (int64_t)((*(int32_t*)((char*)(x0) + 0x10) + *(int64_t*)(*(int64_t*)((char*)(x0) + 0x8))));
            loc_17f0e00: // loop header
            local_38 = (int64_t)(x3);
            pthread_mutex_unlock@plt(x21);
            x0 = (int64_t)(x22);
            x3 = (int64_t)(local_38);
            goto loc_17f0cec;
        }
        auto vcall_33_1 = ((auto(*)(...))(x2))(arg0, 0);
        x0 = (int64_t)(vcall_33_1);
        x3 = (int64_t)(local_38);
        x21 = (int64_t)((arg0 + 40));
        goto loc_17f0cec;
        loc_17f0e18:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        goto loc_17f0c94;
        loc_17f0e38:
        auto vcall_34_1 = ((auto(*)(...))(x4))(arg0, 0);
        x2 = (int64_t)(local_38);
        x3 = (int64_t)(local_30);
        x19 = (int64_t)((arg1 + vcall_34_1));
        goto loc_17f0cb4;
        loc_17f0e54:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        goto loc_17f0e00;
        // 0x17f0c00..0x17f0e5c: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x17f0e5c (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f0e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f0c00((arg0 - 112));
        // 0x17f0e5c..0x17f0e64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f0e64 (716 bytes, 179 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f0e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_3f = 0, local_40 = 0, local_48 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x6d))) & (1ULL << 4)) == 0) {
            loc_17f0e80: // loop header
            return ((int32_t)x3);
        }
        bool cond_2 = ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8)))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xa0)))));
        int64_t prev_x0_2 = x0;
        x0 = (int64_t)(*(uint8_t*)((char*)(x0) + 0xb8));
        x20 = (int64_t)(prev_x0_2);
        x21 = (int64_t)(x1);
        x22 = (int64_t)(x2);
        if (!cond_2) {
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
            if (((int32_t)x0) != 0) {
                do {
                    x3 = (int64_t)((((int32_t)x3) + 1));
                    x19 = (int64_t)(*(int64_t*)(x19));
                } while (((int32_t)x0) != ((int32_t)(x3)));
            }
            if ((*(int32_t*)((char*)(x19) + 0x10) + *(int64_t*)(*(int64_t*)((char*)(x19) + 0x8))) != *(int64_t*)((char*)(x20) + 0x78)) goto loc_17f10e4;
            *(uint8_t*)((char*)(x20) + 0xb8) = ((int32_t)((((int32_t)x0) + 1)));
            auto v6_1 = (*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18))))));
            *(int64_t*)((char*)(x20) + 0x78) = v6_1;
            auto v6_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x19) + 0x10))));
            *(int32_t*)(x22) = ((int32_t)(v6_2));
            auto v6_3 = (*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x10))))));
            x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18));
            x2 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8c));
            x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)));
            x4 = (int64_t)(*(int32_t*)((char*)(x19) + 0x10));
            x5 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8c))));
            x6 = (int64_t)(v6_3);
            if ((uint64_t)(x6) >= (uint64_t)(((int32_t)(x2)))) {
                loc_17f0f28: // loop header
                x0 = (int64_t)((((int32_t)x0) - ((int32_t)x4)));
                loc_17f0f2c: // loop header
                *(int32_t*)((char*)(x20) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x94))) - ((int32_t)x0))));
                if (((int32_t)x2) == 0) goto loc_17f1080;
                loc_17f0f3c: // loop header
                *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & 0xfffffffb)));
                x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0xba))) & 1));
                if (x0 != 0) goto loc_17f0fb8;
                loc_17f0f54: // loop header
                auto v10_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d)))) & ~0x80ULL) | ((((uint32_t)(((int32_t)x0)) & 0x1ULL)) << 7));
                *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)(v10_1));
                loc_17f0f60: // loop header
                x0 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x6d));
                if ((((int32_t)(x0)) & (1ULL << 7)) == 0) goto loc_17f0fc8;
                auto v12_1 = ((uint32_t)((*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x58)) + 0x17c) * *(float*)((char*)(x20) + 0x84))));
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x94)))) >= (uint64_t)(((int32_t)(v12_1)))) goto loc_17f0fc8;
                if ((((int32_t)x0) & (1ULL << 5)) != 0) goto loc_17f0fd0;
                loc_17f0f8c: // loop header
                *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) | 32)));
                sub_17f6750(*(int64_t*)((char*)(x20) + 0x58), (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) | 32));
                goto loc_17f0fd0;
            }
            if ((uint64_t)(x5) >= (uint64_t)((x3 + ((uint32_t)(((int32_t)x0)))))) goto loc_17f0f28;
            x0 = (int64_t)((((int32_t)x2) - ((int32_t)x6)));
            goto loc_17f0f2c;
        }
        *(int32_t*)(x2) = ((int32_t)x3);
        *(int64_t*)(x21) = 0;
        goto loc_17f0fec;
        loc_17f0fb8:
        x0 = (int64_t)((((uint64_t)((*(uint8_t*)((char*)(x20) + 0x6d) ^ 8)) >> 3) & 0x1));
        goto loc_17f0f54;
        loc_17f0fc8:
        if ((((int32_t)x0) & (1ULL << 3)) == 0) {
            loc_17f0fcc: // loop header
            if ((((int32_t)x0) & (1ULL << 5)) != 0) goto loc_17f10b8;
            loc_17f0fd0: // loop header
            *(int64_t*)(x21) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x8) + *(int32_t*)((char*)(x19) + 0x10));
            x3 = 1;
            if ((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x8) + *(int32_t*)((char*)(x19) + 0x10)) != 0) goto loc_17f0e80;
            loc_17f0fec: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x58))) + 0x50));
            if (*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x50) != g_data_0x17ec0f8) goto loc_17f1120;
            auto vcall_22_1 = x20->vfunc_5(&local_40, &local_48, &local_3f, 1);
            auto vcall_22_2 = x20->vfunc_6(vcall_22_1, 1, 0);
            x0 = (int64_t)(((uint8_t)(((int32_t)(vcall_22_2)))));
            loc_17f1048: // loop header
            if (((int32_t)x0) != 0) goto loc_17f110c;
            x0 = (int64_t)(*(int64_t*)(x21));
            loc_17f1050: // loop header
            x3 = (int64_t)((x0 != 0));
            goto loc_17f0e80;
        }
        auto vcall_26_1 = x20->vfunc_2();
        if (((int32_t)(((uint8_t)(((int32_t)(vcall_26_1)))))) != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & (1ULL << 5)) != 0) goto loc_17f0fd0;
            goto loc_17f0f8c;
        }
        x0 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x6d));
        goto loc_17f0fcc;
        loc_17f1080:
        auto vcall_29_1 = x20->vfunc_29();
        if ((uint64_t)(vcall_29_1) < (uint64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)))) goto loc_17f0f3c;
        x0 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x6d));
        if ((((int32_t)(x0)) & (1ULL << 4)) == 0) goto loc_17f0f3c;
        *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)x0) | 4))) & 127)));
        goto loc_17f0f60;
        loc_17f10b8:
        *(uint8_t*)((char*)(x20) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & 0xffffffdf)));
        sub_17f67b0(*(int64_t*)((char*)(x20) + 0x58), (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) & 0xffffffdf));
        goto loc_17f0fd0;
        loc_17f10e4:
        x20->vfunc_33(0);
        sub_17f01ac(x20);
        *(int32_t*)(x22) = 0;
        *(int64_t*)(x21) = 0;
        goto loc_17f0fec;
        loc_17f110c:
        auto call_36_1 = sub_17f04f8(x20, x22);
        *(int64_t*)(x21) = call_36_1;
        x0 = (int64_t)(call_36_1);
        goto loc_17f1050;
        loc_17f1120:
        auto vcall_37_1 = ((auto(*)(...))(x2))(x0, x20);
        x0 = (int64_t)(((uint8_t)(((int32_t)(vcall_37_1)))));
        goto loc_17f1048;
        // 0x17f0e64..0x17f1130: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x17f1130 (540 bytes, 135 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x22 = 0, x24 = 0;
        *(int64_t*)(arg1) = 0;
        *(int32_t*)(arg2) = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        x5 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
        x22 = (int64_t)((arg0 + 40));
        x24 = (int64_t)(((uint8_t)(((int32_t)(arg3)))));
        if ((uint64_t)(((int32_t)(x5))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))))) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if (((int32_t)x5) != 0) {
                x4 = 0;
                do {
                    x4 = (int64_t)((((int32_t)x4) + 1));
                    x19 = (int64_t)(*(int64_t*)(x19));
                } while (((int32_t)x5) != ((int32_t)(x4)));
            }
            if ((*(int32_t*)((char*)(x19) + 0x10) + *(int64_t*)(*(int64_t*)((char*)(x19) + 0x8))) == *(int64_t*)((char*)(arg0) + 0x78)) {
                *(uint8_t*)((char*)(arg0) + 0xb8) = ((int32_t)((((int32_t)x5) + 1)));
                auto v5_1 = (*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18))))));
                *(int64_t*)((char*)(arg0) + 0x78) = v5_1;
                auto v5_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x19) + 0x10))));
                *(int32_t*)(arg2) = ((int32_t)(v5_2));
                auto v5_3 = (*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x10))))));
                x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18));
                x1 = (int64_t)(*(int32_t*)((char*)(x19) + 0x10));
                x3 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                x4 = (int64_t)(v5_3);
                x5 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)));
                x6 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                if ((uint64_t)(x4) >= (uint64_t)(x3)) {
                    loc_17f11f4: // loop header
                    x1 = (int64_t)((((int32_t)x0) - ((int32_t)x1)));
                    loc_17f11f8: // loop header
                    *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x1))));
                    sub_17ef3a8(arg0, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x1)), *(int32_t*)((char*)(arg0) + 0x94));
                    *(int64_t*)(arg1) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x8) + *(int32_t*)((char*)(x19) + 0x10));
                    if ((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x8) + *(int32_t*)((char*)(x19) + 0x10)) == 0) goto loc_17f12b0;
                    loc_17f1224: // loop header
                    pthread_mutex_unlock@plt(x22);
                    x0 = 2;
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & (1ULL << 1)) == 0) {
                        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
                        if (*(int64_t*)(arg1) == 0) goto loc_17f1340;
                        x0 = 45;
                        if ((((int32_t)x1) & (1ULL << 2)) != 0) {
                            loc_17f124c: // loop header
                            auto v11_1 = (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x78)) < (uint64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)))) ? ((int32_t)x0) : 17);
                            x0 = (int64_t)(v11_1);
                        }
                    }
                    loc_17f1264: // loop header
                    return x0;
                }
                if ((uint64_t)(x3) >= (uint64_t)((x5 + ((uint32_t)(((int32_t)x0)))))) goto loc_17f11f4;
                x1 = (int64_t)((((int32_t)x6) - ((int32_t)x4)));
                goto loc_17f11f8;
            }
            arg0->vfunc_33(0);
            sub_17f01ac(arg0);
            *(int32_t*)(arg2) = 0;
            *(int64_t*)(arg1) = 0;
            loc_17f12b0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & (1ULL << 1)) != 0) goto loc_17f1224;
            auto call_17_1 = sub_17f0e64(arg0, arg1, arg2);
            if (((int32_t)(((uint8_t)(((int32_t)(call_17_1)))))) == 0) {
                if (((int32_t)x24) == 0) goto loc_17f1224;
            }
            if (*(int64_t*)(arg1) != 0) {
                goto loc_17f1224;
            }
            loc_17f1328:
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) & (1ULL << 1)) != 0) goto loc_17f1224;
            goto loc_17f12e0;
        }
        *(int32_t*)(arg2) = 0;
        *(int64_t*)(arg1) = 0;
        goto loc_17f12b0;
        loc_17f12e0: // loop header
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) & (1ULL << 5)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) == 0) goto loc_17f1224;
        }
        sub_17f635c(arg0);
        pthread_mutex_unlock@plt(x22);
        sub_17f688c(*(int64_t*)((char*)(arg0) + 0x58), arg0);
        pthread_mutex_lock@plt(x22);
        auto call_23_5 = sub_17f04f8(arg0, arg2);
        *(int64_t*)(arg1) = call_23_5;
        if (call_23_5 != 0) goto loc_17f1224;
        goto loc_17f1328;
        loc_17f1340:
        x0 = 46;
        if ((((int32_t)x1) & (1ULL << 2)) == 0) goto loc_17f1264;
        goto loc_17f124c;
        // 0x17f1130..0x17f134c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x17f134c (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f134c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f1130((arg0 - 112));
        // 0x17f134c..0x17f1354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f1354 (128 bytes, 32 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = g_data_0x24ecca0;
        sub_17f5468((arg0 + 288), g_data_0x24ecca0);
        pthread_mutex_destroy@plt((arg0 + 248));
        return sub_17f63dc(arg0);
        // 0x17f1354..0x17f13d4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x17f13d4 (16 bytes, 4 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f13d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 16)));
        return;
        // 0x17f13d4..0x17f13e4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f13e4 (4 bytes, 1 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f13e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17f13e4..0x17f13e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f13e8 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f13e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17f13e8..0x17f13f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f13f0 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f13f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17f13f0..0x17f13f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f13f8 (4 bytes, 1 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f13f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17f13f8..0x17f13fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f13fc (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f13fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17f13fc..0x17f1404: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f1404 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17f1404..0x17f140c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f140c (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f140c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x20);
        // 0x17f140c..0x17f1414: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f1414 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f140c((arg0 - 112));
        // 0x17f1414..0x17f141c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f141c (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f141c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x20);
        // 0x17f141c..0x17f1424: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f1424 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f141c((arg0 - 112));
        // 0x17f1424..0x17f142c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f142c (16 bytes, 4 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f142c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0x17f142c;
        return sub_17f1354(arg0, 0x17f142c);
        // 0x17f142c..0x17f143c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f143c (48 bytes, 12 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f143c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0x17f142c;
        sub_17f1354(arg0, 0x17f142c);
        return operator_delete@plt(arg0);
        // 0x17f143c..0x17f146c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f146c (108 bytes, 27 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f146c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        x20 = (int64_t)((arg0 + 40));
        x21 = 0;
        if (*(int64_t*)((char*)(arg0) + 0xb0) != 0) {
            pthread_mutex_unlock@plt(x20);
            return ((int32_t)x21);
        }
        pthread_mutex_unlock@plt(x20);
        return ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) ^ 1)));
        // 0x17f146c..0x17f14d8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f14d8 (108 bytes, 27 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f14d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        x20 = (int64_t)((arg0 + 40));
        x21 = 0;
        if (*(int64_t*)((char*)(arg0) + 0xc0) != 0) {
            pthread_mutex_unlock@plt(x20);
            return ((int32_t)x21);
        }
        pthread_mutex_unlock@plt(x20);
        return ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) ^ 1)));
        // 0x17f14d8..0x17f1544: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f1544 (312 bytes, 78 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        *(int64_t*)(arg3) = 0;
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b730), 192);
        x19 = (int64_t)(call_0_1);
        x21 = 0x255b730;
        x24 = (int64_t)(((int32_t)(arg2)));
        if (x19 != 0) {
            sub_17ee340();
            *(int64_t*)((char*)(x19) + 0xb0) = 0;
            *(uint8_t*)((char*)(x19) + 0xb8) = 0;
            *(int64_t*)(x19) = 0x17f167c;
            *(int64_t*)((char*)(x19) + 0x70) = 0x17f1698;
            loc_17f15b0: // loop header
            auto call_2_1 = sub_17ee590(x19, arg0, arg1, ((int32_t)x24));
            if (((int32_t)(call_2_1)) != 1) {
                x19->vfunc_0();
                sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x710)))), x19);
                x0 = 0;
                loc_17f15f4: // loop header
                return x0;
            }
            *(int64_t*)(arg3) = (x19 + 112);
            return x19;
        }
        sub_17ebd18(arg0, 100);
        auto call_6_2 = sub_17e6d90(*(int32_t*)(x21), 192);
        x0 = (int64_t)(call_6_2);
        x19 = (int64_t)(call_6_2);
        if (x0 != 0) {
            sub_17ee340();
            *(int64_t*)((char*)(x19) + 0xb0) = 0;
            *(uint8_t*)((char*)(x19) + 0xb8) = 0;
            *(int64_t*)(x19) = 0x17f167c;
            *(int64_t*)((char*)(x19) + 0x70) = 0x17f1698;
            goto loc_17f15b0;
        }
        goto loc_17f15f4;
        // 0x17f1544..0x17f167c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x17f167c (28 bytes, 7 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f167c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0x17f167c;
        *(int64_t*)((char*)(arg0) + 0x70) = 0x17f1698;
        return sub_17ee3f0(arg0, 0x17f1698);
        // 0x17f167c..0x17f1698: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f1698 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f167c((arg0 - 112));
        // 0x17f1698..0x17f16a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f16a0 (60 bytes, 15 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f16a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0x17f167c;
        *(int64_t*)((char*)(arg0) + 0x70) = 0x17f1698;
        sub_17ee3f0(arg0, 0x17f1698);
        return operator_delete@plt(arg0);
        // 0x17f16a0..0x17f16dc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f16dc (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f16dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f16a0((arg0 - 112));
        // 0x17f16dc..0x17f16e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f16e4 (112 bytes, 28 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f16e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        sub_17eec60(arg0, 3);
        x20 = (int64_t)((arg0 + 40));
        if (*(int64_t*)((char*)(arg0) + 0xb0) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
            sub_17f635c(arg0, 1);
            pthread_mutex_unlock@plt(x20);
            sub_17f688c(*(int64_t*)((char*)(arg0) + 0x58), arg0);
            pthread_mutex_lock@plt(x20);
            *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        }
        return pthread_mutex_unlock@plt(x20);
        // 0x17f16e4..0x17f1754: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f1754 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f16e4((arg0 - 112));
        // 0x17f1754..0x17f175c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f175c (128 bytes, 32 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f175c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 8))) & 127)));
        sub_17eec60(arg0, 3, (((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 8))) & 127));
        x20 = (int64_t)((arg0 + 40));
        if (*(int64_t*)((char*)(arg0) + 0xb0) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
            sub_17f635c(arg0, 1);
            pthread_mutex_unlock@plt(x20);
            sub_17f688c(*(int64_t*)((char*)(arg0) + 0x58), arg0);
            *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
            pthread_mutex_lock@plt(x20);
        }
        return pthread_mutex_unlock@plt(x20);
        // 0x17f175c..0x17f17dc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f17dc (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f17dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f175c((arg0 - 112));
        // 0x17f17dc..0x17f17e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f17e4 (140 bytes, 35 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f17e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_38 = 0;
        local_38 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 40));
        x1 = (int64_t)(local_38);
        x19 = (int64_t)(((int32_t)(local_38)));
        x21 = (int64_t)((arg0 + 40));
        x22 = (int64_t)(((int32_t)(arg2)));
        if (x1 != 0) {
            if (((int32_t)x22) == 1) goto loc_17f185c;
            loc_17f1824: // loop header
            sub_17eea2c(arg0);
            *(int64_t*)((char*)(arg0) + 0xb0) = 0;
            x19 = 1;
        }
        sub_17eeb74(arg0, ((int32_t)x22));
        pthread_mutex_unlock@plt(x21);
        return ((int32_t)x19);
        loc_17f185c:
        goto loc_17f1824;
        // 0x17f17e4..0x17f1870: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17f1870 (344 bytes, 86 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        *(int64_t*)(arg5) = 0;
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b730), 208);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        x23 = 0x255b730;
        x26 = (int64_t)(((int32_t)(arg2)));
        if (x19 != 0) {
            sub_17eed10();
            *(int64_t*)((char*)(x19) + 0xc0) = 0;
            *(uint8_t*)((char*)(x19) + 0xc8) = 0;
            *(int64_t*)(x19) = 0x17f19c8;
            *(int64_t*)((char*)(x19) + 0x70) = 0x17f19e4;
            loc_17f18e8: // loop header
            auto call_2_1 = sub_17ef0c8(x19, arg0, arg1, ((int32_t)x26), arg3, arg4, *(int32_t*)((char*)(arg0) + 0x178));
            if (((int32_t)(call_2_1)) != 1) goto loc_17f1980;
            *(int64_t*)(arg5) = (x19 + 112);
            return x19;
        }
        sub_17ebd18(arg0, *(uint8_t*)((char*)(arg3) + 0xd));
        auto call_4_2 = sub_17e6d90(*(int32_t*)(x23), 208);
        x19 = (int64_t)(call_4_2);
        if (x19 != 0) {
            sub_17eed10();
            *(int64_t*)((char*)(x19) + 0xc0) = 0;
            *(uint8_t*)((char*)(x19) + 0xc8) = 0;
            *(int64_t*)(x19) = 0x17f19c8;
            *(int64_t*)((char*)(x19) + 0x70) = 0x17f19e4;
            goto loc_17f18e8;
        }
        loc_17f19a4:
        *(int64_t*)(arg5) = 0;
        return 0;
        loc_17f1980:
        x19->vfunc_0();
        sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x710)))), x19);
        goto loc_17f19a4;
        // 0x17f1870..0x17f19c8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17f19c8 (28 bytes, 7 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f19c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0x17f19c8;
        *(int64_t*)((char*)(arg0) + 0x70) = 0x17f19e4;
        return sub_17eedbc(arg0, 0x17f19e4);
        // 0x17f19c8..0x17f19e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f19e4 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f19e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f19c8((arg0 - 112));
        // 0x17f19e4..0x17f19ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f19ec (60 bytes, 15 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f19ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0x17f19c8;
        *(int64_t*)((char*)(arg0) + 0x70) = 0x17f19e4;
        sub_17eedbc(arg0, 0x17f19e4);
        return operator_delete@plt(arg0);
        // 0x17f19ec..0x17f1a28: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f1a28 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1a28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f19ec((arg0 - 112));
        // 0x17f1a28..0x17f1a30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f1a30 (188 bytes, 47 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_48 = 0;
        local_48 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 40));
        x1 = (int64_t)(local_48);
        x20 = (int64_t)(((int32_t)(local_48)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 40));
        x23 = (int64_t)(((uint8_t)(((int32_t)(arg3)))));
        if (x1 != 0) {
            if (((int32_t)x21) == 1) goto loc_17f1ab8;
            loc_17f1a78: // loop header
            sub_17ef28c(arg0);
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            *(uint8_t*)((char*)(arg0) + 0xc8) = 0;
            x20 = 1;
        }
        sub_17f0730(arg0, ((int32_t)x21));
        pthread_mutex_unlock@plt(x22);
        return ((int32_t)x20);
        loc_17f1ab8:
        if (*(int64_t*)((char*)(arg0) + 0xc0) == 0) goto loc_17f1a78;
        x0 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x14));
        if (((int32_t)((((int32_t)(x0)) & 7))) == 2) goto loc_17f1a78;
        if (((int32_t)x23) != 0) goto loc_17f1a78;
        *(uint8_t*)((char*)(x1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x0)) & ~0x7ULL) | ((uint32_t)(3) & 0x7ULL))));
        goto loc_17f1a78;
        // 0x17f1a30..0x17f1aec: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17f1aec (568 bytes, 142 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
        x24 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x1))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))))) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if (((int32_t)x1) == 0) goto loc_17f1d18;
            x0 = 0;
            loc_17f1b30:
            x0 = (int64_t)((((int32_t)x0) + 1));
            x19 = (int64_t)(*(int64_t*)(x21));
            if (((int32_t)x1) != ((int32_t)(x0))) goto loc_17f1b2c;
            loc_17f1b40: // loop header
            pthread_mutex_lock@plt((*(int64_t*)((char*)(arg0) + 0x58) + 24));
            x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 24));
            if (x19 != 0) {
                x0 = 0;
                loc_17f1b58: // loop header
                if (((int32_t)x0) != 0) goto loc_17f1c20;
                auto v8_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x19) + 0x10))));
                if ((uint64_t)(((int32_t)x24)) > (uint64_t)(((int32_t)(v8_1)))) goto loc_17f1c20;
                int64_t prev_x19_9 = x19;
                x19 = (int64_t)(*(int64_t*)(x19));
                x21 = (int64_t)(prev_x19_9);
                if (x21 != 0) goto loc_17f1b58;
                loc_17f1b80: // loop header
                if (((int32_t)x0) != 0) goto loc_17f1cf0;
            }
            pthread_mutex_unlock@plt(x25);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x0 != 0) {
            auto v13_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x0) + 0x10))));
            x1 = (int64_t)(*(int32_t*)((char*)(x0) + 0x10));
            x3 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            x4 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18));
            if ((uint64_t)(((int32_t)x24)) > (uint64_t)(((int32_t)(v13_1)))) {
                loc_17f1bac: // loop header
                *(uint8_t*)((char*)(x0) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0x14)))) & ~0x7ULL) | ((uint32_t)(2) & 0x7ULL))));
                int64_t prev_x3_14 = x3;
                x3 = (int64_t)(*(int64_t*)(x3));
                x5 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                x6 = (int64_t)((*(int64_t*)(prev_x3_14) + ((uint32_t)(((int32_t)x1)))));
                x7 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                if ((uint64_t)((x3 + ((uint32_t)(((int32_t)x1))))) < (uint64_t)(x5)) {
                    if ((uint64_t)(x5) < (uint64_t)((x3 + ((uint32_t)(((int32_t)x4)))))) {
                        x1 = (int64_t)((((int32_t)x7) - ((int32_t)x6)));
                        goto loc_17f1bec;
                    }
                }
                x1 = (int64_t)((((int32_t)x4) - ((int32_t)x1)));
                loc_17f1bec:
                *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x1))));
                *(int32_t*)((char*)(x0) + 0x10) = ((int32_t)x4);
                *(int64_t*)((char*)(arg0) + 0xc0) = 0;
                *(uint8_t*)((char*)(arg0) + 0xc8) = 1;
                x0 = 1;
            }
        }
        do {
            return x0;
            loc_17f1b2c: // loop header
            x21 = (int64_t)(x19);
            goto loc_17f1b30;
            loc_17f1c20:
            x0 = (int64_t)((arg0 + 160));
            x23 = (int64_t)(*(int64_t*)(x19));
            if (x19 != *(int64_t*)((char*)(x0) + 0x10)) {
                *(int64_t*)(x21) = x23;
                loc_17f1c38: // loop header
                if (x19 != *(int64_t*)((char*)(arg0) + 0xa8)) {
                    loc_17f1c44: // loop header
                    *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) - 1)));
                    auto v23_1 = (*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x10))))));
                    x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x10));
                    x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    x2 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18));
                    x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)));
                    x4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                    x5 = (int64_t)(v23_1);
                    x6 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                    if ((uint64_t)(x5) < (uint64_t)(x4)) {
                        if ((uint64_t)(x4) < (uint64_t)((x3 + ((uint32_t)(((int32_t)x2)))))) {
                            x2 = (int64_t)((((int32_t)x6) - ((int32_t)x5)));
                            loc_17f1c84: // loop header
                            *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x2))));
                            *(int64_t*)((char*)(x19) + 0x8) = 0;
                            sub_17f5754((*(int64_t*)((char*)(arg0) + 0x58) + 288), x1, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x2)), *(int32_t*)((char*)(arg0) + 0x94));
                            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x188));
                            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                            if (x1 == 0) goto loc_17f1cd8;
                            *(int64_t*)(x19) = x1;
                            *(int64_t*)((char*)(x22) + 0x188) = x19;
                            x0 = 1;
                            x19 = (int64_t)(x23);
                            if (x19 != 0) goto loc_17f1b58;
                            goto loc_17f1b80;
                        }
                    }
                    x2 = (int64_t)((((int32_t)x2) - ((int32_t)x0)));
                    goto loc_17f1c84;
                }
                *(int64_t*)((char*)(arg0) + 0xa8) = x21;
                goto loc_17f1c44;
            }
            *(int64_t*)((char*)(x0) + 0x10) = x23;
            goto loc_17f1c38;
            loc_17f1cd8:
            *(int64_t*)((char*)(x22) + 0x188) = x19;
            *(int64_t*)(x19) = x1;
            x0 = 1;
            x19 = (int64_t)(x23);
            if (x19 != 0) goto loc_17f1b58;
            goto loc_17f1b80;
            loc_17f1cf0:
            sub_17f67e8(*(int64_t*)((char*)(arg0) + 0x58));
            pthread_mutex_unlock@plt(x25);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        } while (x0 == 0);
        x1 = (int64_t)(*(int32_t*)((char*)(x0) + 0x10));
        x3 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        x4 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18));
        goto loc_17f1bac;
        loc_17f1d18:
        x19 = (int64_t)(x21);
        x21 = 0;
        goto loc_17f1b40;
        // 0x17f1aec..0x17f1d24: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x17f1d24 (76 bytes, 19 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            auto v1_1 = (*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18) + *(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)));
            return v1_1;
        }
        if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8)))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xa0))))) {
            return *(int64_t*)((char*)(x0) + 0x78);
        }
        auto v4_1 = (*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0xa8)) + 0x8)) + 0x18) + *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0xa8)) + 0x8)));
        return v4_1;
        // 0x17f1d24..0x17f1d70: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17f1d70 (116 bytes, 29 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x6 = 0, x7 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            *(uint8_t*)((char*)(x1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x1) + 0x14)))) & ~0x7ULL) | ((uint32_t)(2) & 0x7ULL))));
            auto v1_1 = (*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x10))))));
            x2 = (int64_t)(*(int32_t*)((char*)(x1) + 0x10));
            x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)));
            x4 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18));
            x6 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x8c))));
            x7 = (int64_t)(v1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8c));
            if ((uint64_t)(x7) < (uint64_t)(x6)) goto loc_17f1dd0;
            loc_17f1dac: // loop header
            x2 = (int64_t)((((int32_t)x4) - ((int32_t)x2)));
            loc_17f1db0: // loop header
            *(int32_t*)((char*)(x0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x94))) - ((int32_t)x2))));
            *(int32_t*)((char*)(x1) + 0x10) = ((int32_t)x4);
            *(int64_t*)((char*)(x0) + 0xc0) = 0;
            *(uint8_t*)((char*)(x0) + 0xc8) = 1;
        }
        return x0;
        loc_17f1dd0:
        if ((uint64_t)(x6) >= (uint64_t)((x3 + ((uint32_t)(((int32_t)x4)))))) goto loc_17f1dac;
        x2 = (int64_t)((((int32_t)x8) - ((int32_t)x7)));
        goto loc_17f1db0;
        // 0x17f1d70..0x17f1de4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x17f1de4 (124 bytes, 31 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            auto v1_1 = (*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x2) + 0x10))))));
            x3 = (int64_t)(*(int32_t*)((char*)(x2) + 0x10));
            x4 = (int64_t)(v1_1);
            x5 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
            x6 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if (x1 != x4) {
                *(uint8_t*)((char*)(x2) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x2) + 0x14)))) & ~0x7ULL) | ((uint32_t)(2) & 0x7ULL))));
                x6 = (int64_t)(*(int32_t*)((char*)(x6) + 0x18));
                x7 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x8c))));
                x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8c));
                if ((uint64_t)(x4) < (uint64_t)(x7)) {
                    if ((uint64_t)(x7) < (uint64_t)((x5 + ((uint32_t)(((int32_t)x6)))))) {
                        x3 = (int64_t)((((int32_t)x8) - ((int32_t)x4)));
                        goto loc_17f1e40;
                    }
                }
                x3 = (int64_t)((((int32_t)x6) - ((int32_t)x3)));
                loc_17f1e40:
                *(int32_t*)((char*)(x0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x94))) - ((int32_t)x3))));
                *(int32_t*)((char*)(x2) + 0x10) = ((int32_t)x6);
                *(int64_t*)((char*)(x0) + 0xc0) = 0;
                *(uint8_t*)((char*)(x0) + 0xc8) = 1;
            }
        }
        return x0;
        // 0x17f1de4..0x17f1e60: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17f1e60 (460 bytes, 115 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f1e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_78 = 0;
        *(int64_t*)(arg2) = 0;
        *(uint8_t*)(arg3) = 0;
        local_78 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 40));
        x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        x1 = (int64_t)(local_78);
        x20 = 0;
        x25 = (int64_t)((arg0 + 40));
        if ((((int32_t)(x0)) & (1ULL << 3)) == 0) {
            if ((((int32_t)x0) & (1ULL << 7)) != 0) {
                *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x20);
                auto v2_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))))))) <= (uint64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0)))))) : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178))));
                x2 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
                x5 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))));
                x21 = (int64_t)(v2_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa0));
                x28 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) + *(int64_t*)((char*)(arg0) + 0x78)));
                if ((((int32_t)(x2)) & (1ULL << 1)) == 0) goto loc_17f1fc0;
                x26 = (int64_t)(((int32_t)x21));
                d8 = (double)(std::bit_cast<double>(x5));
                loc_17f1ef4: // loop header
                *(int64_t*)(arg2) = 0;
                local_78 = (int64_t)((x22 + 24));
                pthread_mutex_lock@plt((x22 + 24), (x22 + 24));
                x1 = (int64_t)(local_78);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x188));
                x24 = (int64_t)((arg0 + 120));
                if (x20 != 0) {
                    *(int64_t*)((char*)(x22) + 0x188) = *(int64_t*)(x20);
                }
                pthread_mutex_unlock@plt(x1);
                *(int32_t*)((char*)(x22) + 0x1a8) = ((int32_t)x21);
                *(int32_t*)((char*)(x22) + 0x1ac) = ((int32_t)x26);
                auto v6_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) * ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8))));
                *(int64_t*)((char*)(x22) + 0x1b0) = (*(int64_t*)((char*)(x24) + 0x8) + std::bit_cast<uint64_t>(d8));
                *(int64_t*)((char*)(x22) + 0x1a0) = (v6_2 + x28);
                *(int64_t*)(arg2) = (x22 + 416);
                *(int64_t*)((char*)(x24) + 0x10) = (x22 + 416);
                *(int64_t*)((char*)(x20) + 0x8) = x24;
                *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x23);
                *(uint8_t*)((char*)(x20) + 0x14) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x14))) & 0xfffffff8)));
                *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) + ((int32_t)x26))));
                *(int64_t*)((char*)(arg0) + 0xb0) = x20;
                *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0xe0);
            }
        }
        pthread_mutex_unlock@plt(x25);
        return x20;
        loc_17f1fc0:
        x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x26 = (int64_t)(((int32_t)x21));
        if ((uint64_t)(x3) >= (uint64_t)((x28 + ((uint32_t)(x26))))) {
            d8 = (double)(std::bit_cast<double>(x5));
            if ((((int32_t)x2) & (1ULL << 6)) == 0) goto loc_17f1ef4;
            loc_17f1fe0: // loop header
            auto vcall_10_1 = arg0->vfunc_9();
            x0 = (int64_t)(vcall_10_1);
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa0));
            if ((uint64_t)((x28 + ((uint32_t)(((int32_t)x26))))) > (uint64_t)(((uint32_t)(((int32_t)(x0)))))) {
                x26 = (int64_t)((((int32_t)x0) - ((int32_t)x28)));
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            d8 = (double)(std::bit_cast<double>(((int32_t)x23)));
            goto loc_17f1ef4;
        }
        x26 = (int64_t)((((uint64_t)(x28) < (uint64_t)(x3)) ? ((int32_t)((((int32_t)x3) - ((int32_t)x28)))) : 0));
        d8 = (double)(std::bit_cast<double>(x5));
        if ((((int32_t)x2) & (1ULL << 6)) == 0) goto loc_17f1ef4;
        goto loc_17f1fe0;
        // 0x17f1e60..0x17f202c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x17f202c (224 bytes, 56 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f202c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0;
        *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x3 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb0) != 0) {
            do {
                if (((int32_t)x3) == 0) goto loc_17f209c;
                x2 = (int64_t)(*(int64_t*)(x2));
                x3 = (int64_t)((((int32_t)x3) - 1));
            } while (x2 != 0);
        }
        x7 = (int64_t)(((int32_t)x2));
        loc_17f2050: // loop header
        x2 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
        if (x2 != 0) {
            auto v5_1 = (*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x2) + 0x10))))));
            int64_t prev_x2_5 = x2;
            x2 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x2) + 0x8)) + 0x18));
            x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(prev_x2_5) + 0x8)));
            x5 = (int64_t)(*(int32_t*)((char*)(prev_x2_5) + 0x10));
            x6 = (int64_t)(((int32_t)x1));
            x8 = (int64_t)(v5_1);
            if ((uint64_t)(x8) >= (uint64_t)(x6)) goto loc_17f2094;
            if ((uint64_t)(x6) >= (uint64_t)((x3 + ((uint32_t)(((int32_t)x2)))))) goto loc_17f2094;
            x2 = (int64_t)((((int32_t)x1) - ((int32_t)x8)));
            loc_17f2088: // loop header
            x7 = (int64_t)((((int32_t)x7) + ((int32_t)x2)));
        }
        *(int32_t*)((char*)(x0) + 0x94) = ((int32_t)x7);
        return x0;
        loc_17f2094:
        x2 = (int64_t)((((int32_t)x2) - ((int32_t)x5)));
        goto loc_17f2088;
        loc_17f209c:
        auto v11_1 = (*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x2) + 0x10))))));
        x3 = (int64_t)(v11_1);
        x4 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
        x5 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x2) + 0x8)) + 0x18));
        x6 = (int64_t)(*(int32_t*)((char*)(x2) + 0x10));
        x7 = 0;
        x8 = (int64_t)(((int32_t)x1));
        if ((uint64_t)(x3) < (uint64_t)(x8)) {
            loc_17f20c0: // loop header
            x3 = (int64_t)((((int32_t)x1) - ((int32_t)x3)));
            if ((uint64_t)((x4 + ((uint32_t)(((int32_t)x5))))) > (uint64_t)(x8)) {
                x2 = (int64_t)(*(int64_t*)(x2));
                x7 = (int64_t)((((int32_t)x7) + ((int32_t)x3)));
                if (x2 == 0) goto loc_17f2050;
                loc_17f20dc: // loop header
                auto v14_1 = (*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x2) + 0x10))))));
                x3 = (int64_t)(v14_1);
                x4 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
                x5 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x2) + 0x8)) + 0x18));
                x6 = (int64_t)(*(int32_t*)((char*)(x2) + 0x10));
                if ((uint64_t)(x3) < (uint64_t)(x8)) goto loc_17f20c0;
            }
        }
        x2 = (int64_t)(*(int64_t*)(x2));
        x7 = (int64_t)((((int32_t)x7) + ((int32_t)((((int32_t)x5) - ((int32_t)x6))))));
        if (x2 != 0) goto loc_17f20dc;
        goto loc_17f2050;
        // 0x17f202c..0x17f210c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x17f210c (824 bytes, 206 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f210c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_70 = 0, local_78 = 0, local_84 = 0, local_88 = 0;
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)(arg2) = 0;
        *(uint8_t*)(arg3) = 0;
        pthread_mutex_lock@plt((arg0 + 40), arg1, *(int64_t*)((char*)(arg0) + 0x20));
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        x24 = (int64_t)((arg0 + 40));
        x27 = (int64_t)(((uint8_t)(((int32_t)(arg4)))));
        if ((((int32_t)(x1)) & (1ULL << 3)) == 0) {
            if ((((int32_t)x1) & (1ULL << 7)) != 0) goto loc_17f2190;
        }
        loc_17f2160: // loop header
        x20 = 0;
        loc_17f2164: // loop header
        pthread_mutex_unlock@plt(x24);
        return x20;
        loc_17f2190:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x20 != 0) goto loc_17f2160;
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xe8));
        if (x2 == g_data_0x17f1d24) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0)))) > (uint64_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))))) goto loc_17f242c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            loc_17f21c4: // loop header
            x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
            if (((int32_t)(x0)) != 0) {
                if ((uint64_t)(x21) >= (uint64_t)(((uint32_t)(((int32_t)x0))))) {
                    x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x88));
                }
            }
            x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x2 = (int64_t)((x21 + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x90)))))));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
            if ((uint64_t)(x0) < (uint64_t)(x2)) {
                if ((uint64_t)(x21) < (uint64_t)(x0)) goto loc_17f23c0;
                x1 = (int64_t)(((uint8_t)(((int32_t)((((int32_t)x1) & 64))))));
                if (((int32_t)(x1)) != 0) goto loc_17f23f8;
                local_84 = (int64_t)(((int32_t)x1));
                goto loc_17f2164;
            }
            s8 = (float)(0.0f);
            loc_17f2210: // loop header
            if ((((int32_t)x1) & (1ULL << 6)) == 0) {
                loc_17f2214: // loop header
                local_84 = (int64_t)(((int32_t)x22));
                if (((int32_t)x22) == 0) goto loc_17f2160;
                *(int64_t*)(arg2) = 0;
                local_70 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x98));
                local_78 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x9c));
                pthread_mutex_lock@plt((*(int64_t*)((char*)(arg0) + 0x58) + 24), x1, x2, *(int32_t*)((char*)(arg0) + 0x98), *(int32_t*)((char*)(arg0) + 0x9c));
                local_88 = 0;
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 24));
                x28 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                if (((int32_t)(x28)) != -1) {
                    if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x168))) != 0) {
                        auto v20_1 = (((uint64_t)(((int32_t)x22)) <= (uint64_t)(((int32_t)(local_70)))) ? ((int32_t)x22) : ((int32_t)(local_70)));
                        local_70 = (int64_t)((x23 + 288));
                        auto call_20_2 = sub_17f5850((x23 + 288), ((int32_t)x28), x21, v20_1, local_78, ((uint8_t)simd_lane_u8(d8, 0)), &local_84);
                        x1 = (int64_t)(local_88);
                        x8 = (int64_t)(local_70);
                        x22 = (int64_t)(((int32_t)(call_20_2)));
                        if (x1 == 0) goto loc_17f2328;
                        if (((int32_t)x27) != 0) {
                            if (*(int64_t*)((char*)(x1) + 0x10) != 0) goto loc_17f2420;
                        }
                        loc_17f22a8: // loop header
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x188));
                        if (x20 != 0) {
                            *(int64_t*)((char*)(x23) + 0x188) = *(int64_t*)(x20);
                        }
                        *(int64_t*)((char*)(x20) + 0x8) = x1;
                        *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x22);
                        *(uint8_t*)((char*)(x20) + 0x14) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x14))) & 0xfffffff8)));
                        pthread_mutex_unlock@plt(x26, x1, (((int32_t)(*(uint8_t*)((char*)(x20) + 0x14))) & 0xfffffff8));
                        *(int64_t*)((char*)(arg0) + 0xc0) = x20;
                        x0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                        x1 = (int64_t)(local_84);
                        x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                        if ((uint64_t)(x0) > (uint64_t)(x21)) {
                            if ((uint64_t)(x0) < (uint64_t)((x21 + ((uint32_t)(((int32_t)x1)))))) {
                                local_84 = (int64_t)(((int32_t)((((int32_t)x2) - ((int32_t)x21)))));
                                x1 = (int64_t)((((int32_t)x2) - ((int32_t)x21)));
                            }
                        }
                        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) + ((int32_t)x1))));
                        sub_17ef3a8(arg0, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) + ((int32_t)x1)), *(int32_t*)((char*)(arg0) + 0x94));
                        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0xe0);
                        goto loc_17f2164;
                    }
                }
                x22 = 0;
                loc_17f2328:
                if (((int32_t)x27) != 0) goto loc_17f23ec;
                sub_17f57f4((x23 + 288), &local_88);
                x1 = (int64_t)(local_88);
                x27 = (int64_t)((x23 + 288));
                if (x1 == 0) goto loc_17f23e4;
                auto v32_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) * ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8))));
                *(int64_t*)((char*)(x23) + 0x1b0) = *(int64_t*)((char*)(x1) + 0x8);
                *(int32_t*)((char*)(x23) + 0x1a8) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x178)));
                *(int64_t*)((char*)(x23) + 0x1a0) = (x21 + v32_1);
                *(int32_t*)((char*)(x23) + 0x1ac) = ((int32_t)(local_84));
                *(int64_t*)(arg2) = (x23 + 416);
                sub_17f5c74(x27, x1, (x23 + 416), ((int32_t)x28), x21, ((int32_t)(local_84)), (x23 + 416));
                x1 = (int64_t)(local_88);
                goto loc_17f22a8;
            }
            auto vcall_33_1 = arg0->vfunc_9();
            x0 = (int64_t)(vcall_33_1);
            x1 = (int64_t)((x21 + ((uint32_t)(((int32_t)x22)))));
            if ((uint64_t)(x1) <= (uint64_t)(((uint32_t)(((int32_t)(x0)))))) goto loc_17f2214;
            loc_17f23b8: // loop header
            x22 = (int64_t)((((int32_t)x0) - ((int32_t)x21)));
            goto loc_17f2214;
        }
        auto vcall_36_1 = ((auto(*)(...))(x2))(arg0);
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        x21 = (int64_t)(vcall_36_1);
        goto loc_17f21c4;
        loc_17f23c0:
        x22 = (int64_t)((((int32_t)x0) - ((int32_t)x21)));
        s8 = (float)(1e-45f);
        goto loc_17f2210;
        loc_17f23e4:
        sub_17f6808(x23);
        loc_17f23ec: // loop header
        pthread_mutex_unlock@plt(x26);
        goto loc_17f2164;
        loc_17f23f8:
        auto vcall_39_1 = arg0->vfunc_9(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x48), 1);
        x0 = (int64_t)(vcall_39_1);
        s8 = (float)(1e-45f);
        if ((uint64_t)(x21) > (uint64_t)(((uint32_t)(((int32_t)(x0)))))) goto loc_17f23b8;
        local_84 = 0;
        goto loc_17f2160;
        loc_17f2420:
        sub_17f5754(x8);
        goto loc_17f23ec;
        loc_17f242c:
        auto v42_1 = (*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + 0x8)) + 0x18) + *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + 0x8)));
        x21 = (int64_t)(v42_1);
        goto loc_17f21c4;
        // 0x17f210c..0x17f2444: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x17f2444 (384 bytes, 96 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_43 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        auto call_0_1 = sub_17edb04(arg0, &local_44);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_17ee24c();
            x20 = (int64_t)(((int32_t)(call_1_1)));
            x22 = (int64_t)(local_44);
            if (x20 == 1) goto loc_17f24b0;
            auto vcall_2_1 = x19->vfunc_6(0, 2, 0);
            x0 = (int64_t)(vcall_2_1);
        }
        loc_17f249c: // loop header
        return x0;
        loc_17f24b0:
        auto vcall_4_1 = x19->vfunc_5(&local_48, &local_50, &local_43, 0);
        x23 = (int64_t)(vcall_4_1);
        if (x23 != 0) {
            x3 = (int64_t)(local_50);
            if (x3 != 0) {
                local_58 = (int64_t)(((int32_t)x22));
                x1 = (int64_t)(local_48);
                x2 = (int64_t)(&local_58);
                int64_t prev_x3_6 = x3;
                x3 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
                x4 = (int64_t)(prev_x3_6);
                x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x6d))) & (1ULL << 1)) != 0) goto loc_17f258c;
                auto vcall_7_1 = x5->vfunc_6();
                x20 = (int64_t)(((int32_t)(vcall_7_1)));
                loc_17f251c: // loop header
                pthread_mutex_lock@plt((arg0 + 24));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x8)) + 0x10) = 0;
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                x22 = (int64_t)((arg0 + 24));
                if (((int32_t)x20) != 1) {
                    if (((int32_t)(*(int32_t*)((char*)(x1) + 0x1c))) != -1) {
                        sub_17f5a7c((arg0 + 288));
                    }
                }
                pthread_mutex_unlock@plt(x22);
                x3 = (int64_t)(local_50);
            }
            auto vcall_12_1 = x19->vfunc_6(x23, ((int32_t)x20), (x3 != 0));
            return vcall_12_1;
        }
        auto vcall_14_1 = x19->vfunc_6(x23, 53, ((int32_t)x23));
        x0 = (int64_t)(vcall_14_1);
        goto loc_17f249c;
        loc_17f258c:
        auto vcall_13_1 = x5->vfunc_7();
        x20 = (int64_t)(((int32_t)(vcall_13_1)));
        goto loc_17f251c;
        // 0x17f2444..0x17f25c4: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x17f25c4 (1556 bytes, 389 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f25c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_17ed2b0(arg0);
        *(int64_t*)(arg0) = 0x17f142c;
        return call_0_1;
        // 0x17f25c4..0x17f2bd8: 389 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 52 stack-frame save/restore/adjust; 56 basic blocks (11 unwind)
    }

    // helper @ 0x17f2bd8 (200 bytes, 50 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x20 = 0;
        auto call_0_1 = sub_17ec334(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) != 1) {
            loc_17f2bf4: // loop header
            return x0;
        }
        auto v2_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x164))) + 1) + ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x164))) + 1) << 1));
        auto call_2_2 = sub_17e6d90(*(int32_t*)(0x255b730), (v2_1 << 3));
        *(int64_t*)((char*)(arg0) + 0x190) = call_2_2;
        x0 = (int64_t)(call_2_2);
        x2 = (int64_t)(call_2_2);
        x20 = (int64_t)((v2_1 << 3));
        if (x0 != 0) {
            int64_t prev_x0_3 = x0;
            x0 = (int64_t)((arg0 + 392));
            x1 = (int64_t)((prev_x0_3 + x20));
            x5 = 3;
            loc_17f2c3c: // loop header
            if (x2 != 0) {
                *(int64_t*)(x2) = 0;
                auto v5_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x2) + 0x14)))) & ~0x7ULL) | ((uint32_t)(((int32_t)x5)) & 0x7ULL));
                *(int64_t*)((char*)(x2) + 0x8) = 0;
                *(int32_t*)((char*)(x2) + 0x10) = 0;
                *(uint8_t*)((char*)(x2) + 0x14) = ((int32_t)((((int32_t)(v5_1)) | 8)));
            }
            x3 = (int64_t)((x2 + 24));
            x4 = (int64_t)(*(int64_t*)(x0));
            if (x4 != 0) {
                *(int64_t*)((char*)(x3) - 0x18) = x4;
                *(int64_t*)(x0) = x2;
                loc_17f2c70: // loop header
                x2 = (int64_t)(x3);
                if ((uint64_t)(x1) > (uint64_t)(x2)) goto loc_17f2c3c;
                return 1;
            }
            *(int64_t*)(x0) = x2;
            *(int64_t*)((char*)(x3) - 0x18) = x4;
            goto loc_17f2c70;
        }
        x0 = 2;
        goto loc_17f2bf4;
        // 0x17f2bd8..0x17f2ca0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17f2ca0 (156 bytes, 39 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = 0;
        if (((int32_t)(x1)) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (x2 != 0) {
                *(uint8_t*)((char*)(x2) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x2) + 0x14)))) & ~0x7ULL) | ((uint32_t)(2) & 0x7ULL))));
                auto v2_1 = (*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x2) + 0x10))))));
                auto v2_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x2) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x2) + 0x10))));
                x3 = (int64_t)(v2_1);
                x4 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8c));
                x5 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
                x6 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x2) + 0x8)) + 0x18));
                x7 = (int64_t)(((int32_t)(v2_2)));
                x8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x8c))));
                x19 = (int64_t)(v2_2);
                if ((uint64_t)(x3) < (uint64_t)(((int32_t)(x4)))) {
                    auto v3_1 = (((uint64_t)(x8) < (uint64_t)((x5 + ((uint32_t)(((int32_t)x6)))))) ? ((int32_t)((((int32_t)x4) - ((int32_t)x3)))) : ((int32_t)x19));
                    x7 = (int64_t)(v3_1);
                }
                *(int32_t*)((char*)(x0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x94))) - ((int32_t)x7))));
                *(int32_t*)((char*)(x2) + 0x10) = ((int32_t)x6);
                *(int64_t*)((char*)(x0) + 0xc0) = 0;
                *(uint8_t*)((char*)(x0) + 0xc8) = 1;
            }
        }
        auto call_5_1 = sub_17ec888(x0, (((int32_t)x1) - ((int32_t)x19)));
        return (((int32_t)(call_5_1)) + ((int32_t)x19));
        // 0x17f2ca0..0x17f2d3c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17f2d3c (16 bytes, 4 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = g_data_0x24ed430;
        return sub_17f1354(arg0, g_data_0x24ed430);
        // 0x17f2d3c..0x17f2d4c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f2d4c (48 bytes, 12 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = g_data_0x24ed430;
        sub_17f1354(arg0, g_data_0x24ed430);
        return operator_delete@plt(arg0);
        // 0x17f2d4c..0x17f2d7c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f2d7c (68 bytes, 17 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_17f6604(arg0);
        if (*(int64_t*)((char*)(arg0) + 0x1a8) != 0) {
            *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
            sub_17e6f60(*(int32_t*)(0x255b730));
        }
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        return sub_17ec3d8(arg0);
        // 0x17f2d7c..0x17f2dc0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f2dc0 (84 bytes, 21 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        x20 = (int64_t)((arg0 + 40));
        x21 = 2;
        if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
            loc_17f2dec: // loop header
            pthread_mutex_unlock@plt(x20);
            return ((int32_t)x21);
        }
        x21 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 15));
        goto loc_17f2dec;
        // 0x17f2dc0..0x17f2e14: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f2e14 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f2dc0((arg0 - 112));
        // 0x17f2e14..0x17f2e1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f2e1c (328 bytes, 82 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        *(int64_t*)(arg3) = 0;
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b730), 200);
        x19 = (int64_t)(call_0_1);
        x21 = 0x255b730;
        x24 = (int64_t)(((int32_t)(arg2)));
        if (x19 != 0) {
            sub_17ee340();
            *(int64_t*)((x19 + 0xb0)) = 0;
            *(int64_t*)((char*)((x19 + 0xb0)) + 0x8) = 0;
            *(int64_t*)(x19) = 0x17f2f64;
            *(int64_t*)((char*)(x19) + 0xc0) = 0;
            *(int64_t*)((char*)(x19) + 0x70) = 0x17f2f80;
            loc_17f2e90: // loop header
            auto call_2_1 = sub_17ee590(x19, arg0, arg1, ((int32_t)x24));
            if (((int32_t)(call_2_1)) != 1) {
                x19->vfunc_0();
                sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x710)))), x19);
                x0 = 0;
                loc_17f2ed4: // loop header
                return x0;
            }
            *(int64_t*)(arg3) = (x19 + 112);
            return x19;
        }
        sub_17ebd18(arg0, 100);
        auto call_6_2 = sub_17e6d90(*(int32_t*)(x21), 200);
        x0 = (int64_t)(call_6_2);
        x19 = (int64_t)(call_6_2);
        if (x0 != 0) {
            sub_17ee340();
            *(int64_t*)((x19 + 0xb0)) = 0;
            *(int64_t*)((char*)((x19 + 0xb0)) + 0x8) = 0;
            *(int64_t*)(x19) = 0x17f2f64;
            *(int64_t*)((char*)(x19) + 0xc0) = 0;
            *(int64_t*)((char*)(x19) + 0x70) = 0x17f2f80;
            goto loc_17f2e90;
        }
        goto loc_17f2ed4;
        // 0x17f2e1c..0x17f2f64: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x17f2f64 (28 bytes, 7 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = g_data_0x24ed4a0;
        *(int64_t*)((char*)(arg0) + 0x70) = g_data_0x24ed570;
        return sub_17ee3f0(arg0, g_data_0x24ed570);
        // 0x17f2f64..0x17f2f80: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f2f80 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2f80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f2f64((arg0 - 112));
        // 0x17f2f80..0x17f2f88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f2f88 (60 bytes, 15 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2f88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = g_data_0x24ed4a0;
        *(int64_t*)((char*)(arg0) + 0x70) = g_data_0x24ed570;
        sub_17ee3f0(arg0, g_data_0x24ed570);
        return operator_delete@plt(arg0);
        // 0x17f2f88..0x17f2fc4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f2fc4 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f2f88((arg0 - 112));
        // 0x17f2fc4..0x17f2fcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f2fcc (340 bytes, 85 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f2fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0x6d) = ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 8))) & 127)));
        sub_17eec60(arg0, 3, (((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) | 8))) & 127));
        x22 = (int64_t)((arg0 + 40));
        if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
            loc_17f3014: // loop header
            sub_17f635c(arg0);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x19 != 0) {
                x1 = (int64_t)(x19);
                x23 = 2;
                loc_17f302c: // loop header
                bool cond_3 = (x1 == x19);
                x19 = (int64_t)(*(int64_t*)(x19));
                if (!cond_3) {
                    *(int64_t*)(0) = x19;
                    __builtin_trap();
                    return;
                }
                *(int64_t*)((char*)((arg0 + 176)) + 0x8) = x19;
                x21 = (int64_t)((arg0 + 176));
                if (x1 == *(int64_t*)((char*)(arg0) + 0xb0)) goto loc_17f30ec;
                loc_17f3058: // loop header
                x2 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x14));
                if (((int32_t)((((int32_t)(x2)) & 7))) == 0) {
                    *(uint8_t*)((char*)(x1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x2)) & ~0x7ULL) | ((uint32_t)(((int32_t)x23)) & 0x7ULL))));
                    x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    if (x3 == 0) goto loc_17f30f4;
                    *(int64_t*)(x1) = x3;
                    *(int64_t*)((char*)(arg0) + 0xc0) = x1;
                    loc_17f307c: // loop header
                    if (x19 == 0) goto loc_17f3098;
                    loc_17f3080: // loop header
                    x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    goto loc_17f302c;
                }
                sub_17eea2c(arg0, x1, 0);
                if (x19 != 0) goto loc_17f3080;
            }
            loc_17f3098:
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x2 = 1;
            if (x1 != 0) {
                do {
                    sub_17f5ec0(x1, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x170), x2, 1, *(int64_t*)((char*)(arg0) + 0x58));
                    x1 = (int64_t)(*(int64_t*)(x1));
                    x2 = 0;
                } while (x1 != 0);
            }
            pthread_mutex_unlock@plt(x22);
            return sub_17f688c(*(int64_t*)((char*)(arg0) + 0x58), arg0);
        }
        if (*(int64_t*)((char*)(arg0) + 0xc0) != 0) goto loc_17f3014;
        return pthread_mutex_unlock@plt(x22);
        loc_17f30ec:
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        goto loc_17f3058;
        loc_17f30f4:
        *(int64_t*)((char*)(arg0) + 0xc0) = x1;
        *(int64_t*)(x1) = x3;
        goto loc_17f307c;
        // 0x17f2fcc..0x17f3120: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x17f3120 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f3120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f2fcc((arg0 - 112));
        // 0x17f3120..0x17f3128: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f3128 (360 bytes, 90 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f3128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        *(int64_t*)(arg5) = 0;
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b730), 216);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        x23 = 0x255b730;
        x26 = (int64_t)(((int32_t)(arg2)));
        if (x19 != 0) {
            sub_17eed10();
            *(int64_t*)((x19 + 0xc0)) = 0;
            *(int64_t*)((char*)((x19 + 0xc0)) + 0x8) = 0;
            *(int64_t*)(x19) = 0x17f3454;
            *(int64_t*)((char*)(x19) + 0xd0) = 0;
            *(int64_t*)((char*)(x19) + 0x70) = 0x17f3470;
            loc_17f31a8: // loop header
            auto call_2_1 = sub_17ef0c8(x19, arg0, arg1, ((int32_t)x26), arg3, arg4, *(int32_t*)((char*)(arg0) + 0x178));
            if (((int32_t)(call_2_1)) != 1) goto loc_17f3248;
            *(int64_t*)(arg5) = (x19 + 112);
            return x19;
        }
        sub_17ebd18(arg0, *(uint8_t*)((char*)(arg3) + 0xd));
        auto call_4_2 = sub_17e6d90(*(int32_t*)(x23), 216);
        x19 = (int64_t)(call_4_2);
        if (x19 != 0) {
            sub_17eed10();
            *(int64_t*)((x19 + 0xc0)) = 0;
            *(int64_t*)((char*)((x19 + 0xc0)) + 0x8) = 0;
            *(int64_t*)(x19) = 0x17f3454;
            *(int64_t*)((char*)(x19) + 0xd0) = 0;
            *(int64_t*)((char*)(x19) + 0x70) = 0x17f3470;
            goto loc_17f31a8;
        }
        loc_17f326c:
        *(int64_t*)(arg5) = 0;
        return 0;
        loc_17f3248:
        x19->vfunc_0();
        sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x710)))), x19);
        goto loc_17f326c;
        // 0x17f3128..0x17f3290: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17f3290 (452 bytes, 113 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f3290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != 0) {
            x20 = 0;
            x21 = 2;
            if (x4 != 0) {
                loc_17f32c4: // loop header
                auto v2_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x4) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x4) + 0x10))));
                x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                x5 = (int64_t)(*(int32_t*)((char*)(x4) + 0x10));
                x20 = (int64_t)((((int32_t)x20) + ((int32_t)(v2_1))));
                if (x3 != 0) {
                    if (x3 == x4) {
                        goto loc_17f343c;
                    }
                    loc_17f32f4:
                    x2 = (int64_t)(*(int64_t*)(x3));
                    if (x2 != 0) goto loc_17f32ec;
                }
                loc_17f3300: // loop header
                x2 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x14));
                if (((int32_t)((((int32_t)(x2)) & 7))) == 0) {
                    loc_17f330c: // loop header
                    *(uint8_t*)((char*)(x1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x2)) & ~0x7ULL) | ((uint32_t)(((int32_t)x21)) & 0x7ULL))));
                    x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)));
                    x2 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18));
                    x4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                    x6 = (int64_t)((*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)) + ((uint32_t)(((int32_t)x5)))));
                    x7 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                    if ((uint64_t)((x0 + ((uint32_t)(((int32_t)x5))))) < (uint64_t)(x4)) {
                        if ((uint64_t)(x4) < (uint64_t)((x0 + ((uint32_t)(((int32_t)x2)))))) goto loc_17f33e0;
                    }
                    *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)((((int32_t)x2) - ((int32_t)x5)))))));
                    *(int32_t*)((char*)(x1) + 0x10) = ((int32_t)x2);
                    x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                    if (x3 != 0) {
                        loc_17f335c: // loop header
                        *(int64_t*)(x1) = x3;
                        *(int64_t*)((char*)(arg0) + 0xd0) = x1;
                        loc_17f3364: // loop header
                        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                        if ((uint64_t)(((int32_t)x22)) > (uint64_t)(((int32_t)x20))) {
                            if (x4 != 0) goto loc_17f32c4;
                        }
                        loc_17f3378: // loop header
                        auto call_15_1 = sub_17ec888(arg0, (((int32_t)x22) - ((int32_t)x20)));
                        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                        x2 = 1;
                        x21 = (int64_t)((((int32_t)(call_15_1)) + ((int32_t)x20)));
                        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) == 0));
                        x23 = (int64_t)((((int32_t)((*(int64_t*)((char*)(arg0) + 0xc8) == 0))) ^ 1));
                        if (x1 != 0) {
                            do {
                                sub_17f5ec0(x1, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x170), x2, ((int32_t)x22), *(int64_t*)((char*)(arg0) + 0x58));
                                x1 = (int64_t)(*(int64_t*)(x1));
                                x2 = (int64_t)(((int32_t)x23));
                            } while (x1 != 0);
                        }
                        return ((int32_t)x21);
                    }
                    loc_17f33fc:
                    *(int64_t*)((char*)(arg0) + 0xd0) = x1;
                    *(int64_t*)(x1) = x3;
                    goto loc_17f3364;
                }
                loc_17f342c:
                sub_17ef28c(arg0, x1, 0);
                goto loc_17f3364;
            }
        }
        x20 = 0;
        goto loc_17f3378;
        loc_17f32ec: // loop header
        if ((nzcv & 4u) == 0u) {
            x3 = (int64_t)(x2);
            goto loc_17f32f4;
        }
        *(int64_t*)(x3) = *(int64_t*)(x4);
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        loc_17f3414: // loop header
        if (x4 != x1) goto loc_17f3300;
        *(int64_t*)((char*)(arg0) + 0xc0) = x3;
        x2 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x14));
        if (((int32_t)((((int32_t)(x2)) & 7))) == 0) goto loc_17f330c;
        goto loc_17f342c;
        loc_17f33e0:
        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)((((int32_t)x7) - ((int32_t)x6)))))));
        *(int32_t*)((char*)(x1) + 0x10) = ((int32_t)x2);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x3 != 0) goto loc_17f335c;
        goto loc_17f33fc;
        loc_17f343c:
        *(int64_t*)((char*)(arg0) + 0xc8) = *(int64_t*)(x4);
        x3 = 0;
        goto loc_17f3414;
        // 0x17f3290..0x17f3454: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x17f3454 (28 bytes, 7 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f3454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = g_data_0x24ed5f0;
        *(int64_t*)((char*)(arg0) + 0x70) = g_data_0x24ed710;
        return sub_17eedbc(arg0, g_data_0x24ed710);
        // 0x17f3454..0x17f3470: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f3470 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f3470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f3454((arg0 - 112));
        // 0x17f3470..0x17f3478: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f3478 (60 bytes, 15 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f3478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = g_data_0x24ed5f0;
        *(int64_t*)((char*)(arg0) + 0x70) = g_data_0x24ed710;
        sub_17eedbc(arg0, g_data_0x24ed710);
        return operator_delete@plt(arg0);
        // 0x17f3478..0x17f34b4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f34b4 (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f34b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f3478((arg0 - 112));
        // 0x17f34b4..0x17f34bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f34bc (76 bytes, 19 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17f34bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            auto v1_1 = (*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18) + *(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)));
            return v1_1;
        }
        if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8)))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xa0))))) {
            return *(int64_t*)((char*)(x0) + 0x78);
        }
        auto v4_1 = (*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0xa8)) + 0x8)) + 0x18) + *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0xa8)) + 0x8)));
        return v4_1;
        // 0x17f34bc..0x17f3508: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17f3508 (340 bytes, 85 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f3508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = 31;
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x3c))) == 0) {
            loc_17f3524: // loop header
            return ((int32_t)x3);
        }
        auto call_2_1 = sub_17ec334(x0);
        x3 = (int64_t)(((int32_t)(call_2_1)));
        x19 = (int64_t)(x1);
        x20 = (int64_t)(x0);
        if (x3 != 1) goto loc_17f3524;
        auto call_3_1 = sub_17e6d90(*(int32_t*)(0x255b730), ((*(int32_t*)((char*)(x19) + 0x3c) + (*(int32_t*)((char*)(x19) + 0x3c) << 2)) << 4));
        *(int64_t*)((char*)(x20) + 0x1a8) = call_3_1;
        x0 = (int64_t)(call_3_1);
        if (x0 != 0) {
            auto v4_1 = (x0 + ((((int32_t)(*(int32_t*)((char*)(x19) + 0x3c))) + (((int32_t)(*(int32_t*)((char*)(x19) + 0x3c))) << 2)) << 4));
            x3 = (int64_t)((x20 + 416));
            x4 = (int64_t)(*(int32_t*)((char*)(x19) + 0x3c));
            x5 = (int64_t)(v4_1);
            loc_17f3588: // loop header
            if (x0 != 0) {
                *(int64_t*)(x0) = 0;
                *(int64_t*)((char*)(x0) + 0x38) = 0;
            }
            x1 = (int64_t)((x0 + 80));
            x2 = (int64_t)(*(int64_t*)(x3));
            if (x2 != 0) {
                *(int64_t*)((char*)(x1) - 0x50) = x2;
                *(int64_t*)(x3) = x0;
                loc_17f35a8: // loop header
                x0 = (int64_t)(x1);
                if ((uint64_t)(x5) > (uint64_t)(x0)) goto loc_17f3588;
                auto v10_1 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x164))) + ((int32_t)x4)) + ((((int32_t)(*(int32_t*)((char*)(x20) + 0x164))) + ((int32_t)x4)) << 2));
                auto call_10_2 = sub_17e6d90(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x710)), (v10_1 << 3), x2, v10_1);
                *(int64_t*)((char*)(x20) + 0x190) = call_10_2;
                x0 = (int64_t)(call_10_2);
                x2 = (int64_t)(call_10_2);
                x19 = (int64_t)((v10_1 << 3));
                if (x0 == 0) goto loc_17f3654;
                x3 = (int64_t)((x0 + x19));
                x4 = 3;
                x6 = (int64_t)((x20 + 392));
                do {
                    if (x2 != 0) {
                        *(int64_t*)(x2) = 0;
                        auto v13_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x2) + 0x14)))) & ~0x7ULL) | ((uint32_t)(((int32_t)x4)) & 0x7ULL));
                        *(int64_t*)((char*)(x2) + 0x8) = 0;
                        *(int64_t*)((char*)(x2) + 0x18) = 0;
                        *(int64_t*)((char*)(x2) + 0x20) = 0;
                        *(int32_t*)((char*)(x2) + 0x10) = 0;
                        *(uint8_t*)((char*)(x2) + 0x14) = ((int32_t)((((int32_t)(v13_1)) | 8)));
                    }
                    x0 = (int64_t)((x2 + 40));
                    x1 = (int64_t)(*(int64_t*)(x6));
                    if (x1 == 0) goto loc_17f3648;
                    *(int64_t*)((char*)(x0) - 0x28) = x1;
                    *(int64_t*)(x6) = x2;
                    loc_17f3628: // loop header
                    x2 = (int64_t)(x0);
                } while ((uint64_t)(x3) > (uint64_t)(x2));
                x3 = 1;
                goto loc_17f3524;
            }
            *(int64_t*)(x3) = x0;
            *(int64_t*)((char*)(x1) - 0x50) = x2;
            goto loc_17f35a8;
        }
        loc_17f3654:
        x3 = 2;
        goto loc_17f3524;
        loc_17f3648:
        *(int64_t*)(x6) = x2;
        *(int64_t*)((char*)(x0) - 0x28) = x1;
        goto loc_17f3628;
        // 0x17f3508..0x17f365c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x17f365c (896 bytes, 224 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f365c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa0));
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
        x24 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x1))) < (uint64_t)(((int32_t)(x0)))) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if (((int32_t)x1) == 0) goto loc_17f39c4;
            x0 = 0;
            loc_17f36a0:
            x0 = (int64_t)((((int32_t)x0) + 1));
            x20 = (int64_t)(*(int64_t*)(x21));
            if (((int32_t)x1) != ((int32_t)(x0))) goto loc_17f369c;
            loc_17f36b0: // loop header
            pthread_mutex_lock@plt((*(int64_t*)((char*)(arg0) + 0x58) + 24));
            x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 24));
            if (x20 != 0) {
                x0 = 0;
                loc_17f36c8: // loop header
                if (((int32_t)x0) != 0) goto loc_17f37ac;
                auto v8_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x10))));
                if ((uint64_t)(((int32_t)x24)) > (uint64_t)(((int32_t)(v8_1)))) goto loc_17f37ac;
                int64_t prev_x20_9 = x20;
                x20 = (int64_t)(*(int64_t*)(x20));
                x21 = (int64_t)(prev_x20_9);
                if (x21 != 0) goto loc_17f36c8;
                loc_17f36f0: // loop header
                if (((int32_t)x0) != 0) goto loc_17f3854;
                auto call_11_1 = pthread_mutex_unlock@plt(x25);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x20 == 0) goto loc_17f39d0;
                loc_17f3704: // loop header
                auto v12_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x10))));
                x0 = (int64_t)(v12_1);
                if ((uint64_t)(((int32_t)x24)) > (uint64_t)(((int32_t)(x0)))) goto loc_17f39b0;
                x23 = (int64_t)(x20);
                loc_17f3740:
                x1 = (int64_t)(*(int64_t*)(x23));
                if (x1 != 0) goto loc_17f3724;
                x21 = (int64_t)(((int32_t)x1));
                x24 = 1;
                loc_17f3750: // loop header
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                x2 = 1;
                if (x1 != 0) {
                    do {
                        auto call_19_1 = sub_17f5ec0(x1, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x170), x2, ((int32_t)x21), *(int64_t*)((char*)(arg0) + 0x58));
                        x0 = (int64_t)(call_19_1);
                        x1 = (int64_t)(*(int64_t*)(x1));
                        x2 = (int64_t)(((int32_t)x24));
                    } while (x1 != 0);
                }
                return x0;
            }
            auto call_21_1 = pthread_mutex_unlock@plt(x25);
            x0 = (int64_t)(call_21_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x20 != 0) goto loc_17f3704;
        loc_17f39d0:
        x21 = (int64_t)(((int32_t)x20));
        x24 = 1;
        goto loc_17f3750;
        loc_17f369c: // loop header
        x21 = (int64_t)(x20);
        goto loc_17f36a0;
        loc_17f3724: // loop header
        auto v14_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18))) - ((int32_t)(*(int32_t*)((char*)(x1) + 0x10))));
        x0 = (int64_t)(v14_1);
        if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(((int32_t)(x0)))) {
            x23 = (int64_t)(x1);
            goto loc_17f3740;
        }
        loc_17f39b8:
        x21 = 0;
        x24 = 1;
        goto loc_17f3884;
        loc_17f37ac:
        x0 = (int64_t)((arg0 + 160));
        x23 = (int64_t)(*(int64_t*)(x20));
        if (x20 != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)(x21) = x23;
            loc_17f37c4: // loop header
            if (x20 != *(int64_t*)((char*)(arg0) + 0xa8)) {
                loc_17f37d0: // loop header
                *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) - 1)));
                auto v27_1 = (*(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x10))))));
                x0 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                x2 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x18));
                x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)));
                x4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                x5 = (int64_t)(v27_1);
                x6 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                if ((uint64_t)(x5) < (uint64_t)(x4)) {
                    if ((uint64_t)(x4) < (uint64_t)((x3 + ((uint32_t)(((int32_t)x2)))))) {
                        x2 = (int64_t)((((int32_t)x6) - ((int32_t)x5)));
                        loc_17f3810: // loop header
                        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x2))));
                        *(int64_t*)((char*)(x20) + 0x8) = 0;
                        sub_17f5754((*(int64_t*)((char*)(arg0) + 0x58) + 288), x1, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)x2)), *(int32_t*)((char*)(arg0) + 0x94));
                        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x188));
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                        if (x1 == 0) goto loc_17f398c;
                        *(int64_t*)(x20) = x1;
                        *(int64_t*)((char*)(x22) + 0x188) = x20;
                        x0 = 1;
                        x20 = (int64_t)(x23);
                        if (x20 != 0) goto loc_17f36c8;
                        goto loc_17f36f0;
                    }
                }
                x2 = (int64_t)((((int32_t)x2) - ((int32_t)x0)));
                goto loc_17f3810;
            }
            *(int64_t*)((char*)(arg0) + 0xa8) = x21;
            goto loc_17f37d0;
        }
        *(int64_t*)((char*)(x0) + 0x10) = x23;
        goto loc_17f37c4;
        loc_17f3854:
        sub_17f67e8(*(int64_t*)((char*)(arg0) + 0x58));
        pthread_mutex_unlock@plt(x25);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x24 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x168));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x168))) == 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            x21 = 1;
            loc_17f3878: // loop header
            x20 = (int64_t)(x1);
            x23 = 0;
            if (x20 == 0) goto loc_17f3750;
            loc_17f3884: // loop header
            x22 = (int64_t)(*(int64_t*)(x1));
            x25 = 2;
            if (x20 != x1) {
                do {
                    *(int64_t*)(x23) = x22;
                    if (*(int64_t*)((char*)(arg0) + 0xc0) == x1) goto loc_17f3934;
                    loc_17f38a4: // loop header
                    x0 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x14));
                    if (((int32_t)((((int32_t)(x0)) & 7))) != 0) goto loc_17f3944;
                    loc_17f38b0: // loop header
                    *(uint8_t*)((char*)(x1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x0)) & ~0x7ULL) | ((uint32_t)(((int32_t)x25)) & 0x7ULL))));
                    auto v40_1 = (*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x10))))));
                    x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)));
                    x2 = (int64_t)(*(int32_t*)((char*)(x1) + 0x10));
                    x3 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18));
                    x4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                    x5 = (int64_t)(v40_1);
                    x6 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                    if ((uint64_t)(x5) < (uint64_t)(x4)) {
                        if ((uint64_t)(x4) < (uint64_t)((x0 + ((uint32_t)(((int32_t)x3)))))) goto loc_17f3954;
                    }
                    *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)((((int32_t)x3) - ((int32_t)x2)))))));
                    *(int32_t*)((char*)(x1) + 0x10) = ((int32_t)x3);
                    x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x94));
                    x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                    if (x4 == 0) goto loc_17f3970;
                    loc_17f3904: // loop header
                    *(int64_t*)(x1) = x4;
                    *(int64_t*)((char*)(arg0) + 0xd0) = x1;
                    loc_17f390c: // loop header
                    if (x22 == 0) goto loc_17f3750;
                    bool cond_45 = (*(int64_t*)((char*)(arg0) + 0xc8) != x22);
                    x1 = (int64_t)(x22);
                    x22 = (int64_t)(*(int64_t*)(x22));
                } while (cond_45);
            }
            *(int64_t*)((char*)(arg0) + 0xc8) = x22;
            if (*(int64_t*)((char*)(arg0) + 0xc0) != x1) goto loc_17f38a4;
            loc_17f3934:
            *(int64_t*)((char*)(arg0) + 0xc0) = x23;
            x0 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x14));
            if (((int32_t)((((int32_t)(x0)) & 7))) == 0) goto loc_17f38b0;
            loc_17f3944:
            auto call_48_1 = sub_17ef28c(arg0, x1, 0);
            x0 = (int64_t)(call_48_1);
            goto loc_17f390c;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x21 = (int64_t)(((int32_t)x20));
        goto loc_17f3878;
        loc_17f3954:
        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)((((int32_t)x6) - ((int32_t)x5)))))));
        *(int32_t*)((char*)(x1) + 0x10) = ((int32_t)x3);
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x94));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x4 != 0) goto loc_17f3904;
        loc_17f3970:
        *(int64_t*)((char*)(arg0) + 0xd0) = x1;
        *(int64_t*)(x1) = x4;
        goto loc_17f390c;
        loc_17f398c:
        *(int64_t*)((char*)(x22) + 0x188) = x20;
        *(int64_t*)(x20) = x1;
        x0 = 1;
        x20 = (int64_t)(x23);
        if (x20 != 0) goto loc_17f36c8;
        goto loc_17f36f0;
        loc_17f39b0:
        x1 = (int64_t)(x20);
        x23 = 0;
        goto loc_17f39b8;
        loc_17f39c4:
        x20 = (int64_t)(x21);
        x21 = 0;
        goto loc_17f36b0;
        // 0x17f365c..0x17f39dc: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (0 unwind)
    }

    // helper @ 0x17f39dc (336 bytes, 84 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f39dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        x23 = (int64_t)((arg0 + 40));
        if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
            loc_17f3a08: // loop header
            sub_17eec60(arg0, 3);
            sub_17f635c(arg0);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x19 != 0) {
                x1 = (int64_t)(x19);
                x22 = 2;
                loc_17f3a2c: // loop header
                bool cond_3 = (x1 == x19);
                x19 = (int64_t)(*(int64_t*)(x19));
                if (!cond_3) {
                    *(int64_t*)(0) = x19;
                    __builtin_trap();
                    return;
                }
                *(int64_t*)((char*)((arg0 + 176)) + 0x8) = x19;
                x21 = (int64_t)((arg0 + 176));
                if (x1 == *(int64_t*)((char*)(arg0) + 0xb0)) goto loc_17f3aec;
                loc_17f3a58: // loop header
                x2 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x14));
                if (((int32_t)((((int32_t)(x2)) & 7))) == 0) {
                    *(uint8_t*)((char*)(x1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x2)) & ~0x7ULL) | ((uint32_t)(((int32_t)x22)) & 0x7ULL))));
                    x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    if (x3 == 0) goto loc_17f3af4;
                    *(int64_t*)(x1) = x3;
                    *(int64_t*)((char*)(arg0) + 0xc0) = x1;
                    loc_17f3a7c: // loop header
                    if (x19 == 0) goto loc_17f3a98;
                    loc_17f3a80: // loop header
                    x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    goto loc_17f3a2c;
                }
                sub_17eea2c(arg0, x1, 0);
                if (x19 != 0) goto loc_17f3a80;
            }
            loc_17f3a98:
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x2 = 1;
            if (x1 != 0) {
                do {
                    sub_17f5ec0(x1, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x170), x2, 1, *(int64_t*)((char*)(arg0) + 0x58));
                    x1 = (int64_t)(*(int64_t*)(x1));
                    x2 = 0;
                } while (x1 != 0);
            }
            pthread_mutex_unlock@plt(x23);
            return sub_17f688c(*(int64_t*)((char*)(arg0) + 0x58), arg0);
        }
        if (*(int64_t*)((char*)(arg0) + 0xc0) != 0) goto loc_17f3a08;
        sub_17eec60(arg0, 3);
        return pthread_mutex_unlock@plt(x23);
        loc_17f3aec:
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        goto loc_17f3a58;
        loc_17f3af4:
        *(int64_t*)((char*)(arg0) + 0xc0) = x1;
        *(int64_t*)(x1) = x3;
        goto loc_17f3a7c;
        // 0x17f39dc..0x17f3b2c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x17f3b2c (8 bytes, 2 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f3b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f39dc((arg0 - 112));
        // 0x17f3b2c..0x17f3b34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f3b34 (268 bytes, 67 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f3b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_43 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        auto call_0_1 = sub_17edb04(arg0, &local_44);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_17ee24c();
            x20 = (int64_t)(((int32_t)(call_1_1)));
            x22 = (int64_t)(local_44);
            if (x20 == 1) goto loc_17f3b94;
            auto vcall_2_1 = x19->vfunc_3();
            x0 = (int64_t)(vcall_2_1);
        }
        loc_17f3b80: // loop header
        return x0;
        loc_17f3b94:
        auto vcall_4_1 = x19->vfunc_5(&local_48, &local_50, &local_43, 0);
        x0 = (int64_t)(vcall_4_1);
        x1 = (int64_t)(vcall_4_1);
        if (x0 != 0) {
            x23 = (int64_t)(local_50);
            if (x23 != 0) {
                local_58 = (int64_t)(((int32_t)x22));
                auto call_6_1 = sub_17f6150(x23, *(int64_t*)((char*)(arg0) + 0x170), local_48, &local_58, (((uint64_t)(*(uint8_t*)((char*)(x19) + 0x6d)) >> 1) & 0x1), *(uint8_t*)((char*)(x19) + 0x6c));
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) == 1) goto loc_17f3b80;
                auto call_7_1 = sub_17f5fa8((x23 + 8));
                x0 = (int64_t)(call_7_1);
                goto loc_17f3b80;
            }
            x3 = (int64_t)(local_43);
            if (((int32_t)(x3)) != 0) goto loc_17f3b80;
            auto vcall_9_1 = x19->vfunc_6(x1, ((int32_t)x20));
            x0 = (int64_t)(vcall_9_1);
            goto loc_17f3b80;
        }
        auto vcall_10_1 = x19->vfunc_6(x1, 53, ((int32_t)x1));
        x0 = (int64_t)(vcall_10_1);
        goto loc_17f3b80;
        // 0x17f3b34..0x17f3c40: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x17f3c40 (780 bytes, 195 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f3c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_88 = 0, local_98 = 0;
        *(int64_t*)(arg2) = 0;
        *(uint8_t*)(arg3) = 0;
        local_88 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 40));
        sub_17f6814(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        x1 = (int64_t)(local_88);
        x21 = 0;
        x28 = (int64_t)((arg0 + 40));
        if ((((int32_t)(x0)) & (1ULL << 3)) == 0) {
            if ((((int32_t)x0) & (1ULL << 7)) != 0) {
                *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x20);
                double fv2_1 = std::bit_cast<double>((*(int64_t*)((char*)(arg0) + 0x78) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0)))))));
                auto v2_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))))))) <= (uint64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0)))))) : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x178))));
                x2 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                x23 = (int64_t)(v2_2);
                x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa0));
                d9 = (double)(fv2_1);
                if ((((int32_t)(x2)) & (1ULL << 1)) == 0) goto loc_17f3e60;
                s8 = (float)(std::bit_cast<float>(((int32_t)x23)));
                s10 = (float)(std::bit_cast<float>(((int32_t)x21)));
                loc_17f3ce0: // loop header
                pthread_mutex_lock@plt((x22 + 24));
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x188));
                x24 = (int64_t)((arg0 + 120));
                x26 = (int64_t)((x22 + 24));
                if (x21 != 0) {
                    *(int64_t*)((char*)(x22) + 0x188) = *(int64_t*)(x21);
                }
                if (*(int64_t*)((char*)(arg0) + 0x88) == 0) goto loc_17f3e58;
                sub_17f5df4((x22 + 288), x24, &local_98);
                x20 = (int64_t)((x22 + 288));
                x24 = (int64_t)(local_98);
                if (x24 == 0) goto loc_17f3efc;
                loc_17f3d24: // loop header
                bool cond_8 = (*(int64_t*)((char*)(x22) + 0x1a0) == 0);
                x2 = (int64_t)((*(int64_t*)((char*)(x24) + 0x8) + ((uint32_t)(((int32_t)x25)))));
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1a0));
                x22 = (int64_t)((x22 + 416));
                if (!cond_8) {
                    *(int64_t*)(x22) = *(int64_t*)(x20);
                }
                *(int64_t*)((char*)(x20) + 0x18) = x2;
                *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x23);
                auto v10_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) * ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8))));
                *(float*)((char*)(x20) + 0x14) = s8;
                *(int64_t*)((char*)(x20) + 0x8) = (v10_1 + std::bit_cast<uint64_t>(d9));
                *(int64_t*)((char*)(x20) + 0x20) = 0x17f5fa8;
                *(uint8_t*)((char*)(x20) + 0x48) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x48))) & 0xfffffffc)));
                *(int64_t*)((char*)(x20) + 0x28) = x20;
                *(int64_t*)((char*)(x20) + 0x30) = 0;
                *(int64_t*)((char*)(x20) + 0x40) = arg0;
                *(int64_t*)((char*)(x24) + 0x10) = x20;
                *(int64_t*)((char*)(x21) + 0x8) = x24;
                *(int32_t*)((char*)(x21) + 0x10) = ((int32_t)x25);
                *(uint8_t*)((char*)(x21) + 0x14) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x14))) & 0xfffffff8)));
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                if (x0 == 0) goto loc_17f3ee0;
                *(int64_t*)((char*)(x21) + 0x18) = x0;
                *(int64_t*)((char*)(x20) + 0x38) = x21;
                *(int64_t*)(x21) = 0;
                if (*(int64_t*)((char*)(arg0) + 0xb8) == 0) goto loc_17f3ef4;
                loc_17f3dc0: // loop header
                *(int64_t*)(*(int64_t*)((char*)(arg0) + 0xb0)) = x21;
                loc_17f3dc8: // loop header
                *(int64_t*)((char*)(arg0) + 0xb0) = x21;
                *(int64_t*)((char*)(x21) + 0x20) = arg0;
                pthread_mutex_unlock@plt(x26);
                *(int64_t*)(arg2) = x20;
                *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(std::bit_cast<uint32_t>(s8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))))));
                x1 = (int64_t)((((int32_t)(std::bit_cast<uint32_t>(s8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0)))));
                if (((int32_t)(std::bit_cast<uint32_t>(s10))) != 0) goto loc_17f3e3c;
                if (((int32_t)x1) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x90)))) goto loc_17f3e3c;
                *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0xe0);
            }
        }
        loc_17f3e0c: // loop header
        pthread_mutex_unlock@plt(x28);
        return x21;
        loc_17f3e3c:
        sub_17eec60(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0xe0);
        goto loc_17f3e0c;
        loc_17f3e58:
        local_98 = (int64_t)(x24);
        goto loc_17f3d24;
        loc_17f3e60:
        x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        if ((uint64_t)(x1) < (uint64_t)((std::bit_cast<uint64_t>(d9) + ((uint32_t)(((int32_t)x23)))))) {
            if ((uint64_t)(std::bit_cast<uint64_t>(d9)) >= (uint64_t)(x1)) goto loc_17f3f30;
            s8 = (float)(std::bit_cast<float>(((int32_t)((((int32_t)x1) - ((int32_t)(std::bit_cast<uint32_t>(s9))))))));
            s10 = (float)(1e-45f);
            loc_17f3e98: // loop header
            if ((((int32_t)x2) & (1ULL << 6)) == 0) goto loc_17f3ce0;
            auto vcall_23_1 = arg0->vfunc_9();
            x0 = (int64_t)(vcall_23_1);
            x2 = (int64_t)(std::bit_cast<uint64_t>(d9));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if ((uint64_t)((x2 + ((uint32_t)(((int32_t)(std::bit_cast<uint32_t>(s8))))))) > (uint64_t)(((uint32_t)(((int32_t)(x0)))))) {
                s8 = (float)(std::bit_cast<float>(((int32_t)((((int32_t)x0) - ((int32_t)x2))))));
            }
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa0));
            goto loc_17f3ce0;
        }
        s8 = (float)(std::bit_cast<float>(((int32_t)x23)));
        s10 = (float)(std::bit_cast<float>(((int32_t)x21)));
        goto loc_17f3e98;
        loc_17f3ee0:
        *(int64_t*)((char*)(x20) + 0x38) = x21;
        *(int64_t*)((char*)(x21) + 0x18) = x0;
        *(int64_t*)(x21) = 0;
        if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) goto loc_17f3dc0;
        loc_17f3ef4:
        *(int64_t*)((char*)(arg0) + 0xb8) = x21;
        goto loc_17f3dc8;
        loc_17f3efc:
        *(int64_t*)((char*)(x21) + 0x8) = x24;
        if (*(int64_t*)((char*)(x21) + 0x8) != 0) {
            sub_17f5754(x20);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x188));
        if (x0 != 0) {
            *(int64_t*)(x21) = x0;
            *(int64_t*)((char*)(x22) + 0x188) = x21;
            loc_17f3f20: // loop header
            pthread_mutex_unlock@plt(x26);
            x21 = 0;
            goto loc_17f3e0c;
        }
        *(int64_t*)((char*)(x22) + 0x188) = x21;
        *(int64_t*)(x21) = x0;
        goto loc_17f3f20;
        loc_17f3f30:
        s8 = (float)(std::bit_cast<float>(((int32_t)x21)));
        s10 = (float)(1e-45f);
        goto loc_17f3e98;
        // 0x17f3c40..0x17f3f4c: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x17f3f4c (1108 bytes, 277 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f3f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x5 = 0, x7 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_70 = 0, local_78 = 0, local_84 = 0, local_88 = 0;
        *(int64_t*)(arg2) = 0;
        *(uint8_t*)(arg3) = 0;
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg0) + 0x20);
        pthread_mutex_lock@plt((arg0 + 40), arg1, *(int64_t*)((char*)(arg0) + 0x20));
        sub_17f6814(*(int64_t*)((char*)(arg0) + 0x58));
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        x23 = (int64_t)((arg0 + 40));
        x24 = (int64_t)(arg3);
        x26 = (int64_t)(((uint8_t)(((int32_t)(arg4)))));
        if ((((int32_t)(x1)) & (1ULL << 3)) == 0) {
            if ((((int32_t)x1) & (1ULL << 7)) != 0) goto loc_17f3fdc;
        }
        loc_17f3fac: // loop header
        x20 = 0;
        loc_17f3fb0: // loop header
        pthread_mutex_unlock@plt(x23);
        return x20;
        loc_17f3fdc:
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xe8));
        if (x2 == g_data_0x17f34bc) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x0 != 0) {
                loc_17f3ffc: // loop header
                auto v6_1 = (*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18) + *(int64_t*)(*(int64_t*)((char*)(x0) + 0x8)));
                x21 = (int64_t)(v6_1);
                loc_17f400c: // loop header
                x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                if (((int32_t)(x0)) != 0) {
                    if ((uint64_t)(x21) >= (uint64_t)(((uint32_t)(((int32_t)x0))))) {
                        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x88));
                    }
                }
                x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
                x2 = (int64_t)((x21 + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x90)))))));
                x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
                if ((uint64_t)(x0) >= (uint64_t)(x2)) {
                    s8 = (float)(0.0f);
                    loc_17f403c: // loop header
                    if ((((int32_t)x1) & (1ULL << 6)) != 0) goto loc_17f41d0;
                    loc_17f4040: // loop header
                    local_84 = (int64_t)(((int32_t)x20));
                    if (((int32_t)x20) == 0) goto loc_17f3fac;
                    *(uint8_t*)(arg3) = 0;
                    auto v14_1 = (((uint64_t)(((int32_t)x20)) <= (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x98))))) ? ((int32_t)x20) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x98))));
                    local_70 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x9c));
                    pthread_mutex_lock@plt((*(int64_t*)((char*)(arg0) + 0x58) + 24), x1, x2, *(int32_t*)((char*)(arg0) + 0x98), *(int32_t*)((char*)(arg0) + 0x9c));
                    local_88 = 0;
                    x20 = (int64_t)(v14_1);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                    x27 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 24));
                    x28 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                    if (((int32_t)(x28)) == -1) goto loc_17f41b8;
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x168))) == 0) goto loc_17f41b8;
                    local_78 = (int64_t)((x22 + 288));
                    auto call_16_1 = sub_17f5850((x22 + 288), ((int32_t)x28), x21, ((int32_t)x20), local_70, ((uint8_t)simd_lane_u8(d8, 0)), &local_84);
                    x0 = (int64_t)(call_16_1);
                    x8 = (int64_t)(local_78);
                    if (((int32_t)x26) == 0) goto loc_17f41a8;
                    x4 = (int64_t)(local_88);
                    if (x4 == 0) goto loc_17f4234;
                    if (*(int64_t*)((char*)(x4) + 0x10) != 0) goto loc_17f42b4;
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x188));
                    if (x20 != 0) {
                        loc_17f40d4: // loop header
                        *(int64_t*)((char*)(x22) + 0x188) = *(int64_t*)(x20);
                        loc_17f40dc: // loop header
                        if (x4 == 0) goto loc_17f42cc;
                    }
                    *(int64_t*)((char*)(x20) + 0x8) = x4;
                    *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x0);
                    *(uint8_t*)((char*)(x20) + 0x14) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x14))) & 0xfffffff8)));
                    x1 = (int64_t)(*(int64_t*)((char*)(x4) + 0x10));
                    if (x1 == 0) goto loc_17f4278;
                    x0 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
                    if (x0 == 0) goto loc_17f42a8;
                    *(int64_t*)((char*)(x20) + 0x18) = x0;
                    *(int64_t*)((char*)(x1) + 0x38) = x20;
                    loc_17f410c: // loop header
                    *(uint8_t*)(arg3) = 1;
                    x26 = 0;
                    loc_17f4118: // loop header
                    *(int64_t*)(x20) = 0;
                    if (*(int64_t*)((char*)(arg0) + 0xc8) == 0) goto loc_17f4270;
                    *(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)) = x20;
                    loc_17f412c: // loop header
                    *(int64_t*)((char*)(arg0) + 0xc0) = x20;
                    *(int64_t*)((char*)(x20) + 0x20) = arg0;
                    pthread_mutex_unlock@plt(x27);
                    *(int64_t*)(arg2) = x26;
                    x0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
                    x1 = (int64_t)(local_84);
                    x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
                    if ((uint64_t)(x0) > (uint64_t)(x21)) {
                        if ((uint64_t)(x0) < (uint64_t)((x21 + ((uint32_t)(((int32_t)x1)))))) {
                            local_84 = (int64_t)(((int32_t)((((int32_t)x2) - ((int32_t)x21)))));
                            x1 = (int64_t)((((int32_t)x2) - ((int32_t)x21)));
                        }
                    }
                    *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) + ((int32_t)x1))));
                    sub_17ef3a8(arg0, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) + ((int32_t)x1)), *(int32_t*)((char*)(arg0) + 0x94));
                    *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0xe0);
                    goto loc_17f3fb0;
                }
                if ((uint64_t)(x21) >= (uint64_t)(x0)) {
                    x1 = (int64_t)(((uint8_t)(((int32_t)((((int32_t)x1) & 64))))));
                    if (((int32_t)(x1)) != 0) goto loc_17f4280;
                    local_84 = (int64_t)(((int32_t)x1));
                    goto loc_17f3fac;
                }
                x20 = (int64_t)((((int32_t)x0) - ((int32_t)x21)));
                s8 = (float)(1e-45f);
                goto loc_17f403c;
            }
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0)))) > (uint64_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))))) goto loc_17f42c4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            goto loc_17f400c;
        }
        auto vcall_51_1 = ((auto(*)(...))(x2))(arg0);
        x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x6d));
        x21 = (int64_t)(vcall_51_1);
        goto loc_17f400c;
        loc_17f41a8:
        x4 = (int64_t)(local_88);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x188));
        if (x20 != 0) goto loc_17f40d4;
        goto loc_17f40dc;
        loc_17f41b8:
        if (((int32_t)x26) == 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x188));
            if (x20 == 0) goto loc_17f42cc;
            x0 = (int64_t)(((int32_t)x26));
            x4 = (int64_t)(local_88);
            goto loc_17f40d4;
        }
        loc_17f4234: // loop header
        pthread_mutex_unlock@plt(x27);
        x20 = 0;
        goto loc_17f3fb0;
        loc_17f41d0:
        auto vcall_40_1 = arg0->vfunc_9();
        x0 = (int64_t)(vcall_40_1);
        x1 = (int64_t)((x21 + ((uint32_t)(((int32_t)x20)))));
        if ((uint64_t)(x1) <= (uint64_t)(((uint32_t)(((int32_t)(x0)))))) goto loc_17f4040;
        do {
            x20 = (int64_t)((((int32_t)x0) - ((int32_t)x21)));
            goto loc_17f4040;
            loc_17f4204: // loop header
            *(int64_t*)((char*)(x20) + 0x8) = x1;
            x2 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x2 != 0) {
                sub_17f5754(x24, x2);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x188));
            if (x0 != 0) {
                *(int64_t*)(x20) = x0;
                *(int64_t*)((char*)(x22) + 0x188) = x20;
                loc_17f422c: // loop header
                sub_17f6808(x22);
                goto loc_17f4234;
            }
            *(int64_t*)((char*)(x22) + 0x188) = x20;
            *(int64_t*)(x20) = x0;
            goto loc_17f422c;
            loc_17f4270:
            *(int64_t*)((char*)(arg0) + 0xc8) = x20;
            goto loc_17f412c;
            loc_17f4278:
            x26 = (int64_t)(x1);
            goto loc_17f4118;
            loc_17f4280:
            auto vcall_54_1 = arg0->vfunc_9(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x48), 1);
            x0 = (int64_t)(vcall_54_1);
            s8 = (float)(1e-45f);
        } while ((uint64_t)(x21) > (uint64_t)(((uint32_t)(((int32_t)(x0))))));
        local_84 = 0;
        goto loc_17f3fac;
        loc_17f42a8:
        *(int64_t*)((char*)(x1) + 0x38) = x20;
        *(int64_t*)((char*)(x20) + 0x18) = x0;
        goto loc_17f410c;
        loc_17f42b4:
        sub_17f5754(x8, x4);
        goto loc_17f4234;
        loc_17f42c4:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        goto loc_17f3ffc;
        loc_17f42cc:
        sub_17f57f4((x22 + 288), &local_88);
        x1 = (int64_t)(local_88);
        x24 = (int64_t)((x22 + 288));
        if (x1 == 0) goto loc_17f4204;
        x5 = (int64_t)(local_84);
        x7 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x178));
        x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1a0));
        if (x26 != 0) {
            *(int64_t*)((char*)(x22) + 0x1a0) = *(int64_t*)(x26);
        }
        *(int64_t*)((char*)(x26) + 0x18) = x7;
        *(int32_t*)((char*)(x26) + 0x10) = ((int32_t)x8);
        auto v62_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) * ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8))));
        *(int32_t*)((char*)(x26) + 0x14) = ((int32_t)x5);
        *(int64_t*)((char*)(x26) + 0x8) = (x21 + v62_1);
        *(int64_t*)((char*)(x26) + 0x20) = 0x17f5fa8;
        *(int64_t*)((char*)(x26) + 0x28) = x26;
        *(int64_t*)((char*)(x26) + 0x30) = 0;
        *(int64_t*)((char*)(x26) + 0x40) = arg0;
        *(uint8_t*)((char*)(x26) + 0x48) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x26) + 0x48))) & 0xfffffffc)));
        sub_17f5c74(x24, x1, x26, ((int32_t)x28), x21, x5, 0x17f5fa8);
        *(int64_t*)((char*)(x20) + 0x8) = local_88;
        *(int32_t*)((char*)(x20) + 0x10) = 0;
        *(uint8_t*)((char*)(x20) + 0x14) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x14))) & 0xfffffff8)));
        x1 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
        if (x1 != 0) {
            *(int64_t*)((char*)(x20) + 0x18) = x1;
            *(int64_t*)((char*)(x26) + 0x38) = x20;
            goto loc_17f4118;
        }
        *(int64_t*)((char*)(x26) + 0x38) = x20;
        *(int64_t*)((char*)(x20) + 0x18) = x1;
        goto loc_17f4118;
        // 0x17f3f4c..0x17f43a0: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 66 basic blocks (0 unwind)
    }

    // helper @ 0x17f43a0 (1828 bytes, 457 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f43a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_17ed2b0(arg0);
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)(arg0) = 0x17f2d3c;
        return 0x17f2d3c;
        // 0x17f43a0..0x17f4ac4: 457 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 51 stack-frame save/restore/adjust; 86 basic blocks (15 unwind)
    }

    // helper @ 0x17f4ac4 (248 bytes, 62 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f4ac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0;
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x2 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb8));
        x8 = (int64_t)(arg0);
        if (x1 != 0) {
            do {
                if (((int32_t)x2) == 0) goto loc_17f4b48;
                x1 = (int64_t)(*(int64_t*)(x1));
                x2 = (int64_t)((((int32_t)x2) - 1));
            } while (x1 != 0);
        }
        x0 = (int64_t)(((int32_t)x1));
        loc_17f4ae8: // loop header
        x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc8));
        if (x1 != 0) {
            x6 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x8c))));
            x7 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8c));
            loc_17f4af8: // loop header
            auto v6_1 = (*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x10))))));
            x2 = (int64_t)(v6_1);
            x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)));
            x4 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18));
            x5 = (int64_t)(*(int32_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x2) >= (uint64_t)(x6)) goto loc_17f4b34;
            x2 = (int64_t)((((int32_t)x7) - ((int32_t)x2)));
            if ((uint64_t)((x3 + ((uint32_t)(((int32_t)x4))))) <= (uint64_t)(x6)) goto loc_17f4b34;
            x0 = (int64_t)((((int32_t)x0) + ((int32_t)x2)));
            x1 = (int64_t)(*(int64_t*)(x1));
            if (x1 != 0) goto loc_17f4af8;
        }
        loc_17f4b30: // loop header
        return x0;
        loc_17f4b34:
        x0 = (int64_t)((((int32_t)x0) + ((int32_t)((((int32_t)x4) - ((int32_t)x5))))));
        x1 = (int64_t)(*(int64_t*)(x1));
        if (x1 != 0) goto loc_17f4af8;
        goto loc_17f4b30;
        loc_17f4b48:
        auto v12_1 = (*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x10))))));
        x0 = 0;
        x2 = (int64_t)(v12_1);
        x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)));
        x4 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18));
        x5 = (int64_t)(*(int32_t*)((char*)(x1) + 0x10));
        x6 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x8c))));
        x7 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8c));
        if ((uint64_t)(x2) < (uint64_t)(x6)) {
            loc_17f4b70: // loop header
            x2 = (int64_t)((((int32_t)x7) - ((int32_t)x2)));
            if ((uint64_t)((x3 + ((uint32_t)(((int32_t)x4))))) > (uint64_t)(x6)) {
                x0 = (int64_t)((((int32_t)x0) + ((int32_t)x2)));
                x1 = (int64_t)(*(int64_t*)(x1));
                if (x1 == 0) goto loc_17f4ae8;
                loc_17f4b8c: // loop header
                auto v15_1 = (*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x10))))));
                x2 = (int64_t)(v15_1);
                x3 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)));
                x4 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18));
                x5 = (int64_t)(*(int32_t*)((char*)(x1) + 0x10));
                if ((uint64_t)(x2) < (uint64_t)(x6)) goto loc_17f4b70;
            }
        }
        x0 = (int64_t)((((int32_t)x0) + ((int32_t)((((int32_t)x4) - ((int32_t)x5))))));
        x1 = (int64_t)(*(int64_t*)(x1));
        if (x1 != 0) goto loc_17f4b8c;
        goto loc_17f4ae8;
        // 0x17f4ac4..0x17f4bbc: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17f4bbc (40 bytes, 10 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f4bbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)(arg1));
        auto call_0_1 = sub_17f4ac4(arg0);
        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)(call_0_1));
        return call_0_1;
        // 0x17f4bbc..0x17f4be4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f4be4 (20 bytes, 5 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f4be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17f4d88(arg0, (arg0 + 192), (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x168))) ^ 1));
        // 0x17f4be4..0x17f4bf8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f4bf8 (272 bytes, 68 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f4bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0;
        int64_t local_10 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            x6 = (int64_t)(&local_10);
            x7 = 0;
            loc_17f4c18: // loop header
            x4 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x2) + 0x8)));
            x5 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if (x1 != (*(int32_t*)((char*)(x2) + 0x10) + x4)) {
                x4 = (int64_t)(*(int64_t*)(x2));
                if (x2 == *(int64_t*)((char*)(x0) + 0xc8)) goto loc_17f4cbc;
                *(int64_t*)(x7) = x4;
                if (x2 == *(int64_t*)((char*)(x0) + 0xc0)) goto loc_17f4ccc;
                loc_17f4c50: // loop header
                x3 = (int64_t)(*(int64_t*)((char*)(x6) + 0x8));
                if (x3 == 0) goto loc_17f4cd8;
                loc_17f4c58: // loop header
                *(int64_t*)(x2) = x3;
                *(int64_t*)((char*)(x6) + 0x8) = x2;
                x2 = (int64_t)(x4);
                if (x2 != 0) goto loc_17f4c18;
                loc_17f4c68: // loop header
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x58)) + 0x168))) == 0) {
                    if (*(int64_t*)((char*)(x0) + 0xc8) == 0) goto loc_17f4d00;
                }
                loc_17f4c7c: // loop header
                loc_17f4c80: // loop header
                auto call_10_1 = sub_17f4d88(x0, x6);
                return call_10_1;
            }
            x1 = (int64_t)((*(int32_t*)((char*)(x5) + 0x18) + x4));
            x7 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8c));
            if (((int32_t)(x7)) != 0) {
                if ((uint64_t)(x1) >= (uint64_t)(((uint32_t)(((int32_t)x7))))) {
                    x1 = (int64_t)(*(int32_t*)((char*)(x0) + 0x88));
                }
            }
            int64_t prev_x2_14 = x2;
            x2 = (int64_t)(*(int64_t*)(x2));
            x7 = (int64_t)(prev_x2_14);
            if (x7 != 0) goto loc_17f4c18;
            goto loc_17f4c68;
        }
        x6 = (int64_t)(&local_10);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x58)) + 0x168))) != 0) goto loc_17f4c7c;
        loc_17f4d00:
        goto loc_17f4c80;
        loc_17f4cbc:
        *(int64_t*)((char*)(x0) + 0xc8) = x4;
        if (x2 != *(int64_t*)((char*)(x0) + 0xc0)) goto loc_17f4c50;
        loc_17f4ccc:
        *(int64_t*)((char*)(x0) + 0xc0) = x7;
        x3 = (int64_t)(*(int64_t*)((char*)(x6) + 0x8));
        if (x3 != 0) goto loc_17f4c58;
        loc_17f4cd8:
        *(int64_t*)((char*)(x6) + 0x8) = x2;
        *(int64_t*)(x6) = x2;
        *(int64_t*)(x2) = x3;
        x2 = (int64_t)(x4);
        if (x2 != 0) goto loc_17f4c18;
        goto loc_17f4c68;
        // 0x17f4bf8..0x17f4d08: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x17f4d08 (64 bytes, 16 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f4d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 40));
        pthread_mutex_unlock@plt((arg0 + 40), *(int64_t*)((char*)(arg0) + 0xc0));
        return ((int32_t)((*(int64_t*)((char*)(arg0) + 0xc0) == 0)));
        // 0x17f4d08..0x17f4d48: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f4d48 (64 bytes, 16 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f4d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 40));
        pthread_mutex_unlock@plt((arg0 + 40), *(int64_t*)((char*)(arg0) + 0xd0));
        return ((int32_t)((*(int64_t*)((char*)(arg0) + 0xd0) == 0)));
        // 0x17f4d48..0x17f4d88: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f4d88 (344 bytes, 86 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f4d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((uint8_t)(((int32_t)(arg2)))));
        if (x19 != 0) {
            x1 = (int64_t)(x19);
            x23 = 2;
            loc_17f4db8: // loop header
            bool cond_2 = (x1 == x19);
            x19 = (int64_t)(*(int64_t*)(x19));
            if (!cond_2) {
                *(int64_t*)(0) = x19;
                __builtin_trap();
                return;
            }
            *(int64_t*)((char*)(arg1) + 0x8) = x19;
            if (*(int64_t*)(arg1) == x1) goto loc_17f4ed8;
            loc_17f4de0: // loop header
            x0 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x14));
            if (((int32_t)((((int32_t)(x0)) & 7))) != 0) goto loc_17f4ec8;
            *(uint8_t*)((char*)(x1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x0)) & ~0x7ULL) | ((uint32_t)(((int32_t)x23)) & 0x7ULL))));
            auto v6_1 = (*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)) + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x10))))));
            x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x1) + 0x8)));
            x2 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x18));
            x3 = (int64_t)(*(int32_t*)((char*)(x1) + 0x10));
            x4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))));
            x5 = (int64_t)(v6_1);
            x6 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
            if ((uint64_t)(x5) < (uint64_t)(x4)) {
                if ((uint64_t)(x4) < (uint64_t)((x0 + ((uint32_t)(((int32_t)x2)))))) goto loc_17f4e54;
            }
            *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)((((int32_t)x2) - ((int32_t)x3)))))));
            *(int32_t*)((char*)(x1) + 0x10) = ((int32_t)x2);
            x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x94));
            x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x4 != 0) {
                loc_17f4e40: // loop header
                *(int64_t*)(x1) = x4;
                *(int64_t*)((char*)(arg0) + 0xd0) = x1;
                loc_17f4e48: // loop header
                if (x19 == 0) goto loc_17f4e7c;
                loc_17f4e4c: // loop header
                x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                goto loc_17f4db8;
            }
            loc_17f4e70:
            *(int64_t*)((char*)(arg0) + 0xd0) = x1;
            *(int64_t*)(x1) = x4;
            if (x19 != 0) goto loc_17f4e4c;
        }
        loc_17f4e7c:
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x2 = 1;
        x21 = (int64_t)((((int32_t)x22) ^ 1));
        if (x1 == 0) {
        } else {
            loc_17f4e94:
            auto call_17_1 = sub_17f5ec0(x1, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x170), x2, ((int32_t)x22), *(int64_t*)((char*)(arg0) + 0x58));
            x0 = (int64_t)(call_17_1);
            x1 = (int64_t)(*(int64_t*)(x1));
            if (x1 != 0) goto loc_17f4e90;
        }
        return x0;
        loc_17f4e54:
        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) - ((int32_t)((((int32_t)x6) - ((int32_t)x5)))))));
        *(int32_t*)((char*)(x1) + 0x10) = ((int32_t)x2);
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x94));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x4 != 0) goto loc_17f4e40;
        goto loc_17f4e70;
        loc_17f4e90: // loop header
        x2 = (int64_t)(((int32_t)x21));
        goto loc_17f4e94;
        loc_17f4ec8:
        auto call_19_1 = sub_17ef28c(arg0, x1, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_17f4e48;
        loc_17f4ed8:
        *(int64_t*)(arg1) = 0;
        goto loc_17f4de0;
        // 0x17f4d88..0x17f4ee0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x17f4ee0 (180 bytes, 45 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f4ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            x19 = (int64_t)(x0);
            loc_17f4ef8: // loop header
            x2 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x1) + 0x14))) & 7));
            if (x2 != 0) goto loc_17f4f10;
        }
        return x0;
        loc_17f4f10:
        if (((int32_t)x2) != 2) {
            *(int64_t*)((char*)(x19) + 0xc8) = *(int64_t*)(x1);
            x0 = (int64_t)(*(int64_t*)(x1));
            if (x0 == 0) goto loc_17f4f80;
            loc_17f4f24: // loop header
            sub_17ef28c(x19, x1, 1);
            auto call_6_2 = sub_17f684c(*(int64_t*)((char*)(x19) + 0x58));
            x0 = (int64_t)(call_6_2);
            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0xc8));
            if (x1 != 0) goto loc_17f4ef8;
            return x0;
        }
        x3 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd0));
        if (x3 == 0) goto loc_17f4f24;
        if (x3 == x1) {
        } else {
            loc_17f4f64:
            x2 = (int64_t)(*(int64_t*)(x3));
            if (x2 == 0) goto loc_17f4f24;
            if ((nzcv & 4u) == 0u) goto loc_17f4f60;
            *(int64_t*)(x3) = *(int64_t*)(x1);
            goto loc_17f4f24;
        }
        *(int64_t*)((char*)(x19) + 0xd0) = *(int64_t*)(x1);
        goto loc_17f4f24;
        loc_17f4f60: // loop header
        x3 = (int64_t)(x2);
        goto loc_17f4f64;
        loc_17f4f80:
        *(int64_t*)((char*)(x19) + 0xc0) = x0;
        goto loc_17f4f24;
        // 0x17f4ee0..0x17f4f94: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x17f4f94 (528 bytes, 132 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f4f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        x3 = (int64_t)((arg1 != 0));
        x21 = (int64_t)(((uint8_t)(((int32_t)(arg3)))));
        x22 = (int64_t)((arg0 + 40));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x3)) != 0) {
            if (((int32_t)x23) == 1) {
                x2 = 0;
                x4 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x14));
                if (((int32_t)((((int32_t)(x4)) & 7))) == 2) goto loc_17f5064;
                if (arg1 == *(int64_t*)((char*)(arg0) + 0xc8)) goto loc_17f512c;
                if (((int32_t)x21) == 0) {
                    *(uint8_t*)((char*)(arg1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x4)) & ~0x7ULL) | ((uint32_t)(3) & 0x7ULL))));
                    pthread_mutex_unlock@plt(x22, x1, x2, x3, (((uint32_t)(((int32_t)x4)) & ~0x7ULL) | ((uint32_t)(3) & 0x7ULL)));
                    return ((int32_t)x21);
                }
                *(uint8_t*)((char*)(arg1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x4)) & ~0x7ULL) | ((uint32_t)(1) & 0x7ULL))));
                pthread_mutex_unlock@plt(x22, x1, x2, x3, (((uint32_t)(((int32_t)x4)) & ~0x7ULL) | ((uint32_t)(1) & 0x7ULL)));
                return 0;
            }
        }
        x2 = 0;
        if (((int32_t)x3) != 0) {
            x4 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x14));
            loc_17f5064: // loop header
            x24 = (int64_t)((((int32_t)((((int32_t)x4) & 7))) == 2));
            if x24 goto loc_17f5134;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            if (((int32_t)x2) == 0) goto loc_17f5104;
            if (x0 != 0) {
                loc_17f5084: // loop header
                *(int64_t*)((char*)(arg0) + 0xc8) = *(int64_t*)(x0);
                x0 = (int64_t)(*(int64_t*)(x0));
                if (x0 == 0) goto loc_17f5188;
            }
            loc_17f5090: // loop header
            if ((uint64_t)(((int32_t)x21)) < (uint64_t)(((int32_t)((((int32_t)x24) ^ 1))))) {
                *(uint8_t*)((char*)(arg1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x14)))) & ~0x7ULL) | ((uint32_t)(3) & 0x7ULL))));
            }
            sub_17ef28c(arg0, arg1);
            x21 = 1;
            if (((int32_t)x24) != 0) {
                loc_17f50d0:
                sub_17f0730(arg0, ((int32_t)x23));
                sub_17f684c(*(int64_t*)((char*)(arg0) + 0x58));
                pthread_mutex_unlock@plt(x22);
                return ((int32_t)x21);
            }
            sub_17f4ee0(arg0);
            goto loc_17f50d0;
        }
        x21 = (int64_t)(((int32_t)x3));
        goto loc_17f50d0;
        loc_17f5104:
        if (arg1 != x0) {
            if (x0 == 0) {
                goto loc_17f5090;
            }
            loc_17f511c:
            x4 = (int64_t)(*(int64_t*)(x0));
            if (x4 != 0) goto loc_17f5114;
            goto loc_17f5090;
        }
        x0 = (int64_t)(arg1);
        goto loc_17f5084;
        loc_17f5114: // loop header
        if ((nzcv & 4u) == 0u) {
            x0 = (int64_t)(x4);
            goto loc_17f511c;
        }
        *(int64_t*)(x0) = *(int64_t*)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0xc0) != arg1) goto loc_17f5090;
        loc_17f5188:
        *(int64_t*)((char*)(arg0) + 0xc0) = x0;
        goto loc_17f5090;
        loc_17f512c:
        x2 = 1;
        goto loc_17f5064;
        loc_17f5134:
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x1 == 0) goto loc_17f5090;
        if (arg1 != x1) {
            x0 = (int64_t)(x1);
            loc_17f5150:
            x3 = (int64_t)(*(int64_t*)(x0));
            if (x3 == 0) goto loc_17f5090;
            if ((nzcv & 4u) == 0u) goto loc_17f514c;
            bool cond_33 = (x1 == arg1);
            x1 = (int64_t)(*(int64_t*)(arg1));
            if (cond_33) goto loc_17f519c;
            *(int64_t*)(x0) = x1;
            goto loc_17f5090;
        }
        x1 = (int64_t)(*(int64_t*)(arg1));
        loc_17f519c:
        *(int64_t*)((char*)(arg0) + 0xd0) = x1;
        goto loc_17f5090;
        loc_17f514c: // loop header
        x0 = (int64_t)(x3);
        goto loc_17f5150;
        // 0x17f4f94..0x17f51a4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x17f51a4 (180 bytes, 45 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f51a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            x19 = (int64_t)(x0);
            loc_17f51bc: // loop header
            x2 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x1) + 0x14))) & 7));
            if (x2 != 0) goto loc_17f51d4;
        }
        return x0;
        loc_17f51d4:
        if (((int32_t)x2) != 2) {
            *(int64_t*)((char*)(x19) + 0xb8) = *(int64_t*)(x1);
            x0 = (int64_t)(*(int64_t*)(x1));
            if (x0 == 0) goto loc_17f5244;
            loc_17f51e8: // loop header
            sub_17eea2c(x19, x1, 1);
            auto call_6_2 = sub_17f684c(*(int64_t*)((char*)(x19) + 0x58));
            x0 = (int64_t)(call_6_2);
            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0xb8));
            if (x1 != 0) goto loc_17f51bc;
            return x0;
        }
        x3 = (int64_t)(*(int64_t*)((char*)(x19) + 0xc0));
        if (x3 == 0) goto loc_17f51e8;
        if (x3 == x1) {
        } else {
            loc_17f5228:
            x2 = (int64_t)(*(int64_t*)(x3));
            if (x2 == 0) goto loc_17f51e8;
            if ((nzcv & 4u) == 0u) goto loc_17f5224;
            *(int64_t*)(x3) = *(int64_t*)(x1);
            goto loc_17f51e8;
        }
        *(int64_t*)((char*)(x19) + 0xc0) = *(int64_t*)(x1);
        goto loc_17f51e8;
        loc_17f5224: // loop header
        x3 = (int64_t)(x2);
        goto loc_17f5228;
        loc_17f5244:
        *(int64_t*)((char*)(x19) + 0xb0) = x0;
        goto loc_17f51e8;
        // 0x17f51a4..0x17f5258: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x17f5258 (528 bytes, 132 instructions, role=table_helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        pthread_mutex_lock@plt((arg0 + 40));
        x3 = (int64_t)((arg1 != 0));
        x21 = (int64_t)(((uint8_t)(((int32_t)(arg3)))));
        x22 = (int64_t)((arg0 + 40));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x3)) != 0) {
            if (((int32_t)x23) == 1) {
                x2 = 0;
                x4 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x14));
                if (((int32_t)((((int32_t)(x4)) & 7))) == 2) goto loc_17f5328;
                if (arg1 == *(int64_t*)((char*)(arg0) + 0xb8)) goto loc_17f53f0;
                if (((int32_t)x21) == 0) {
                    *(uint8_t*)((char*)(arg1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x4)) & ~0x7ULL) | ((uint32_t)(3) & 0x7ULL))));
                    pthread_mutex_unlock@plt(x22, x1, x2, x3, (((uint32_t)(((int32_t)x4)) & ~0x7ULL) | ((uint32_t)(3) & 0x7ULL)));
                    return ((int32_t)x21);
                }
                *(uint8_t*)((char*)(arg1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)x4)) & ~0x7ULL) | ((uint32_t)(1) & 0x7ULL))));
                pthread_mutex_unlock@plt(x22, x1, x2, x3, (((uint32_t)(((int32_t)x4)) & ~0x7ULL) | ((uint32_t)(1) & 0x7ULL)));
                return 0;
            }
        }
        x2 = 0;
        if (((int32_t)x3) != 0) {
            x4 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x14));
            loc_17f5328: // loop header
            x24 = (int64_t)((((int32_t)((((int32_t)x4) & 7))) == 2));
            if x24 goto loc_17f53f8;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (((int32_t)x2) == 0) goto loc_17f53c8;
            if (x0 != 0) {
                loc_17f5348: // loop header
                *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)(x0);
                x0 = (int64_t)(*(int64_t*)(x0));
                if (x0 == 0) goto loc_17f544c;
            }
            loc_17f5354: // loop header
            if ((uint64_t)(((int32_t)x21)) < (uint64_t)(((int32_t)((((int32_t)x24) ^ 1))))) {
                *(uint8_t*)((char*)(arg1) + 0x14) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x14)))) & ~0x7ULL) | ((uint32_t)(3) & 0x7ULL))));
            }
            sub_17eea2c(arg0, arg1);
            x21 = 1;
            if (((int32_t)x24) != 0) {
                loc_17f5394:
                sub_17eeb74(arg0, ((int32_t)x23));
                sub_17f684c(*(int64_t*)((char*)(arg0) + 0x58));
                pthread_mutex_unlock@plt(x22);
                return ((int32_t)x21);
            }
            sub_17f51a4(arg0);
            goto loc_17f5394;
        }
        x21 = (int64_t)(((int32_t)x3));
        goto loc_17f5394;
        loc_17f53c8:
        if (arg1 != x0) {
            if (x0 == 0) {
                goto loc_17f5354;
            }
            loc_17f53e0:
            x4 = (int64_t)(*(int64_t*)(x0));
            if (x4 != 0) goto loc_17f53d8;
            goto loc_17f5354;
        }
        x0 = (int64_t)(arg1);
        goto loc_17f5348;
        loc_17f53d8: // loop header
        if ((nzcv & 4u) == 0u) {
            x0 = (int64_t)(x4);
            goto loc_17f53e0;
        }
        *(int64_t*)(x0) = *(int64_t*)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0xb0) != arg1) goto loc_17f5354;
        loc_17f544c:
        *(int64_t*)((char*)(arg0) + 0xb0) = x0;
        goto loc_17f5354;
        loc_17f53f0:
        x2 = 1;
        goto loc_17f5328;
        loc_17f53f8:
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x1 == 0) goto loc_17f5354;
        if (arg1 != x1) {
            x0 = (int64_t)(x1);
            loc_17f5414:
            x3 = (int64_t)(*(int64_t*)(x0));
            if (x3 == 0) goto loc_17f5354;
            if ((nzcv & 4u) == 0u) goto loc_17f5410;
            bool cond_33 = (x1 == arg1);
            x1 = (int64_t)(*(int64_t*)(arg1));
            if (cond_33) goto loc_17f5460;
            *(int64_t*)(x0) = x1;
            goto loc_17f5354;
        }
        x1 = (int64_t)(*(int64_t*)(arg1));
        loc_17f5460:
        *(int64_t*)((char*)(arg0) + 0xc0) = x1;
        goto loc_17f5354;
        loc_17f5410: // loop header
        x0 = (int64_t)(x3);
        goto loc_17f5414;
        // 0x17f5258..0x17f5468: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x17f5468 (4 bytes, 1 instructions, role=table_helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17f5468..0x17f546c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f546c (4 bytes, 1 instructions, role=table_helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f546c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg0);
        // 0x17f546c..0x17f5470: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f5470 (64 bytes, 16 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0x17f5468;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x3c) = 0;
        *(int32_t*)((char*)(arg0) + 0x40) = -1;
        *(int32_t*)((char*)(arg0) + 0x44) = 0;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        return;
        // 0x17f5470..0x17f54b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f54b0 (520 bytes, 130 instructions, role=table_helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f54b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s1 = 0.0f;
        auto v0_1 = ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)))));
        x1 = (int64_t)((((int32_t)(v0_1)) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)))));
        x21 = (int64_t)(v0_1);
        if (((int32_t)(x1)) == 0) {
            x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x40));
            loc_17f54e4: // loop header
            if (((int32_t)x0) != -1) {
                sub_17e6d88(x0, 0);
                auto call_3_2 = sub_17e6fdc(*(int32_t*)((char*)(arg0) + 0x40));
                *(int64_t*)((char*)(arg0) + 0x8) = call_3_2;
                auto call_3_3 = sub_17e6d90(*(int32_t*)(0x255b730), ((((int32_t)x21) + (((int32_t)x21) << 2)) << 3), x2, x3, x4, x5, (((int32_t)x21) + (((int32_t)x21) << 2)));
                *(int64_t*)((char*)(arg0) + 0x10) = call_3_3;
                x2 = (int64_t)(call_3_3);
                x20 = (int64_t)(((((int32_t)x21) + (((int32_t)x21) << 2)) << 3));
                x23 = (int64_t)(((int32_t)x21));
                if (x2 == 0) goto loc_17f55e8;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x4 = (int64_t)(*(int32_t*)((arg0 + 0x18)));
                x6 = (int64_t)((x2 + x20));
                x7 = (int64_t)((arg0 + 0x18));
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
                x9 = -1;
                loc_17f5564: // loop header
                x3 = (int64_t)((x2 + 40));
                if (x2 != 0) {
                    *(int64_t*)((char*)(x2) + 0x8) = x0;
                    *(int64_t*)(x2) = 0;
                    *(int32_t*)((char*)(x2) + 0x18) = 0;
                    *(int32_t*)((char*)(x2) + 0x1c) = ((int32_t)x9);
                    *(uint16_t*)((char*)(x2) + 0x20) = 0;
                }
                *(int64_t*)((char*)(x3) - 0x18) = 0;
                x0 = (int64_t)((x0 + x8));
                if (*(int64_t*)((char*)(x7) + 0x10) != 0) goto loc_17f5548;
                *(int64_t*)((char*)(x7) + 0x10) = x2;
                *(int64_t*)((char*)(arg0) + 0x20) = x2;
                x2 = (int64_t)(x3);
                x4 = (int64_t)((((int32_t)x4) + 1));
                if ((uint64_t)(x6) > (uint64_t)(x2)) goto loc_17f5564;
                loc_17f55a8:
                *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x4);
                if (((int32_t)x21) != 0) goto loc_17f5638;
                *(int32_t*)((char*)(arg0) + 0x44) = ((int32_t)(((uint32_t)((0.5f + (*(float*)((char*)(arg1) + 0x40) * 0.0f))))));
                s1 = (float)(*(float*)((char*)(arg1) + 0x40));
                loc_17f55c8: // loop header
                nzcv = arm64_fcmp_nzcv(s1, 1.0f); // 0x17f55d0
                *(uint8_t*)((char*)(arg0) + 0x48) = ((int32_t)((s1 > 1.0f)));
                x0 = 1;
                goto loc_17f55ec;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) == 0) {
                return 1;
            }
            loc_17f55e8: // loop header
            x0 = 2;
            loc_17f55ec:
            return x0;
        }
        auto call_16_1 = sub_17e7238(*(int64_t*)(arg1), x1, ((int32_t)x1), (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) | 8), *(int32_t*)((char*)(arg1) + 0xc));
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(call_16_1));
        x0 = (int64_t)(call_16_1);
        goto loc_17f54e4;
        loc_17f5548: // loop header
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10) = x2;
        *(int64_t*)((char*)(arg0) + 0x20) = x2;
        x2 = (int64_t)(x3);
        x4 = (int64_t)((((int32_t)x4) + 1));
        if ((uint64_t)(x6) <= (uint64_t)(x2)) goto loc_17f55a8;
        goto loc_17f5564;
        loc_17f5638:
        auto call_18_1 = sub_17e6d90(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x710)), (x23 << 1));
        *(int64_t*)((char*)(arg0) + 0x30) = call_18_1;
        x0 = (int64_t)(call_18_1);
        x6 = (int64_t)((arg0 + 48));
        if (x0 == 0) goto loc_17f55e8;
        *(int32_t*)((char*)(x6) + 0xc) = ((int32_t)x21);
        x1 = 0;
        x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
        do {
            x3 = (int64_t)((((uint64_t)(x2) & 0xffffffff) << 1));
            x4 = (int64_t)((((int32_t)x1) + 1));
            x5 = (int64_t)((((int32_t)x2) + 1));
            if ((uint64_t)(((int32_t)x21)) > (uint64_t)(((int32_t)x2))) {
                *(int32_t*)((char*)(x6) + 0x8) = ((int32_t)x5);
                x2 = (int64_t)(((int32_t)x5));
                if (x0 != (-x3)) {
                    *(uint16_t*)((char*)(x0) + x3) = ((int32_t)x1);
                }
            }
            x1 = (int64_t)(((uint16_t)(((int32_t)x4))));
        } while ((uint64_t)(((int32_t)x21)) > (uint64_t)(((int32_t)(x1))));
        auto v24_1 = (((uint64_t)(((int32_t)x21)) > (uint64_t)(((int32_t)(((uint32_t)((0.5f + (*(float*)((char*)(arg1) + 0x40) * ((float)((int32_t)x21)))))))))) ? ((int32_t)x21) : ((int32_t)(((uint32_t)((0.5f + (*(float*)((char*)(arg1) + 0x40) * ((float)((int32_t)x21)))))))));
        *(int32_t*)((char*)(arg0) + 0x44) = ((int32_t)(v24_1));
        s1 = (float)(*(float*)((char*)(arg1) + 0x40));
        goto loc_17f55c8;
        // 0x17f54b0..0x17f56b8: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x17f56b8 (156 bytes, 39 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f56b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x30) != 0) {
            *(int32_t*)((char*)(x0) + 0x38) = 0;
            sub_17e6f60(*(int32_t*)(0x255b730));
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
            *(int32_t*)((char*)(arg0) + 0x3c) = 0;
        }
        x20 = (int64_t)((arg0 + 24));
        if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            *(int32_t*)((char*)(arg0) + 0x18) = 0;
            sub_17e6f60(*(int32_t*)(0x255b730), *(int64_t*)((char*)(arg0) + 0x10));
        }
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x40));
        if (((int32_t)(x0)) != -1) {
            sub_17e7024(x0, *(int64_t*)((char*)(arg0) + 0x8));
            sub_17e7490(*(int32_t*)((char*)(arg0) + 0x40));
            *(int32_t*)((char*)(arg0) + 0x40) = -1;
            x0 = -1;
        }
        return x0;
        // 0x17f56b8..0x17f5754: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x17f5754 (160 bytes, 40 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        *(uint16_t*)((char*)(arg1) + 0x20) = ((int32_t)(((uint16_t)(((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg1) + 0x20))) - 1)))))));
        x0 = (int64_t)(((uint16_t)(((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg1) + 0x20))) - 1))))));
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg0);
        if (((int32_t)(x0)) == 0) {
            x2 = (int64_t)((x3 + 24));
            if (((int32_t)(*(int32_t*)((char*)(x1) + 0x1c))) == -1) goto loc_17f57b0;
            *(int64_t*)((char*)(x1) + 0x10) = 0;
            if (*(int64_t*)((char*)(x3) + 0x28) == 0) goto loc_17f57dc;
            *(int64_t*)((char*)(*(int64_t*)((char*)(x3) + 0x20)) + 0x10) = x1;
            loc_17f5790: // loop header
            *(int64_t*)((char*)(x3) + 0x20) = x1;
            *(int32_t*)((char*)(x3) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x3) + 0x18))) + 1)));
        }
        *(int32_t*)((char*)(x3) + 0x44) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x3) + 0x44))) + 1)));
        return x0;
        loc_17f57b0:
        x4 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
        if (x4 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x4;
            *(int64_t*)((char*)(x2) + 0x10) = x1;
            loc_17f57c0: // loop header
            *(int32_t*)((char*)(x3) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x3) + 0x18))) + 1)));
            *(int32_t*)((char*)(x3) + 0x44) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x3) + 0x44))) + 1)));
            return x0;
        }
        *(int64_t*)((char*)(x2) + 0x10) = x1;
        *(int64_t*)((char*)(x3) + 0x20) = x1;
        *(int64_t*)((char*)(x1) + 0x10) = x4;
        goto loc_17f57c0;
        loc_17f57dc:
        *(int64_t*)((char*)(x3) + 0x28) = x1;
        goto loc_17f5790;
        // 0x17f5754..0x17f57f4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x17f57f4 (92 bytes, 23 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f57f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x5 = 0;
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg0) + 0x28);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            *(uint16_t*)((char*)(x2) + 0x20) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x2) + 0x20))) + 1)));
            x4 = (int64_t)((x0 + 24));
            x5 = (int64_t)(*(int64_t*)((char*)((x0 + 24)) + 0x10));
            if (*(int64_t*)((char*)(x4) + 0x10) != 0) {
                x2 = (int64_t)(*(int64_t*)((char*)(x5) + 0x10));
                if (x2 == 0) goto loc_17f5848;
                loc_17f5820: // loop header
                *(int64_t*)((char*)(x4) + 0x10) = x2;
                *(int32_t*)((char*)(x0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) - 1)));
                x2 = (int64_t)(*(int64_t*)(x1));
            }
            *(int32_t*)((char*)(x0) + 0x44) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) - 1)));
            *(int64_t*)((char*)(x2) + 0x10) = 0;
        }
        return x0;
        loc_17f5848:
        *(int64_t*)((char*)(x0) + 0x20) = x2;
        goto loc_17f5820;
        // 0x17f57f4..0x17f5850: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x17f5850 (556 bytes, 139 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        *(int64_t*)(arg7) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(((uint8_t)(((int32_t)(arg5)))));
        x6 = (int64_t)(arg6);
        x7 = (int64_t)(arg7);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x18)))) {
            x10 = 0;
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x38))) - 1));
            x13 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            x16 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            do {
                auto v2_1 = (((int32_t)((((int32_t)x11) - ((int32_t)x10)))) + ((uint32_t)(((int32_t)((((int32_t)x11) - ((int32_t)x10))))) >> 31));
                auto v2_2 = *(uint16_t*)((char*)(x15) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x10) + ((int32_t)(((int32_t)(v2_1))) >> 1)))))) << 1));
                x8 = (int64_t)((((int32_t)x10) + ((int32_t)(((int32_t)(v2_1))) >> 1)));
                x9 = (int64_t)(*(int32_t*)((char*)((x13 + ((v2_2 + (v2_2 << 2)) << 3))) + 0x1c));
                x12 = (int64_t)((x13 + ((v2_2 + (v2_2 << 2)) << 3)));
                x14 = (int64_t)(*(int64_t*)((char*)(x13) + ((v2_2 + (v2_2 << 2)) << 3)));
                if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(((int32_t)x1))) {
                    if ((nzcv & 2u) == 0u) goto loc_17f5994;
                    if ((uint64_t)(x14) >= (uint64_t)(x2)) goto loc_17f5990;
                }
                x11 = (int64_t)((((int32_t)x8) - 1));
                loc_17f58b8: // loop header
            } while (((int32_t)x10) <= ((int32_t)x11));
            if (((int32_t)x1) == ((int32_t)x9)) goto loc_17f59ec;
            loc_17f58c8: // loop header
            x8 = (int64_t)((((int32_t)x8) + 1));
            if (((int32_t)(x8)) < ((int32_t)x16)) {
                auto v9_1 = (*(uint16_t*)((char*)(x15) + (((uint64_t)(uint32_t)(((int32_t)x8))) << 1)) + (*(uint16_t*)((char*)(x15) + (((uint64_t)(uint32_t)(((int32_t)x8))) << 1)) << 2));
                x8 = 0;
                x9 = (int64_t)((v9_1 << 3));
                x12 = (int64_t)((x13 + (v9_1 << 3)));
                if (((int32_t)(*(int32_t*)((char*)((x13 + x9)) + 0x1c))) != ((int32_t)x1)) {
                    loc_17f59a0:
                    return ((int32_t)x8);
                }
                x14 = (int64_t)(*(int64_t*)((char*)(x13) + x9));
                if ((uint64_t)(x2) < (uint64_t)(x14)) goto loc_17f59a0;
                x9 = (int64_t)(*(int32_t*)((char*)(x12) + 0x18));
                if ((uint64_t)(x2) > (uint64_t)(((x14 + ((uint32_t)(((int32_t)(x9))))) - ((uint32_t)(((int32_t)x3)))))) goto loc_17f59a0;
                loc_17f5914: // loop header
                x10 = (int64_t)(*(int32_t*)(x6));
                loc_17f5918: // loop header
                x1 = (int64_t)((((int32_t)x9) - ((int32_t)((((int32_t)x2) - ((int32_t)x14))))));
                x8 = 0;
                x14 = (int64_t)((((int32_t)x2) - ((int32_t)x14)));
                if ((uint64_t)(((int32_t)(x1))) > (uint64_t)(((int32_t)x10))) goto loc_17f59a0;
                if (((int32_t)((((int32_t)x1) - (((int32_t)(((uint32_t)(((int32_t)x1)) / (uint32_t)(((int32_t)x4))))) * ((int32_t)x4))))) != 0) {
                    if (((int32_t)x1) != ((int32_t)x10)) goto loc_17f599c;
                    if (((int32_t)x5) == 0) goto loc_17f599c;
                }
                auto v17_1 = ((uint64_t)((*(int64_t*)((char*)(x12) + 0x8) + ((uint32_t)(((int32_t)x14))))) / (uint64_t)(((int32_t)x4)));
                if (((*(int64_t*)((char*)(x12) + 0x8) + ((uint32_t)(((int32_t)x14)))) - (v17_1 * ((int32_t)x4))) == 0) {
                    if ((uint64_t)(((int32_t)x3)) <= (uint64_t)(((int32_t)x1))) {
                        *(int32_t*)(x6) = ((int32_t)x1);
                        x3 = (int64_t)(*(uint16_t*)((char*)(x12) + 0x20));
                        if (((int32_t)(x3)) == 0) goto loc_17f59fc;
                        loc_17f5970: // loop header
                        *(uint16_t*)((char*)(x12) + 0x20) = ((int32_t)((((int32_t)x3) + 1)));
                        *(int32_t*)((char*)(x0) + 0x44) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) - 1)));
                        *(int64_t*)(x7) = x12;
                        x8 = (int64_t)(((int32_t)x14));
                        goto loc_17f59a0;
                    }
                }
            }
        }
        loc_17f599c:
        x8 = 0;
        goto loc_17f59a0;
        loc_17f5990:
        if ((nzcv & 6u) == 2u) {
            loc_17f5994:
            x10 = (int64_t)((((int32_t)x8) + 1));
            goto loc_17f58b8;
        }
        x10 = (int64_t)(*(int32_t*)(x6));
        x17 = (int64_t)(((int32_t)x3));
        if ((uint64_t)(x2) > (uint64_t)(((((int32_t)(x10)) - x17) + x14))) {
            if (((int32_t)x1) != ((int32_t)x9)) goto loc_17f58c8;
            loc_17f59cc: // loop header
            x9 = (int64_t)(*(int32_t*)((char*)(x12) + 0x18));
            if ((uint64_t)(x2) > (uint64_t)(((x14 + ((uint32_t)(((int32_t)(x9))))) - x17))) goto loc_17f58c8;
            goto loc_17f5914;
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x12) + 0x18));
        goto loc_17f5918;
        loc_17f59ec:
        if ((uint64_t)(x2) < (uint64_t)(x14)) goto loc_17f58c8;
        x17 = (int64_t)(((int32_t)x3));
        goto loc_17f59cc;
        loc_17f59fc:
        x4 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        if (x4 != 0) {
            if (x12 == x4) goto loc_17f5a60;
            x2 = (int64_t)(x4);
            loc_17f5a1c:
            x1 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if (x1 != 0) goto loc_17f5a14;
        }
        *(int64_t*)((char*)(x12) + 0x10) = 0;
        goto loc_17f5970;
        loc_17f5a14: // loop header
        if ((nzcv & 4u) == 0u) {
            x2 = (int64_t)(x1);
            goto loc_17f5a1c;
        }
        bool cond_39 = (x4 == x12);
        x4 = (int64_t)(*(int64_t*)((char*)(x12) + 0x10));
        if (!cond_39) {
            *(int64_t*)((char*)(x2) + 0x10) = x4;
            loc_17f5a40: // loop header
            if (*(int64_t*)((char*)(x0) + 0x20) == x1) goto loc_17f5a74;
            loc_17f5a4c: // loop header
            *(int32_t*)((char*)(x0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) - 1)));
            *(int64_t*)((char*)(x12) + 0x10) = 0;
            goto loc_17f5970;
        }
        loc_17f5a6c:
        *(int64_t*)((char*)(x0) + 0x28) = x4;
        goto loc_17f5a40;
        loc_17f5a60:
        x1 = (int64_t)(x12);
        x2 = 0;
        x4 = (int64_t)(*(int64_t*)((char*)(x12) + 0x10));
        goto loc_17f5a6c;
        loc_17f5a74:
        *(int64_t*)((char*)(x0) + 0x20) = x2;
        goto loc_17f5a4c;
        // 0x17f5850..0x17f5a7c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // helper @ 0x17f5a7c (388 bytes, 97 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x13 = 0, x14 = 0;
        x1 = (int64_t)(arg1);
        x3 = 0;
        x4 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) - 1))));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x7 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) - 1));
        x12 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x1c));
        x13 = (int64_t)(*(int64_t*)(arg1));
        x14 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_17f5aa0: // loop header
        auto v1_1 = (((int32_t)((((int32_t)x4) - ((int32_t)x3)))) + ((uint32_t)(((int32_t)((((int32_t)x4) - ((int32_t)x3))))) >> 31));
        auto v1_2 = (*(uint16_t*)((char*)(x5) + ((((int32_t)x3) + ((int32_t)(((int32_t)(v1_1))) >> 1)) << 1)) + (*(uint16_t*)((char*)(x5) + ((((int32_t)x3) + ((int32_t)(((int32_t)(v1_1))) >> 1)) << 1)) << 2));
        x0 = (int64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v1_1))) >> 1)));
        x2 = (int64_t)((v1_2 << 3));
        x6 = (int64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v1_1))) >> 1)));
        x9 = (int64_t)(*(uint16_t*)((char*)(x5) + ((((int32_t)x3) + ((int32_t)(((int32_t)(v1_1))) >> 1)) << 1)));
        x10 = (int64_t)((x7 + (v1_2 << 3)));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)((x7 + x2)) + 0x1c)))) <= (uint64_t)(((int32_t)x12))) {
            if ((nzcv & 2u) != 0u) {
                if ((uint64_t)(*(int64_t*)((char*)(x7) + x2)) < (uint64_t)(x13)) goto loc_17f5be8;
                if ((nzcv & 6u) != 2u) {
                    if ((uint64_t)(x14) < (uint64_t)(*(int64_t*)((char*)(x10) + 0x8))) goto loc_17f5be8;
                    if ((nzcv & 6u) != 2u) {
                        loc_17f5af4: // loop header
                        x4 = 0;
                        loc_17f5af8: // loop header
                        auto v8_1 = (((int32_t)((((int32_t)x8) - ((int32_t)x4)))) + ((uint32_t)(((int32_t)((((int32_t)x8) - ((int32_t)x4))))) >> 31));
                        auto v8_2 = *(uint16_t*)((char*)(x5) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v8_1))) >> 1)))))) << 1));
                        x2 = (int64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v8_1))) >> 1)));
                        x3 = (int64_t)(((v8_2 + (v8_2 << 2)) << 3));
                        x10 = (int64_t)((x7 + ((v8_2 + (v8_2 << 2)) << 3)));
                        if (((int32_t)(*(int32_t*)((char*)((x7 + x3)) + 0x1c))) != -1) {
                            loc_17f5b20: // loop header
                            x4 = (int64_t)((((int32_t)x2) + 1));
                            loc_17f5b24: // loop header
                            if (((int32_t)x4) <= ((int32_t)x8)) goto loc_17f5af8;
                            x2 = (int64_t)(((int32_t)x4));
                            if ((uint64_t)(((int32_t)(x2))) > (uint64_t)(((int32_t)x0))) goto loc_17f5b94;
                            loc_17f5b38: // loop header
                            if ((nzcv & 2u) != 0u) goto loc_17f5bf8;
                            do {
                                *(uint16_t*)((char*)(x5) + (x6 << 1)) = ((int32_t)(*(uint16_t*)((char*)(x5) + (((int32_t)((((int32_t)x0) - 1))) << 1))));
                                int64_t prev_x0_13 = x0;
                                x0 = (int64_t)((((int32_t)x0) - 1));
                                x6 = (int64_t)(((int32_t)((((int32_t)prev_x0_13) - 1))));
                            } while (((int32_t)(x0)) != ((int32_t)x2));
                            x6 = (int64_t)(((int32_t)x0));
                            loc_17f5b5c: // loop header
                            *(uint16_t*)((char*)(x5) + (((uint64_t)(uint32_t)(((int32_t)x6))) << 1)) = ((int32_t)x9);
                            *(int32_t*)((char*)(x1) + 0x1c) = -1;
                            return -1;
                        }
                        if ((uint64_t)(*(int64_t*)((char*)(x7) + x3)) < (uint64_t)(x13)) goto loc_17f5bf0;
                        if ((nzcv & 6u) == 2u) goto loc_17f5b20;
                        if ((uint64_t)(x14) < (uint64_t)(*(int64_t*)((char*)(x10) + 0x8))) goto loc_17f5bf0;
                        if ((nzcv & 6u) == 2u) goto loc_17f5b20;
                        if ((uint64_t)(((int32_t)x2)) <= (uint64_t)(((int32_t)x0))) goto loc_17f5b38;
                        loc_17f5b94:
                        x0 = (int64_t)((((int32_t)x0) + 1));
                        x6 = (int64_t)((((int32_t)x2) - 1));
                        if ((uint64_t)(((int32_t)(x6))) < (uint64_t)(((int32_t)(x0)))) goto loc_17f5b5c;
                        do {
                            *(uint16_t*)((char*)(x5) + ((((int32_t)x0) - 1) << 1)) = ((int32_t)(*(uint16_t*)((char*)(x5) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 1))));
                            x0 = (int64_t)((((int32_t)x0) + 1));
                            if (((int32_t)(x0)) == ((int32_t)x2)) goto loc_17f5b5c;
                            *(uint16_t*)((char*)(x5) + ((((int32_t)x0) - 1) << 1)) = ((int32_t)(*(uint16_t*)((char*)(x5) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 1))));
                            x0 = (int64_t)((((int32_t)x0) + 1));
                        } while (((int32_t)(x0)) != ((int32_t)x2));
                        goto loc_17f5b5c;
                    }
                }
            }
            x3 = (int64_t)((((int32_t)x0) + 1));
            loc_17f5bdc: // loop header
            if (((int32_t)x3) <= ((int32_t)x4)) goto loc_17f5aa0;
            goto loc_17f5af4;
        }
        loc_17f5be8:
        x4 = (int64_t)((((int32_t)x0) - 1));
        goto loc_17f5bdc;
        loc_17f5bf0:
        x8 = (int64_t)((((int32_t)x2) - 1));
        goto loc_17f5b24;
        loc_17f5bf8:
        x6 = (int64_t)(((int32_t)x2));
        goto loc_17f5b5c;
        // 0x17f5a7c..0x17f5c00: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x17f5c00 (116 bytes, 29 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x48))) != 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((int32_t)(x1)) != 0) {
                x19 = 0;
                x20 = (int64_t)(x0);
                x21 = (int64_t)(((((((int32_t)x1) - 1) + 1) + (((((int32_t)x1) - 1) + 1) << 2)) << 3));
                do {
                    bool cond_3 = (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x20) + 0x10) + x19)) + 0x1c))) == -1);
                    x0 = (int64_t)(x20);
                    x19 = (int64_t)((x19 + 40));
                    if (!cond_3) {
                        auto call_4_1 = sub_17f5a7c();
                        x0 = (int64_t)(call_4_1);
                    }
                } while (x19 != x21);
            }
        }
        return x0;
        // 0x17f5c00..0x17f5c74: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x17f5c74 (384 bytes, 96 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5c74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x16 = 0, x17 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x48))) != 0) {
            x7 = 0;
            x8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x38))) - 1))));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x38))) - 1));
            x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x16 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            x17 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            do {
                auto v2_1 = (((int32_t)((((int32_t)x8) - ((int32_t)x7)))) + ((uint32_t)(((int32_t)((((int32_t)x8) - ((int32_t)x7))))) >> 31));
                auto v2_2 = (*(uint16_t*)((char*)(x9) + ((((int32_t)x7) + ((int32_t)(((int32_t)(v2_1))) >> 1)) << 1)) + (*(uint16_t*)((char*)(x9) + ((((int32_t)x7) + ((int32_t)(((int32_t)(v2_1))) >> 1)) << 1)) << 2));
                x0 = (int64_t)((((int32_t)x7) + ((int32_t)(((int32_t)(v2_1))) >> 1)));
                x6 = (int64_t)((v2_2 << 3));
                x10 = (int64_t)((((int32_t)x7) + ((int32_t)(((int32_t)(v2_1))) >> 1)));
                x13 = (int64_t)(*(uint16_t*)((char*)(x9) + ((((int32_t)x7) + ((int32_t)(((int32_t)(v2_1))) >> 1)) << 1)));
                x14 = (int64_t)((x12 + (v2_2 << 3)));
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)((x12 + x6)) + 0x1c)))) > (uint64_t)(((int32_t)x16))) goto loc_17f5dd0;
                if ((nzcv & 2u) != 0u) {
                    if ((uint64_t)(*(int64_t*)(x1)) > (uint64_t)(*(int64_t*)((char*)(x12) + x6))) goto loc_17f5dd0;
                    if ((nzcv & 2u) != 0u) goto loc_17f5dd8;
                }
                loc_17f5ce4: // loop header
                x7 = (int64_t)((((int32_t)x0) + 1));
                loc_17f5ce8: // loop header
            } while (((int32_t)x7) <= ((int32_t)x8));
            loc_17f5cf0: // loop header
            x8 = 0;
            loc_17f5cf4: // loop header
            auto v9_1 = (((int32_t)((((int32_t)x11) - ((int32_t)x8)))) + ((uint32_t)(((int32_t)((((int32_t)x11) - ((int32_t)x8))))) >> 31));
            auto v9_2 = *(uint16_t*)((char*)(x9) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) + ((int32_t)(((int32_t)(v9_1))) >> 1)))))) << 1));
            x6 = (int64_t)((((int32_t)x8) + ((int32_t)(((int32_t)(v9_1))) >> 1)));
            x7 = (int64_t)(((v9_2 + (v9_2 << 2)) << 3));
            x14 = (int64_t)((x12 + ((v9_2 + (v9_2 << 2)) << 3)));
            if ((uint64_t)(((int32_t)x3)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)((x12 + x7)) + 0x1c))))) goto loc_17f5dc8;
            if ((nzcv & 6u) == 2u) goto loc_17f5d84;
            if ((uint64_t)(x4) > (uint64_t)(*(int64_t*)((char*)(x12) + x7))) goto loc_17f5dc8;
            if ((nzcv & 2u) == 0u) goto loc_17f5d84;
            if ((uint64_t)(x17) < (uint64_t)(*(int64_t*)((char*)(x14) + 0x8))) goto loc_17f5dc8;
            if ((nzcv & 6u) == 2u) goto loc_17f5d84;
            if ((uint64_t)(((int32_t)x6)) > (uint64_t)(((int32_t)x0))) goto loc_17f5d9c;
            loc_17f5d48: // loop header
            if ((nzcv & 2u) != 0u) goto loc_17f5dec;
            do {
                *(uint16_t*)((char*)(x9) + (x10 << 1)) = ((int32_t)(*(uint16_t*)((char*)(x9) + (((int32_t)((((int32_t)x0) - 1))) << 1))));
                int64_t prev_x0_17 = x0;
                x0 = (int64_t)((((int32_t)x0) - 1));
                x10 = (int64_t)(((int32_t)((((int32_t)prev_x0_17) - 1))));
            } while (((int32_t)(x0)) != ((int32_t)x6));
            x10 = (int64_t)(((int32_t)x0));
            loc_17f5d6c: // loop header
            *(uint16_t*)((char*)(x9) + (((uint64_t)(uint32_t)(((int32_t)x10))) << 1)) = ((int32_t)x13);
            *(int32_t*)((char*)(x1) + 0x1c) = ((int32_t)x3);
        }
        *(int64_t*)(x1) = x4;
        *(int32_t*)((char*)(x1) + 0x18) = ((int32_t)x5);
        *(int64_t*)((char*)(x1) + 0x10) = x2;
        return x0;
        loc_17f5d84:
        x8 = (int64_t)((((int32_t)x6) + 1));
        loc_17f5d88: // loop header
        if (((int32_t)x8) <= ((int32_t)x11)) goto loc_17f5cf4;
        x6 = (int64_t)(((int32_t)x8));
        if ((uint64_t)(((int32_t)(x6))) <= (uint64_t)(((int32_t)x0))) goto loc_17f5d48;
        loc_17f5d9c:
        x0 = (int64_t)((((int32_t)x0) + 1));
        x10 = (int64_t)((((int32_t)x6) - 1));
        if ((uint64_t)(((int32_t)(x10))) < (uint64_t)(((int32_t)(x0)))) goto loc_17f5d6c;
        do {
            *(uint16_t*)((char*)(x9) + ((((int32_t)x0) - 1) << 1)) = ((int32_t)(*(uint16_t*)((char*)(x9) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 1))));
            x0 = (int64_t)((((int32_t)x0) + 1));
        } while (((int32_t)(x0)) != ((int32_t)x6));
        goto loc_17f5d6c;
        loc_17f5dc8:
        x11 = (int64_t)((((int32_t)x6) - 1));
        goto loc_17f5d88;
        loc_17f5dd0: // loop header
        x8 = (int64_t)((((int32_t)x0) - 1));
        goto loc_17f5ce8;
        loc_17f5dd8:
        if ((uint64_t)(x17) < (uint64_t)(*(int64_t*)((char*)(x14) + 0x8))) goto loc_17f5dd0;
        if ((nzcv & 6u) != 2u) goto loc_17f5cf0;
        goto loc_17f5ce4;
        loc_17f5dec:
        x10 = (int64_t)(((int32_t)x6));
        goto loc_17f5d6c;
        // 0x17f5c74..0x17f5df4: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x17f5df4 (116 bytes, 29 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        int64_t local_28 = 0;
        local_28 = (int64_t)(arg2);
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b730), 40);
        *(int64_t*)(local_28) = call_0_1;
        x0 = (int64_t)(call_0_1);
        x2 = (int64_t)(local_28);
        if (x0 != 0) {
            *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int32_t*)((char*)(x0) + 0x18) = 0;
            *(int64_t*)(x0) = 0;
            *(int32_t*)((char*)(x0) + 0x1c) = -1;
            *(uint16_t*)((char*)(x0) + 0x20) = 0;
            *(int64_t*)(*(int64_t*)(x2)) = *(int64_t*)(arg1);
            *(int32_t*)((char*)(*(int64_t*)(x2)) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x0 = (int64_t)(*(int64_t*)(arg1));
        }
        return x0;
        // 0x17f5df4..0x17f5e68: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f5e68 (88 bytes, 22 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if (x2 != arg1) {
            return sub_17e6f60(*(int32_t*)(0x255b730), x2);
        }
        return x0;
        // 0x17f5e68..0x17f5ec0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 5 basic blocks (2 unwind)
    }

    // helper @ 0x17f5ec0 (232 bytes, 58 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x4 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_4f = 0;
        local_4f = (int64_t)(((int32_t)(arg3)));
        pthread_mutex_lock@plt((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x58) + 24), arg1, arg2, *(int64_t*)((char*)(arg0) + 0x20));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10));
        x20 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x58) + 24));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x58));
        x22 = (int64_t)(((uint8_t)(((int32_t)(arg2)))));
        if (*(int64_t*)((char*)(x1) + 0x10) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
            if (*(int64_t*)((char*)(x4) + 0x18) == 0) goto loc_17f5f2c;
        }
        do {
            auto call_2_1 = pthread_mutex_unlock@plt(x20);
            return call_2_1;
            loc_17f5f2c:
        } while (*(int64_t*)((char*)(x4) + 0x20) != *(int64_t*)((char*)(x19) + 0x40));
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x1c))) != -1) {
            sub_17f5a7c((x21 + 288));
        }
        pthread_mutex_unlock@plt(x20);
        if (((int32_t)x22) != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_17f5f84;
        }
        loc_17f5f64: // loop header
        *(uint8_t*)((char*)(x19) + 0x48) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) | 1)));
        return (((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) | 1);
        loc_17f5f84:
        arg1->vfunc_8(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x40)) + 0x20), (x19 + 8), &local_4f);
        goto loc_17f5f64;
        // 0x17f5ec0..0x17f5fa8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x17f5fa8 (424 bytes, 106 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f5fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        pthread_mutex_lock@plt((*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x40)) + 0x58) + 24));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38) = 0;
        auto v0_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x40)) + 0x58)) + 0x1a0);
        auto v0_3 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + 0x8)) + 0x10);
        x0 = (int64_t)(v0_2);
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + 0x8));
        x2 = (int64_t)(v0_3);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x40)) + 0x58));
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x21 = (int64_t)(((((int32_t)(arg1)) == 1) ? ((int32_t)(arg1)) : 2));
        x23 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x40)) + 0x58) + 24));
        if (x0 != 0) {
            *(int64_t*)(x2) = x0;
            *(int64_t*)((char*)(x19) + 0x1a0) = x2;
            loc_17f6000: // loop header
            *(int64_t*)((char*)(x1) + 0x10) = 0;
            if (((int32_t)x21) != 1) {
                if (((int32_t)(*(int32_t*)((char*)(x1) + 0x1c))) != -1) {
                    sub_17f5a7c((x19 + 288));
                }
            }
            pthread_mutex_unlock@plt(x23);
            x3 = 1;
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            loc_17f6038:
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_6(x20, ((int32_t)x21));
            x0 = (int64_t)(vcall_7_1);
            x3 = 0;
            x20 = (int64_t)(x19);
            if (x20 != 0) goto loc_17f6034;
            return x0;
        }
        *(int64_t*)((char*)(x19) + 0x1a0) = x2;
        *(int64_t*)(x2) = x0;
        goto loc_17f6000;
        loc_17f6034: // loop header
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        goto loc_17f6038;
        // 0x17f5fa8..0x17f6150: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x17f6150 (280 bytes, 70 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0;
        x0 = 1;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(((uint8_t)(((int32_t)(arg4)))));
        x5 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x5) + 0x48))) & (1ULL << 1)) == 0) {
            x0 = (int64_t)(x1);
            x19 = (int64_t)(x5);
            if (((int32_t)x4) == 0) goto loc_17f61ac;
            auto vcall_2_1 = x0->vfunc_7(x2, x3, (x5 + 8));
            x0 = (int64_t)(vcall_2_1);
            loc_17f6194: // loop header
            *(uint8_t*)((char*)(x19) + 0x48) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) | 2)));
        }
        return x0;
        loc_17f61ac:
        auto vcall_5_1 = x0->vfunc_6(x2, x3, (x5 + 8));
        x0 = (int64_t)(vcall_5_1);
        goto loc_17f6194;
        // 0x17f6150..0x17f6268: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x17f6268 (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17f6268..0x17f626c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f626c (220 bytes, 55 instructions, role=table_helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f626c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg0);
        // 0x17f626c..0x17f6348: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x17f6348 (20 bytes, 5 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = 0x17f6268;
        return;
        // 0x17f6348..0x17f635c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f635c (36 bytes, 9 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f635c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = pthread_self@plt(arg0);
        *(int64_t*)((char*)(arg0) + 0x8) = call_0_1;
        return call_0_1;
        // 0x17f635c..0x17f6380: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f6380 (92 bytes, 23 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = g_data_0x24edb40;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x74) = 0;
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        *(int32_t*)((char*)(arg0) + 0x7c) = 0;
        *(int64_t*)((arg0 + 24)) = 0;
        *(int64_t*)((char*)((arg0 + 24)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 24)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 24)) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((arg0 + 168)) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x28) = 0;
        return;
        // 0x17f6380..0x17f63dc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f63dc (552 bytes, 138 instructions, role=table_helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f63dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17f63dc..0x17f6604: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x17f6604 (188 bytes, 47 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        pthread_mutex_lock@plt((arg0 + 24));
        *(uint8_t*)((char*)(arg0) + 0xd8) = 0;
        pthread_cond_signal@plt((arg0 + 64));
        pthread_mutex_unlock@plt((arg0 + 24));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 64));
        if (x0 != 0) {
            pthread_join@plt(x0, 0);
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        pthread_mutex_destroy@plt(x20);
        pthread_cond_destroy@plt(x22);
        pthread_mutex_destroy@plt((arg0 + 128));
        auto call_2_4 = pthread_cond_destroy@plt((arg0 + 168));
        *(int64_t*)((char*)(x20) + 0x20) = 0;
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)((char*)(x20) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        *(int64_t*)((char*)(x22) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x20) = 0;
        *(int64_t*)((char*)(x22) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((arg0 + 168)) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 168)) + 0x28) = 0;
        return call_2_4;
        // 0x17f6604..0x17f66c0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f66c0 (88 bytes, 22 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f66c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        pthread_mutex_lock@plt((arg0 + 24));
        *(int32_t*)((char*)(arg0) + 0x70) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))) + 1)));
        x20 = (int64_t)((arg0 + 24));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))) + 1))) != 1) {
            return pthread_mutex_unlock@plt(x20);
        }
        pthread_cond_signal@plt((arg0 + 64));
        return pthread_mutex_unlock@plt(x20);
        // 0x17f66c0..0x17f6718: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f6718 (56 bytes, 14 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 24));
        *(int32_t*)((char*)(arg0) + 0x70) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))) - 1)));
        return pthread_mutex_unlock@plt((arg0 + 24), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))) - 1));
        // 0x17f6718..0x17f6750: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f6750 (96 bytes, 24 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        pthread_mutex_lock@plt((arg0 + 24));
        *(int32_t*)((char*)(arg0) + 0x74) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x74))) + 1)));
        x20 = (int64_t)((arg0 + 24));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x74))) + 1))) != 1) {
            loc_17f6780: // loop header
            return pthread_mutex_unlock@plt(x20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) != 0) goto loc_17f6780;
        pthread_cond_signal@plt((arg0 + 64));
        return pthread_mutex_unlock@plt(x20);
        // 0x17f6750..0x17f67b0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17f67b0 (56 bytes, 14 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f67b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 24));
        *(int32_t*)((char*)(arg0) + 0x74) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x74))) - 1)));
        return pthread_mutex_unlock@plt((arg0 + 24), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x74))) - 1));
        // 0x17f67b0..0x17f67e8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f67e8 (32 bytes, 8 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f67e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x78))) != 0) {
            *(uint8_t*)((char*)(x0) + 0x78) = 0;
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x74))) != 0) goto loc_17f6800;
        }
        return x0;
        loc_17f6800:
        return pthread_cond_signal@plt((x0 + 64));
        // 0x17f67e8..0x17f6808: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17f6808 (12 bytes, 3 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        return;
        // 0x17f6808..0x17f6814: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f6814 (56 bytes, 14 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 24));
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1)));
        return pthread_mutex_unlock@plt((arg0 + 24), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1));
        // 0x17f6814..0x17f684c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f684c (64 bytes, 16 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f684c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 24));
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - 1)));
        pthread_cond_signal@plt((arg0 + 64), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - 1));
        return pthread_mutex_unlock@plt((arg0 + 24));
        // 0x17f684c..0x17f688c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17f688c (84 bytes, 21 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f688c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        pthread_mutex_lock@plt((arg0 + 128));
        x19 = (int64_t)((arg0 + 168));
        x20 = (int64_t)((arg0 + 128));
        if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
            do {
                pthread_cond_wait@plt(x19, x20);
            } while (*(int64_t*)((char*)(arg1) + 0x8) != 0);
        }
        return pthread_mutex_unlock@plt(x20);
        // 0x17f688c..0x17f68e0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f68e0 (64 bytes, 16 instructions, role=table_helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f68e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_28 = 0;
        local_28 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 128));
        *(int64_t*)((char*)(local_28) + 0x8) = 0;
        pthread_cond_broadcast@plt((arg0 + 168), local_28);
        return pthread_mutex_unlock@plt((arg0 + 128));
        // 0x17f68e0..0x17f6920: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
