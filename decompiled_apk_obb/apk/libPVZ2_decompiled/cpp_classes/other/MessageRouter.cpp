// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MessageRouter | VTable: 0x23b7518 (4 virtual slots) | type_info 0x23b7538
// C++ name: MessageRouter
// Inheritance (RTTI primary bases): MessageRouter
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MessageRouter {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x96c39c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_MessageRouter;
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        sub_96dc9c((this + 32), this->ptr_28);
        return sub_96dcf4((this + 8), this->ptr_10);
        // 0x96c39c..0x96c3ec: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x96dc44 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_MessageRouter;
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        sub_96dc9c((this + 32), this->ptr_28);
        sub_96dcf4((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x96dc44..0x96dc9c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x96d8fc (536 bytes, 134 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                x9 = (int64_t)(*(int64_t*)((this + 0x28)));
                x20 = (int64_t)((this + 0x28));
                if (x9 != 0) {
                    x8 = (int64_t)(x20);
                    do {
                        x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x21)) ? x8 : x9));
                        x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x21)) ? (x9 + 8) : x9)));
                    } while (x9 != 0);
                    if (x8 != x20) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(x21)) {
                            int64_t prev_x8_15 = x8;
                            x8 = (int64_t)((x8 + 0x30));
                            x10 = (int64_t)(*(int64_t*)((prev_x8_15 + 0x30)));
                            if (*(int64_t*)(x8) != 0) {
                                x9 = (int64_t)(x8);
                                do {
                                    x9 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg2)) ? x9 : x10));
                                    x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg2)) ? (x10 + 8) : x10)));
                                } while (x10 != 0);
                                if (x9 != x8) {
                                    if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) <= (uint64_t)(arg2)) goto loc_96daa0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2574af0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x2574ad8);
            loc_96da74: // loop header
            return x19;
        }
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x2574af0);
        x19 = (int64_t)(g_data_0x2574ad8);
        if (((int32_t)(call_25_1)) == 0) goto loc_96da74;
        *(int64_t*)(x19) = 0;
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        *(int64_t*)((char*)(x19) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x96db14, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2574af0);
        goto loc_96da74;
        loc_96daa0:
        x19 = (int64_t)((x9 + 40));
        goto loc_96da74;
        // 0x96d8fc..0x96db14: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x96db84 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)((this + 0x10));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((this + 0x10)));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(x0);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 != x0) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(x1)) goto loc_96dbf0;
            }
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2574b10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x0 = (int64_t)(g_data_0x2574af8);
            loc_96dbe4: // loop header
            return x0;
        }
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x2574b10);
        x19 = (int64_t)(g_data_0x2574af8);
        if (((int32_t)(call_9_1)) != 0) {
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            __cxa_atexit@plt(g_data_0x96db14, x19, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x2574b10);
        }
        x0 = (int64_t)(x19);
        goto loc_96dbe4;
        loc_96dbf0:
        x0 = (int64_t)((x8 + 40));
        goto loc_96dbe4;
        // 0x96db84..0x96dc44: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x96db14 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96db14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_96db6c;
            do {
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_96db70;
        }
        return x0;
        loc_96db6c:
        x0 = (int64_t)(x21);
        loc_96db70:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x96db14..0x96db84: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x96dc9c (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96dc9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_96dc9c(arg0, *(int64_t*)(arg1));
            sub_96dc9c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_96dcf4((arg1 + 40), *(int64_t*)((char*)(arg1) + 0x30));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x96dc9c..0x96dcf4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23b7518) ---
    //   [0] 0x96c39c  own implementation (rendered above); introduced by MessageRouter; deleting destructor (calls operator delete)
    //   [1] 0x96dc44  own implementation (rendered above); introduced by MessageRouter; deleting destructor (calls operator delete)
    //   [2] 0x96d8fc  own implementation (rendered above); introduced by MessageRouter
    //   [3] 0x96db84  own implementation (rendered above); introduced by MessageRouter
};
