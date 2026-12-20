// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelDifficultyScalingSubsystem | VTable: 0x24da5c0 (15 virtual slots) | type_info 0x24da760
// C++ name: LevelDifficultyScalingSubsystem
// Inheritance (RTTI primary bases): LevelDifficultyScalingSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelDifficultyScalingSubsystem : public GameSubSystem {
public:
    // Member Fields (4 RtClass / accessed offsets):
    float f32_10; // +0x10
    int32_t i32_14; // +0x14
    int32_t i32_18; // +0x18
    float f32_1c; // +0x1c

    // vtable[0] @ 0x14968c4 (104 bytes, 26 instructions)
    // strings: ["LevelDifficultyScalingSubsystem"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595ed0) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("LevelDifficultyScalingSubsystem", call_1_2, g_data_0x149692c);
            sub_149696c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        }
        return x0;
        // 0x14968c4..0x149692c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1496a4c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1496a4c..0x1496a54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x149bf54 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelDifficultyScalingSubsystem;
        RtWeakPtr_Reset_0x14d9154((this + 0x30));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x149bf54..0x149bf88: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x149bf88 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelDifficultyScalingSubsystem;
        RtWeakPtr_Reset_0x14d9154((this + 0x30));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x149bf88..0x149bfc4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x149a160 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1499f14(this);
        // 0x149a160..0x149a164: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x149696c (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149696c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("LevelDifficultyScalingSubsystem") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("LevelDifficultyScalingSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1496a54, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x149696c..0x1496a4c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1499cc4 (592 bytes, 148 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1499cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 48));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_1499d40;
            }
        }
        x21 = 0;
        loc_1499d40:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x20, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x21_4) + 0x28));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_6_1);
                goto loc_1499d98;
            }
        }
        x21 = 0;
        loc_1499d98:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x20, /* sret_x8= */ sp);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        s9 = (float)(*(float*)((char*)(prev_x21_8) + 0x2c));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_10_1);
                goto loc_1499df4;
            }
        }
        x21 = 0;
        loc_1499df4:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp, (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1))))))));
        nzcv = arm64_fcmp_nzcv((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))), *(float*)((char*)(x21) + 0x34)); // 0x1499e10
        x0 = (int64_t)(call_12_1);
        s8 = (float)((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))));
        if (s8 < *(float*)((char*)(x21) + 0x34)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_17_1);
            s8 = (float)(*(float*)((char*)(x20) + 0x34));
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x10) = (s8 + ((TimeMgr*)(x20))->m_curTime);
        return x0;
        // 0x1499cc4..0x1499f14: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x1499f14 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_1499f14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_10); // 0x1499f78
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_10) {
            x21 = (int64_t)(call_3_1);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 48));
            this->f32_1c = (this->f32_1c - *(float*)((char*)(x21) + 0x38));
            sub_1499cc4(this, (this->f32_1c - *(float*)((char*)(x21) + 0x38)), this->f32_1c);
            nzcv = arm64_fcmp_nzcv(this->f32_1c, 0.0f); // 0x1499ff4
            if (this->f32_1c < 0.0f) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x3c))) != 0) {
                    this->f32_1c = (this->f32_1c + 1.0f);
                    x8 = (int64_t)(this->i32_14);
                    if (((int32_t)(x8)) <= ((int32_t)(this->i32_18))) goto loc_149a088;
                    this->i32_14 = ((int32_t)((((int32_t)x8) - 1)));
                    goto loc_149a094;
                }
                this->i32_1c = 0;
            }
            loc_149a094:
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_21_2 = sub_14d5764("Decay -%.2f", ((double)(*(float*)((char*)(x19) + 0x38))), /* sret_x8= */ sp);
            x0 = (int64_t)(call_21_2);
            if (((local_0) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_149a088:
        this->i32_1c = 0;
        this->i32_10 = 0x7f7fffff;
        goto loc_149a094;
        // 0x1499f14..0x149a160: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24da5c0) ---
    //   [0] 0x14968c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1496a4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x149bf54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x149bf88  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x149a160  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
