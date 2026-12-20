// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotBoardStateCellData | VTable: 0x23bb4e0 (8 virtual slots) | type_info 0x23bb530
// C++ name: OttoBotBoardStateCellData
// Inheritance (RTTI primary bases): OttoBotBoardStateCellData -> OttoBotBoardStateObjectCounterData
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotBoardStateCellData : public OttoBotBoardStateObjectCounterData {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int64_t ptr_40; // +0x40
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x9c5354 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotBoardStateCellData;
        sub_5ac5a0((this + 104), this->ptr_70);
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        sub_5ac5a0((this + 56), this->ptr_40);
        this->vtable = &vtable_OttoBotBoardStateObjectCounterData;
        return sub_9c6514((this + 32), this->ptr_28);
        // 0x9c5354..0x9c53c0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9c64a0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotBoardStateCellData;
        sub_5ac5a0((this + 104), this->ptr_70);
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        sub_5ac5a0((this + 56), this->ptr_40);
        this->vtable = &vtable_OttoBotBoardStateObjectCounterData;
        sub_9c6514((this + 32), this->ptr_28);
        return operator_delete@plt(this);
        // 0x9c64a0..0x9c6514: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9c48ec (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_9c4968;
            }
        }
        x21 = 0;
        loc_9c4968:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto vcall_4_2 = x21->vfunc_48();
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(vcall_4_2);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9c4ab8;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_9c49f4;
                goto loc_9c4a04;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_10_1);
            loc_9c49f4:
            memcpy@plt(x23, x22, x21);
            loc_9c4a04:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_13_1 = sub_5ad1ac((this + 56), &local_10);
        x21 = (int64_t)((this + 56));
        if ((this + 64) != call_13_1) {
            auto call_14_1 = sub_5abaf8(x21, &local_10);
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)(call_14_1))) + 1));
        } else {
            auto call_15_1 = sub_5abaf8(x21, &local_10);
            x0 = (int64_t)(call_15_1);
            x8 = 1;
        }
        *(int32_t*)(x0) = ((int32_t)x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        OttoBotBoardStateObjectCounterData_vfunc_2_0x9c4004(this, &local_8);
        auto call_16_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_16_4);
        if (((local_10) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_9c4ab8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9c48ec..0x9c4b14: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // vtable[3] @ 0x9c4b14 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_9c4b88;
            }
        }
        x21 = 0;
        loc_9c4b88:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x21->vfunc_48();
        x0 = (int64_t)((this + 80));
        x8 = (int64_t)(vcall_4_2);
        if (x0 != x8) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v5_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        OttoBotBoardStateObjectCounterData_vfunc_3_0x9c40dc(this, &local_8);
        auto call_6_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x9c4b14..0x9c4c44: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[4] @ 0x9c4c44 (552 bytes, 138 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_9c4cc0;
            }
        }
        x21 = 0;
        loc_9c4cc0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto vcall_4_2 = x21->vfunc_48();
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(vcall_4_2);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9c4e10;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_9c4d4c;
                goto loc_9c4d5c;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_10_1);
            loc_9c4d4c:
            memcpy@plt(x23, x22, x21);
            loc_9c4d5c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_13_1 = sub_5ad1ac((this + 104), &local_10);
        x21 = (int64_t)((this + 104));
        if ((this + 112) != call_13_1) {
            auto call_14_1 = sub_5abaf8(x21, &local_10);
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)(call_14_1))) + 1));
        } else {
            auto call_15_1 = sub_5abaf8(x21, &local_10);
            x0 = (int64_t)(call_15_1);
            x8 = 1;
        }
        *(int32_t*)(x0) = ((int32_t)x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        OttoBotBoardStateObjectCounterData_vfunc_4_0x9c43a4(this, &local_8);
        auto call_16_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_16_4);
        if (((local_10) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_9c4e10:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9c4c44..0x9c4e6c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9c6514 (76 bytes, 19 instructions, role=helper_d1, classCallers=4)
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

    // --- Complete Virtual Slot Table (8 slots of 0x23bb4e0) ---
    //   [0] 0x9c5354  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData; deleting destructor (calls operator delete)
    //   [1] 0x9c64a0  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData; deleting destructor (calls operator delete)
    //   [2] 0x9c48ec  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData; deleting destructor (calls operator delete)
    //   [3] 0x9c4b14  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData
    //   [4] 0x9c4c44  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData
    //   [5] 0x9c447c  inherited, implemented by OttoBotBoardStateObjectCounterData; introduced by OttoBotBoardStateObjectCounterData
    //   [6] 0x9c44d8  inherited, implemented by OttoBotBoardStateObjectCounterData; introduced by OttoBotBoardStateObjectCounterData
    //   [7] 0x9c4644  inherited, implemented by OttoBotBoardStateObjectCounterData; introduced by OttoBotBoardStateObjectCounterData
};
