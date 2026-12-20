// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SequentialActionRunner | VTable: 0x2395df0 (9 virtual slots) | type_info 0x2395e40
// C++ name: SequentialActionRunner
// Inheritance (RTTI primary bases): SequentialActionRunner -> ActionRunner -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SequentialActionRunner : public ActionRunner {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x76a7fc (228 bytes, 57 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_SequentialActionRunner;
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
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_10);
            x21 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    x0 = (int64_t)(*(int64_t*)(x20));
                    if (x0 != 0) {
                        auto vcall_7_1 = x0->vfunc_1();
                        x0 = (int64_t)(vcall_7_1);
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
                x20 = (int64_t)(this->ptr_10);
            }
        }
        this->ptr_18 = x20;
        if (x20 != 0) {
            this->ptr_18 = x20;
            return operator_delete@plt(x20);
        }
        return x0;
        // 0x76a7fc..0x76a8e0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x76a3bc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SequentialActionRunner_vfunc_0_0x76a7fc(this);
        return operator_delete@plt(this);
        // 0x76a3bc..0x76a3e0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x76a474 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76a474..0x76a478: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x76a478 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_10);
        x21 = (int64_t)(this->ptr_18);
        if (x0->ptr_10 != x0->ptr_18) {
            x22 = (int64_t)((x8 + 8));
            x23 = 1;
            loc_76a4a4: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) - 0x8)) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
            if (((int32_t)(x8)) != 0) {
                if (((int32_t)x8) == 1) goto loc_76a4e4;
                loc_76a4b8: // loop header
                if (x21 != x22) goto loc_76a500;
                goto loc_76a50c;
            }
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)x23);
            auto vcall_6_1 = x20->vfunc_2();
            x0 = (int64_t)(vcall_6_1);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
            if (((int32_t)(x8)) != 1) goto loc_76a4b8;
            loc_76a4e4:
            auto vcall_7_1 = x20->vfunc_3();
            x0 = (int64_t)(vcall_7_1);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
            if (x21 != x22) {
                loc_76a500:
                x22 = (int64_t)((x22 + 8));
                if (((int32_t)x8) == 2) goto loc_76a4a4;
            }
        }
        loc_76a50c:
        if (((int32_t)(this->i32_8)) == 1) {
            x8 = (int64_t)(this->ptr_18);
            if (this->ptr_10 != x8) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x8))) != 2) {
                    loc_76a54c:
                    return x0;
                }
            }
            auto vcall_12_1 = this->vfunc_4() /* SequentialActionRunner::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_12_1);
        }
        goto loc_76a54c;
        // 0x76a478..0x76a560: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x76a5fc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_6() /* SequentialActionRunner::vfunc_6 */;
        // 0x76a5fc..0x76a608: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x76a3e0 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0;
        local_0 = (int64_t)(arg1);
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != x0->ptr_20) {
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x18) + 8);
        } else {
            sub_76a904((x0 + 16), sp);
        }
        x0 = (int64_t)(local_0);
        return x0;
        // 0x76a3e0..0x76a454: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x76a608 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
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
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        return x0;
        // 0x76a608..0x76a668: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x76a454 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((this->ptr_18 - this->ptr_10)) >> 3);
        // 0x76a454..0x76a464: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x76a464 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_10 == this->ptr_18);
        // 0x76a464..0x76a474: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76a3a4 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76a3a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x76a3a4..0x76a3bc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x76a904 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76a904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_76aa24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_76a9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_76a9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_76a9bc: // loop header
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
        loc_76aa24:
        x23 = 0;
        goto loc_76a9bc;
        // 0x76a904..0x76aa48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2395df0) ---
    //   [0] 0x76a7fc  own implementation (rendered above); introduced by SequentialActionRunner; deleting destructor (calls operator delete)
    //   [1] 0x76a3bc  own implementation (rendered above); introduced by SequentialActionRunner; deleting destructor (calls operator delete)
    //   [2] 0x76a474  own implementation (rendered above); introduced by SequentialActionRunner
    //   [3] 0x76a478  own implementation (rendered above); introduced by SequentialActionRunner
    //   [4] 0x76a5fc  own implementation (rendered above); introduced by SequentialActionRunner
    //   [5] 0x76a3e0  own implementation (rendered above); introduced by SequentialActionRunner
    //   [6] 0x76a608  own implementation (rendered above); introduced by SequentialActionRunner
    //   [7] 0x76a454  own implementation (rendered above); introduced by SequentialActionRunner
    //   [8] 0x76a464  own implementation (rendered above); introduced by SequentialActionRunner
};
