// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UnlockAnimationAction | VTable: 0x23c6900 (5 virtual slots) | type_info 0x23c6950
// C++ name: UnlockAnimationAction
// Inheritance (RTTI primary bases): UnlockAnimationAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class UnlockAnimationAction : public RunnableAction {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0xa57000 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_UnlockAnimationAction;
        if (((this->u8_48) & 1) == 0) {
            if (((this->u8_30) & 1) != 0) goto loc_a57060;
            loc_a57030: // loop header
            if (((this->u8_18) & 1) != 0) {
                loc_a57038: // loop header
                operator_delete@plt(this->ptr_28);
            }
            loc_a57040: // loop header
            return RtWeakPtr_Reset_0x14d9154((this + 16));
        }
        operator_delete@plt(this->ptr_58);
        if (((this->u8_30) & 1) == 0) goto loc_a57030;
        loc_a57060:
        operator_delete@plt(this->ptr_40);
        if (((this->u8_18) & 1) != 0) goto loc_a57038;
        goto loc_a57040;
        // 0xa57000..0xa57074: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa57074 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_UnlockAnimationAction;
        if (((this->u8_48) & 1) == 0) {
            if (((this->u8_30) & 1) != 0) goto loc_a570dc;
            loc_a570a4: // loop header
            if (((this->u8_18) & 1) != 0) {
                loc_a570ac: // loop header
                operator_delete@plt(this->ptr_28);
            }
            loc_a570b4: // loop header
            RtWeakPtr_Reset_0x14d9154((this + 16));
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_58);
        if (((this->u8_30) & 1) == 0) goto loc_a570a4;
        loc_a570dc:
        operator_delete@plt(this->ptr_40);
        if (((this->u8_18) & 1) != 0) goto loc_a570ac;
        goto loc_a570b4;
        // 0xa57074..0xa570f0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa55ba8 (452 bytes, 113 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_a55c18;
            }
        }
        x20 = 0;
        loc_a55c18:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa55d6c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_4_2 = sub_6af3f4(x20, (this + 24), 0, &local_8);
        x0 = (int64_t)(call_4_2);
        x8 = (int64_t)(*(uint8_t*)((this + 0x48)));
        x20 = (int64_t)((this + 0x48));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_a55c90;
            goto loc_a55d14;
        }
        if (this->ptr_50 != 0) {
            loc_a55c90:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_9_1 = operator_new@plt(72);
                memset@plt(call_9_1, 0, 72);
                *(int64_t*)(call_9_1) = &vtable_AudioMgr;
                *(int64_t*)((call_9_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x10) = (call_9_1 + 0x18);
                auto call_9_3 = operator_new@plt(16);
                *(int32_t*)(call_9_3) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_9_1 + 56)), call_9_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_9_1 + 48)), call_9_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_9_1) + 0x28) = call_9_3;
                *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            auto call_10_1 = sub_a38b88(x8, x20, 0);
            x0 = (int64_t)(call_10_1);
        }
        loc_a55d14:
        return x0;
        // 0xa55ba8..0xa55d6c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5e6b44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b44..0x5e6b48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x5e6b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b48..0x5e6b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d1, classCallers=19)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af474 (128 bytes, 32 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbedc(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af474..0x6af4f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa55d6c (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a55d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x20 = (int64_t)((arg0 + 16));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                sub_6af474(x20, (arg0 + 48), 0, &local_8);
            }
        }
        auto vcall_11_1 = arg0->vfunc_4();
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        x0 = (int64_t)(vcall_11_1);
        return x0;
        // 0xa55d6c..0xa55edc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xa57730 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a57730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa57730..0xa5774c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x23c6900) ---
    //   [0] 0xa57000  own implementation (rendered above); introduced by UnlockAnimationAction; deleting destructor (calls operator delete)
    //   [1] 0xa57074  own implementation (rendered above); introduced by UnlockAnimationAction; deleting destructor (calls operator delete)
    //   [2] 0xa55ba8  own implementation (rendered above); introduced by UnlockAnimationAction; deleting destructor (calls operator delete)
    //   [3] 0x5e6b44  own implementation (rendered above); introduced by UnlockAnimationAction
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by UnlockAnimationAction
};
