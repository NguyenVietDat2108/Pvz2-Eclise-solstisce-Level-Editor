// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelRecordSubsystem | VTable: 0x24c0dc8 (17 virtual slots) | type_info 0x24c1460 | sizeof: 0x90 (144 bytes)
// C++ name: LevelRecordSubsystem
// Inheritance (RTTI primary bases): LevelRecordSubsystem -> LevelRecordingBaseSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelRecordSubsystem : public LevelRecordingBaseSubsystem {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_lastEventTime; // +0x14 (LevelRecordSubsystem :: float)
    float m_nextEventDelta; // +0x18 (LevelRecordSubsystem :: float)
    uint64_t m_lastScore; // +0x20 (LevelRecordSubsystem :: unsigned __int64)
    float m_lastMultiplier; // +0x28 (LevelRecordSubsystem :: float)
    bool m_recording; // +0x2c (LevelRecordSubsystem :: bool, default=false)
    bool m_loadoutCached; // +0x2d (LevelRecordSubsystem :: bool, default=false)
    int64_t m_data; // +0x30 (LevelRecordSubsystem :: LevelReplayData)
    int64_t ptr_38; // +0x38
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88

    // vtable[0] @ 0x13021cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelRecordSubsystem_getRtClass_0x130211c(this);
        // 0x13021cc..0x13021d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1302720 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1302720..0x1302728: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13086e4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelRecordSubsystem;
        x0 = (int64_t)(this->ptr_78);
        if (x0 != 0) {
            this->ptr_80 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        x0 = (int64_t)(this->m_data);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13086e4..0x1308744: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1308744 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelRecordSubsystem;
        x0 = (int64_t)(this->ptr_78);
        if (x0 != 0) {
            this->ptr_80 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        x0 = (int64_t)(this->m_data);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1308744..0x13087ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1303aec (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_recording)) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_lastEventTime), this->m_nextEventDelta); // 0x1303b4c
            if ((((TimeMgr*)(x20))->m_curTime - this->m_lastEventTime) > this->m_nextEventDelta) {
                return sub_1303840(this);
            }
        }
        return x0;
        // 0x1303aec..0x1303b78: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x13032c4 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_lastScore = 0;
        this->m_lastMultiplier = std::bit_cast<float>((int32_t)(0));
        this->m_recording = 1;
        this->m_lastEventTime = ((TimeMgr*)(x20))->m_curTime;
        this->m_nextEventDelta = std::bit_cast<float>((int32_t)(0));
        x0 = (int64_t)((this + 72));
        x8 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x0 != x8) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0xf0)) + 0xf8) : (x8 + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x9) + 0xe8)) >> 1) : *(int64_t*)((char*)(x9) + 0xf0));
            sub_5afa28(x0, v3_1, v3_2);
        }
        this->ptr_60 = 0;
        return sub_130337c(this);
        // 0x13032c4..0x130337c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x13037f4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_loadoutCached)) != 0) {
            if (((int32_t)(this->m_recording)) != 0) {
                loc_1303814: // loop header
                auto call_2_1 = sub_1303840(this);
                this->m_recording = 0;
                x0 = (int64_t)(call_2_1);
            }
            loc_1303820: // loop header
            return x0;
        }
        auto call_4_1 = sub_130337c(this);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(this->m_recording)) != 0) goto loc_1303814;
        goto loc_1303820;
        // 0x13037f4..0x1303840: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b619c (116 bytes, 29 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b619c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_4) = farg0;
        local_0 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 8);
        } else {
            auto call_2_1 = sub_5b71c4(x0, sp);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x5b619c..0x5b6210: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x5b707c (328 bytes, 82 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b707c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_5b71a0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_5b7128;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_5b7128:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b7134: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_5b71a0:
        x23 = 0;
        goto loc_5b7134;
        // 0x5b707c..0x5b71c4: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5b71c4 (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b71c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5b72e4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5b7270;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5b7270:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b727c: // loop header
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
        loc_5b72e4:
        x23 = 0;
        goto loc_5b727c;
        // 0x5b71c4..0x5b7308: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6fc (4 bytes, 1 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6fc..0x5fe700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x130211c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto LevelRecordSubsystem_getRtClass_0x130211c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bd8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590bd0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xbd0) = call_2_1;
                auto call_2_2 = GameSubSystem_getRtClass_0xd84eec();
                call_2_1->vfunc_8("LevelRecordingBaseSubsystem", call_2_2, &LevelRecordingBaseSubsystem_construct_0x1301c58);
                LevelRecordingBaseSubsystem_registerClass_0x1301c98();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbd0));
            }
            ((auto(*)(...))(x22))(x19, "LevelRecordSubsystem", x2, &LevelRecordSubsystem_construct_0x13021d0);
            LevelReplayHeader_registerClass_0x1302244();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bd8));
        }
        return x0;
        // 0x130211c..0x13021cc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13021d0 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto LevelRecordSubsystem_construct_0x13021d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_1301f40();
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(double*)((char*)(call_0_1) + 0x68) = simd_splat_imm(0xffffffff);
        *(int64_t*)(call_0_1) = &vtable_LevelRecordSubsystem;
        *(uint16_t*)((char*)(call_0_1) + 0x2c) = 0;
        return call_0_1;
        // 0x13021d0..0x1302244: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1302244 (1244 bytes, 311 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto LevelReplayHeader_registerClass_0x1302244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 29698;
        local_22 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 29442;
        local_30 = 0;
        local_22 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 27906;
        local_30 = 0;
        local_22 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_12_1) + 0xb) = *(__int128*)((char*)("LevelReplayEvent::EventType") + 0xb);
                *(__int128*)(call_12_1) = *(__int128*)("LevelReplayEvent::EventType");
                *(uint8_t*)((char*)(call_12_1) + 0x1b) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1302440;
            }
            x0 = (int64_t)(x19);
            loc_1302440:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        if (call_23_1 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                std::string sso_20 = "LevelReplayEvent";
                x0->vfunc_5(&sso_20, &LevelReplayEvent_buildSymbols_0x1302728, 8, 0);
            }
        }
        auto call_27_1 = sub_1624024();
        if (call_27_1 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_20 = "JoustPlayerLoadoutData";
                x0->vfunc_5(&sso_20, &JoustPlayerLoadoutData_buildSymbols_0x13028b0, 24, 0);
            }
        }
        auto call_31_1 = sub_1624024();
        if (call_31_1 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_20 = "LevelReplayHeader";
                x0->vfunc_5(&sso_20, &LevelReplayHeader_buildSymbols_0x13029f8, 40, 0);
            }
        }
        auto call_35_1 = sub_1624024();
        if (call_35_1 != 0) {
            auto call_36_1 = sub_162413c();
            x0 = (int64_t)(call_36_1);
            if (x0 != 0) {
                sso_20 = "LevelReplayData";
                x0->vfunc_5(&sso_20, &LevelReplayData_buildSymbols_0x1302b20, 96, 0);
            }
        }
        auto call_39_1 = sub_1624024();
        x0 = (int64_t)(call_39_1);
        if (x0 != 0) {
            auto call_40_1 = sub_162413c();
            x0 = (int64_t)(call_40_1);
            if (x0 != 0) {
                sso_20 = "LevelRecordSubsystem";
                auto vcall_41_1 = x0->vfunc_5(&sso_20, &LevelRecordSubsystem_buildSymbols_0x1302e14, 144, 0);
                x0 = (int64_t)(vcall_41_1);
            }
        }
        return x0;
        // 0x1302244..0x1302720: 311 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 70 basic blocks (7 unwind)
    }

    // helper @ 0x1302728 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto LevelReplayEvent_buildSymbols_0x1302728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 25858;
        local_22 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xb) = *(__int128*)((char*)("LevelReplayEvent::EventType") + 0xb);
        *(__int128*)(call_0_1) = *(__int128*)("LevelReplayEvent::EventType");
        *(uint8_t*)((char*)(call_0_1) + 0x1b) = 0;
        auto call_0_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 25602;
        local_22 = 0;
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, &local_20, 4, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1302728..0x13028b0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x13028b0 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto JoustPlayerLoadoutData_buildSymbols_0x13028b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_30 = 0;
        local_20 = 12;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<JoustPlayerPlantData>");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("std::vector<JoustPlayerPlantData>") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        auto call_0_2 = sub_13087ac(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &local_20, 0, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x13028b0..0x13029f8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x13029f8 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto LevelReplayHeader_buildSymbols_0x13029f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_20 = "PlantLoadout";
        std::string sso_8 = "JoustPlayerLoadoutData";
        auto call_0_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_0_2 = arg0->vfunc_13(arg1, &sso_20, 16, call_0_1);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x13029f8..0x1302b20: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1302b20 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto LevelReplayData_buildSymbols_0x1302b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x73746e6576655f6d;
        local_29 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xd) = *(__int128*)((char*)("std::vector<LevelReplayEvent>") + 0xd);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<LevelReplayEvent>");
        *(uint8_t*)((char*)(call_0_1) + 0x1d) = 0;
        auto call_0_2 = sub_1308c50(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "m_levelName";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_4_2);
        sso_20 = "m_randomSeed";
        auto vcall_6_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_6_1);
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x7265646165685f6d;
        local_0 = 0;
        local_8 = 0;
        local_0 = 34;
        local_20 = 16;
        local_30 = 0;
        local_29 = 0;
        std::string sso_0 = "LevelReplayHeader";
        auto call_8_1 = sub_161b22c(arg0, sp);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &local_20, 56, call_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x1302b20..0x1302e14: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x1302e14 (1116 bytes, 279 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto LevelRecordSubsystem_buildSymbols_0x1302e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = LevelRecordSubsystem_getRtClass_0x130211c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = LevelRecordSubsystem_getRtClass_0x130211c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_4);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xb) = *(__int128*)((char*)("LevelRecordingBaseSubsystem") + 0xb);
        *(__int128*)(call_0_4) = *(__int128*)("LevelRecordingBaseSubsystem");
        *(uint8_t*)((char*)(call_0_4) + 0x1b) = 0;
        auto vcall_0_5 = arg0->vfunc_11(&local_20);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "m_lastEventTime";
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 20, vcall_2_2);
        sso_20 = "m_nextEventDelta";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_4_1);
        sso_20 = "m_lastScore";
        auto vcall_6_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_6_1);
        sso_20 = "m_lastMultiplier";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_8_1);
        sso_20 = "m_recording";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 44, vcall_10_1);
        sso_20 = "m_loadoutCached";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 45, vcall_12_1);
        local_20 = 12;
        local_8 = 0;
        local_8 = 30;
        local_30 = 0;
        std::string sso_8 = "LevelReplayData";
        auto call_14_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &local_20, 48, call_14_1);
        x0 = (int64_t)(vcall_14_2);
        if (((local_20) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x1302e14..0x1303270: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0x130337c (1144 bytes, 286 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_130337c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        *(uint8_t*)((char*)((this + 0x78)) - 0x4b) = 1;
        *(int64_t*)((char*)((this + 0x78)) + 0x8) = *(int64_t*)((this + 0x78));
        auto call_0_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 0x78));
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_1c = 0;
            x25 = (int64_t)(*(int8_t*)((char*)(x21) + 0x1f8));
            if (((int32_t)(x25)) >= 1) {
                do {
                    sub_12d2374(x21, &local_1c, /* sret_x8= */ &local_10);
                    auto call_2_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
                    if (((call_2_2) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
                        if (x22 != 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
                            sub_1225590(x22, /* sret_x8= */ &local_20);
                            auto call_12_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
                            if (((call_12_3) & 1) != 0) {
                                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_20, /* sret_x8= */ &local_28);
                                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
                                x22 = (int64_t)(call_13_1);
                                if (((call_13_3) & 1) != 0) goto loc_1303528;
                                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_14_1)));
                                x0 = (int64_t)(call_14_2);
                                if (x0 == 0) goto loc_1303528;
                                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                                x22 = (int64_t)(call_15_1);
                                goto loc_130352c;
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_20);
                        }
                    }
                    loc_130371c:
                    auto call_38_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                    x0 = (int64_t)(call_38_1);
                } while (((int32_t)((((int32_t)(local_1c)) + 1))) < ((int32_t)x25));
            }
        }
        return x0;
        loc_1303528:
        x22 = 0;
        loc_130352c:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x22 != 0) {
            sub_1182b6c();
            x23 = (int64_t)(call_19_2);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            sub_1225590(x23, /* sret_x8= */ &local_8);
            sub_1182bfc(x22, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)(call_23_5);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_27_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_2, &local_10, /* sret_x8= */ &local_20);
            auto call_27_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            int64_t prev_x23_27 = x23;
            x23 = (int64_t)(call_27_2);
            x26 = (int64_t)(*(int32_t*)((char*)(prev_x23_27) + 0x1e8));
            if (((call_27_4) & 1) == 0) {
                auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_28_1)));
                x0 = (int64_t)(call_28_2);
                if (x0 != 0) {
                    auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x23 = (int64_t)(call_29_1);
                    goto loc_1303670;
                }
            }
            x23 = 0;
            loc_1303670:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            local_28 = (int64_t)(((int32_t)x22));
            local_34 = 0;
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            local_34 = (int64_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0)))) >> 8) & 0x1))));
            x8 = (int64_t)(this->ptr_80);
            if (x8 != this->ptr_88) {
                *(__int128*)(x8) = *(__int128*)(&local_28);
                this->ptr_80 = (this->ptr_80 + 16);
            } else {
                sub_5b707c(this, &local_28);
            }
        }
        goto loc_130371c;
        // 0x130337c..0x13037f4: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 63 basic blocks (15 unwind)
    }

    // helper @ 0x1303840 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_1303840(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0;
        auto call_0_1 = LevelScoringSubsystem_getRtClass_0x6dec30(this);
        auto call_0_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        x20 = (int64_t)(call_0_2);
        if (*(int64_t*)((char*)(x20) + 0x18) == this->m_lastScore) {
            x0 = 0;
        } else {
            sub_1303c78(this);
            std::string sso_0 = "LevelReplayRecord";
            sub_5b619c(&this->m_data, 1, sp, ((float)((uint64_t)(*(int64_t*)((char*)(x20) + 0x18)))));
            this->m_lastScore = *(int64_t*)((char*)(x20) + 0x18);
            x0 = 1;
        }
        s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x20))); // 0x130390c
        nzcv = arm64_fcmp_nzcv(this->m_lastMultiplier, s0); // 0x1303910
        if (this->m_lastMultiplier != s0) {
            sub_1303c78(this);
            local_0 = 0;
            local_0 = 34;
            s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x20))); // 0x1303948
            sso_0 = "LevelReplayRecord";
            sub_5b619c(&this->m_data, 2, sp, s0);
            s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x20))); // 0x1303978
            this->m_lastMultiplier = s0;
            x0 = 1;
        }
        return x0;
        // 0x1303840..0x13039c8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1303c78 (568 bytes, 142 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1303c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x14)), 0.0f); // 0x1303ce4
        s0 = (float)((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x14)));
        if (s0 > 0.0f) {
            std::string sso_0 = "LevelReplayRecord";
            sub_5b619c((arg0 + 48), 0, sp);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            auto call_7_1 = sub_715bf0();
            auto call_7_2 = sub_14ceebc((*(float*)((char*)(call_7_1) + 0x2c) - *(float*)((char*)(call_7_1) + 0x28)), *(float*)((char*)(call_7_1) + 0x2c), 0.0f);
            auto v7_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_7_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v7_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_7_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v7_5 = *(int64_t*)((char*)(call_7_2) + (((*(int64_t*)((char*)(call_7_2) + 0x1380) + 1) - (((uint64_t)(v7_3) >> 1) * 624)) << 3));
            auto v7_6 = *(int64_t*)((char*)(call_7_2) + (((*(int64_t*)((char*)(call_7_2) + 0x1380) + 397) - (((uint64_t)(v7_4) >> 1) * 624)) << 3));
            auto v7_7 = ((v7_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_7_2) + (*(int64_t*)((char*)(call_7_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_7_2) + (*(int64_t*)((char*)(call_7_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v7_5)) & 1)))) & 0x9908b0df) ^ v7_6) ^ ((uint64_t)(v7_7) >> 1));
            *(int64_t*)((char*)(call_7_2) + 0x1380) = ((*(int64_t*)((char*)(call_7_2) + 0x1380) + 1) - (((uint64_t)(v7_3) >> 1) * 624));
            auto v7_8 = (((uint64_t)(*(int64_t*)((char*)(call_7_2) + (*(int64_t*)((char*)(call_7_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v7_9 = (0x9d2c5680 & ((v7_8 ^ *(int64_t*)((char*)(call_7_2) + (*(int64_t*)((char*)(call_7_2) + 0x1380) << 3))) << 7));
            auto v7_10 = (0xefc60000 & ((v7_9 ^ (v7_8 ^ *(int64_t*)((char*)(call_7_2) + (*(int64_t*)((char*)(call_7_2) + 0x1380) << 3)))) << 15));
            auto v7_11 = (v7_10 ^ (v7_9 ^ (v7_8 ^ *(int64_t*)((char*)(call_7_2) + (*(int64_t*)((char*)(call_7_2) + 0x1380) << 3)))));
            float fv7_12 = (fmaxf((*(float*)((char*)(call_7_1) + 0x2c) - *(float*)((char*)(call_7_1) + 0x28)), 0.0f) - fminf((*(float*)((char*)(call_7_1) + 0x2c) - *(float*)((char*)(call_7_1) + 0x28)), 0.0f));
            float fv7_13 = (fminf((*(float*)((char*)(call_7_1) + 0x2c) - *(float*)((char*)(call_7_1) + 0x28)), 0.0f) + (fv7_12 * (((float)((uint64_t)((v7_11 ^ ((uint64_t)(v7_11) >> 18))))) * 2.3283064e-10f)));
            *(float*)((char*)(arg0) + 0x18) = (*(float*)((char*)(call_7_1) + 0x28) + fv7_13);
            x0 = (int64_t)(call_7_2);
        }
        return x0;
        // 0x1303c78..0x1303eb0: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13087ac (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13087ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_JoustPlayerPlantData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x13087ac..0x1308880: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1308c50 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1308c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LevelReplayEvent;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1308c50..0x1308d24: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (17 slots of 0x24c0dc8) ---
    //   [0] 0x13021cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1302720  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13086e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1308744  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1303aec  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0x13032c4  own implementation (rendered above); introduced by LevelRecordingBaseSubsystem
    //   [16] 0x13037f4  own implementation (rendered above); introduced by LevelRecordingBaseSubsystem
};
