// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OfflineDataPersistor | VTable: 0x23c6a20 (12 virtual slots) | type_info 0x23c6a80
// C++ name: OfflineDataPersistor
// Inheritance (RTTI primary bases): OfflineDataPersistor -> IDataPersistor
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OfflineDataPersistor : public IDataPersistor {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20

    // vtable[0] @ 0xa57f58 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_OfflineDataPersistor;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0xa57f58..0xa57f7c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa57f7c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OfflineDataPersistor;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0xa57f7c..0xa57fbc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa57978 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_8(/* sret_x8= */ sp) /* OfflineDataPersistor::vfunc_8 */;
        auto call_0_2 = sub_ce4eb4(sp);
        if (((call_0_2) & 1) != 0) {
            this->vfunc_10(sp) /* OfflineDataPersistor::vfunc_10 */;
        }
        auto vcall_2_1 = this->vfunc_11() /* OfflineDataPersistor::vfunc_11 */;
        x0 = (int64_t)(vcall_2_1);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xa57978..0xa57a28: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa57a28 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_2() /* OfflineDataPersistor::vfunc_2 */;
        return this->vfunc_11() /* OfflineDataPersistor::vfunc_11 */;
        // 0xa57a28..0xa57a5c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa57a5c (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_8(/* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_9(sp, arg1);
        x20 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x2513070))) + 0x18));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)x20) & 1) != 0) {
            auto vcall_3_1 = ((auto(*)(...))(x8))(x19, g_data_0xa578b4);
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(vcall_3_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_3_1) + 0x8));
            if (x20 != x22) {
                do {
                    x20->vfunc_5(0);
                    x20 = (int64_t)((x20 + 48));
                } while (x22 != x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x19);
            }
            x0 = 1;
            goto loc_a57b94;
        }
        auto vcall_9_1 = ((auto(*)(...))(x8))(x19, g_data_0xa578b8);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_9_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_9_1) + 0x8));
        if (x20 != x22) {
            do {
                x20->vfunc_5(0);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = 0;
        loc_a57b94:
        return x0;
        // 0xa57a5c..0xa57bd8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[5] @ 0xa57bd8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4(0) /* OfflineDataPersistor::vfunc_4 */;
        // 0xa57bd8..0xa57be8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa57be8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa57be8..0xa57bf0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa57fbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa57fbc..0xa57fc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa57bf0 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_ce4e74(3, /* sret_x8= */ sp);
        auto call_0_2 = sub_60fb50(sp, ((((this->u8_8) & 1) == 0) ? (this + 9) : this->ptr_18), ((((this->u8_8) & 1) == 0) ? ((uint64_t)(this->u8_8) >> 1) : this->ptr_10));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_2) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa57bf0..0xa57cb4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[9] @ 0xa57cb4 (200 bytes, 50 instructions)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x22 = 0, x23 = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x22 = (int64_t)(call_1_1);
        }
        return sub_11be8f4(x22, this->i32_20, arg1, 0, arg2);
        // 0xa57cb4..0xa57d7c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0xa57d7c (320 bytes, 80 instructions)
    // strings: ["[#45573] OfflineDataPersistor::Load - m_tableIndex: %d, filename: %s"," ;\\"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14d5764("[#45573] OfflineDataPersistor::Load - m_tableIndex: %d, filename: %s", this->i32_20, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ sp);
        sub_1687d10(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_3_1;
            *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
            *(int64_t*)(call_3_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_3_1 + 0x80)) = 0;
            memset@plt((call_3_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
            *(int64_t*)((call_3_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
            *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_11bd548(x21, this->i32_20, arg1);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xa57d7c..0xa57ebc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[11] @ 0xa57ebc (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa578ac);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x20->vfunc_5(0);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xa57ebc..0xa57f58: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa578b4 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a578b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa578b4..0xa578b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa578b8 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a578b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa578b8..0xa578bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x23c6a20) ---
    //   [0] 0xa57f58  own implementation (rendered above); introduced by IDataPersistor; deleting destructor (calls operator delete)
    //   [1] 0xa57f7c  own implementation (rendered above); introduced by IDataPersistor; deleting destructor (calls operator delete)
    //   [2] 0xa57978  own implementation (rendered above); introduced by IDataPersistor; deleting destructor (calls operator delete)
    //   [3] 0xa57a28  own implementation (rendered above); introduced by IDataPersistor
    //   [4] 0xa57a5c  own implementation (rendered above); introduced by IDataPersistor
    //   [5] 0xa57bd8  own implementation (rendered above); introduced by IDataPersistor
    //   [6] 0xa57be8  own implementation (rendered above); introduced by IDataPersistor
    //   [7] 0xa57fbc  own implementation (rendered above); introduced by IDataPersistor
    //   [8] 0xa57bf0  own implementation (rendered above); introduced by OfflineDataPersistor
    //   [9] 0xa57cb4  own implementation (rendered above); introduced by OfflineDataPersistor
    //   [10] 0xa57d7c  own implementation (rendered above); introduced by OfflineDataPersistor
    //   [11] 0xa57ebc  own implementation (rendered above); introduced by OfflineDataPersistor
};
