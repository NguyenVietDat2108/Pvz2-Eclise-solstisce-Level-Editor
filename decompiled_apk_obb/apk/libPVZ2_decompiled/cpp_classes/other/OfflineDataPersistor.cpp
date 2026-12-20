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
    // helper @ 0x92b33c (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(arg0) + 0x60) = eastl_gpEmptyBucketArray;
        *(double*)((char*)(arg0) + 0x40) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(arg0) + 0x78) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x8c) = 1;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)(call_0_1) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x25) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(arg0) = call_0_1;
        *(uint8_t*)((char*)(call_0_1) + 0x2d) = 0;
        return call_0_1;
        // 0x92b33c..0x92b400: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x92b704 (176 bytes, 44 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b7a0:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b7a0;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b7a0;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b7a0;
        // 0x92b704..0x92b7b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x92b7b4 (176 bytes, 44 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b850:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b850;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b850;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b850;
        // 0x92b7b4..0x92b864: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xce4e74 (36 bytes, 9 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x28)))->vfunc_9(((int32_t)(((int32_t)(arg0)))));
        // 0xce4e74..0xce4e98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4eb4 (28 bytes, 7 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e4d3c(*(int64_t*)(0x2593760), arg0);
        // 0xce4eb4..0xce4ed0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11bd414 (308 bytes, 77 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bd414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(141)) {
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) + (((int32_t)(x20)) << 7)));
        } else {
            x22 = (int64_t)((arg0 + 0x80));
            x23 = (int64_t)(*(int64_t*)((arg0 + 0x80)));
            if (*(int64_t*)(x22) != 0) {
                x22 = (int64_t)((arg0 + 128));
                loc_11bd464: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) > ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != 0) goto loc_11bd45c;
                    goto loc_11bd508;
                }
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_11bd498;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 == 0) goto loc_11bd498;
                x23 = (int64_t)(x8);
                goto loc_11bd464;
            }
            x23 = (int64_t)(x22);
            loc_11bd498:
            x21 = (int64_t)(*(int64_t*)(x22));
            if (x21 == 0) {
                loc_11bd4a0: // loop header
                auto call_13_1 = operator_new@plt(168);
                *(int64_t*)((char*)(call_13_1) + 0x38) = g_data_0x1c48058;
                *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                *(int32_t*)((char*)(call_13_1) + 0x20) = ((int32_t)x20);
                *(int32_t*)((char*)(call_13_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x70) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x78) = 0;
                *(int32_t*)((char*)(call_13_1) + 0x80) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_13_1) + 0x98) = 0;
                *(int64_t*)((char*)(call_13_1) + 0xa0) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x90) = 0;
                *(int64_t*)(call_13_1) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x60) = &vtable_Sexy_Delegate1wRet_bool_Sexy_RtDbTable;
                *(int64_t*)((char*)(call_13_1) + 0x68) = 0;
                *(int64_t*)(x22) = call_13_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x78)));
                x21 = (int64_t)(call_13_1);
                if (x8 != 0) {
                    *(int64_t*)((char*)(arg0) + 0x78) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x80));
                *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)((char*)(arg0) + 0x88) + 1);
            }
            loc_11bd530:
            x0 = (int64_t)((x21 + 40));
        }
        return x0;
        loc_11bd45c: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_11bd464;
        loc_11bd508:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 == 0) {
            goto loc_11bd4a0;
        }
        goto loc_11bd530;
        // 0x11bd414..0x11bd548: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x11bd548 (344 bytes, 86 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bd548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_28 = 0;
        sub_153c19c(&local_28);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (v0_2 != 0) {
            sub_1688a50("LastLoadPackage", (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            auto call_1_2 = sub_14e4538(*(int64_t*)(0x2599998), arg2, &local_28, 1);
            if (((call_1_2) & 1) == 0) goto loc_11bd618;
        }
        auto call_2_1 = sub_153fce4(&local_28);
        auto call_2_2 = sub_153c814(&local_28);
        sub_14fc128(sp, call_2_1, ((int32_t)(call_2_2)));
        auto call_2_4 = sub_11bdc8c(arg0, ((int32_t)x20), sp, arg2);
        sub_14fc474(sp);
        x19 = (int64_t)(((int32_t)(call_2_4)));
        loc_11bd640:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_28);
        return (((int32_t)x19) & 1);
        loc_11bd618:
        sub_168908c(9, "PVZDB::LoadPackageForTableFromRTONFile failed to open file for reading", (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        x19 = 0;
        goto loc_11bd640;
        // 0x11bd548..0x11bd6a0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x11bdc8c (952 bytes, 238 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bdc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_11bd414(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (((int32_t)(x20)) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xad))) == 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_2_1, 0);
                sub_14eb07c(call_2_2, 1);
                local_30 = 1;
                auto call_2_4 = sub_14ed508(call_2_2, &local_20, arg3);
                x24 = (int64_t)(call_2_2);
                if (((call_2_4) & 1) == 0) goto loc_11bddb0;
                if (*(int64_t*)((char*)(x19) + 0x50) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x40) == 0) goto loc_11bdd38;
                }
                auto vcall_5_1 = ((RtObject*)((x19 + 56)))->vfunc_12(x24);
                if (((vcall_5_1) & 1) == 0) goto loc_11bde60;
                loc_11bdd38:
                sub_14eb07c(x24, 1);
            }
        }
        if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(141)) {
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x48) + (((int32_t)(x20)) << 5)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x18))) != 0) goto loc_11bdefc;
            goto loc_11bdf08;
        }
        x26 = (int64_t)((arg0 + 0x98));
        x27 = (int64_t)(*(int64_t*)((arg0 + 0x98)));
        if (*(int64_t*)(x26) != 0) {
            x26 = (int64_t)((arg0 + 152));
            loc_11bdd80: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x27) + 0x20))) > ((int32_t)x20)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_11bdd78;
                goto loc_11bde90;
            }
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_11bde14;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_11bde14;
            x27 = (int64_t)(x8);
            goto loc_11bdd80;
        }
        x27 = (int64_t)(x26);
        loc_11bde14:
        x24 = (int64_t)(*(int64_t*)(x26));
        if (x24 == 0) {
            loc_11bde1c: // loop header
            auto call_29_1 = operator_new@plt(72);
            *(int32_t*)((char*)(call_29_1) + 0x20) = ((int32_t)x20);
            *(int64_t*)((char*)(call_29_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_29_1) + 0x38) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)(x26) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x21) + 0x90)));
            x24 = (int64_t)(call_29_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x21) + 0x90) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x98));
            *(int64_t*)((char*)(x21) + 0xa0) = (*(int64_t*)((char*)(x21) + 0xa0) + 1);
        }
        loc_11bdef0:
        x24 = (int64_t)((x24 + 40));
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x18))) != 0) {
            loc_11bdefc:
            sub_11be7bc(x21, ((int32_t)x20));
        }
        loc_11bdf08:
        auto call_46_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_46_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_46_1, ((int32_t)x20));
        local_30 = 1;
        sub_14ed508(call_46_2, &local_20, arg3);
        sub_14ebf20(call_46_2, (x19 + 8));
        *(uint8_t*)((char*)(x24) + 0x18) = 1;
        x20 = 1;
        loc_11bdfec:
        return ((int32_t)x20);
        loc_11bdd78: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_11bdd80;
        loc_11bddb0:
        if ((uint64_t)(((int32_t)x20)) < (uint64_t)(142)) {
            loc_11bddb8: // loop header
            auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) == 0) ? (x19 + 25) : *(int64_t*)((char*)(x19) + 0x28));
        } else {
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_11bdf50;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) < ((int32_t)x20)) goto loc_11bdf50;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if (x8 == x9) goto loc_11bdf44;
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x20)) goto loc_11bdf48;
                x9 = (int64_t)((x9 + 4));
            } while (x8 != x9);
            goto loc_11bdf48;
        }
        loc_11bde84:
        sub_168908c(9);
        loc_11bdfe8:
        x20 = 0;
        goto loc_11bdfec;
        loc_11bde60:
        if ((uint64_t)(((int32_t)x20)) < (uint64_t)(142)) {
            loc_11bde68: // loop header
            auto v32_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) == 0) ? (x19 + 25) : *(int64_t*)((char*)(x19) + 0x28));
            goto loc_11bde84;
        }
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) >= ((int32_t)x20)) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                if (x8 != x9) {
                    do {
                        if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x20)) goto loc_11bdf94;
                        x9 = (int64_t)((x9 + 4));
                    } while (x8 != x9);
                    goto loc_11bdf94;
                }
                x9 = (int64_t)(x8);
                loc_11bdf94:
                if (x8 == x9) goto loc_11bde68;
            }
        }
        sub_14d5764("%d", ((int32_t)x20), /* sret_x8= */ &local_8);
        sub_168908c(9, "PVZDB::LoadPackageForTableFromBuffer failed serialize data on invalid table index", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        loc_11bdfd8:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_11bdfe8;
        loc_11bde90:
        x24 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x24 == 0) {
            goto loc_11bde1c;
        }
        goto loc_11bdef0;
        loc_11bdf44:
        x9 = (int64_t)(x8);
        loc_11bdf48:
        if (x8 == x9) goto loc_11bddb8;
        loc_11bdf50:
        sub_14d5764("%d", ((int32_t)x20), /* sret_x8= */ &local_8);
        sub_168908c(9, "PVZDB::LoadPackageForTableFromBuffer failed serialize data on invalid table index", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        goto loc_11bdfd8;
        // 0x11bdc8c..0x11be044: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 62 basic blocks (1 unwind)
    }

    // helper @ 0x11be7bc (312 bytes, 78 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11be7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x19))) <= (uint64_t)(141)) {
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x48) + (((int32_t)(x19)) << 5)));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) != 0) goto loc_11be8c8;
            goto loc_11be8e0;
        }
        x22 = (int64_t)((arg0 + 0x98));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x98)));
        if (*(int64_t*)(x22) != 0) {
            x22 = (int64_t)((arg0 + 152));
            loc_11be814: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) > ((int32_t)x19)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_11be80c;
                goto loc_11be894;
            }
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_11be848;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_11be848;
            x23 = (int64_t)(x8);
            goto loc_11be814;
        }
        x23 = (int64_t)(x22);
        loc_11be848:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 == 0) {
            loc_11be850: // loop header
            auto call_14_1 = operator_new@plt(72);
            *(int32_t*)((char*)(call_14_1) + 0x20) = ((int32_t)x19);
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x30) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_14_1) + 0x38) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
            *(int64_t*)(x22) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x90)));
            x21 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x90) = x8;
            } else {
            }
            auto call_19_1 = sub_5ad004(*(int64_t*)((char*)(x20) + 0x98));
            *(int64_t*)((char*)(x20) + 0xa0) = (*(int64_t*)((char*)(x20) + 0xa0) + 1);
            x0 = (int64_t)(call_19_1);
        }
        loc_11be8bc:
        x20 = (int64_t)((x21 + 40));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) != 0) {
            loc_11be8c8:
            auto call_21_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_21_1, ((int32_t)x19));
            auto call_21_3 = sub_14eb07c(call_21_2, 0);
            *(uint8_t*)((char*)(x20) + 0x18) = 0;
            x0 = (int64_t)(call_21_3);
        }
        loc_11be8e0:
        return x0;
        loc_11be80c: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_11be814;
        loc_11be894:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 == 0) {
            goto loc_11be850;
        }
        goto loc_11be8bc;
        // 0x11be7bc..0x11be8f4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x14d2988 (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_16(/* sret_x8= */ sp);
        auto call_0_2 = sub_14d2a30(arg0, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14d2988..0x14d2a30: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14e4538 (1028 bytes, 257 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
            sub_14d2988(arg1, /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            auto call_4_1 = sub_1652038();
            if (((call_4_1) & 1) != 0) {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14e4914;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_10 | 1));
                        if (x22 != 0) goto loc_14e4614;
                        goto loc_14e4624;
                    }
                    auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_11_1);
                    loc_14e4614:
                    memcpy@plt(x24, x23, x22);
                    loc_14e4624:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_14_1 = sub_1657554(*(int64_t*)((char*)(arg0) + 0x858), &local_10, 1, 1);
                x8 = (int64_t)(((int32_t)(call_14_1)));
                if (((int32_t)(x8)) != -1) {
                    local_8 = 0;
                    auto call_15_1 = sub_1657954(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x8), &local_10, &local_8, &local_4);
                    if (((call_15_1) & 1) != 0) {
                        sub_153cb10(arg2);
                        sub_153dc90(arg2, local_8, local_4);
                        x22 = 1;
                        if (((local_10) & 1) != 0) goto loc_14e469c;
                        goto loc_14e46a4;
                    }
                }
                x22 = 0;
                if (((local_10) & 1) != 0) {
                    loc_14e469c:
                    operator_delete@plt(local_20);
                }
                loc_14e46a4:
                if (((int32_t)x22) != 0) goto loc_14e4890;
            }
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = 0x25a5ca8;
        if (x0 != 0) {
            auto vcall_22_1 = x0->vfunc_3(x1, "rb", -1);
            x22 = (int64_t)(vcall_22_1);
            if (x22 == 0) goto loc_14e48b4;
            loc_14e46e8: // loop header
            x25 = (int64_t)(*(int64_t*)(x24));
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_6(x22, 0, 2);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e477c;
                    loc_14e471c: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e477c;
                    auto vcall_27_1 = x25->vfunc_7(x22);
                    x23 = (int64_t)(vcall_27_1);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e4784;
                    loc_14e4744: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e4784;
                    x25->vfunc_6(x22, 0, 0);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    goto loc_14e4788;
                }
            }
            *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x22) + 0x20);
            if (x25 != 0) goto loc_14e471c;
            loc_14e477c:
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x25 != 0) goto loc_14e4744;
            loc_14e4784:
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            loc_14e4788:
            auto call_33_1 = operator_new_array@plt(((x23 >= 0) ? x23 : (~0)));
            x24 = (int64_t)(call_33_1);
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_8(x24, 1, x23, x22);
                    if (*(int64_t*)(x22) != 0) goto loc_14e4834;
                    loc_14e47cc: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_14e4834;
                    x0->vfunc_1();
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) == 0) goto loc_14e483c;
                    loc_14e47e8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if (x0 == 0) goto loc_14e483c;
                    operator_delete@plt(x0);
                    goto loc_14e483c;
                }
            }
            auto v40_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + x23)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : x23);
            memcpy@plt(x24, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v40_1);
            *(int64_t*)((char*)(x22) + 0x28) = (*(int64_t*)((char*)(x22) + 0x28) + v40_1);
            if (*(int64_t*)(x22) == 0) goto loc_14e47cc;
            loc_14e4834:
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) != 0) goto loc_14e47e8;
            loc_14e483c:
            operator_delete@plt(x22);
            sub_153cb10(arg2);
            sub_153dc90(arg2, x24, ((int32_t)(x23)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
            }
            operator_delete_array@plt(x24);
            loc_14e4890:
            x0 = 1;
            goto loc_14e48e4;
        }
        auto call_48_1 = sub_16b1d8c(x1, "rb");
        x22 = (int64_t)(call_48_1);
        if (x22 != 0) goto loc_14e46e8;
        loc_14e48b4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                sub_14d2988(arg1, /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        x0 = 0;
        loc_14e48e4:
        return x0;
        loc_14e4914:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14e4538..0x14e493c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x14e4d3c (20 bytes, 5 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_34(arg1, 0);
        // 0x14e4d3c..0x14e4d50: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eae84 (504 bytes, 126 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eae84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int32_t*)(arg1));
        if (x21 != 0) {
            x8 = (int64_t)((x21 - 1));
            x9 = (int64_t)(((x21 - 1) & x21));
            if ((x8 & x21) == 0) goto loc_14eaed0;
            x23 = (int64_t)(x22);
            if ((uint64_t)(x21) > (uint64_t)(x23)) goto loc_14eaed4;
            x23 = (int64_t)((x22 - (((uint64_t)(x22) / (uint64_t)(x21)) * x21)));
            goto loc_14eaed4;
        }
        loc_14eaf34:
        auto call_17_1 = operator_new@plt(24);
        *(int32_t*)((char*)(call_17_1) + 0x10) = ((int32_t)x22);
        *(int32_t*)((char*)(call_17_1) + 0x14) = 0;
        *(int64_t*)(call_17_1) = 0;
        *(int64_t*)((char*)(call_17_1) + 0x8) = x22;
        x20 = (int64_t)(call_17_1);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1)))));
        if (x21 != 0) {
            nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x21)))), s1); // 0x14eaf64
            if ((s0 * ((float)((uint64_t)(x21)))) >= s1) goto loc_14eafd8;
        }
        x8 = (int64_t)((x21 << 1));
        if ((uint64_t)(x21) >= (uint64_t)(3)) {
            x9 = (int64_t)((((x21 - 1) & x21) != 0));
        } else {
            x9 = 1;
        }
        auto v22_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
        sub_14f759c(arg0, v22_1, (s1 / s0));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((x8 & x21) != 0) {
            if ((uint64_t)(x21) <= (uint64_t)(x22)) goto loc_14eafd0;
            x23 = (int64_t)(x22);
            goto loc_14eafd8;
        }
        x23 = (int64_t)((x8 & x22));
        loc_14eafd8:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x23 << 3)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            *(int64_t*)(x20) = *(int64_t*)(x8);
        } else {
            *(int64_t*)(x20) = *(int64_t*)((arg0 + 0x10));
            *(int64_t*)((arg0 + 0x10)) = x20;
            *(int64_t*)((char*)(x9) + (x23 << 3)) = (arg0 + 0x10);
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 == 0) goto loc_14eb040;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x9 = (int64_t)((x21 - 1));
            if ((x9 & x21) != 0) {
                if ((uint64_t)(x8) < (uint64_t)(x21)) goto loc_14eb034;
                x8 = (int64_t)((x8 - (((uint64_t)(x8) / (uint64_t)(x21)) * x21)));
                goto loc_14eb034;
            }
            x8 = (int64_t)((x8 & x9));
            loc_14eb034:
            x8 = (int64_t)((*(int64_t*)(arg0) + (x8 << 3)));
        }
        *(int64_t*)(x8) = x20;
        loc_14eb040:
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        x11 = (int64_t)((x20 + 16));
        loc_14eb050:
        return (x11 + 4);
        loc_14eaed0:
        x23 = (int64_t)((x8 & x22));
        loc_14eaed4:
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x23 << 3)));
        if (x10 != 0) {
            loc_14eaee0: // loop header
            x10 = (int64_t)(*(int64_t*)(x10));
            if (x10 != 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                if (x11 != x22) {
                    if (x9 != 0) {
                        if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_14eaf18;
                        if ((x11 - (((uint64_t)(x11) / (uint64_t)(x21)) * x21)) == x23) goto loc_14eaf20;
                        goto loc_14eaf34;
                    }
                    x11 = (int64_t)((x11 & x8));
                    loc_14eaf18:
                    if (x11 != x23) goto loc_14eaf34;
                }
                loc_14eaf20:
                x11 = (int64_t)((x10 + 0x10));
                if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x22)) goto loc_14eaee0;
                goto loc_14eb050;
            }
        }
        goto loc_14eaf34;
        loc_14eafd0:
        x23 = (int64_t)((x22 - (((uint64_t)(x22) / (uint64_t)(x21)) * x21)));
        goto loc_14eafd8;
        // 0x14eae84..0x14eb07c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0x14ebf20 (1908 bytes, 477 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ebf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg1))));
        auto call_0_3 = sub_14d8788();
        sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg1))));
        x19 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(arg1);
        if (((int32_t)(x19)) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d896c(call_1_1, ((int32_t)x19));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_1_3 = wcslen@plt(call_1_2);
            sub_5b5b84(&local_8, call_1_2, call_1_3);
            auto call_1_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14eca90(call_1_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            auto call_1_8 = sub_14d8788();
            auto call_1_9 = sub_14d8934(call_1_8, ((((local_50) & 1) == 0) ? (&local_50 | 4) : x23));
            auto call_1_10 = sub_14d8788();
            sub_14d89c4(call_1_10, ((int32_t)(((int32_t)(call_1_9)))));
            auto call_1_12 = sub_14d8788();
            sub_14d896c(call_1_12, ((int32_t)(((int32_t)(call_1_9)))));
            x22 = (int64_t)(((int32_t)(call_1_9)));
            if (((int32_t)x19) != ((int32_t)(x22))) {
                auto call_2_1 = sub_14d8788();
                sub_14d89ec(call_2_1, ((int32_t)x19));
                auto call_2_3 = sub_14d8788();
                sub_14d89c4(call_2_3, ((int32_t)x22));
                auto call_2_5 = sub_14d8788();
                sub_14d896c(call_2_5, ((int32_t)x22));
                x19 = (int64_t)(((int32_t)x22));
            }
            auto call_3_1 = sub_14d8788();
            sub_14d89ec(call_3_1, ((int32_t)x22));
            if (((local_50) & 1) != 0) goto loc_14ec09c;
            if (((local_38) & 1) != 0) goto loc_14ec0ac;
            loc_14ec05c: // loop header
            if (((local_20) & 1) != 0) goto loc_14ec0bc;
            loc_14ec064: // loop header
            if (((local_8) & 1) != 0) {
                loc_14ec06c: // loop header
                operator_delete@plt(local_18);
            }
        }
        loc_14ec074: // loop header
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
        if (((int32_t)(x11)) != ((int32_t)x19)) {
            if (((int32_t)x11) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                if (x22 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                    if (x8 != 0) goto loc_14ec178;
                    goto loc_14ec20c;
                }
                auto call_17_1 = operator_new@plt(224);
                *(int32_t*)((char*)(call_17_1) + 0x58) = 0x3f800000;
                *(int64_t*)((char*)(call_17_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x98) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb8) = 0;
                *(__int128*)((char*)(call_17_1) + 0x48) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x38) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x10) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x20) = 0.0;
                *(__int128*)(call_17_1) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x70) = 0.0;
                *(int64_t*)((char*)(call_17_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x68) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xa8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xc8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd8) = 0;
                gettimeofday@plt(&local_50, 0);
                auto v17_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                *(int64_t*)((char*)(x25) + 0xa18) = call_17_1;
                *(int32_t*)((char*)(call_17_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v17_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                *(int64_t*)(&g_data_0x2599a10) = call_17_1;
                x8 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x40));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                x22 = (int64_t)(call_17_1);
                if (x8 != 0) {
                    loc_14ec178:
                    x9 = (int64_t)((x8 - 1));
                    x10 = (int64_t)(((x8 - 1) & x8));
                    x11 = (int64_t)(((int32_t)x11));
                    if ((x9 & x8) != 0) {
                        x12 = (int64_t)(x11);
                        if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14ec1a4;
                        x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                        goto loc_14ec1a4;
                    }
                    x12 = (int64_t)((x9 & x11));
                    loc_14ec1a4:
                    x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x38)) + (x12 << 3)));
                    if (x13 == 0) goto loc_14ec378;
                    x23 = (int64_t)(*(int64_t*)(x13));
                    if (x23 == 0) goto loc_14ec37c;
                    loc_14ec1b8: // loop header
                    x13 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x13 == x11) {
                        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x10))) != ((int32_t)x11)) goto loc_14ec200;
                        goto loc_14ec37c;
                    }
                    if (x10 != 0) {
                        if ((uint64_t)(x13) < (uint64_t)(x8)) goto loc_14ec1f8;
                        if ((x13 - (((uint64_t)(x13) / (uint64_t)(x8)) * x8)) == x12) goto loc_14ec200;
                        goto loc_14ec20c;
                    }
                    x13 = (int64_t)((x13 & x9));
                    loc_14ec1f8:
                    if (x13 == x12) {
                        loc_14ec200:
                        x23 = (int64_t)(*(int64_t*)(x23));
                        if (x23 != 0) goto loc_14ec1b8;
                        goto loc_14ec37c;
                    }
                }
                loc_14ec20c:
                x23 = 0;
                if (x22 == 0) {
                    loc_14ec214: // loop header
                    auto call_36_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_36_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_36_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_36_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x20) = 0.0;
                    *(__int128*)(call_36_1) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_36_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v36_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x25) + 0xa18) = call_36_1;
                    *(int32_t*)((char*)(call_36_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v36_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_36_1;
                    x22 = (int64_t)(call_36_1);
                    if (x23 == 0) goto loc_14ec384;
                    loc_14ec2b4: // loop header
                    if (x22 == 0) {
                        auto call_38_1 = operator_new@plt(224);
                        *(int32_t*)((char*)(call_38_1) + 0x58) = 0x3f800000;
                        *(int64_t*)((char*)(call_38_1) + 0x90) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x98) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb8) = 0;
                        *(__int128*)((char*)(call_38_1) + 0x48) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x38) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x10) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x20) = 0.0;
                        *(__int128*)(call_38_1) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x70) = 0.0;
                        *(int64_t*)((char*)(call_38_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x68) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xa8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xc8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd8) = 0;
                        gettimeofday@plt(&local_50, 0);
                        auto v38_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                        *(int64_t*)((char*)(x25) + 0xa18) = call_38_1;
                        *(int32_t*)((char*)(call_38_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v38_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                        *(int64_t*)(&g_data_0x2599a10) = call_38_1;
                        x22 = (int64_t)(call_38_1);
                    }
                    sub_14f7860((x22 + 56), x23, /* sret_x8= */ &local_50);
                    local_50 = 0;
                    x0 = (int64_t)(local_50);
                    if (x0 == 0) goto loc_14ec384;
                    operator_delete@plt(x0);
                    goto loc_14ec384;
                }
                loc_14ec380:
                if (x23 != 0) goto loc_14ec2b4;
            }
            loc_14ec384:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) != ((int32_t)x19)) {
                auto call_45_1 = sub_14d8788();
                sub_14d89ec(call_45_1, *(int32_t*)((char*)(arg0) + 0x160));
                *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)x19);
                auto call_45_3 = sub_14d8788();
                sub_14d89c4(call_45_3, *(int32_t*)((char*)(arg0) + 0x160));
                auto call_45_5 = sub_14d8788();
                auto call_45_6 = sub_14d896c(call_45_5, *(int32_t*)((char*)(arg0) + 0x160));
                *(int64_t*)((char*)(arg0) + 0x168) = call_45_6;
            }
            auto call_46_1 = sub_14d8788();
            auto call_46_2 = sub_14d896c(call_46_1, *(int32_t*)(arg1));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_46_3 = wcslen@plt(call_46_2);
            sub_5b5b84(&local_8, call_46_2, call_46_3);
            auto call_46_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14ecde0(call_46_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            x21 = (int64_t)((arg0 + 368));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 1) == 0) {
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x180)) = 0;
                *(int64_t*)((char*)(arg0) + 0x178) = 0;
            }
            sub_5b5f6c(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_60;
            *(__int128*)(x21) = *(__int128*)(&local_50);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            if (((local_38) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_14ec490;
                loc_14ec46c: // loop header
                if (((local_8) & 1) != 0) goto loc_14ec4a0;
                loc_14ec474: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                if (((int32_t)(x8)) != 0) goto loc_14ec4b0;
                goto loc_14ec574;
            }
            operator_delete@plt(local_48);
            if (((local_20) & 1) == 0) goto loc_14ec46c;
            loc_14ec490:
            operator_delete@plt(local_30);
            if (((local_8) & 1) == 0) goto loc_14ec474;
            loc_14ec4a0:
            operator_delete@plt(local_18);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
            if (((int32_t)(x8)) != 0) {
                loc_14ec4b0:
                x21 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                x22 = (int64_t)(*(int32_t*)(arg0));
                if (x21 == 0) {
                    auto call_58_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_58_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_58_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_58_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x20) = 0.0;
                    *(__int128*)(call_58_1) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_58_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v58_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x23) + 0xa18) = call_58_1;
                    *(int32_t*)((char*)(call_58_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v58_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_58_1;
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                    x21 = (int64_t)(call_58_1);
                }
                local_50 = (int64_t)(((int32_t)x8));
                auto call_59_1 = sub_14eae84((x21 + 56), &local_50);
                *(int32_t*)(call_59_1) = ((int32_t)x22);
            }
        }
        loc_14ec574:
        auto call_60_1 = sub_14d8788();
        auto call_60_2 = sub_14d89ec(call_60_1, ((int32_t)x19));
        x0 = (int64_t)(call_60_2);
        return x0;
        loc_14ec09c:
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_14ec05c;
        loc_14ec0ac:
        operator_delete@plt(local_48);
        if (((local_20) & 1) == 0) goto loc_14ec064;
        loc_14ec0bc:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_14ec06c;
        goto loc_14ec074;
        loc_14ec378:
        x23 = 0;
        loc_14ec37c:
        if (x22 == 0) goto loc_14ec214;
        goto loc_14ec380;
        // 0x14ebf20..0x14ec694: 477 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 90 basic blocks (12 unwind)
    }

    // helper @ 0x14eca90 (848 bytes, 212 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_1 != 0) {
            sub_14d4ea4(arg1, 1, /* sret_x8= */ &local_18);
            sub_14d4994(arg1, 1, /* sret_x8= */ sp);
            auto call_1_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_1_3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_1_3);
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x10) = 0;
            *(int64_t*)(call_1_3) = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x8 = (int64_t)((&local_30 | 1));
            x9 = (int64_t)(local_40);
            x10 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x11 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
            x12 = (int64_t)(local_30);
            if (x10 == 0) goto loc_14ecca8;
            x9 = (int64_t)(x11);
            if ((uint64_t)(x10) >= (uint64_t)(8)) {
                x9 = (int64_t)((x11 + (x10 & 0xfffffffffffffff8)));
                x12 = (int64_t)((x10 & 0xfffffffffffffff8));
                x13 = (int64_t)((x11 + 3));
                x14 = 47;
                x15 = (int64_t)((x10 & 0xfffffffffffffff8));
                d0 = (double)(simd_splat_imm(0x5c5c5c5c5c5c5c5c));
                do {
                    d1 = (double)(simd_cmeq_8b(*(double*)((char*)(x13) - 0x3), d0)); // 0x14ecbfc
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 0)))) & 1) != 0) goto loc_14ecba0;
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) goto loc_14ecbac;
                    loc_14ecc10:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) != 0) goto loc_14ecbb8;
                    loc_14ecc18:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) != 0) goto loc_14ecbc4;
                    loc_14ecc20:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) != 0) goto loc_14ecbd0;
                    loc_14ecc28:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) != 0) goto loc_14ecbdc;
                    loc_14ecc30:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) != 0) goto loc_14ecbe8;
                    loc_14ecc38:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) {
                        loc_14ecc40:
                        *(uint8_t*)((char*)(x13) + 0x4) = ((int32_t)x14);
                    }
                    loc_14ecc44:
                    x13 = (int64_t)((x13 + 8));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x10 == x12) goto loc_14ecc7c;
            }
            x10 = (int64_t)((x11 + x10));
            x11 = 47;
            do {
                if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                    *(uint8_t*)(x9) = ((int32_t)x11);
                }
                x9 = (int64_t)((x9 + 1));
            } while (x10 != x9);
            loc_14ecc7c:
            x9 = (int64_t)(local_40);
            x10 = (int64_t)((((int32_t)(local_30)) & 1));
            goto loc_14eccac;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            d0 = (double)(*(__int128*)(arg1));
            loc_14eccfc:
            *(__int128*)(x19) = d0;
            loc_14ecd00: // loop header
            return x0;
        }
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ecd6c;
                goto loc_14ecd7c;
            }
            auto call_45_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_45_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_45_1);
            loc_14ecd6c:
            auto call_46_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_46_1);
            loc_14ecd7c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_14ecd00;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14ecba0: // loop header
        *(uint8_t*)((char*)(x13) - 0x3) = ((int32_t)x14);
        if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) {
            loc_14ecbac: // loop header
            *(uint8_t*)((char*)(x13) - 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) == 0) goto loc_14ecc18;
            loc_14ecbb8: // loop header
            *(uint8_t*)((char*)(x13) - 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) == 0) goto loc_14ecc20;
            loc_14ecbc4: // loop header
            *(uint8_t*)(x13) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) == 0) goto loc_14ecc28;
            loc_14ecbd0: // loop header
            *(uint8_t*)((char*)(x13) + 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) == 0) goto loc_14ecc30;
            loc_14ecbdc: // loop header
            *(uint8_t*)((char*)(x13) + 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) == 0) goto loc_14ecc38;
            loc_14ecbe8: // loop header
            *(uint8_t*)((char*)(x13) + 0x3) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) goto loc_14ecc40;
            goto loc_14ecc44;
        }
        goto loc_14ecc10;
        loc_14ecca8:
        x10 = (int64_t)((((int32_t)x12) & 1));
        loc_14eccac:
        auto call_35_1 = strncasecmp@plt(((((int32_t)x10) == 0) ? x8 : x9), "packages/", *(int32_t*)(&g_data_0x2599a08));
        x0 = (int64_t)(call_35_1);
        x20 = (int64_t)(*(int32_t*)(&g_data_0x2599a08));
        x21 = (int64_t)(((((int32_t)x10) == 0) ? x8 : x9));
        if (((int32_t)(x0)) == 0) {
            auto call_36_1 = strlen@plt((x21 + x20));
            auto call_36_2 = sub_5afa28(&local_30, (x21 + x20), call_36_1);
            x0 = (int64_t)(call_36_2);
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_40;
        d0 = (double)(*(__int128*)(&local_30));
        goto loc_14eccfc;
        // 0x14eca90..0x14ecde0: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 59 basic blocks (3 unwind)
    }

    // helper @ 0x14ecde0 (1024 bytes, 256 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ecde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_1 != 0) {
            sub_14d4ea4(arg1, 1, /* sret_x8= */ &local_18);
            sub_14d4994(arg1, 1, /* sret_x8= */ sp);
            auto call_1_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_1_3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_1_3);
            *(int64_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x10) = 0;
            auto call_1_4 = sub_60fb50(&local_30, ".rton", 5);
            local_60 = (int64_t)(*(int64_t*)((char*)(call_1_4) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_1_4);
            *(int64_t*)((char*)(call_1_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_4) + 0x10) = 0;
            *(int64_t*)(call_1_4) = 0;
            if (((local_30) & 1) != 0) goto loc_14ed024;
            if (((local_0) & 1) != 0) goto loc_14ed034;
            loc_14ecec0: // loop header
            if (((local_18) & 1) != 0) {
                loc_14ecec8: // loop header
                operator_delete@plt(local_28);
            }
            loc_14eced0: // loop header
            x8 = (int64_t)((&local_50 | 1));
            x9 = (int64_t)(local_60);
            x10 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x11 = (int64_t)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
            x12 = (int64_t)(local_50);
            if (x10 == 0) goto loc_14ed048;
            x9 = (int64_t)(x11);
            if ((uint64_t)(x10) >= (uint64_t)(8)) {
                x9 = (int64_t)((x11 + (x10 & 0xfffffffffffffff8)));
                x12 = (int64_t)((x10 & 0xfffffffffffffff8));
                x13 = (int64_t)((x11 + 3));
                x14 = 47;
                x15 = (int64_t)((x10 & 0xfffffffffffffff8));
                d0 = (double)(simd_splat_imm(0x5c5c5c5c5c5c5c5c));
                do {
                    d1 = (double)(simd_cmeq_8b(*(double*)((char*)(x13) - 0x3), d0)); // 0x14ecf78
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 0)))) & 1) != 0) goto loc_14ecf1c;
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) goto loc_14ecf28;
                    loc_14ecf8c:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) != 0) goto loc_14ecf34;
                    loc_14ecf94:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) != 0) goto loc_14ecf40;
                    loc_14ecf9c:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) != 0) goto loc_14ecf4c;
                    loc_14ecfa4:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) != 0) goto loc_14ecf58;
                    loc_14ecfac:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) != 0) goto loc_14ecf64;
                    loc_14ecfb4:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) {
                        loc_14ecfbc:
                        *(uint8_t*)((char*)(x13) + 0x4) = ((int32_t)x14);
                    }
                    loc_14ecfc0:
                    x13 = (int64_t)((x13 + 8));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x10 == x12) goto loc_14ecff8;
            }
            x10 = (int64_t)((x11 + x10));
            x11 = 47;
            do {
                if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                    *(uint8_t*)(x9) = ((int32_t)x11);
                }
                x9 = (int64_t)((x9 + 1));
            } while (x10 != x9);
            loc_14ecff8:
            x9 = (int64_t)(local_60);
            x10 = (int64_t)((((int32_t)(local_50)) & 1));
            goto loc_14ed04c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            d0 = (double)(*(__int128*)(arg1));
            loc_14ed0c4:
            *(__int128*)(x19) = d0;
            loc_14ed0c8: // loop header
            return x0;
        }
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ed134;
                goto loc_14ed144;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_51_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_51_1);
            loc_14ed134:
            auto call_52_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_14ed144:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_14ed0c8;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14ecf1c: // loop header
        *(uint8_t*)((char*)(x13) - 0x3) = ((int32_t)x14);
        if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) {
            loc_14ecf28: // loop header
            *(uint8_t*)((char*)(x13) - 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) == 0) goto loc_14ecf94;
            loc_14ecf34: // loop header
            *(uint8_t*)((char*)(x13) - 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) == 0) goto loc_14ecf9c;
            loc_14ecf40: // loop header
            *(uint8_t*)(x13) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) == 0) goto loc_14ecfa4;
            loc_14ecf4c: // loop header
            *(uint8_t*)((char*)(x13) + 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) == 0) goto loc_14ecfac;
            loc_14ecf58: // loop header
            *(uint8_t*)((char*)(x13) + 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) == 0) goto loc_14ecfb4;
            loc_14ecf64: // loop header
            *(uint8_t*)((char*)(x13) + 0x3) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) goto loc_14ecfbc;
            goto loc_14ecfc0;
        }
        goto loc_14ecf8c;
        loc_14ed024:
        operator_delete@plt(local_40);
        if (((local_0) & 1) == 0) goto loc_14ecec0;
        loc_14ed034:
        operator_delete@plt(local_10);
        if (((local_18) & 1) != 0) goto loc_14ecec8;
        goto loc_14eced0;
        loc_14ed048:
        x10 = (int64_t)((((int32_t)x12) & 1));
        loc_14ed04c:
        auto call_38_1 = strncasecmp@plt(((((int32_t)x10) == 0) ? x8 : x9), "packages/", *(int32_t*)(&g_data_0x2599a08));
        x0 = (int64_t)(call_38_1);
        if (((int32_t)(x0)) != 0) {
            sub_695840("packages/", &local_50, /* sret_x8= */ &local_30);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            auto call_42_1 = sub_5c4644(&local_50, 0);
            local_60 = (int64_t)(local_40);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            x0 = (int64_t)(call_42_1);
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_60;
        d0 = (double)(*(__int128*)(&local_50));
        goto loc_14ed0c4;
        // 0x14ecde0..0x14ed1e0: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (4 unwind)
    }

    // helper @ 0x14ed508 (284 bytes, 71 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ed508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x23 = (int64_t)((arg0 + 136));
        if (*(int64_t*)((char*)(x19) + 0x90) != (x19 + 136)) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x0 != 0) {
                    x0->vfunc_3();
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                }
                sub_14e9f2c(arg0, x21, 0);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            } while (x21 != x23);
        }
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        sub_1624024();
        sub_1625c64();
        local_0 = 0;
        local_8 = 0;
        auto call_4_3 = sub_14ef8a4(arg0, arg1, sp);
        if (((call_4_3) & 1) != 0) {
            sub_14f05bc(arg0, arg1, sp);
            x0 = (int64_t)(local_0);
            x19 = 1;
            if (x0 != 0) goto loc_14ed5cc;
            goto loc_14ed5d4;
        }
        x0 = (int64_t)(local_0);
        x19 = 0;
        if (x0 != 0) {
            loc_14ed5cc:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_14ed5d4:
        return ((int32_t)x19);
        // 0x14ed508..0x14ed624: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14ed624 (452 bytes, 113 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ed624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_18 = 0;
        local_28 = 0;
        auto call_0_1 = sub_14ed508(arg0, &local_30, &local_18);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg3)));
        if (((x0) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            if (v1_1 != 0) {
                auto call_2_1 = sub_14ed7e8(x0, arg1, arg2, (((int32_t)x21) & 1));
                if (((call_2_1) & 1) == 0) goto loc_14ed760;
                sub_14cf60c(arg2, /* sret_x8= */ &local_18);
                auto call_3_2 = sub_14d8788();
                auto call_3_3 = sub_14d8934(call_3_2, ((((local_18) & 1) == 0) ? (&local_18 | 4) : arg2));
                local_8 = (int64_t)(((int32_t)(((int32_t)(call_3_3)))));
                auto call_3_4 = sub_14d8788();
                sub_14d89c4(call_3_4, ((int32_t)(((int32_t)(call_3_3)))));
                auto call_3_6 = sub_14d8788();
                auto call_3_7 = sub_14d896c(call_3_6, ((int32_t)(((int32_t)(call_3_3)))));
                x20 = (int64_t)(((int32_t)(call_3_3)));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                sub_14ebf20(arg0, &local_8);
                auto call_5_2 = sub_14d8788();
                sub_14d89ec(call_5_2, ((int32_t)x20));
                goto loc_14ed758;
            }
            auto call_6_1 = sub_14cf760((arg0 + 368), 0, /* sret_x8= */ &local_18);
            auto call_6_2 = sub_14ed7e8(call_6_1, arg1, &local_18, (((int32_t)x21) & 1));
            x19 = (int64_t)(((int32_t)(call_6_2)));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if ((((int32_t)x19) & 1) != 0) {
                loc_14ed758:
                x0 = 1;
                goto loc_14ed764;
            }
        }
        loc_14ed760:
        x0 = 0;
        loc_14ed764:
        return x0;
        // 0x14ed624..0x14ed7e8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x14ed7e8 (828 bytes, 207 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ed7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x24 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 9) {
            auto call_1_1 = memcmp@plt((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "/dev/null", 9);
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if (((int32_t)(call_1_1)) == 0) goto loc_14ed88c;
        }
        sub_66f5bc(arg2, ".tmp", /* sret_x8= */ &local_20);
        if ((((int32_t)x20) & 1) != 0) {
            loc_14ed870: // loop header
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            x0 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x8 = (int64_t)(*(int64_t*)(arg1));
            if (x0 == 0) goto loc_14ed8cc;
            x1 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
            goto loc_14ed8dc;
        }
        loc_14ed8ac: // loop header
        x0 = (int64_t)(*(int64_t*)(0x2599998));
        x2 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (x2 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        } else {
            auto v15_1 = ((*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)((char*)(x8) + 0x18)) ? 0 : *(int64_t*)((char*)(x8) + 0x10));
            x2 = (int64_t)(v15_1);
            x8 = (int64_t)((((int32_t)(*(int64_t*)((char*)(x8) + 0x18))) - ((int32_t)(*(int64_t*)((char*)(x8) + 0x10)))));
        }
        auto call_16_1 = sub_14e448c(x0, &local_20, x2, ((int32_t)x8));
        if (((call_16_1) & 1) == 0) goto loc_14ed934;
        loc_14ed964:
        sub_14e4d50(*(int64_t*)(0x2599998), arg2);
        auto v17_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x9 = (int64_t)(local_20);
        x10 = (int64_t)(((uint64_t)(local_20) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg2));
        x20 = 0x2599998;
        if (x2 == v17_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = (int64_t)((&local_20 | 1));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_14eda58;
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14eda04;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_14eda58;
            }
            if (x2 == 0) goto loc_14eda58;
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) == 0) goto loc_14eda58;
        }
        loc_14eda04:
        auto call_26_1 = sub_14e44cc(*(int64_t*)(x20), &local_20, arg2);
        x19 = (int64_t)(((int32_t)(call_26_1)));
        if (((local_20) & 1) != 0) {
            loc_14eda20: // loop header
            operator_delete@plt(local_30);
        }
        loc_14eda28: // loop header
        return (((int32_t)x19) & 1);
        loc_14ed88c:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        if ((((int32_t)x24) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg2);
            if ((((int32_t)x20) & 1) != 0) goto loc_14ed870;
            goto loc_14ed8ac;
        }
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_14edab0;
                goto loc_14edac0;
            }
            auto call_36_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_36_1);
            loc_14edab0:
            memcpy@plt(x24, x23, x22);
            loc_14edac0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if ((((int32_t)x20) & 1) != 0) goto loc_14ed870;
            goto loc_14ed8ac;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_14ed8cc:
        auto v9_1 = ((*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)((char*)(x8) + 0x18)) ? 0 : *(int64_t*)((char*)(x8) + 0x10));
        x0 = (int64_t)(v9_1);
        x1 = (int64_t)((((int32_t)(*(int64_t*)((char*)(x8) + 0x18))) - ((int32_t)(*(int64_t*)((char*)(x8) + 0x10)))));
        loc_14ed8dc:
        sub_14feefc(x0, x1, &local_8, 1);
        auto call_10_2 = sub_14e448c(*(int64_t*)(0x2599998), &local_20, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        x20 = (int64_t)(((int32_t)(call_10_2)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if ((((int32_t)x20) & 1) == 0) {
            loc_14ed934: // loop header
            x19 = 0;
            if (((local_20) & 1) != 0) goto loc_14eda20;
            goto loc_14eda28;
        }
        goto loc_14ed964;
        loc_14eda58:
        x19 = 1;
        if (((local_20) & 1) != 0) goto loc_14eda20;
        goto loc_14eda28;
        // 0x14ed7e8..0x14edb24: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // helper @ 0x14f7860 (284 bytes, 71 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f7860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg1) + 0x8) - (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)) / (uint64_t)(*(int64_t*)((char*)(arg0) + 0x8))) * *(int64_t*)((char*)(arg0) + 0x8)));
        auto v0_2 = (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x8))) ? *(int64_t*)((char*)(arg1) + 0x8) : v0_1);
        auto v0_3 = ((((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg0) + 0x8)) != 0) ? v0_2 : ((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg1) + 0x8)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (v0_3 << 3)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x12 = (int64_t)(v0_3);
        x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x14 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg0) + 0x8)));
        x15 = (int64_t)(*(int64_t*)(arg0));
        do {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(*(int64_t*)(x9));
            x10 = (int64_t)(prev_x9_1);
        } while (x10 != x1);
        x9 = (int64_t)((x0 + 16));
        if (x10 != x9) {
            x16 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            if (x14 == 0) goto loc_14f78f4;
            if ((uint64_t)(x16) >= (uint64_t)(x11)) {
                x16 = (int64_t)((x16 - (((uint64_t)(x16) / (uint64_t)(x11)) * x11)));
            }
            if (x16 == x12) goto loc_14f7914;
        }
        do {
            x16 = (int64_t)(*(int64_t*)(x1));
            if (x16 != 0) {
                x16 = (int64_t)(*(int64_t*)((char*)(x16) + 0x8));
                if (x14 != 0) {
                    if ((uint64_t)(x16) >= (uint64_t)(x11)) {
                        x16 = (int64_t)((x16 - (((uint64_t)(x16) / (uint64_t)(x11)) * x11)));
                    }
                    if (x16 != x12) goto loc_14f7910;
                    goto loc_14f7914;
                }
                if ((x16 & x13) == x12) goto loc_14f7914;
            }
            loc_14f7910:
            *(int64_t*)((char*)(x15) + (x12 << 3)) = 0;
            loc_14f7914:
            x15 = (int64_t)(*(int64_t*)(x1));
            if (x15 != 0) {
                x15 = (int64_t)(*(int64_t*)((char*)(x15) + 0x8));
                if (x14 == 0) goto loc_14f796c;
                if ((uint64_t)(x15) >= (uint64_t)(x11)) {
                    x15 = (int64_t)((x15 - (((uint64_t)(x15) / (uint64_t)(x11)) * x11)));
                }
                if (x15 != x12) {
                    loc_14f793c: // loop header
                    *(int64_t*)((char*)(*(int64_t*)(x0)) + (x15 << 3)) = x10;
                }
            }
            loc_14f7944: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x1);
            *(int64_t*)(x1) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x18) - 1);
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(x8) + 0x8) = x9;
            *(uint8_t*)((char*)(x8) + 0x10) = 1;
            return x0;
            loc_14f78f4:
        } while ((x16 & x13) != x12);
        goto loc_14f7914;
        loc_14f796c:
        x15 = (int64_t)((x15 & x13));
        if (x15 != x12) goto loc_14f793c;
        goto loc_14f7944;
        // 0x14f7860..0x14f797c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x14fb89c (1068 bytes, 267 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb89c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg0);
        x20 = 0;
        if (x1 != 0) {
            if (((int32_t)x2) != 0) {
                local_68 = (int64_t)(x1);
                local_80 = 0;
                local_78 = 0;
                local_90 = 4;
                x23 = 0x4e4f5452;
                if (((int32_t)(*(int32_t*)(x1))) == x23) {
                    local_90 = 6;
                    if (((int32_t)(*(uint16_t*)((char*)(x1) + 0x4))) == 1) {
                        local_90 = 8;
                        if (((int32_t)(*(uint16_t*)((char*)(x1) + 0x6))) == 0) goto loc_14fb95c;
                    }
                }
                x20 = 0;
            }
        }
        loc_14fb930: // loop header
        return ((int32_t)x20);
        loc_14fb95c:
        *(uint8_t*)((char*)(arg0) + 0x2d) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) != 0) {
            *(int32_t*)((arg0 + 0x28)) = ((int32_t)((((int32_t)(*(int32_t*)((arg0 + 0x28)))) + 4)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((arg0 + 0x28)))) + 4));
            x22 = (int64_t)((arg0 + 0x28));
        } else {
            x8 = (int64_t)(*(int32_t*)((arg0 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((arg0 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                x20 = (int64_t)((arg0 + 0x10));
                if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                    sub_807e00(x20);
                    x8 = (int64_t)(*(int32_t*)(x22));
                    x9 = (int64_t)(*(int64_t*)(x20));
                }
            }
            *(int32_t*)((x9 + x8)) = ((int32_t)x23);
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 4)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 4));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) goto loc_14fbb48;
        }
        *(int32_t*)(x22) = ((int32_t)((((int32_t)x8) + 2)));
        do {
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + 4)));
            x8 = (int64_t)((((int32_t)x8) + 4));
            loc_14fb9e4: // loop header
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + 1)));
            memset@plt((sp + 16), 0, 72);
            sub_5b25a8((sp + 16), 64, /* sret_x8= */ &local_68);
            local_18 = (int64_t)((local_18 + 1));
            auto v16_3 = (*(int64_t*)((char*)(local_10) + (((uint64_t)(local_18) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((local_18 & 63) & 63))));
            *(int64_t*)((char*)(local_10) + (((uint64_t)(local_18) >> 3) & 0x1ffffffffffffff8)) = v16_3;
            sub_14fbcc8(sp, 0);
            local_18 = (int64_t)((local_18 - 1));
            local_90 = (int64_t)(((int32_t)((((int32_t)(local_90)) + 4))));
            x20 = 0x454e4f44; /* 3300.954f */
            if (((int32_t)(*(int32_t*)((char*)(((local_68 == 0) ? local_78 : local_68)) + local_90))) == ((int32_t)(0x454e4f44 /* 3300.954f */))) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) goto loc_14fbaec;
                x22 = (int64_t)((arg0 + 40));
                goto loc_14fbb2c;
            }
            x0 = (int64_t)(local_40);
            x20 = 0;
            if (x0 != 0) {
                loc_14fbab4: // loop header
                operator_delete@plt(x0);
            }
            loc_14fbabc: // loop header
            x0 = (int64_t)(local_28);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_78);
            if (x0 == 0) goto loc_14fb930;
            local_80 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_14fb930;
            loc_14fbaec:
            x8 = (int64_t)(*(int32_t*)((arg0 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((arg0 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                x19 = (int64_t)((arg0 + 0x10));
                if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x19) + 0x8) - x9))) > (uint64_t)(0)) {
                    sub_807e00(x19);
                    x8 = (int64_t)(*(int32_t*)(x22));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(int32_t*)((x9 + x8)) = ((int32_t)x20);
            loc_14fbb2c:
            *(int32_t*)(x22) = ((int32_t)((((int32_t)(*(int32_t*)(x22))) + 4)));
            x0 = (int64_t)(local_40);
            x20 = 1;
            if (x0 != 0) goto loc_14fbab4;
            goto loc_14fbabc;
            loc_14fbb48:
            x8 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                x20 = (int64_t)((arg0 + 0x10));
                if ((uint64_t)(((x8 + 2) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                    sub_807e00(x20);
                    x8 = (int64_t)(*(int32_t*)(x22));
                    x9 = (int64_t)(*(int64_t*)(x20));
                }
            }
            *(uint16_t*)((x9 + x8)) = 1;
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 2)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 2));
        } while (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) != 0);
        x8 = (int64_t)(((int32_t)x9));
        x10 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = (int64_t)((x10 + x8));
        } else {
            x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            if ((uint64_t)(((x8 + 2) - (*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - x9))) > (uint64_t)(0)) {
                sub_807e00();
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            x8 = (int64_t)((x9 + x8));
        }
        *(uint16_t*)(x8) = 1;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 2)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 2));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) != 0) goto loc_14fb9e4;
        x8 = (int64_t)(((int32_t)x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x9 == 0) {
            x0 = (int64_t)((arg0 + 0x10));
            x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                sub_807e00(x0, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 184;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        goto loc_14fb9e4;
        // 0x14fb89c..0x14fbcc8: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 59 basic blocks (2 unwind)
    }

    // helper @ 0x14fc128 (340 bytes, 85 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0;
        *(int64_t*)((arg0 + 0xc)) = 0;
        *(uint8_t*)((char*)((arg0 + 0xc)) - 0x4) = 1;
        *(int64_t*)((char*)((arg0 + 0xc)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xc)) + 0x18) = 0;
        auto call_0_1 = operator_new@plt(144);
        *(int64_t*)(call_0_1) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x25) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x2d) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(call_0_1) + 0x68) = eastl_gpEmptyBucketArray;
        *(double*)((char*)(call_0_1) + 0x50) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(call_0_1) + 0x40) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(call_0_1) + 0x80) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(call_0_1) + 0x70) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(int64_t*)(arg0) = call_0_1;
        auto call_0_2 = sub_14fb89c(call_0_1, arg1, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)((arg0 + 0xc));
        if (((x0) & 1) != 0) {
            *(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2d) = 1;
            *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28) = 0;
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (*(int64_t*)(x8) == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            }
            *(int32_t*)((char*)(x8) + 0x28) = 4;
            if (((int32_t)(*(int32_t*)(x10))) == 0x4e4f5452) {
                x10 = (int64_t)(x9);
                if (x10 == 0) {
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                }
                *(int32_t*)((char*)(x8) + 0x28) = 6;
                if (((int32_t)(*(uint16_t*)((char*)(x10) + 0x4))) == 1) {
                    if (x9 == 0) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    }
                    *(int32_t*)((char*)(x8) + 0x28) = 8;
                    bool cond_9 = (((int32_t)(*(uint16_t*)((char*)(x9) + 0x6))) != 1);
                    x9 = 8;
                    if (!cond_9) {
                        *(int32_t*)(arg0) = ((int32_t)x9);
                    }
                }
            }
        }
        return x0;
        // 0x14fc128..0x14fc27c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14fc474 (108 bytes, 27 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != 0) {
                sub_92b704((x20 + 96));
                sub_92b7b4((x20 + 48));
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x20) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x20);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x18) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x14fc474..0x14fc4e0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x153dc90 (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if ((uint64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)(x22))) < (uint64_t)(arg2)) {
            auto call_1_1 = operator_new@plt(arg2);
            *(int64_t*)((char*)(arg0) + 0x8) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_1_1 + arg2);
            x0 = (int64_t)(call_1_1);
            if (x23 != 0) {
                operator_delete@plt(x23);
                x23 = (int64_t)(*(int64_t*)(arg0));
            } else {
                x23 = (int64_t)(x0);
            }
        }
        auto call_4_1 = sub_153da14(arg0, x23, arg1, (arg1 + arg2));
        auto v4_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v4_2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v4_2));
        return call_4_1;
        // 0x153dc90..0x153dd38: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1657954 (488 bytes, 122 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != -1) {
            strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = 92;
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x26 = (int64_t)(&local_18);
            loc_16579c8:
            x9 = (int64_t)(*(uint8_t*)(x26));
            if (((int32_t)(x9)) != 47) {
                if (((int32_t)x9) != 0) goto loc_16579c4;
                goto loc_16579e4;
            }
            *(uint8_t*)(x26) = ((int32_t)x8);
            goto loc_16579c4;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x22 = 0;
            x25 = (int64_t)((arg2 + 1));
            x26 = 200;
            x27 = 92;
            do {
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (((int32_t)(*(int32_t*)((char*)((x28 + (x22 * x26))) + 0x18))) == 3) {
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)((x28 + (x22 * x26))) + 0x38)) + 0x48) != 0) {
                        strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                        x19 = (int64_t)(&local_18);
                        loc_1657ab4:
                        x8 = (int64_t)(*(uint8_t*)(x19));
                        if (((int32_t)(x8)) != 47) {
                            if (((int32_t)x8) != 0) goto loc_1657ab0;
                            goto loc_1657ad0;
                        }
                        *(uint8_t*)(x19) = ((int32_t)x27);
                        goto loc_1657ab0;
                    }
                }
                loc_1657ae8:
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
        }
        loc_1657af4: // loop header
        x0 = 0;
        loc_1657af8:
        return x0;
        loc_16579c4: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_16579c8;
        loc_16579e4:
        auto call_7_1 = sub_1753cc0(((x25 + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200))) + 32), &local_18);
        x0 = (int64_t)(call_7_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)(x0))) == 0) {
                loc_1657a04: // loop header
                auto v9_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x38);
                auto v9_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x80);
                auto v9_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x48);
                auto v9_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(v9_1) + 0x40)) + (v9_2 << 4)) + *(int32_t*)((char*)(v9_3) + 0x94));
                *(int64_t*)(arg3) = (v9_4 + *(int32_t*)((char*)(x0) + 0x4));
                *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8)));
                x0 = 1;
                goto loc_1657af8;
            }
            goto loc_1657af4;
        }
        goto loc_1657af8;
        loc_1657ab0: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1657ab4;
        loc_1657ad0:
        auto call_20_1 = sub_1753cc0(((x28 + (x22 * x26)) + 32), &local_18);
        x0 = (int64_t)(call_20_1);
        if (x0 == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
            goto loc_1657ae8;
        }
        if (((int32_t)(*(int32_t*)(x0))) != 0) goto loc_1657af4;
        goto loc_1657a04;
        // 0x1657954..0x1657b3c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x1688a50 (488 bytes, 122 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_1688ad4;
                goto loc_1688ae4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_1688ad4:
            memcpy@plt(x22, arg0, x21);
            loc_1688ae4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_8 = 0;
            local_18 = 0;
            auto call_6_1 = strlen@plt(arg1);
            x20 = (int64_t)(call_6_1);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1688be0;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_8 | 1));
                x22 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_1688b50;
                goto loc_1688b60;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_10_1);
            x22 = (int64_t)((&local_8 | 1));
            loc_1688b50:
            memcpy@plt(x21, arg1, x20);
            loc_1688b60:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_12_1 = sub_168793c(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_8) & 1) == 0) ? x22 : local_18));
            x0 = (int64_t)(call_12_1);
            if (((local_8) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_13_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_1688be0:
        throw_length_error_0x5ac64c(&local_8);
        // 0x1688a50..0x1688c38: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x16b1d8c (584 bytes, 146 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b1d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(0x25999a8));
        x21 = (int64_t)(call_0_1);
        x25 = 0x25999a8;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x25999a8))) + 0x88));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_16b1e24;
                goto loc_16b1e34;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_16b1e24:
            memcpy@plt(x22, arg0, x21);
            loc_16b1e34:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto vcall_6_1 = ((auto(*)(...))(x26))(x20, &local_20);
            x20 = (int64_t)(vcall_6_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x20 == 0) {
                ((RtObject*)(*(int64_t*)(x25)))->vfunc_7(/* sret_x8= */ &local_8);
                auto call_9_2 = strlen@plt(arg0);
                auto call_9_3 = sub_60fb50(&local_8, arg0, call_9_2);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_9_3);
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
                *(int64_t*)(call_9_3) = 0;
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_17(&local_20);
                x20 = (int64_t)(vcall_11_1);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (x20 == 0) goto loc_16b1f60;
            }
            auto vcall_14_1 = x20->vfunc_5();
            x20->vfunc_8();
            if ((((int32_t)(((int32_t)(vcall_14_1)))) & 1) != 0) {
                auto call_15_1 = operator_new@plt(56);
                *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
                *(int64_t*)(call_15_1) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = x20;
                *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                auto vcall_15_2 = x20->vfunc_7();
                *(int64_t*)((char*)(call_15_1) + 0x20) = vcall_15_2;
                auto vcall_15_3 = x20->vfunc_6();
                *(int64_t*)((char*)(call_15_1) + 0x18) = vcall_15_3;
                *(uint8_t*)((char*)(call_15_1) + 0x30) = 0;
                x19 = (int64_t)(call_15_1);
            } else {
                x20->vfunc_1();
                loc_16b1f60:
                x19 = 0;
            }
            return x19;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x16b1d8c..0x16b1fd4: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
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
