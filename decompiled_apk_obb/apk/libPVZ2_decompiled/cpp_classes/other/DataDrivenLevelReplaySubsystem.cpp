// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DataDrivenLevelReplaySubsystem | VTable: 0x24c1098 (29 virtual slots) | type_info 0x24c1180 | sizeof: 0xa0 (160 bytes)
// C++ name: DataDrivenLevelReplaySubsystem
// Inheritance (RTTI primary bases): DataDrivenLevelReplaySubsystem -> LevelReplaySubsystem -> LevelRecordingBaseSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DataDrivenLevelReplaySubsystem : public LevelReplaySubsystem {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x14 (LevelReplaySubsystem :: float)
    float m_nextEventTime; // +0x1c (LevelReplaySubsystem :: float)
    float m_forcedStopDuration; // +0x20 (LevelReplaySubsystem :: float, default=0)
    bool m_playing; // +0x24 (LevelReplaySubsystem :: bool, default=false)
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30
    int64_t m_data; // +0x38 (DataDrivenLevelReplaySubsystem :: LevelReplayData)
    int64_t ptr_40; // +0x40
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    int32_t i32_74; // +0x74
    int32_t i32_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int32_t m_lastConsumedEventIndex; // +0x98 (DataDrivenLevelReplaySubsystem :: long)

    // vtable[0] @ 0x1304d5c (104 bytes, 26 instructions)
    // strings: ["DataDrivenLevelReplaySubsystem"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bf0) = call_1_1;
            auto call_1_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
            call_1_1->vfunc_8("DataDrivenLevelReplaySubsystem", call_1_2, &DataDrivenLevelReplaySubsystem_construct_0x1304dc4);
            DataDrivenLevelReplaySubsystem_registerClass_0x1304edc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bf0));
        }
        return x0;
        // 0x1304d5c..0x1304dc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1304fbc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1304fbc..0x1304fc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13082d0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DataDrivenLevelReplaySubsystem;
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            this->ptr_88 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x0 = (int64_t)(this->m_data);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13082d0..0x1308330: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1308330 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DataDrivenLevelReplaySubsystem;
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            this->ptr_88 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x0 = (int64_t)(this->m_data);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1308330..0x1308398: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1305790 (196 bytes, 49 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        this->m_lastConsumedEventIndex = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_playing)) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            this->ptr_28 = 0;
            this->i32_30 = 0;
            this->m_startTime = ((TimeMgr*)(x20))->m_curTime;
            this->m_nextEventTime = ((TimeMgr*)(x20))->m_curTime;
            this->m_playing = 1;
            this->vfunc_24(0) /* DataDrivenLevelReplaySubsystem::vfunc_24 */;
            auto vcall_3_2 = this->vfunc_27() /* DataDrivenLevelReplaySubsystem::vfunc_27 */;
            nzcv = arm64_fcmp_nzcv(vcall_3_2, 3.4028235e+38f); // 0x1305830
            x0 = (int64_t)(vcall_3_2);
            s0 = (float)(vcall_3_2);
            s1 = (float)(3.4028235e+38f);
            if (x0 != s1) {
                s1 = (float)((s0 + this->m_nextEventTime));
            }
            this->m_nextEventTime = s1;
        }
        return x0;
        // 0x1305790..0x1305854: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1308398 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5b691c(&this->m_data);
        // 0x1308398..0x13083a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1305288 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5b67ac(&this->m_data, 1);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(((uint64_t)(*(float*)((char*)(x0) + 0x4))));
        } else {
            x0 = (int64_t)(this->ptr_28);
        }
        return x0;
        // 0x1305288..0x13052c4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x13083a0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_88 != this->ptr_80);
        // 0x13083a0..0x13083b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x13083b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 128);
        // 0x13083b0..0x13083b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x13083b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_74;
        // 0x13083b8..0x13083c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x13083c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_78;
        // 0x13083c0..0x13083c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x13083c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x13083c8..0x13083d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x13052d0 (1216 bytes, 304 instructions)
    // strings: [" %d sec >> ","\n"," = %lu"," >>"]
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x23 = (int64_t)(((uint64_t)((this->ptr_40 - this->m_data)) >> 3));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d5764(" %d sec >> ", ((int64_t)((*(float*)((char*)(x21) + 0x24) - this->m_startTime))), (*(float*)((char*)(x21) + 0x24) - this->m_startTime), this->m_startTime, /* sret_x8= */ &local_50);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(this->m_lastConsumedEventIndex);
        if (((int32_t)(x8)) < ((int32_t)x23)) {
            x21 = (int64_t)(g_data_0x1c7dc30);
            x24 = (int64_t)("\n");
            x28 = (int64_t)(g_data_0x1c33700);
            do {
                local_48 = (int64_t)(*(int64_t*)((char*)(this->m_data) + (((int64_t)(int32_t)(((int32_t)x8))) << 3)));
                this->m_lastConsumedEventIndex = ((int32_t)((((int32_t)x8) + 1)));
                sub_5b6ecc(&local_48, /* sret_x8= */ &local_18);
                sub_655b84(&local_50, &local_18, /* sret_x8= */ &local_30);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_6_1 = sub_5afa28(&local_50, x21, 0);
                x0 = (int64_t)(call_6_1);
                x8 = (int64_t)(local_48);
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
                    return ((auto(*)(...))((*(int32_t*)((char*)(x28) + (x8 << 2)) + x28)))(x0);
                }
                x26 = 0;
                loc_130564c:
                auto call_32_1 = sub_60fb50(&local_30, x24, 1);
                x0 = (int64_t)(call_32_1);
                x27 = 1;
                if (((local_30) & 1) != 0) {
                    loc_1305668: // loop header
                    auto call_33_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_33_1);
                }
                loc_1305670: // loop header
                if ((((int32_t)x27) & 1) == 0) goto loc_13056b8;
                x8 = (int64_t)(this->m_lastConsumedEventIndex);
            } while ((((int32_t)((((int32_t)x26) | ((int32_t)((((int32_t)(x8)) >= ((int32_t)x23))))))) & 1) == 0);
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_13056b8;
        }
        this->m_playing = 0;
        loc_13056b8:
        if (((local_50) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0x13052d0..0x1305790: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 62 basic blocks (11 unwind)
    }

    // vtable[26] @ 0x13083d0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_40 != this->m_data);
        // 0x13083d0..0x13083e0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x13052c4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5b6210(&this->m_data, this->m_lastConsumedEventIndex);
        // 0x13052c4..0x13052d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x13083e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13083e0..0x13083e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b6210 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x10 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3))) > ((int32_t)(x1))) {
            x8 = (int64_t)(((int32_t)(x1)));
            x9 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            x10 = (int64_t)(((x10 + (((int64_t)(int32_t)(((int32_t)x1))) << 3)) + 4));
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) - 0x4))) == 0) {
                    return *(float*)(x10);
                }
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 8));
            } while (x8 < x9);
        }
        return x0;
        // 0x5b6210..0x5b6260: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x5b67ac (88 bytes, 22 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b67ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x0 = (int64_t)(((x8 + ((int64_t)((x9 << 29)) >> 29)) - 8));
            x8 = (int64_t)(((((int64_t)((uint64_t)(x9) << 29)) >> 32) + 1));
            do {
                if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x1)) {
                    return x0;
                }
                x0 = (int64_t)((x0 - 8));
                x8 = (int64_t)((x8 - 1));
            } while (x8 >= 2);
            return 0;
        }
        return 0;
        // 0x5b67ac..0x5b6804: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5b691c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b691c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        return;
        // 0x5b691c..0x5b6928: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5b6ecc (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)(arg0));
        if ((uint64_t)(((int32_t)(*(int32_t*)(x0)))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b8d22c) + (x9 << 2)) + g_data_0x1b8d22c)))))) { // jump table @ 0x1b8d22c
                case 0: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 12;
                    local_1 = 0x656d6954;
                    x9 = (int64_t)((sp | 7));
                    break;
                }
                case 1: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 16;
                    local_1 = 0x3d2065726f637320;
                    x9 = (int64_t)((sp + 9));
                    break;
                }
                case 2: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 8;
                    local_1 = (int64_t)(((int32_t)(0x3d207820 /* 0.03917706f */)));
                    x9 = (int64_t)((sp | 5));
                    break;
                }
                case 3: {
                    std::string sso_0 = " scoregen =";
                    x9 = (int64_t)((sp + 12));
                    break;
                }
                default: goto loc_5b6fe0;
            }
            loc_5b7014:
            *(uint8_t*)(x9) = 0;
            auto call_7_1 = sub_14d5764("%s %.2f", ((double)(*(float*)((char*)(x0) + 0x4))));
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) == 0) goto loc_5b703c;
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
            goto loc_5b703c;
        }
        loc_5b6fe0:
        sso_0 = " error = ";
        x9 = (int64_t)((sp + 10));
        goto loc_5b7014;
        loc_5b703c:
        return x0;
        // 0x5b6ecc..0x5b707c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x5fe6fc (4 bytes, 1 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6fc..0x5fe700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75f050 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75f050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x75f050..0x75f054: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1301b84 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1301b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1301b84..0x1301b88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1301f40 (412 bytes, 103 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1301f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_LevelRecordingBaseSubsystem;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13020dc);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe62c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13020f4);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1302100);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6fc, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x130210c);
        auto call_0_5 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x1301f40..0x13020dc: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x13020dc (24 bytes, 6 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13020dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) != 0) {
            return x0;
        }
        return x0->vfunc_15();
        // 0x13020dc..0x13020f4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13020f4 (12 bytes, 3 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13020f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_16();
        // 0x13020f4..0x1302100: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1302100 (12 bytes, 3 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1302100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x10) = 1;
        return;
        // 0x1302100..0x130210c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130210c (16 bytes, 4 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130210c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        return arg0->vfunc_15();
        // 0x130210c..0x130211c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1304cf4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DataDrivenLevelReplaySubsystem_getRtClass_0x1304cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bf0) = call_1_1;
            auto call_1_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
            call_1_1->vfunc_8("DataDrivenLevelReplaySubsystem", call_1_2, &DataDrivenLevelReplaySubsystem_construct_0x1304dc4);
            DataDrivenLevelReplaySubsystem_registerClass_0x1304edc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bf0));
        }
        return x0;
        // 0x1304cf4..0x1304d5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1304dc4 (280 bytes, 70 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto DataDrivenLevelReplaySubsystem_construct_0x1304dc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(160);
        sub_1301f40();
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_LevelReplaySubsystem;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)(&"x") /* rodata 0x1b96530: i32x4={120, 0, 1, 0} */;
        sub_96c3ec(*(int64_t*)(0x2513070), 0x75f050, &local_8);
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(double*)((char*)(call_0_1) + 0x70) = simd_splat_imm(0xffffffff);
        *(int64_t*)(call_0_1) = &vtable_DataDrivenLevelReplaySubsystem;
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x1304dc4..0x1304edc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1304edc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DataDrivenLevelReplaySubsystem_registerClass_0x1304edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("DataDrivenLevelReplaySubsystem") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("DataDrivenLevelReplaySubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DataDrivenLevelReplaySubsystem_buildSymbols_0x1304fc4, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1304edc..0x1304fbc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1304fc4 (708 bytes, 177 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DataDrivenLevelReplaySubsystem_buildSymbols_0x1304fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bf0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbf0) = call_1_1;
            auto call_1_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
            call_1_1->vfunc_8("DataDrivenLevelReplaySubsystem", call_1_2, &DataDrivenLevelReplaySubsystem_construct_0x1304dc4);
            DataDrivenLevelReplaySubsystem_registerClass_0x1304edc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbf0) = call_3_1;
            auto call_3_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
            call_3_1->vfunc_8("DataDrivenLevelReplaySubsystem", call_3_2, &DataDrivenLevelReplaySubsystem_construct_0x1304dc4);
            DataDrivenLevelReplaySubsystem_registerClass_0x1304edc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelReplaySubsystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 12;
        local_8 = 0;
        local_8 = 30;
        local_30 = 0;
        std::string sso_8 = "LevelReplayData";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 56, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("m_lastConsumedEventIndex") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("m_lastConsumedEventIndex");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_20, 152, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x1304fc4..0x1305288: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x130969c (28 bytes, 7 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130969c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x130969c..0x13096b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13096b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13096b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x13096b8..0x13096d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (29 slots of 0x24c1098) ---
    //   [0] 0x1304d5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1304fbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13082d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1308330  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x13045d8  inherited, implemented by LevelReplaySubsystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0x1305790  own implementation (rendered above); introduced by LevelRecordingBaseSubsystem
    //   [16] 0x13045c4  inherited, implemented by LevelReplaySubsystem; introduced by LevelRecordingBaseSubsystem
    //   [17] 0x1308398  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [18] 0x1305288  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [19] 0x13083a0  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [20] 0x13083b0  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [21] 0x13083b8  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [22] 0x13083c0  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [23] 0x13083c8  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [24] 0x13052d0  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [25] 0x1308258  inherited, implemented by LevelReplaySubsystem; introduced by LevelReplaySubsystem
    //   [26] 0x13083d0  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [27] 0x13052c4  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [28] 0x13083e0  own implementation (rendered above); introduced by DataDrivenLevelReplaySubsystem
};
