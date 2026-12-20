// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TimelineActionRunner | VTable: 0x24b4160 (9 virtual slots) | type_info 0x24b41b0
// C++ name: TimelineActionRunner
// Inheritance (RTTI primary bases): TimelineActionRunner -> ActionRunner -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TimelineActionRunner : public ActionRunner {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x12581f4 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_TimelineActionRunner;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_10);
        x22 = (int64_t)(this->ptr_18);
        if (x0->ptr_10 != x0->ptr_18) {
            x23 = 2;
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) != 2) {
                    auto vcall_3_1 = x21->vfunc_4();
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)x23);
                    x0 = (int64_t)(vcall_3_1);
                }
                x20 = (int64_t)((x20 + 16));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_18);
            x21 = (int64_t)(this->ptr_10);
            if (x21 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)(x21));
                    if (x0 != 0) {
                        auto vcall_7_1 = x0->vfunc_1();
                        x0 = (int64_t)(vcall_7_1);
                    }
                    x21 = (int64_t)((x21 + 16));
                } while (x20 != x21);
                x20 = (int64_t)(this->ptr_10);
            }
        }
        if (x20 != 0) {
            this->ptr_18 = x20;
            return operator_delete@plt(x20);
        }
        return x0;
        // 0x12581f4..0x12582d4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x12582d4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TimelineActionRunner_vfunc_0_0x12581f4(this);
        return operator_delete@plt(this);
        // 0x12582d4..0x12582f8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1258418 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_28 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x1258418..0x125847c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x125847c (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)(this->ptr_10);
        x22 = (int64_t)(this->ptr_18);
        if (x21 != x22) {
            x23 = 1;
            s8 = (float)((((TimeMgr*)(x20))->m_curTime - this->f32_28));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x8), s8); // 0x12584f8
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x8));
                x20 = (int64_t)(*(int64_t*)(x21));
                if (*(float*)((char*)(x21) + 0x8) <= s8) {
                    if (((int32_t)x8) == 0) {
                        *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)x23);
                        auto vcall_6_1 = x20->vfunc_2();
                        x0 = (int64_t)(vcall_6_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
                    }
                }
                if (((int32_t)x8) == 1) {
                    auto vcall_8_1 = x20->vfunc_3();
                    x0 = (int64_t)(vcall_8_1);
                }
                x21 = (int64_t)((x21 + 16));
            } while (x21 != x22);
        }
        if (((int32_t)(this->i32_8)) == 1) {
            x8 = (int64_t)(this->ptr_10);
            x9 = (int64_t)(this->ptr_18);
            if (x8 != x9) {
                do {
                    bool cond_12 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x8))) != 2);
                    x8 = (int64_t)((x8 + 0x10));
                    if (cond_12) {
                        loc_1258588:
                        return x0;
                    }
                } while (x9 != x8);
            }
            auto vcall_14_1 = this->vfunc_4() /* TimelineActionRunner::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_14_1);
        }
        goto loc_1258588;
        // 0x125847c..0x12585a0: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x12585dc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_6() /* TimelineActionRunner::vfunc_6 */;
        // 0x12585dc..0x12585e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x12582f8 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_18);
        if ((uint64_t)(x0->ptr_18) < (uint64_t)(x0->ptr_20)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x18) + 16);
        } else {
            sub_1258648((x0 + 16), &local_8);
        }
        return arg1;
        // 0x12582f8..0x1258378: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x12585e8 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_10);
        x21 = (int64_t)(this->ptr_18);
        if (x0->ptr_10 != x0->ptr_18) {
            x22 = 2;
            do {
                x19 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) != 2) {
                    auto vcall_3_1 = x19->vfunc_4();
                    *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)x22);
                    x0 = (int64_t)(vcall_3_1);
                }
                x20 = (int64_t)((x20 + 16));
            } while (x21 != x20);
        }
        return x0;
        // 0x12585e8..0x1258648: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12583f8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((this->ptr_18 - this->ptr_10)) >> 4);
        // 0x12583f8..0x1258408: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1258408 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_10 == this->ptr_18);
        // 0x1258408..0x1258418: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12581dc (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12581dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x12581dc..0x12581f4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1258648 (328 bytes, 82 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1258648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_125876c;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_12586f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_12586f4:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1258700: // loop header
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
        loc_125876c:
        x23 = 0;
        goto loc_1258700;
        // 0x1258648..0x1258790: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24b4160) ---
    //   [0] 0x12581f4  own implementation (rendered above); introduced by TimelineActionRunner; deleting destructor (calls operator delete)
    //   [1] 0x12582d4  own implementation (rendered above); introduced by TimelineActionRunner; deleting destructor (calls operator delete)
    //   [2] 0x1258418  own implementation (rendered above); introduced by TimelineActionRunner
    //   [3] 0x125847c  own implementation (rendered above); introduced by TimelineActionRunner
    //   [4] 0x12585dc  own implementation (rendered above); introduced by TimelineActionRunner
    //   [5] 0x12582f8  own implementation (rendered above); introduced by TimelineActionRunner
    //   [6] 0x12585e8  own implementation (rendered above); introduced by TimelineActionRunner
    //   [7] 0x12583f8  own implementation (rendered above); introduced by TimelineActionRunner
    //   [8] 0x1258408  own implementation (rendered above); introduced by TimelineActionRunner
};
