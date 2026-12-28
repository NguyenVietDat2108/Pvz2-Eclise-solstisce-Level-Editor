// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotInGameModule | VTable: 0x24d1540 (5 virtual slots) | type_info 0x24d1570
// C++ name: OttoBotInGameModule
// Inheritance (RTTI primary bases): OttoBotInGameModule -> OttoBotGameSubModule
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotInGameModule : public OttoBotGameSubModule {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x13f28bc (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotInGameModule;
        sub_a7ce74((this + 5040));
        return OttoBotGameSubModule_vfunc_0_0x65fe9c(this);
        // 0x13f28bc..0x13f28f8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13f28f8 (68 bytes, 17 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotInGameModule;
        sub_a7ce74((this + 5040));
        OttoBotGameSubModule_vfunc_0_0x65fe9c(this);
        return operator_delete@plt(this);
        // 0x13f28f8..0x13f293c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13f2518 (448 bytes, 112 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0;
        sub_13f8ac4(this->ptr_8, /* sret_x8= */ &local_30);
        sub_9f6c64(&local_30);
        sub_9f6bfc(&local_30);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(this);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        sub_13f9314(this->ptr_8, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_9f6c54(&local_18);
        if (((call_2_2) & 1) == 0) {
            sub_13f978c(this->ptr_8, /* sret_x8= */ &local_30);
            auto call_3_2 = sub_a7cee4((this + 5040), &local_18, &local_30);
            x19 = (int64_t)(call_3_2);
            if (x19 != 0) {
                x19->vfunc_2();
                x19->vfunc_3(/* sret_x8= */ sp);
                sub_6d0dc0(*(int64_t*)(0x25a4618), 600);
                sub_6d0dc0(*(int64_t*)(0x25a4618), 12);
                if (((local_0) & 1) == 0) goto loc_13f2624;
                operator_delete@plt(local_10);
                goto loc_13f2624;
            }
            sub_6d0dc0(*(int64_t*)(0x25a4618), 600);
            sub_6d0dc0(*(int64_t*)(0x25a4618), 12);
            loc_13f2624:
            sub_13f26d8(&local_30);
        }
        sub_9f6bfc(&local_18);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x13f2518..0x13f26d8: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64f96c (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 64) == 0);
        // 0x64f96c..0x64f97c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f97c (16 bytes, 4 instructions, role=helper_d2, classCallers=19)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1);
        // 0x64f97c..0x64f98c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x927bd0 (532 bytes, 133 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_927bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_927c40;
            }
        }
        x20 = 0;
        loc_927c40:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_c56a54(x20, 513);
        if (((call_4_2) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_9_2 = sub_c3e44c(x20, 23);
            if (((call_9_2) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                auto vcall_14_2 = x20->vfunc_70();
                if (((vcall_14_2) & 1) == 0) goto loc_927d50;
            }
        }
        x0 = 0;
        loc_927d28: // loop header
        return (((int32_t)x0) & 1);
        loc_927d50:
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto call_22_2 = sub_c4d4cc(x19);
        x0 = (int64_t)(call_22_2);
        goto loc_927d28;
        // 0x927bd0..0x927de4: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9bb9a8 (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb9a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x23 = 0;
        do {
            x24 = -1;
            do {
                local_8 = (int64_t)(((int32_t)((((int32_t)x24) + 1))));
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, sp);
                auto call_2_5 = sub_9bbb04(call_2_4, &local_8, &local_10, 0, -1);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_2_7);
                x25 = (int64_t)((((int32_t)x24) + 1));
                if (((int32_t)(((int32_t)(call_2_5)))) == 0) {
                    local_10 = (int64_t)(((int32_t)x25));
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                        *(int32_t*)(x8) = ((int32_t)x25);
                        *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x8);
                    } else {
                        auto call_5_1 = sub_9bcc84(sret_x8, &local_10);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(8));
            bool cond_7 = ((uint64_t)(((int32_t)x23)) < (uint64_t)(4));
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while (cond_7);
        return x0;
        // 0x9bb9a8..0x9bbb04: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x9c4e88 (1196 bytes, 299 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c4e88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_OttoBotBoardStateObjectCounterData;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(__int128*)((arg0 + 0x30)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 0x30);
        *(int64_t*)((char*)(arg0) + 0x40) = &vtable_OttoBotBoardStateObjectCounterData;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int32_t*)((char*)(arg0) + 0x58) = 0;
        *(__int128*)((arg0 + 0x68)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x78) = &vtable_OttoBotBoardStateObjectCounterData;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int32_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = (arg0 + 160);
        *(int64_t*)((char*)(arg0) + 0x60) = (arg0 + 0x68);
        *(__int128*)((arg0 + 0xd8)) = 0.0;
        *(int64_t*)((char*)((arg0 + 0xd8)) - 0x28) = &vtable_OttoBotBoardStateObjectCounterData;
        *(int64_t*)((char*)((arg0 + 0xd8)) - 0x20) = 0;
        *(int32_t*)((char*)((arg0 + 0xd8)) - 0x18) = 0;
        *(int32_t*)((char*)((arg0 + 0xd8)) - 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xd8)) - 0x8) = (arg0 + 0xd8);
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x10) = &vtable_OttoBotBoardStateObjectCounterData;
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x18) = 0;
        *(int32_t*)((char*)((arg0 + 0xd8)) + 0x20) = 0;
        *(int32_t*)((char*)((arg0 + 0xd8)) + 0x28) = 0;
        *(__int128*)(((arg0 + 0xd8) + 0x38)) = 0.0;
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x68) = ((arg0 + 0xd8) + 112);
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x30) = ((arg0 + 0xd8) + 0x38);
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x48) = &vtable_OttoBotBoardStateObjectCounterData;
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x50) = 0;
        *(int32_t*)((char*)((arg0 + 0xd8)) + 0x58) = 0;
        *(int32_t*)((char*)((arg0 + 0xd8)) + 0x60) = 0;
        *(__int128*)((char*)((arg0 + 0xd8)) + 0x70) = 0.0;
        x20 = 1;
        x22 = (int64_t)((((int32_t)(arg1)) & 1));
        x23 = 0;
        x24 = (int64_t)(&vtable_OttoBotBoardStateCellData);
        x25 = 6120;
        do {
            *(int64_t*)((char*)((arg0 + x23)) + 0x158) = x24;
            *(int64_t*)((char*)((arg0 + x23)) + 0x160) = 0;
            *(int32_t*)((char*)((arg0 + x23)) + 0x168) = 0;
            *(int32_t*)((char*)((arg0 + x23)) + 0x170) = 0;
            *(__int128*)((char*)((arg0 + x23)) + 0x180) = 0.0;
            *(__int128*)((char*)((arg0 + x23)) + 0x1b0) = 0.0;
            *(int64_t*)((char*)((arg0 + x23)) + 0x1a8) = 0;
            *(int64_t*)((char*)((arg0 + x23)) + 0x178) = ((arg0 + x23) + 384);
            *(__int128*)(((arg0 + x23) + 456)) = 0.0;
            *(int64_t*)((char*)((arg0 + x23)) + 0x1c0) = ((arg0 + x23) + 456);
            *(uint8_t*)((char*)((arg0 + x23)) + 0x1d8) = ((int32_t)x20);
            *(int64_t*)((char*)((arg0 + x23)) + 0x190) = ((arg0 + x23) + 408);
            *(__int128*)(((arg0 + x23) + 408)) = 0.0;
            sub_5ac5a0(((arg0 + x23) + 448), 0);
            *(int64_t*)((char*)((arg0 + x23)) + 0x1c8) = 0;
            *(int64_t*)((char*)((arg0 + x23)) + 0x1d0) = 0;
            *(int64_t*)((char*)((arg0 + x23)) + 0x1c0) = ((arg0 + x23) + 456);
            x23 = (int64_t)((x23 + 136));
        } while (x23 != x25);
        *(uint8_t*)((char*)(arg0) + 6464) = 0;
        *(int64_t*)((char*)(arg0) + 0x1948) = 0;
        *(int64_t*)((char*)(arg0) + 0x1950) = 0;
        *(int64_t*)((char*)(arg0) + 0x1958) = 0;
        *(uint8_t*)((char*)(arg0) + 6473) = 0;
        *(int32_t*)((char*)(arg0) + 0x1960) = 0;
        *(uint8_t*)((char*)(arg0) + 6500) = 0;
        *(uint8_t*)((char*)(arg0) + 6504) = 0;
        *(int64_t*)((char*)(arg0) + 0x1970) = 0;
        *(int64_t*)((char*)(arg0) + 0x1978) = 0;
        *(int64_t*)((char*)(arg0) + 0x1980) = 0;
        *(uint8_t*)((char*)(arg0) + 6513) = 0;
        *(int32_t*)((char*)(arg0) + 0x1988) = 0;
        *(uint8_t*)((char*)(arg0) + 6540) = 0;
        *(uint8_t*)((char*)(arg0) + 6544) = 0;
        *(int64_t*)((char*)(arg0) + 0x1998) = 0;
        *(int64_t*)((char*)(arg0) + 0x19a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x19a0) = 0;
        *(uint8_t*)((char*)(arg0) + 6553) = 0;
        *(int32_t*)((char*)(arg0) + 0x19b0) = 0;
        *(uint8_t*)((char*)(arg0) + 6580) = 0;
        *(uint8_t*)((char*)(arg0) + 6584) = 0;
        *(int64_t*)((char*)(arg0) + 0x19c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x19d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x19c8) = 0;
        *(uint8_t*)((char*)(arg0) + 6593) = 0;
        *(int32_t*)((char*)(arg0) + 0x19d8) = 0;
        *(uint8_t*)((char*)(arg0) + 6620) = 0;
        *(uint8_t*)((char*)(arg0) + 6624) = 0;
        *(int64_t*)((char*)(arg0) + 0x19e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x19f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x19f0) = 0;
        *(uint8_t*)((char*)(arg0) + 6633) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a00) = 0;
        *(uint8_t*)((char*)(arg0) + 6660) = 0;
        *(uint8_t*)((char*)(arg0) + 6664) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a10) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a20) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a18) = 0;
        *(uint8_t*)((char*)(arg0) + 6673) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a28) = 0;
        *(uint8_t*)((char*)(arg0) + 6700) = 0;
        *(uint8_t*)((char*)(arg0) + 6704) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a38) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a48) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a40) = 0;
        *(uint8_t*)((char*)(arg0) + 6713) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a50) = 0;
        *(uint8_t*)((char*)(arg0) + 6740) = 0;
        *(uint8_t*)((char*)(arg0) + 6744) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a60) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a70) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a68) = 0;
        *(uint8_t*)((char*)(arg0) + 6753) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a78) = 0;
        *(uint8_t*)((char*)(arg0) + 6780) = 0;
        *(uint8_t*)((char*)(arg0) + 6784) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a88) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a98) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a90) = 0;
        *(uint8_t*)((char*)(arg0) + 6793) = 0;
        *(int32_t*)((char*)(arg0) + 0x1aa0) = 0;
        *(uint8_t*)((char*)(arg0) + 6820) = 0;
        *(uint8_t*)(arg0) = ((int32_t)x22);
        auto call_2_1 = sub_ce4d8c();
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            sub_9c53c0(arg0);
            sub_9c577c(arg0);
            sub_9c5b70(arg0);
            auto call_3_4 = sub_9c5ee4(arg0);
            x0 = (int64_t)(call_3_4);
        }
        return x0;
        // 0x9c4e88..0x9c5334: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x9c53c0 (956 bytes, 239 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c53c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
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
        sub_11beef0(x20, 67, /* sret_x8= */ &local_48);
        x20 = (int64_t)((arg0 + 8));
        loc_9c547c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_48);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
            if (((call_4_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                if (x21 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
                    auto call_10_3 = sub_9c61ac(call_10_2, &local_30);
                    if (((call_10_3) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_38);
                        auto call_11_3 = sub_927bd0(&local_28);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        if ((((int32_t)(((int32_t)(call_11_3)))) & 1) == 0) goto loc_9c5654;
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
                        auto call_12_3 = sub_9c629c(arg0, &local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_38);
                        auto call_12_7 = sub_9c6370(arg0, &local_18);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_38);
                        OttoBotBoardStateObjectCounterData_vfunc_2_0x9c4004(x20, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_38);
                        call_12_3->vfunc_2(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_38);
                        call_12_7->vfunc_2(sp);
                        goto loc_9c5650;
                    }
                    loc_9c5650:
                    RtWeakPtr_Reset_0x14d9154();
                }
            }
            loc_9c5654:
            RtWeakPtr_Reset_0x14d9154(&local_38);
            sub_14ea3b0(&local_48);
            goto loc_9c547c;
        }
        auto call_16_1 = sub_14ea1fc(&local_48);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x9c53c0..0x9c577c: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (14 unwind)
    }

    // helper @ 0x9c577c (1012 bytes, 253 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c577c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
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
        sub_11beef0(x20, 70, /* sret_x8= */ &local_48);
        x20 = (int64_t)((arg0 + 8));
        loc_9c5838: // loop header
        auto call_3_1 = sub_14ea3cc(&local_48);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
            if (((call_4_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                if (x21 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
                    auto call_10_3 = sub_9c61ac(call_10_2, &local_30);
                    if (((call_10_3) & 1) != 0) {
                        auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_38, /* sret_x8= */ &local_40);
                        auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                        x21 = (int64_t)(call_11_1);
                        if (((call_11_3) & 1) != 0) goto loc_9c5948;
                        auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                        auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_12_1)));
                        x0 = (int64_t)(call_12_2);
                        if (x0 == 0) goto loc_9c5948;
                        auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                        x21 = (int64_t)(call_13_1);
                        goto loc_9c594c;
                    }
                    loc_9c5a48:
                    RtWeakPtr_Reset_0x14d9154();
                }
            }
            loc_9c5a4c:
            RtWeakPtr_Reset_0x14d9154(&local_38);
            sub_14ea3b0(&local_48);
            goto loc_9c5838;
        }
        auto call_20_1 = sub_14ea1fc(&local_48);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_9c5948:
        x21 = 0;
        loc_9c594c:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_16_2 = sub_127323c(x21);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if ((((int32_t)(((int32_t)(call_16_2)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_38);
            auto call_17_3 = sub_9c629c(arg0, &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
            auto call_17_7 = sub_9c6370(arg0, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_38);
            OttoBotBoardStateObjectCounterData_vfunc_3_0x9c40dc(x20, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_38);
            call_17_3->vfunc_3(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_38);
            call_17_7->vfunc_3(&local_8);
            goto loc_9c5a48;
        }
        goto loc_9c5a4c;
        // 0x9c577c..0x9c5b70: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (14 unwind)
    }

    // helper @ 0x9c5b70 (884 bytes, 221 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c5b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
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
        sub_11beef0(x20, 73, /* sret_x8= */ &local_48);
        x20 = (int64_t)((arg0 + 8));
        loc_9c5c2c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_48);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
            if (((call_4_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                if (x21 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
                    auto call_10_3 = sub_9c61ac(call_10_2, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    if ((((int32_t)(((int32_t)(call_10_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_38);
                        auto call_11_3 = sub_9c629c(arg0, &local_28);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
                        auto call_11_7 = sub_9c6370(arg0, &local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_38);
                        OttoBotBoardStateObjectCounterData_vfunc_4_0x9c43a4(x20, &local_18);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_38);
                        call_11_3->vfunc_4(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_38);
                        call_11_7->vfunc_4(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_38);
            sub_14ea3b0(&local_48);
            goto loc_9c5c2c;
        }
        auto call_13_1 = sub_14ea1fc(&local_48);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x9c5b70..0x9c5ee4: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (13 unwind)
    }

    // helper @ 0x9c5ee4 (576 bytes, 144 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c5ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aa1be8();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            local_1c = 0;
            if (((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))) >= 1) {
                x24 = 40;
                x25 = 6464;
                x26 = 1;
                x28 = 6500;
                do {
                    sub_12d2374(x20, &local_1c, /* sret_x8= */ &local_10);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_7_2);
                    if (x21 != 0) {
                        *(uint8_t*)((char*)((arg0 + (local_1c * x24))) + x25) = ((int32_t)x26);
                        sub_1225590(x21, /* sret_x8= */ &local_8);
                        x27 = (int64_t)(local_1c);
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        x8 = (int64_t)((arg0 + (x27 * x24)));
                        if ((x8 + x25) != x22) {
                            auto v13_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : ((x22 + 8) + 1));
                            auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x8)) >> 1) : *(int64_t*)((char*)(x22) + 0x10));
                            sub_5afa28((x8 + 6472), v13_1, v13_2);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        *(int32_t*)((char*)((arg0 + (x27 * x24))) + 0x1960) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x1dc)));
                        auto vcall_14_2 = x21->vfunc_46();
                        *(uint8_t*)((char*)((arg0 + (x27 * x24))) + x28) = ((int32_t)((((int32_t)(vcall_14_2)) & 1)));
                        x0 = (int64_t)(vcall_14_2);
                    }
                    local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                } while (((int32_t)((((int32_t)(local_1c)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
            }
        }
        return x0;
        // 0x9c5ee4..0x9c6124: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x9c61ac (240 bytes, 60 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c61ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_9b17d0(*(float*)((char*)(x19) + 0x18), *(float*)((char*)(x19) + 0x1c), *(float*)((char*)(x19) + 0x20));
        auto call_4_3 = sub_9b17f8((*(float*)((char*)(x19) + 0x1c) - *(float*)((char*)(x19) + 0x20)));
        x8 = (int64_t)(((uint64_t)(((int32_t)(((int32_t)(call_4_2))))) < (uint64_t)(9)));
        x9 = (int64_t)(((uint64_t)(((int32_t)(call_4_3))) < (uint64_t)(5)));
        return (((int32_t)x8) & ((int32_t)x9));
        // 0x9c61ac..0x9c629c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9c629c (212 bytes, 53 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c629c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9c6310;
            }
        }
        x20 = 0;
        loc_9c6310:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_9b17f8((*(float*)((char*)(x20) + 0x1c) - *(float*)((char*)(x20) + 0x20)), *(float*)((char*)(x20) + 0x20));
        x0 = (int64_t)(call_4_2);
        return ((arg0 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(56))) + 64);
        // 0x9c629c..0x9c6370: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9c6370 (244 bytes, 61 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c6370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9c63e8;
            }
        }
        x20 = 0;
        loc_9c63e8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_9b17d0(*(float*)((char*)(x20) + 0x18), *(float*)((char*)(x20) + 0x1c), *(float*)((char*)(x20) + 0x20));
        auto call_4_3 = sub_9b17f8((*(float*)((char*)(x20) + 0x1c) - *(float*)((char*)(x20) + 0x20)));
        x0 = (int64_t)(call_4_3);
        x20 = (int64_t)(((int32_t)(call_4_2)));
        auto v5_1 = ((arg0 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(1224))) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(136)));
        return (v5_1 + 344);
        // 0x9c6370..0x9c6464: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9c6514 (76 bytes, 19 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c6514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_9c6514(arg0, *(int64_t*)(arg1));
            sub_9c6514(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x9c6514..0x9c6560: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9f67c0 (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f67c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(arg0) = &vtable_OttoBotAction;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9f6880;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_9f6858;
                goto loc_9f6868;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_9f6858:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_9f6868:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_9f6880:
        throw_length_error_0x5ac64c(arg0);
        // 0x9f67c0..0x9f6888: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9f69f0 (108 bytes, 27 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f69f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 8);
        } else {
            auto call_2_1 = sub_9f6d88(x0, sp);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x9f69f0..0x9f6a5c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9f6b8c (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9f6b8c..0x9f6b90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f6b90 (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)(x0));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - x8)) >> 3)) <= (uint64_t)(x9)) {
                return 0;
            }
            return *(int64_t*)((char*)(x8) + (x9 << 3));
        }
        return 0;
        // 0x9f6b90..0x9f6bc4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9f6bc4 (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)(x0));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - x8)) >> 3)) <= (uint64_t)(x9)) {
                return 0;
            }
            return *(int64_t*)((char*)(x8) + (x9 << 3));
        }
        return 0;
        // 0x9f6bc4..0x9f6bf8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9f6bf8 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9f6bf8..0x9f6bfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f6bfc (88 bytes, 22 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (x0 != 0) {
                    auto vcall_2_1 = x0->vfunc_1();
                    x0 = (int64_t)(vcall_2_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return x0;
        // 0x9f6bfc..0x9f6c54: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9f6c54 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x8) == *(int64_t*)(arg0));
        // 0x9f6c54..0x9f6c64: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f6c64 (272 bytes, 68 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_9f6d48;
            auto call_2_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_2_1 + (x23 << 3)));
            x19 = (int64_t)(call_2_1);
            if (x20 > 0) {
                memcpy@plt(x19, x21, x20);
                local_8 = (int64_t)((x19 + x20));
                if (x20 != 0) {
                    x20 = (int64_t)((((uint64_t)(x20) >> 3) << 3));
                    do {
                        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_2();
                        x0 = (int64_t)(vcall_5_1);
                        x19 = (int64_t)((x19 + 8));
                        x20 = (int64_t)((x20 - 8));
                    } while (x20 != 0);
                    if (x19 == 0) goto loc_9f6d1c;
                }
            }
            auto call_7_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_7_1);
        }
        loc_9f6d1c:
        return x0;
        loc_9f6d48:
        throw_length_error_0x5ac8b8(sp);
        // 0x9f6c64..0x9f6d74: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x9f6d74 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3);
        // 0x9f6d74..0x9f6d84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f6d88 (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_9f6ea8;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_9f6e34;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_9f6e34:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_9f6e40: // loop header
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
        loc_9f6ea8:
        x23 = 0;
        goto loc_9f6e40;
        // 0x9f6d88..0x9f6ecc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa7c934 (452 bytes, 113 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7c934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_9f6b8c(arg1);
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x8) - *(int64_t*)(call_0_1)));
        x22 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_a7ca94;
            auto call_2_1 = operator_new@plt(x0);
            local_10 = (int64_t)((call_2_1 + (x23 << 3)));
            bool cond_2 = ((*(int64_t*)((char*)(x22) + 0x8) - *(int64_t*)(x22)) < 1);
            x1 = (int64_t)(*(int64_t*)(x22));
            x21 = (int64_t)(call_2_1);
            int64_t prev_x22_2 = x22;
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(prev_x22_2) + 0x8) - *(int64_t*)(prev_x22_2)));
            x25 = (int64_t)((sp + 8));
            if (cond_2) goto loc_a7c9f0;
            memcpy@plt(x21, x1, x23);
            x21 = (int64_t)((x21 + x23));
            goto loc_a7c9f0;
        }
        x21 = 0;
        x22 = 0;
        x25 = (int64_t)((sp + 8));
        loc_a7c9f0:
        auto call_5_1 = sub_9f6bf8(sret_x8);
        x23 = (int64_t)(call_5_1);
        if (x22 != x21) {
            do {
                auto vcall_6_1 = arg0->vfunc_24(*(int64_t*)(x22));
                if (((vcall_6_1) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != *(int64_t*)((char*)(x23) + 0x10)) {
                        *(int64_t*)(x8) = *(int64_t*)(x22);
                        *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) + 8);
                    } else {
                        sub_9f6d88(x23, x22);
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x21 != x22);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            *(int64_t*)(x25) = x0;
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_a7ca94:
        throw_length_error_0x5ac8b8(sp);
        // 0xa7c934..0xa7caf8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xa7ce74 (112 bytes, 28 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7ce74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (x0 != 0) {
                    auto vcall_2_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_2_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        if (x20 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x20);
        }
        return x0;
        // 0xa7ce74..0xa7cee4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa7cee4 (844 bytes, 211 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7cee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x21) + 0x8) != *(int64_t*)(x21)) {
            if (x22 != x24) {
                do {
                    ((RtObject*)(*(int64_t*)(x22)))->vfunc_21(arg2);
                    x22 = (int64_t)((x22 + 0x8));
                } while (x24 != x22);
                x0 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_a7cf54;
            }
            x0 = (int64_t)(x22);
            loc_a7cf54:
            sub_a7df2c(x0, x22);
            auto call_5_2 = sub_9f6b8c(arg1);
            if ((*(int64_t*)((char*)(call_5_2) + 0x8) - *(int64_t*)(call_5_2)) == 8) {
                auto call_6_1 = sub_9f6bc4(arg1, 0);
                auto v6_2 = (((((int32_t)(*(uint8_t*)((call_6_1 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_6_1 + 0x8))) >> 1) : *(int64_t*)((char*)(call_6_1) + 0x10));
                x0 = (int64_t)(call_6_1);
                x8 = (int64_t)((call_6_1 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((call_6_1 + 0x8)));
                if (v6_2 == 17) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x18) : (x8 + 1)), "laststandletsrock", 17);
                    if (((int32_t)(call_7_1)) == 0) goto loc_a7d098;
                }
            }
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
                x24 = 0;
                s8 = (float)(-1.0f);
                do {
                    auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x24 << 3))))->vfunc_20();
                    nzcv = arm64_fcmp_nzcv(vcall_10_1, s8); // 0xa7cfe8
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                    if (vcall_10_1 != s8) {
                        sub_a7c934(x22, arg1, /* sret_x8= */ &local_20);
                        auto vcall_11_2 = x22->vfunc_22(&local_20, arg2);
                        x0 = (int64_t)(local_20);
                        x22 = (int64_t)(vcall_11_2);
                        if (x0 != 0) {
                            local_28 = (int64_t)(x0);
                            operator_delete@plt(x0);
                        }
                        if (x22 != 0) goto loc_a7d068;
                    }
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3)) > (uint64_t)(x24));
            }
            if (((int32_t)(*(uint8_t*)(arg2))) != 0) {
                auto call_16_1 = operator_new@plt(32);
                sub_c60e48();
                x22 = (int64_t)(call_16_1);
                goto loc_a7d068;
            }
        }
        x22 = 0;
        loc_a7d068: // loop header
        return x22;
        loc_a7d098:
        local_20 = 0;
        local_28 = 0;
        auto call_20_1 = sub_9f6b8c(arg1);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_20_1) + 0x8) - *(int64_t*)(call_20_1)));
        x20 = (int64_t)(call_20_1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x21) >> 61) != 0) goto loc_a7d1ac;
            auto call_22_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_22_1 + (x21 << 3)));
            bool cond_22 = ((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20)) < 1);
            x1 = (int64_t)(*(int64_t*)(x20));
            x19 = (int64_t)(call_22_1);
            int64_t prev_x20_22 = x20;
            x20 = (int64_t)(call_22_1);
            x21 = (int64_t)((*(int64_t*)((char*)(prev_x20_22) + 0x8) - *(int64_t*)(prev_x20_22)));
            x24 = (int64_t)(((char*)(&local_8) + 8));
            if (cond_22) goto loc_a7d124;
            memcpy@plt(x19, x1, x21);
            x19 = (int64_t)((x19 + x21));
            goto loc_a7d124;
        }
        x19 = 0;
        x20 = 0;
        x24 = (int64_t)(((char*)(&local_8) + 8));
        loc_a7d124:
        auto call_25_1 = sub_9f6bf8(&local_20);
        x21 = (int64_t)(call_25_1);
        if (x20 != x19) {
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != *(int64_t*)((char*)(x21) + 0x10)) {
                    *(int64_t*)(x8) = *(int64_t*)(x20);
                    *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 8);
                } else {
                    sub_9f6d88(x21, x20);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x19 != x20);
        }
        auto call_30_1 = sub_9f6b90(&local_20, 0);
        x0 = (int64_t)(local_8);
        x22 = (int64_t)(call_30_1);
        if (x0 != 0) {
            *(int64_t*)(x24) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 == 0) goto loc_a7d068;
        local_28 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_a7d068;
        loc_a7d1ac:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xa7cee4..0xa7d230: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0xa7df2c (1496 bytes, 374 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7df2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x26 = 7993;
        loc_a7df70: // loop header
        x20 = (int64_t)(x22);
        x21 = (int64_t)((x19 - 8));
        x27 = (int64_t)((x19 - 16));
        loc_a7df90:
        x8 = (int64_t)(((int64_t)((x19 - x20)) >> 3));
        x9 = (int64_t)((x19 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_a7e394;
            x22 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x26) {
                auto call_7_1 = sub_a7e798(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x21);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_a7e504(x20, x22, x21);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_20();
            auto vcall_9_2 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_20();
            nzcv = arm64_fcmp_nzcv(vcall_9_1, vcall_9_2); // 0xa7e030
            x23 = (int64_t)(((int32_t)x0));
            if (vcall_9_1 > vcall_9_2) {
                x28 = (int64_t)(x21);
            } else {
                x28 = (int64_t)(x27);
                if (x20 == x28) goto loc_a7e1d8;
                loc_a7e04c: // loop header
                auto vcall_12_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_20();
                auto vcall_12_2 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_12_1, vcall_12_2); // 0xa7e074
                if (vcall_12_1 <= vcall_12_2) {
                    x28 = (int64_t)((x28 - 8));
                    if (x20 != x28) goto loc_a7e04c;
                    goto loc_a7e1d8;
                }
                *(int64_t*)(x20) = *(int64_t*)(x28);
                *(int64_t*)(x28) = *(int64_t*)(x20);
                x23 = (int64_t)((((int32_t)x23) + 1));
            }
            x24 = (int64_t)((x20 + 8));
            if ((uint64_t)(x24) >= (uint64_t)(x28)) {
                if (x24 != x22) goto loc_a7e154;
                goto loc_a7e198;
            }
            loc_a7e0d4:
            x26 = (int64_t)((x24 - 8));
            do {
                auto vcall_21_1 = ((RtObject*)(*(int64_t*)((x26 + 0x8))))->vfunc_20();
                auto vcall_21_2 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_21_1, vcall_21_2); // 0xa7e100
                x26 = (int64_t)((x26 + 0x8));
            } while (vcall_21_1 > vcall_21_2);
            x24 = (int64_t)((x26 + 8));
            do {
                auto vcall_23_1 = ((RtObject*)(*(int64_t*)((x28 - 0x8))))->vfunc_20();
                auto vcall_23_2 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_23_1, vcall_23_2); // 0xa7e134
                x28 = (int64_t)((x28 - 0x8));
            } while (vcall_23_1 <= vcall_23_2);
            if ((uint64_t)(x26) <= (uint64_t)(x28)) goto loc_a7e0b8;
            bool cond_25 = (x26 == x22);
            x24 = (int64_t)(x26);
            x26 = 7993;
            if (!cond_25) {
                loc_a7e154:
                auto vcall_26_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_20();
                auto vcall_26_2 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_26_1, vcall_26_2); // 0xa7e17c
                if (vcall_26_1 > vcall_26_2) {
                    *(int64_t*)(x24) = *(int64_t*)(x22);
                    *(int64_t*)(x22) = *(int64_t*)(x24);
                    x23 = (int64_t)((((int32_t)x23) + 1));
                }
            }
            loc_a7e198:
            if (((int32_t)x23) == 0) {
                auto call_29_1 = sub_a7e910(x20, x24);
                auto call_29_2 = sub_a7e910((x24 + 8), x19);
                x0 = (int64_t)(call_29_2);
                x22 = (int64_t)((x24 + 8));
                x23 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_a7e31c;
                if ((((int32_t)x23) & 1) != 0) goto loc_a7e334;
            }
            if ((x24 - x20) < (x19 - x24)) goto loc_a7df80;
            goto loc_a7df5c;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bcaab4) + (x8 << 2)) + g_data_0x1bcaab4)))(x0);
        loc_a7df5c: // loop header
        auto call_1_1 = sub_a7df2c((x24 + 8), x19);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x24);
        x22 = (int64_t)(x20);
        goto loc_a7df70;
        loc_a7df80: // loop header
        auto call_3_1 = sub_a7df2c(x20, x24);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x24 + 8));
        goto loc_a7df90;
        loc_a7e0b8: // loop header
        *(int64_t*)(x26) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x26);
        x22 = (int64_t)(((x22 == x26) ? x28 : x22));
        x23 = (int64_t)((((int32_t)x23) + 1));
        goto loc_a7e0d4;
        loc_a7e1d8:
        auto vcall_33_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_20();
        auto vcall_33_2 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_20();
        nzcv = arm64_fcmp_nzcv(vcall_33_1, vcall_33_2); // 0xa7e204
        x0 = (int64_t)(vcall_33_2);
        x24 = (int64_t)((x20 + 0x8));
        if (vcall_33_1 <= x0) {
            if (x24 == x21) {
                loc_a7e454:
                return x0;
            }
            x24 = (int64_t)((x20 + 16));
            loc_a7e218: // loop header
            auto vcall_36_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_20();
            auto vcall_36_2 = ((RtObject*)(*(int64_t*)((char*)(x24) - 0x8)))->vfunc_20();
            nzcv = arm64_fcmp_nzcv(vcall_36_1, vcall_36_2); // 0xa7e240
            x0 = (int64_t)(vcall_36_2);
            if (vcall_36_1 <= x0) {
                x24 = (int64_t)((x24 + 8));
                if (x19 != x24) goto loc_a7e218;
                goto loc_a7e454;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x21);
            *(int64_t*)(x21) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x21) {
        } else {
            loc_a7e284:
            x22 = (int64_t)((x24 - 8));
            do {
                auto vcall_44_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_20();
                auto vcall_44_2 = ((RtObject*)(*(int64_t*)((x22 + 0x8))))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_44_1, vcall_44_2); // 0xa7e2b0
                x22 = (int64_t)((x22 + 0x8));
            } while (vcall_44_1 <= vcall_44_2);
            x24 = (int64_t)((x22 + 8));
            do {
                auto vcall_46_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_20();
                auto vcall_46_2 = ((RtObject*)(*(int64_t*)((x21 - 0x8))))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_46_1, vcall_46_2); // 0xa7e2e4
                x0 = (int64_t)(vcall_46_2);
                x21 = (int64_t)((x21 - 0x8));
            } while (vcall_46_1 > x0);
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_a7e274;
            x8 = 4;
            loc_a7e2f8: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_a7df70;
            }
        }
        goto loc_a7e454;
        loc_a7e274: // loop header
        *(int64_t*)(x22) = *(int64_t*)(x21);
        *(int64_t*)(x21) = *(int64_t*)(x22);
        goto loc_a7e284;
        loc_a7e31c:
        x8 = (int64_t)((((((int32_t)x23) & 1) != 0) ? 1 : (1 + 1)));
        x19 = (int64_t)((((((int32_t)x23) & 1) != 0) ? x19 : x24));
        x22 = (int64_t)(x20);
        goto loc_a7e2f8;
        loc_a7e334:
        x8 = 2;
        goto loc_a7e2f8;
        loc_a7e394:
        auto call_57_1 = sub_a7e504(x20, (x20 + 8), (x20 + 16));
        x0 = (int64_t)(call_57_1);
        x8 = (int64_t)((x20 + 24));
        x21 = (int64_t)((x20 + 16));
        if (x8 != x19) {
            x24 = 0;
            do {
                auto vcall_59_1 = ((RtObject*)(*(int64_t*)(x8)))->vfunc_20();
                auto vcall_59_2 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_59_1, vcall_59_2); // 0xa7e3e8
                x0 = (int64_t)(vcall_59_2);
                x21 = (int64_t)(x8);
                if (vcall_59_1 > x0) {
                    x22 = (int64_t)(*(int64_t*)(x21));
                    x25 = (int64_t)(x24);
                    loc_a7e3f8: // loop header
                    *(int64_t*)((char*)((x20 + x25)) + 0x18) = *(int64_t*)((char*)((x20 + x25)) + 0x10);
                    x26 = (int64_t)((x20 + x25));
                    if (x25 != -16) {
                        auto vcall_62_1 = x22->vfunc_20();
                        auto vcall_62_2 = ((RtObject*)(*(int64_t*)((char*)(x26) + 0x8)))->vfunc_20();
                        nzcv = arm64_fcmp_nzcv(vcall_62_1, vcall_62_2); // 0xa7e434
                        x0 = (int64_t)(vcall_62_2);
                        x25 = (int64_t)((x25 - 8));
                        if (vcall_62_1 > x0) goto loc_a7e3f8;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                }
                x8 = (int64_t)((x21 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != x19);
        }
        goto loc_a7e454;
        // 0xa7df2c..0xa7e504: 374 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 69 basic blocks (4 unwind)
    }

    // helper @ 0xa7e504 (368 bytes, 92 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7e504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_20();
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_20();
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(arg2)))->vfunc_20();
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_20();
        nzcv = arm64_fcmp_nzcv(vcall_0_1, vcall_0_2); // 0xa7e57c
        x21 = (int64_t)(arg2);
        s0 = (float)(vcall_0_4);
        d8 = (double)(vcall_0_3);
        if (vcall_0_1 > vcall_0_2) {
            nzcv = arm64_fcmp_nzcv(s8, s0); // 0xa7e588
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (s8 <= s0) goto loc_a7e600;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x22;
            x0 = 1;
            goto loc_a7e65c;
        }
        nzcv = arm64_fcmp_nzcv(s8, s0); // 0xa7e5a4
        if (s8 > s0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_20();
            auto vcall_4_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_20();
            nzcv = arm64_fcmp_nzcv(vcall_4_1, vcall_4_2); // 0xa7e5e4
            if (vcall_4_1 > vcall_4_2) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_a7e648:
                x0 = 2;
                goto loc_a7e65c;
            }
            loc_a7e650:
            x0 = 1;
            goto loc_a7e65c;
        }
        x0 = 0;
        loc_a7e65c:
        return x0;
        loc_a7e600:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x22;
        auto vcall_6_1 = ((RtObject*)(*(int64_t*)(arg2)))->vfunc_20();
        auto vcall_6_2 = x22->vfunc_20();
        nzcv = arm64_fcmp_nzcv(vcall_6_1, vcall_6_2); // 0xa7e630
        if (vcall_6_1 > vcall_6_2) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_a7e648;
        }
        goto loc_a7e650;
        // 0xa7e504..0xa7e674: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa7e674 (292 bytes, 73 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7e674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_a7e504(arg0);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg3)))->vfunc_20();
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(arg2)))->vfunc_20();
        nzcv = arm64_fcmp_nzcv(vcall_0_2, vcall_0_3); // 0xa7e6d0
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        if (vcall_0_2 > vcall_0_3) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(arg2)))->vfunc_20();
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_20();
            nzcv = arm64_fcmp_nzcv(vcall_1_1, vcall_1_2); // 0xa7e710
            if (vcall_1_1 > vcall_1_2) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_20();
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_2_1, vcall_2_2); // 0xa7e750
                if (vcall_2_1 <= vcall_2_2) goto loc_a7e778;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_a7e77c;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_a7e77c:
        return ((int32_t)x19);
        loc_a7e778:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_a7e77c;
        // 0xa7e674..0xa7e798: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xa7e798 (376 bytes, 94 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7e798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_a7e674(arg0);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg4)))->vfunc_20();
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(arg3)))->vfunc_20();
        nzcv = arm64_fcmp_nzcv(vcall_0_2, vcall_0_3); // 0xa7e7fc
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg4);
        if (vcall_0_2 > vcall_0_3) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(arg3)))->vfunc_20();
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(arg2)))->vfunc_20();
            nzcv = arm64_fcmp_nzcv(vcall_1_1, vcall_1_2); // 0xa7e83c
            if (vcall_1_1 > vcall_1_2) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(arg2)))->vfunc_20();
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_2_1, vcall_2_2); // 0xa7e87c
                if (vcall_2_1 <= vcall_2_2) goto loc_a7e8e4;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_3_1 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_20();
                auto vcall_3_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_3_1, vcall_3_2); // 0xa7e8bc
                if (vcall_3_1 <= vcall_3_2) goto loc_a7e8ec;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_a7e8f0;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_a7e8f0:
        return ((int32_t)x19);
        loc_a7e8e4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_a7e8f0;
        loc_a7e8ec:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_a7e8f0;
        // 0xa7e798..0xa7e910: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa7e910 (476 bytes, 119 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7e910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcaacc) + (x8 << 2)) + g_data_0x1bcaacc)))))) { // jump table @ 0x1bcaacc
                case 0: case 1: goto loc_a7eacc;
                case 2: goto loc_a7e960;
                case 3: goto loc_a7e9a4;
                case 4: goto loc_a7ea98;
                case 5: goto loc_a7eab0;
                default: goto loc_a7e9b8;
            }
            loc_a7eacc:
            return x0;
        }
        loc_a7e9b8:
        sub_a7e504(arg0, (arg0 + 8), (arg0 + 16));
        x8 = (int64_t)((arg0 + 24));
        x21 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            do {
                auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x8)))->vfunc_20();
                auto vcall_7_2 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_20();
                nzcv = arm64_fcmp_nzcv(vcall_7_1, vcall_7_2); // 0xa7ea10
                x21 = (int64_t)(x8);
                if (vcall_7_1 > vcall_7_2) {
                    x22 = (int64_t)(*(int64_t*)(x21));
                    x27 = (int64_t)(x24);
                    loc_a7ea20: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        auto vcall_10_1 = x22->vfunc_20();
                        auto vcall_10_2 = ((RtObject*)(*(int64_t*)((char*)(x26) + 0x8)))->vfunc_20();
                        nzcv = arm64_fcmp_nzcv(vcall_10_1, vcall_10_2); // 0xa7ea5c
                        x27 = (int64_t)((x27 - 8));
                        if (vcall_10_1 > vcall_10_2) goto loc_a7ea20;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                    x0 = (int64_t)(((x21 + 8) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_a7eacc;
                }
                x8 = (int64_t)((x21 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        loc_a7eac8:
        x0 = 1;
        goto loc_a7eacc;
        loc_a7e960:
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) - 0x8)))->vfunc_20();
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_20();
        nzcv = arm64_fcmp_nzcv(vcall_2_1, vcall_2_2); // 0xa7e988
        if (vcall_2_1 > vcall_2_2) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_a7eac8;
        loc_a7e9a4:
        sub_a7e504(arg0, (arg0 + 8), (arg1 - 8));
        goto loc_a7eac8;
        loc_a7ea98:
        sub_a7e674(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_a7eac8;
        loc_a7eab0:
        sub_a7e798(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8));
        goto loc_a7eac8;
        // 0xa7e910..0xa7eaec: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xc60e48 (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c60e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "laststandletsrock";
        auto call_0_1 = sub_9f67c0(arg0, sp);
        x0 = (int64_t)(call_0_1);
        *(int64_t*)(arg0) = &vtable_OttoBotLastStandLetsRockAction;
        return x0;
        // 0xc60e48..0xc60ef8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x130c384 (484 bytes, 121 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130c384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        sub_9f67c0(arg0, sp);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int64_t*)(arg0) = &vtable_OttoBotPlantPlantAction;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x20));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x20), arg1);
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) + 0x18) = ((int32_t)x24);
        *(int32_t*)((char*)((arg0 + 0x28)) + 0x1c) = ((int32_t)x23);
        x23 = (int64_t)(call_2_3);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 8));
        if (x21 != x8) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : (x8 + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x8)) >> 1) : *(int64_t*)((char*)(x22) + 0x10));
            auto call_7_3 = sub_5afa28(x21, v7_1, v7_2);
            x0 = (int64_t)(call_7_3);
        }
        return x0;
        // 0x130c384..0x130c568: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0x135a128 (260 bytes, 65 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        sub_9f67c0(arg0, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int64_t*)(arg0) = &vtable_OttoBotCollectCollectableAction;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x20));
        auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x20), arg1);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x135a128..0x135a22c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x13f26d8 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f26d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 6792))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1a98));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 6752))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1a70));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 6712))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1a48));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 6672))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1a20));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 6632))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x19f8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 6592))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x19d0));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 6552))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x19a8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 6512))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1980));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 6472))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1958));
        }
        x20 = 0;
        x22 = (int64_t)((arg0 + 6360));
        x23 = (int64_t)((arg0 + 6384));
        x24 = (int64_t)((arg0 + 6408));
        x25 = (int64_t)((arg0 + 6432));
        x26 = (int64_t)(&vtable_OttoBotBoardStateCellData);
        x27 = (int64_t)(&vtable_OttoBotBoardStateObjectCounterData);
        x28 = 0xffffffffffffe818;
        do {
            *(int64_t*)((char*)((arg0 + x20)) + 0x18b8) = x26;
            sub_5ac5a0((x25 + x20), *(int64_t*)((char*)((arg0 + x20)) + 0x1928));
            x21 = (int64_t)((arg0 + x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x24) + x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x21) + 0x1918));
            }
            sub_5ac5a0((x23 + x20), *(int64_t*)((char*)(x21) + 0x18f8));
            *(int64_t*)((char*)(x21) + 0x18b8) = x27;
            sub_9c6514((x22 + x20), *(int64_t*)((char*)(x21) + 0x18e0));
            x20 = (int64_t)((x20 - 136));
        } while (x20 != x28);
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_OttoBotBoardStateObjectCounterData;
        sub_9c6514((arg0 + 320), *(int64_t*)((char*)(arg0) + 0x148));
        *(int64_t*)((char*)(arg0) + 0xe8) = &vtable_OttoBotBoardStateObjectCounterData;
        sub_9c6514((arg0 + 264), *(int64_t*)((char*)(arg0) + 0x110));
        *(int64_t*)((char*)(arg0) + 0xb0) = &vtable_OttoBotBoardStateObjectCounterData;
        sub_9c6514((arg0 + 208), *(int64_t*)((char*)(arg0) + 0xd8));
        *(int64_t*)((char*)(arg0) + 0x78) = &vtable_OttoBotBoardStateObjectCounterData;
        sub_9c6514((arg0 + 152), *(int64_t*)((char*)(arg0) + 0xa0));
        *(int64_t*)((char*)(arg0) + 0x40) = &vtable_OttoBotBoardStateObjectCounterData;
        sub_9c6514((arg0 + 96), *(int64_t*)((char*)(arg0) + 0x68));
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_OttoBotBoardStateObjectCounterData;
        return sub_9c6514((arg0 + 40), *(int64_t*)((char*)(arg0) + 0x30));
        // 0x13f26d8..0x13f28bc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x13f8ac4 (776 bytes, 194 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f8ac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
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
        sub_11beef0(x20, 72, /* sret_x8= */ &local_18);
        loc_13f8b84: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = sub_64f96c(x20);
            if (((call_8_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_13_2 = sub_64f97c(x20);
                if (((call_13_2) & 1) == 0) {
                    auto call_14_1 = operator_new@plt(40);
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                    sub_135a128(call_14_1, sp);
                    sub_9f69f0(sret_x8, call_14_1);
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_13f8b84;
        }
        auto call_16_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x13f8ac4..0x13f8dcc: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (12 unwind)
    }

    // helper @ 0x13f9314 (824 bytes, 206 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f9314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aa1be8();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            local_34 = 0;
            if (((int32_t)(*(int8_t*)((char*)(x21) + 0x1f8))) >= 1) {
                x23 = 41;
                do {
                    sub_12d2374(x21, &local_34, /* sret_x8= */ &local_28);
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    if (x22 != 0) {
                        auto vcall_8_1 = x22->vfunc_46();
                        if (((vcall_8_1) & 1) != 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x1c0))) & ((int32_t)x23)) != 0) {
                                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd20));
                                if (x23 == 0) {
                                    auto call_11_1 = operator_new@plt(8);
                                    sub_9b9a50(call_11_1);
                                    x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd20));
                                }
                                sub_1225590(x22, /* sret_x8= */ &local_8);
                                sub_9bb9a8(x23, &local_8, /* sret_x8= */ &local_10);
                                RtWeakPtr_Reset_0x14d9154(&local_8);
                                if (x23 != x28) {
                                    do {
                                        auto call_13_1 = operator_new@plt(72);
                                        sub_1225590(x22, /* sret_x8= */ sp);
                                        sub_130c384(call_13_1, sp, *(int32_t*)(x23), *(int32_t*)((char*)(x23) + 0x4));
                                        sub_9f69f0(sret_x8, call_13_1);
                                        RtWeakPtr_Reset_0x14d9154(sp);
                                        x23 = (int64_t)((x23 + 8));
                                    } while (x23 != x28);
                                }
                                if (x23 != 0) {
                                    operator_delete@plt(x23);
                                }
                                x23 = 41;
                            }
                        }
                    }
                    local_34 = (int64_t)(((int32_t)((((int32_t)(local_34)) + 1))));
                } while (((int32_t)((((int32_t)(local_34)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x21) + 0x1f8))));
            }
        }
        auto call_19_1 = sub_10b921c(arg0);
        auto call_19_2 = LastStandMinigameModule_getRtClass_0x965c54();
        auto call_19_3 = sub_a84a1c(call_19_1, call_19_2);
        x0 = (int64_t)(call_19_3);
        x20 = (int64_t)(call_19_3);
        if (x0 != 0) {
            auto call_20_1 = sub_9f6d74(sret_x8);
            x0 = (int64_t)(call_20_1);
            if (((int32_t)(x0)) == 0) {
                auto call_21_1 = sub_96a110(x20);
                x0 = (int64_t)(call_21_1);
                if (((x0) & 1) == 0) {
                    auto call_22_1 = operator_new@plt(32);
                    sub_c60e48(call_22_1);
                    auto call_22_3 = sub_9f69f0(sret_x8, call_22_1);
                    x0 = (int64_t)(call_22_3);
                }
            }
        }
        return x0;
        // 0x13f9314..0x13f964c: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 50 basic blocks (11 unwind)
    }

    // helper @ 0x13f978c (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f978c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_10b921c();
        auto call_0_2 = LastStandMinigameModule_getRtClass_0x965c54();
        auto call_0_3 = sub_a84a1c(call_0_1, call_0_2);
        if (call_0_3 != 0) {
            auto call_1_1 = sub_96a110();
            if (((call_1_1) & 1) == 0) goto loc_13f97c8;
        }
        loc_13f97cc:
        return sub_9c4e88(sret_x8);
        loc_13f97c8:
        goto loc_13f97cc;
        // 0x13f978c..0x13f97dc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24d1540) ---
    //   [0] 0x13f28bc  own implementation (rendered above); introduced by OttoBotGameSubModule
    //   [1] 0x13f28f8  own implementation (rendered above); introduced by OttoBotGameSubModule; deleting destructor (calls operator delete)
    //   [2] 0x65feb4  inherited, implemented by OttoBotGameSubModule; introduced by OttoBotGameSubModule
    //   [3] 0x13f2518  own implementation (rendered above); introduced by OttoBotGameSubModule; deleting destructor (calls operator delete)
    //   [4] 0x65feec  inherited, implemented by OttoBotGameSubModule; introduced by OttoBotGameSubModule
};
