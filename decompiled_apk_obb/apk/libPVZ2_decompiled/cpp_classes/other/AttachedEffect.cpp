// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AttachedEffect | VTable: 0x23824d8 (4 virtual slots) | type_info 0x2382500
// C++ name: AttachedEffect
// Inheritance (RTTI primary bases): AttachedEffect -> AttachedGameObjectNode
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AttachedEffect : public AttachedGameObjectNode {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int32_t i32_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    float f32_48; // +0x48
    float f32_4c; // +0x4c
    float f32_50; // +0x50

    // vtable[0] @ 0x6625f4 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // strings: ["l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AttachedEffect;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_AttachedGameObjectNode;
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154((this + 32));
        x0 = (int64_t)(call_2_1);
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x6625f4..0x662660: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x663434 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // strings: ["l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AttachedEffect;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_AttachedGameObjectNode;
        RtWeakPtr_Reset_0x14d9154((this + 32));
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x663434..0x66349c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x661f28 (496 bytes, 124 instructions)
    // floats: [2.3283064e-10,0]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_661b1c(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x0 != 0) {
            x8 = (int64_t)(this->i32_28);
            if (((int32_t)(x8)) != 3) {
                if (((int32_t)x8) != 2) goto loc_6620b0;
                sub_5ec398(x19);
                auto call_3_2 = sub_9dc500();
                if (((call_3_2) & 1) != 0) goto loc_6620b0;
                nzcv = arm64_fcmp_nzcv((this->f32_50 - farg0), 0.0f); // 0x661f78
                this->f32_50 = (this->f32_50 - farg0);
                if ((this->f32_50 - farg0) <= 0.0f) goto loc_661fb0;
                sub_ac4638(x19, 0);
                goto loc_6620b0;
            }
            sub_5ec398(x19);
            auto call_6_2 = sub_9dc500();
            if (((call_6_2) & 1) == 0) {
                sub_6611a4(this);
            }
            loc_6620b0:
            auto call_9_1 = sub_ac4a98(x19);
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_ac4a98(x19);
                x0 = (int64_t)(call_10_1);
                if (((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x98))) != 0))) != ((uint32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 4)))) >> 2)) {
                    auto call_11_1 = sub_ac4a98(x19);
                    return sub_ac4638(x19, ((((int32_t)(*(int32_t*)((char*)(call_11_1) + 0x28))) & 4) == 0));
                }
            }
        }
        return x0;
        loc_661fb0:
        sub_1232824(x19, (this + 48), 2);
        sub_ac4638(x19, 1);
        auto call_8_3 = sub_14ceebc();
        auto v8_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v8_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v8_6 = *(int64_t*)((char*)(call_8_3) + (((*(int64_t*)((char*)(call_8_3) + 0x1380) + 1) - (((uint64_t)(v8_4) >> 1) * 624)) << 3));
        auto v8_7 = *(int64_t*)((char*)(call_8_3) + (((*(int64_t*)((char*)(call_8_3) + 0x1380) + 397) - (((uint64_t)(v8_5) >> 1) * 624)) << 3));
        auto v8_8 = ((v8_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v8_6)) & 1)))) & 0x9908b0df) ^ v8_7) ^ ((uint64_t)(v8_8) >> 1));
        *(int64_t*)((char*)(call_8_3) + 0x1380) = ((*(int64_t*)((char*)(call_8_3) + 0x1380) + 1) - (((uint64_t)(v8_4) >> 1) * 624));
        auto v8_9 = (((uint64_t)(*(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v8_10 = (0x9d2c5680 & ((v8_9 ^ *(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3))) << 7));
        auto v8_11 = (0xefc60000 & ((v8_10 ^ (v8_9 ^ *(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3)))) << 15));
        auto v8_12 = (v8_11 ^ (v8_10 ^ (v8_9 ^ *(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3)))));
        float fv8_13 = ((this->f32_4c - this->f32_48) * ((((float)((uint64_t)((v8_12 ^ ((uint64_t)(v8_12) >> 18))))) * 2.3283064e-10f) + 0.0f));
        this->f32_50 = (this->f32_48 + fv8_13);
        goto loc_6620b0;
        // 0x661f28..0x662118: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x661eec (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_661b1c();
        return sub_ac4898(call_0_1, arg1, arg2, ((int32_t)(((int32_t)(arg3)))));
        // 0x661eec..0x661f28: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xac47bc (220 bytes, 55 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac47bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 40), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(((int32_t)(arg3))));
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(arg2);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 2)));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xac47bc..0xac4898: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xac4a98 (204 bytes, 51 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) == 0) {
            x19 = 0;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        }
        return x19;
        // 0xac4a98..0xac4b64: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23824d8) ---
    //   [0] 0x6625f4  own implementation (rendered above); introduced by AttachedGameObjectNode; deleting destructor (calls operator delete)
    //   [1] 0x663434  own implementation (rendered above); introduced by AttachedGameObjectNode; deleting destructor (calls operator delete)
    //   [2] 0x661f28  own implementation (rendered above); introduced by AttachedGameObjectNode
    //   [3] 0x661eec  own implementation (rendered above); introduced by AttachedGameObjectNode
};
