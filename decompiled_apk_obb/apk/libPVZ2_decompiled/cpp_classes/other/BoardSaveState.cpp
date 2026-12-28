// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardSaveState | VTable: 0x238d220 (13 virtual slots) | type_info 0x238d290 | sizeof: 0x270 (624 bytes)
// C++ name: BoardSaveState
// Inheritance (RTTI primary bases): BoardSaveState -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardSaveState : public GameObject {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float CurrentTime; // +0x10 (BoardSaveState :: float)
    int64_t PlantRow; // +0x18 (BoardSaveState :: std::vector<char>, default=[])
    int64_t PlantRow_end; // +0x20 (BoardSaveState::PlantRow.__end_ :: int64_t)
    int64_t TimeRowGotLawnMowered; // +0x30 (BoardSaveState :: std::vector<float>, default=[])
    int64_t TimeRowGotLawnMowered_end; // +0x38 (BoardSaveState::TimeRowGotLawnMowered.__end_ :: int64_t)
    int64_t RowPickingArray; // +0x48 (BoardSaveState :: std::vector<TodSmoothArray>, default=[])
    int64_t RowPickingArray_end; // +0x50 (BoardSaveState::RowPickingArray.__end_ :: int64_t)
    int64_t GridSquareType; // +0x60 (BoardSaveState :: std::vector<char>, default=[])
    int64_t GridSquareType_end; // +0x68 (BoardSaveState::GridSquareType.__end_ :: int64_t)
    int64_t GridSquareLocked; // +0x78 (BoardSaveState :: std::vector<char>, default=[])
    int64_t GridSquareLocked_end; // +0x80 (BoardSaveState::GridSquareLocked.__end_ :: int64_t)
    int64_t MowerAllowedInRow; // +0x90 (BoardSaveState :: std::vector<char>, default=[])
    int64_t MowerAllowedInRow_end; // +0x98 (BoardSaveState::MowerAllowedInRow.__end_ :: int64_t)
    int64_t BoardPosition; // +0xa8 (BoardSaveState :: Point, default={"mX":0,"mY":0})
    int64_t SavedMetrics; // +0xb0 (BoardSaveState :: GameplayMetrics)
    float SunShovelOverridePercent; // +0x260 (BoardSaveState :: float)
    bool SunShovelRefundDisabled; // +0x264 (BoardSaveState :: bool)
    int32_t StepCount; // +0x268 (BoardSaveState :: long)

    // vtable[0] @ 0x6d6b68 (104 bytes, 26 instructions)
    // strings: ["BoardSaveState"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d910) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("BoardSaveState", call_1_2, &BoardSaveState_construct_0x6d6bd0);
            TodSmoothArray_registerClass_0x6d6c10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d910));
        }
        return x0;
        // 0x6d6b68..0x6d6bd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6d6ea8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6d6ea8..0x6d6eb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6d982c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["hkm"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_BoardSaveState;
        sub_6da8c0(&this->SavedMetrics);
        x0 = (int64_t)(this->MowerAllowedInRow);
        if (x0 != 0) {
            this->MowerAllowedInRow_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->GridSquareLocked);
        if (x0 != 0) {
            this->GridSquareLocked_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->GridSquareType);
        if (x0 != 0) {
            this->GridSquareType_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->RowPickingArray);
        if (x0 != 0) {
            this->RowPickingArray_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->TimeRowGotLawnMowered);
        if (x0 != 0) {
            this->TimeRowGotLawnMowered_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PlantRow);
        if (x0 != 0) {
            this->PlantRow_end = x0;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6d982c..0x6d98c4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6d98c4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BoardSaveState_vfunc_2_0x6d982c(this);
        return operator_delete@plt(this);
        // 0x6d98c4..0x6d98e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x6d946c (956 bytes, 239 instructions)
    // strings: ["boarddata","levelmodulemanagerdata"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        GameObject_vfunc_6_0x8ae788();
        auto call_0_2 = sub_ce4d8c();
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5afa28(sp, "boarddata", 9);
        local_18 = 0;
        local_30 = 0;
        local_38 = 0;
        x0 = (int64_t)(((char*)(&local_18) + 16));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_0_2)) + 0x30));
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6d9748;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_6d9548;
                goto loc_6d9558;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_6d9548:
            memcpy@plt(x23, x22, x21);
            loc_6d9558:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        ((auto(*)(...))(x26))(x20, &local_18);
        if (x20 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_40);
                goto loc_6d95b0;
            }
            x0 = (int64_t)(x20);
            loc_6d95b0:
            operator_delete@plt(x0);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_22_1 = sub_ce4d8c();
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5afa28(sp, "levelmodulemanagerdata", 22);
        local_18 = 0;
        local_30 = 0;
        local_38 = 0;
        x0 = (int64_t)(((char*)(&local_18) + 16));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(call_22_1) + 0x3e0));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(call_22_1) + 0x3e0))) + 0x30));
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6d974c;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x19 != 0) goto loc_6d9684;
                goto loc_6d9694;
            }
            auto call_28_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_28_1);
            loc_6d9684:
            memcpy@plt(x22, x21, x19);
            loc_6d9694:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        ((auto(*)(...))(x24))(x20, &local_18);
        if (x19 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_40);
                goto loc_6d96ec;
            }
            x0 = (int64_t)(x19);
            loc_6d96ec:
            operator_delete@plt(x0);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return 1;
        loc_6d9748:
        throw_length_error_0x5ac64c();
        loc_6d974c:
        throw_length_error_0x5ac64c();
        // 0x6d946c..0x6d9828: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 75 basic blocks (4 unwind)
    }

    // vtable[11] @ 0x6d9828 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d9828..0x6d982c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d6b00 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto BoardSaveState_getRtClass_0x6d6b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d910) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("BoardSaveState", call_1_2, &BoardSaveState_construct_0x6d6bd0);
            TodSmoothArray_registerClass_0x6d6c10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d910));
        }
        return x0;
        // 0x6d6b00..0x6d6b68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6d6bd0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto BoardSaveState_construct_0x6d6bd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(624);
        sub_6d6dac();
        return call_0_1;
        // 0x6d6bd0..0x6d6c10: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6d6c10 (412 bytes, 103 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto TodSmoothArray_registerClass_0x6d6c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TodSmoothArray";
                x0->vfunc_5(sp, &TodSmoothArray_buildSymbols_0x6d6eb0, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "GameplayMetrics";
                x0->vfunc_5(sp, &GameplayMetrics_buildSymbols_0x6d70dc, 432, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "BoardSaveState";
                auto vcall_10_1 = x0->vfunc_5(sp, &BoardSaveState_buildSymbols_0x6d8be0, 624, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x6d6c10..0x6d6dac: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x6d6dac (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d6dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_BoardSaveState;
        memset@plt((arg0 + 24), 0, 152);
        auto call_0_3 = sub_6d98e8((arg0 + 0xb0));
        return call_0_3;
        // 0x6d6dac..0x6d6ea8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x6d6eb0 (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto TodSmoothArray_buildSymbols_0x6d6eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        local_0 = 12;
        local_8 = 0;
        local_10 = 0;
        local_1 = 0x74695f6d;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x7468676965775f6d;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "m_lastPicked";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        sso_0 = "m_secondLastPicked";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x6d6eb0..0x6d70dc: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x6d70dc (6916 bytes, 1729 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto GameplayMetrics_buildSymbols_0x6d70dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0;
        std::string sso_20 = "GameStartTime";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_1);
        sso_20 = "SunSpawned";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_2_1);
        sso_20 = "SunCollected";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 12, vcall_4_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x746e6570536e7553;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 16, vcall_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PlantFoodSpawned";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 20, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("PlantFoodSpawnedWhenFull") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("PlantFoodSpawnedWhenFull");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 24, vcall_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PlantFoodGrabsWhenFull";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 28, vcall_12_1);
        sso_20 = "PlantFoodPurchased";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_14_1);
        sso_20 = "PlantFoodCollected";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 36, vcall_16_1);
        sso_20 = "PlantFoodSpent";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_18_1);
        sso_20 = "LawnMowerPurchased";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 44, vcall_20_1);
        sso_20 = "LODReplayPurchased";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_22_1);
        sso_20 = "WavesGenerated";
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 52, vcall_24_1);
        sso_20 = "MowersTriggered";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_26_1);
        sso_20 = "MowersCreated";
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 60, vcall_28_1);
        sso_20 = "MowersLaunched";
        auto vcall_30_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_30_1);
        sso_20 = "PlantsPlanted";
        auto vcall_32_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 68, vcall_32_1);
        sso_20 = "PlantsLost";
        auto vcall_34_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_34_1);
        sso_20 = "TotalPlantDamage";
        auto vcall_36_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 76, vcall_36_1);
        sso_20 = "CoinsSpawned";
        auto vcall_38_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_38_1);
        sso_20 = "CoinsCollected";
        auto vcall_40_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 84, vcall_40_1);
        sso_20 = "GemsSpawned";
        auto vcall_42_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_42_1);
        sso_20 = "GemsCollected";
        auto vcall_44_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 92, vcall_44_1);
        sso_20 = "MintsSpawned";
        auto vcall_46_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_46_1);
        sso_20 = "MintsCollected";
        auto vcall_48_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 100, vcall_48_1);
        sso_20 = "SeasonCrownsSpawned";
        auto vcall_50_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 104, vcall_50_1);
        sso_20 = "SeasonCrownsCollected";
        auto vcall_52_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 108, vcall_52_1);
        sso_20 = "SproutsSpawned";
        auto vcall_54_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_54_1);
        sso_20 = "SproutsCollected";
        auto vcall_56_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 116, vcall_56_1);
        sso_20 = "CoinsSpentOnPowerups";
        auto vcall_58_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 120, vcall_58_1);
        sso_20 = "CoinsSpentOnPlantfood";
        auto vcall_60_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_60_1);
        sso_20 = "CoinsSpentOnLawnMowers";
        auto vcall_62_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_62_1);
        sso_20 = "CoinsSpentOnLODReplay";
        auto vcall_64_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 132, vcall_64_1);
        sso_20 = "KeysCollected";
        auto vcall_66_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 136, vcall_66_1);
        sso_20 = "WorldKeysCollected";
        auto vcall_68_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 140, vcall_68_1);
        sso_20 = "YetiSpawned";
        auto vcall_70_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 144, vcall_70_1);
        sso_20 = "YetiDefeated";
        auto vcall_72_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 148, vcall_72_1);
        sso_20 = "BossesDefeated";
        auto vcall_74_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_74_1);
        sso_20 = "ThreatAlertsTriggered";
        auto vcall_76_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 156, vcall_76_1);
        sso_20 = "DifficultyLevel";
        auto vcall_78_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_78_1);
        sso_20 = "FeatureUsage";
        local_0 = 0;
        local_10 = 0;
        auto call_80_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_80_1);
        *(uint8_t*)((char*)(call_80_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_80_1) = *(__int128*)("std::vector<GameFeatureUsageNode>");
        *(__int128*)((char*)(call_80_1) + 0x10) = *(__int128*)((char*)("std::vector<GameFeatureUsageNode>") + 0x10);
        *(uint8_t*)((char*)(call_80_1) + 0x21) = 0;
        auto call_80_2 = sub_6d9aac(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 408, call_80_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x31647261776552;
        auto vcall_84_1 = arg0->vfunc_7(4, 1);
        auto vcall_84_2 = arg0->vfunc_10(0, vcall_84_1, 0);
        arg0->vfunc_13(arg1, &local_20, 168, vcall_84_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x32647261776552;
        auto vcall_86_1 = arg0->vfunc_7(4, 1);
        auto vcall_86_2 = arg0->vfunc_10(0, vcall_86_1, 0);
        arg0->vfunc_13(arg1, &local_20, 192, vcall_86_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x33647261776552;
        auto vcall_88_1 = arg0->vfunc_7(4, 1);
        auto vcall_88_2 = arg0->vfunc_10(0, vcall_88_1, 0);
        arg0->vfunc_13(arg1, &local_20, 216, vcall_88_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ConsecutiveLODReward";
        auto vcall_90_1 = arg0->vfunc_7(4, 1);
        auto vcall_90_2 = arg0->vfunc_10(0, vcall_90_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 240, vcall_90_2);
        auto call_92_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_92_1) + 0x22) = 100;
        local_30 = (int64_t)(call_92_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_92_1) = *(__int128*)("FirstUnpurchasedPremiumPlantPlanted");
        *(__int128*)((char*)(call_92_1) + 0x10) = *(__int128*)((char*)("FirstUnpurchasedPremiumPlantPlanted") + 0x10);
        *(uint8_t*)((char*)(call_92_1) + 0x23) = 0;
        *(uint16_t*)((char*)(call_92_1) + 0x20) = 25972;
        auto vcall_92_2 = arg0->vfunc_7(4, 1);
        auto vcall_92_3 = arg0->vfunc_10(0, vcall_92_2, 0);
        arg0->vfunc_13(arg1, &local_20, 264, vcall_92_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "WinLossRatio";
        auto vcall_94_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 288, vcall_94_1);
        sso_20 = "UsedFastForward";
        auto vcall_96_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 292, vcall_96_1);
        sso_20 = "FastForwardStartTime";
        auto vcall_98_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 296, vcall_98_1);
        sso_20 = "FastForwardTotalTime";
        auto vcall_100_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 300, vcall_100_1);
        sso_20 = "NumberOfFramerateDips";
        auto vcall_102_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 304, vcall_102_1);
        auto call_104_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_104_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_104_1) + 0x9) = *(__int128*)((char*)("NumberOfLowMemoryWarnings") + 0x9);
        *(__int128*)(call_104_1) = *(__int128*)("NumberOfLowMemoryWarnings");
        *(uint8_t*)((char*)(call_104_1) + 0x19) = 0;
        auto vcall_104_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 308, vcall_104_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "BatteryStartPercentage";
        auto vcall_106_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 312, vcall_106_1);
        sso_20 = "RentAPlantStatus";
        auto vcall_108_1 = arg0->vfunc_7(4, 1);
        auto vcall_108_2 = arg0->vfunc_10(0, vcall_108_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 368, vcall_108_2);
        sso_20 = "EnergyAtStart";
        auto vcall_110_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 392, vcall_110_1);
        sso_20 = "EnergyAtEnd";
        auto vcall_112_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 396, vcall_112_1);
        sso_20 = "EnergyUsed";
        auto vcall_114_1 = arg0->vfunc_7(6, 4);
        auto vcall_114_2 = arg0->vfunc_13(arg1, &sso_20, 400, vcall_114_1);
        x0 = (int64_t)(vcall_114_2);
        return x0;
        // 0x6d70dc..0x6d8be0: 1729 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 181 basic blocks (56 unwind)
    }

    // helper @ 0x6d8be0 (2188 bytes, 547 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto BoardSaveState_buildSymbols_0x6d8be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d910));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x910) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("BoardSaveState", call_1_2, &BoardSaveState_construct_0x6d6bd0);
            TodSmoothArray_registerClass_0x6d6c10();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x910));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x910));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x910) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("BoardSaveState", call_3_2, &BoardSaveState_construct_0x6d6bd0);
            TodSmoothArray_registerClass_0x6d6c10();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x910));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "CurrentTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 16, vcall_6_2);
        local_30 = 0;
        local_38 = 0;
        local_10 = 0;
        local_18 = 0;
        local_10 = 34;
        local_30 = 16;
        local_40 = 0;
        local_20 = 0;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<int8>");
        std::string sso_10 = "std::vector<int8>";
        auto call_8_1 = sub_6d9fe4(arg0, &sso_10);
        arg0->vfunc_13(arg1, &local_30, 24, call_8_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_10 = 44;
        sso_30 = "TimeRowGotLawnMowered";
        sso_10 = "std::vector<pvztime_t>";
        auto call_12_1 = sub_5fd9c4(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 48, call_12_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 30;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        sso_30 = "RowPickingArray";
        auto call_16_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_16_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xb) = *(__int128*)((char*)("std::vector<TodSmoothArray>") + 0xb);
        *(__int128*)(call_16_1) = *(__int128*)("std::vector<TodSmoothArray>");
        *(uint8_t*)((char*)(call_16_1) + 0x1b) = 0;
        auto call_16_2 = sub_6da420(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 72, call_16_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 34;
        sso_30 = "GridSquareType";
        local_20 = 0;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_21 = 62;
        auto call_20_1 = sub_6d9fe4(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 96, call_20_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "GridSquareLocked";
        local_10 = 0;
        local_18 = 0;
        local_10 = 34;
        local_30 = 32;
        local_20 = 0;
        local_41 = 0;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_21 = 62;
        auto call_24_1 = sub_6d9fe4(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 120, call_24_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "MowerAllowedInRow";
        local_30 = 34;
        local_41 = 119;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 34;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_21 = 62;
        auto call_28_1 = sub_6d9fe4(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 144, call_28_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 24;
        local_10 = 0;
        local_18 = 0;
        local_10 = 30;
        sso_30 = "SavedMetrics";
        sso_10 = "GameplayMetrics";
        auto call_32_1 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 176, call_32_1);
        local_10 = 0;
        local_18 = 0;
        local_10 = 10;
        sso_30 = "BoardPosition";
        local_11 = 0x6e696f50;
        local_20 = 0;
        auto call_36_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 168, call_36_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_40_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_40_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_40_1) + 0x10) = *(int64_t*)((char*)("SunShovelOverridePercent") + 0x10);
        *(__int128*)(call_40_1) = *(__int128*)("SunShovelOverridePercent");
        *(uint8_t*)((char*)(call_40_1) + 0x18) = 0;
        auto vcall_40_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 608, vcall_40_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_42_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_42_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_42_1) + 0xf) = *(int64_t*)((char*)("SunShovelRefundDisabled") + 0xf);
        *(__int128*)(call_42_1) = *(__int128*)("SunShovelRefundDisabled");
        *(uint8_t*)((char*)(call_42_1) + 0x17) = 0;
        auto vcall_42_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 612, vcall_42_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "StepCount";
        auto vcall_44_1 = arg0->vfunc_7(6, 4);
        auto vcall_44_2 = arg0->vfunc_13(arg1, &sso_30, 616, vcall_44_1);
        x0 = (int64_t)(vcall_44_2);
        return x0;
        // 0x6d8be0..0x6d946c: 547 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 66 basic blocks (10 unwind)
    }

    // helper @ 0x6d98e8 (452 bytes, 113 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d98e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        memset@plt(arg0, 0, 88);
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        memset@plt((arg0 + 168), 0, 124);
        *(uint8_t*)((char*)(arg0) + 0x124) = 0;
        *(uint8_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int32_t*)((char*)(arg0) + 0x164) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 4;
        *(int64_t*)((arg0 + 310)) = 0;
        auto call_0_3 = sub_5afa28((arg0 + 368), g_data_0x1c7dc30, 0);
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int32_t*)((char*)(arg0) + 0x190) = 0;
        return call_0_3;
        // 0x6d98e8..0x6d9aac: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x6d9aac (212 bytes, 53 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d9aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_GameFeatureUsageNode;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6d9aac..0x6d9b80: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6d9fe4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d9fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(6, 1);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_signed_char;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6d9fe4..0x6da0c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6da420 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6da420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_TodSmoothArray;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6da420..0x6da4f4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6da8c0 (272 bytes, 68 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6da8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (*(int64_t*)((char*)(x0) + 0x198) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x18)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x18));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
                goto loc_6da90c;
            }
            x0 = (int64_t)(x21);
            loc_6da90c:
            *(int64_t*)((char*)(arg0) + 0x1a0) = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & 1) != 0) goto loc_6da96c;
            loc_6da924: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) != 0) goto loc_6da97c;
            loc_6da92c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) != 0) goto loc_6da98c;
            loc_6da934: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) != 0) goto loc_6da99c;
            loc_6da93c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) != 0) goto loc_6da9ac;
            loc_6da944: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) != 0) goto loc_6da9bc;
            loc_6da94c: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x180));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & 1) == 0) goto loc_6da924;
        loc_6da96c:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x150));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) goto loc_6da92c;
        loc_6da97c:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x118));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) == 0) goto loc_6da934;
        loc_6da98c:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x100));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) == 0) goto loc_6da93c;
        loc_6da99c:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) goto loc_6da944;
        loc_6da9ac:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) == 0) goto loc_6da94c;
        loc_6da9bc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb8));
        // 0x6da8c0..0x6da9d0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x238d220) ---
    //   [0] 0x6d6b68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6d6ea8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6d982c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6d98c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x6d946c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6d9828  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
};
