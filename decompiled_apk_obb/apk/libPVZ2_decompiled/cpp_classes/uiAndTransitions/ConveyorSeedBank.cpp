// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ConveyorSeedBank | VTable: 0x23b4600 (63 virtual slots) | type_info 0x23b4850
// C++ name: ConveyorSeedBank
// Inheritance (RTTI primary bases): ConveyorSeedBank -> SeedBankNew -> SlidingWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23b4808 (offset_to_top -16, 4 slots): 0x92c81c, 0x92c850, 0x92d278, 0x5c2384
// Secondary vtable 0x23b4838 (offset_to_top -24, 3 slots): 0x92c824, 0x92c878, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ConveyorSeedBank : public SeedBankNew {
public:
    // Member Fields (22 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    float f32_60; // +0x60
    int8_t u8_1f8; // +0x1f8
    int32_t i32_250; // +0x250
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    int64_t ptr_270; // +0x270
    int64_t ptr_278; // +0x278
    float f32_288; // +0x288
    float f32_28c; // +0x28c
    float f32_290; // +0x290
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2b8; // +0x2b8
    int64_t ptr_2c0; // +0x2c0
    int64_t ptr_2c8; // +0x2c8
    int64_t ptr_2d0; // +0x2d0
    int64_t ptr_2d8; // +0x2d8
    float f32_2e0; // +0x2e0
    uint8_t u8_2e8; // +0x2e8
    int64_t ptr_2f0; // +0x2f0
    int64_t ptr_2f8; // +0x2f8

    // vtable[0] @ 0x92b8d8 (104 bytes, 26 instructions)
    // strings: ["ConveyorSeedBank"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574270));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574270) = call_1_1;
            auto call_1_2 = sub_12d1120();
            call_1_1->vfunc_8("ConveyorSeedBank", call_1_2, g_data_0x92b940);
            sub_92b980();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574270));
        }
        return x0;
        // 0x92b8d8..0x92b940: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x92bab0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x92bab0..0x92bab8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x92c6f8 (292 bytes, 73 instructions) - deleting destructor (calls operator delete)
    // strings: ["$Ȓ"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ConveyorSeedBank + 536)), 1, (&vtable_ConveyorSeedBank + 584));
        this->vtable = &vtable_ConveyorSeedBank;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->ptr_2f0);
        if (x0 != 0) {
            this->ptr_2f8 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_2c8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_2d0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x48));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x38));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_2c8);
                goto loc_92c780;
            }
            x0 = (int64_t)(x20);
            loc_92c780:
            this->ptr_2d0 = x20;
            operator_delete@plt(x0);
        }
        sub_9351d0((this + 664));
        x20 = (int64_t)((this + 664));
        x21 = (int64_t)(this->ptr_2a0);
        x22 = (int64_t)(this->ptr_2a8);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_2a8);
            x9 = (int64_t)(this->ptr_2a0);
            if (x8 != x9) {
                this->ptr_2a8 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_270);
        if (x0 != 0) {
            this->ptr_278 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_258);
        if (x0 != 0) {
            this->ptr_260 = x0;
            operator_delete@plt(x0);
        }
        return SeedBankNew_vfunc_2_0x12d1c6c(this);
        // 0x92c6f8..0x92c81c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x92c82c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ConveyorSeedBank_vfunc_2_0x92c6f8(this);
        return operator_delete@plt(this);
        // 0x92c82c..0x92c850: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x92c8a0 (672 bytes, 168 instructions)
    // strings: ["ܭk"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b951d0) /* rodata 0x1b951d0: i32x4={472, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe62c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bba850) /* rodata 0x1bba850: i32x4={456, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_SeedPacket);
        local_30 = (int64_t)(g_data_0x936194);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe690, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b951f0) /* rodata 0x1b951f0: i32x4={488, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_BasePowerup);
        local_30 = (int64_t)(g_data_0x9361f0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8e14e4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b951e0) /* rodata 0x1b951e0: i32x4={480, 0, 1, 0} */;
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5ecc74, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x92cb40);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe69c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x92cbf8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6a0, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_ConveyorAddSeedInstruction_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x92ccb0);
        local_30 = (int64_t)(g_data_0x93620c);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x92b868, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_ConveyorRemoveSeedInstruction_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x92cef8);
        local_30 = (int64_t)(g_data_0x936268);
        auto call_0_8 = sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x92b86c, &local_8);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x92c8a0..0x92cb40: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x92d02c (588 bytes, 147 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 412);
        sub_5d7904(g_data_0x2574220);
        auto call_0_7 = sub_152362c();
        sub_5d7904(g_data_0x25741f8);
        auto call_0_9 = sub_152362c();
        sub_5d7904(g_data_0x2574220);
        auto call_0_11 = sub_152362c();
        sub_5d7904(g_data_0x25741f8);
        auto call_0_13 = sub_152362c();
        sub_5d7904(g_data_0x25741f8);
        auto call_0_15 = sub_1523624();
        sub_5d7904(g_data_0x2574220);
        auto call_0_17 = sub_1523624();
        auto call_0_18 = sub_6d0e74(*(int64_t*)(0x25a4618), 650);
        sub_1551b30(arg1, 0, 0, (((int32_t)(((int32_t)(call_0_17)))) + ((int32_t)(((int32_t)(call_0_15))))), ((int32_t)(call_0_18)));
        auto v0_20 = (((int32_t)(((int32_t)(call_0_7)))) - ((int32_t)((((int32_t)(((int32_t)(call_0_5)))) + ((int32_t)(*(int32_t*)((char*)(vcall_0_4) + 0xc)))))));
        auto v0_21 = ((int32_t)(((int32_t)((((int32_t)(v0_20)) + ((int32_t)(((int32_t)(call_0_11)))))))) / (int32_t)(((int32_t)(((int32_t)(call_0_9))))));
        x20 = (int64_t)(*(int32_t*)((char*)(vcall_0_4) + 0xc));
        x21 = (int64_t)(((int32_t)(call_0_9)));
        x24 = (int64_t)(((int32_t)(call_0_13)));
        x25 = (int64_t)(v0_21);
        s8 = (float)(this->f32_2e0);
        if (((int32_t)(x25)) >= -1) {
            x22 = (int64_t)(g_data_0x25741f8);
            int64_t prev_x24_1 = x24;
            x24 = -1;
            x26 = 0;
            s8 = (float)(((s8 - ((float)((int32_t)prev_x24_1))) + ((float)((int32_t)x20))));
            do {
                auto call_2_1 = sub_5e7aa4(x22);
                sub_5d7904(x22);
                auto call_2_3 = sub_1523624();
                sub_15506a8(arg1, call_2_1, 0, ((int32_t)((s8 + ((float)((int32_t)x26))))), ((int32_t)(call_2_3)), ((int32_t)x21), (s8 + ((float)((int32_t)x26))));
                x24 = (int64_t)((((int32_t)x24) + 1));
                x26 = (int64_t)((((int32_t)x26) + ((int32_t)x21)));
            } while (((int32_t)(x24)) <= ((int32_t)x25));
        }
        auto call_3_1 = sub_5e7aa4(g_data_0x2574248);
        sub_154fec4(arg1, call_3_1, 0, ((int32_t)x20));
        auto call_3_3 = sub_5e7aa4(g_data_0x2574220);
        sub_5d7904(g_data_0x2574248);
        auto call_3_5 = sub_1523624();
        sub_154fec4(arg1, call_3_3, ((int32_t)(call_3_5)), ((int32_t)x20));
        auto call_3_7 = sub_154eb48(arg1);
        return call_3_7;
        // 0x92d02c..0x92d278: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (7 unwind)
    }

    // vtable[22] @ 0x930734 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x930734..0x930738: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x930c0c (220 bytes, 55 instructions)
    // strings: ["Play_ConveyorBelt_LP","Stop_ConveyorBelt_LP"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        SlidingWidget_vfunc_27_0x13f7f54(this, (((int32_t)(((int32_t)(arg1)))) & 1));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if ((((int32_t)x19) & 1) == 0) goto loc_930cb4;
            loc_930c38: // loop header
            x1 = (int64_t)("Play_ConveyorBelt_LP");
            goto loc_930cbc;
        }
        auto call_3_1 = operator_new@plt(72);
        memset@plt(call_3_1, 0, 72);
        *(int64_t*)(call_3_1) = &vtable_AudioMgr;
        *(int64_t*)((call_3_1 + 0x18)) = 0;
        *(int64_t*)(&g_data_0x256a180) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
        auto call_3_3 = operator_new@plt(16);
        *(int32_t*)(call_3_3) = 0;
        *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
        __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
        __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
        *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
        *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if ((((int32_t)x19) & 1) != 0) goto loc_930c38;
        loc_930cb4:
        x1 = (int64_t)("Stop_ConveyorBelt_LP");
        loc_930cbc:
        return sub_a38d18(x0, x1, 0);
        // 0x930c0c..0x930ce8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[32] @ 0x930ce8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_55(0) /* ConveyorSeedBank::vfunc_55 */;
        return this->vfunc_26(3) /* UIWidget::vfunc_26 */;
        // 0x930ce8..0x930d24: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x930d24 (228 bytes, 57 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_28c, 3.4028235e+38f); // 0x930d54
        if (this->f32_28c == 3.4028235e+38f) {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 512));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x138))) == 0) {
                this->i32_28c = 0x3f800000;
            }
        }
        auto call_7_1 = sub_930420(this);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x930d24..0x930e08: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[35] @ 0x930e08 (1616 bytes, 404 instructions)
    // floats: [3.4028235e+38,3.4028235e+38,0.75]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_2e8)) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_28c, 3.4028235e+38f); // 0x930e50
            s8 = (float)(this->f32_28c);
            if (s8 >= 3.4028235e+38f) goto loc_9313c0;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->f32_28c = (s8 + ((TimeMgr*)(x20))->m_deltaTime);
            goto loc_9313c0;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_28c); // 0x930ee0
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_28c) {
            if (((int32_t)(this->i32_250)) > ((int32_t)(this->u8_1f8))) {
                sub_92f75c(this);
            }
            sub_930420(this);
            auto call_10_2 = sub_93001c(this);
            x0 = (int64_t)(call_10_2);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        }
        s8 = (float)(this->f32_288);
        if (x20 == 0) {
            auto call_12_1 = operator_new@plt(104);
            auto call_12_2 = memset@plt(call_12_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_12_1;
            *(int64_t*)(call_12_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_12_2);
            x20 = (int64_t)(call_12_1);
        }
        nzcv = arm64_fcmp_nzcv((this->f32_2e0 - (s8 * ((TimeMgr*)(x20))->m_deltaTime)), 0.0f); // 0x930f58
        this->f32_2e0 = (this->f32_2e0 - (s8 * ((TimeMgr*)(x20))->m_deltaTime));
        s10 = (float)((s8 * ((TimeMgr*)(x20))->m_deltaTime));
        if ((this->f32_2e0 - s10) < 0.0f) {
            x20 = (int64_t)(g_data_0x25741f8);
            do {
                sub_5d7904(x20);
                auto call_15_2 = sub_152362c();
                nzcv = arm64_fcmp_nzcv((this->f32_2e0 + ((float)((int32_t)(((int32_t)(call_15_2)))))), 0.0f); // 0x930f84
                this->f32_2e0 = (this->f32_2e0 + ((float)((int32_t)(((int32_t)(call_15_2))))));
                x0 = (int64_t)(call_15_2);
            } while ((this->f32_2e0 + ((float)((int32_t)(((int32_t)(x0)))))) < 0.0f);
            s8 = (float)(this->f32_288);
        }
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x930f94
        if (s8 > 0.0f) {
            if (this->ptr_2c0 != 0) {
                nzcv = arm64_fcmp_nzcv(this->f32_28c, 3.4028235e+38f); // 0x930fb0
                s8 = (float)(this->f32_28c);
                s9 = (float)(3.4028235e+38f);
                if (s8 == s9) {
                    nzcv = arm64_fcmp_nzcv(this->f32_290, s9); // 0x930fbc
                    if (this->f32_290 == s9) goto loc_931034;
                    goto loc_9311e8;
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_23_1 = operator_new@plt(104);
                    auto call_23_2 = memset@plt(call_23_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_23_1;
                    *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_23_2);
                    x20 = (int64_t)(call_23_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, (((TimeMgr*)(x20))->m_curTime + 0.75f)); // 0x93100c
                s0 = (float)(0.75f);
                s1 = (float)(this->f32_290);
                s2 = (float)((((TimeMgr*)(x20))->m_curTime + 0.75f));
                if (s8 >= (((TimeMgr*)(x20))->m_curTime + s0)) {
                    nzcv = arm64_fcmp_nzcv(s1, s9); // 0x931014
                    if (s1 == s9) goto loc_931034;
                }
                nzcv = arm64_fcmp_nzcv(s8, s2); // 0x93101c
                if (s8 >= s2) {
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (s1 + s0)); // 0x93102c
                    if (((TimeMgr*)(x20))->m_curTime >= (s1 + s0)) {
                        loc_931034:
                        auto v28_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(this->ptr_2b8) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
                        local_40 = 0;
                        auto v28_2 = (*(int64_t*)((char*)(this->ptr_2a0) + (((uint64_t)(v28_1) >> 6) << 3)) + ((this->ptr_2b8 - (((uint64_t)(v28_1) >> 6) * 102)) * 40));
                        local_30 = 0;
                        x8 = (int64_t)(v28_2);
                        x25 = (int64_t)(*(int64_t*)((char*)(this->ptr_2a0) + (((uint64_t)(v28_1) >> 6) << 3)));
                        x26 = (int64_t)((this->ptr_2b8 - (((uint64_t)(v28_1) >> 6) * 102)));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_30) = *(__int128*)(x8);
                        } else {
                            x8 = (int64_t)((x25 + (x26 * 40)));
                            x20 = (int64_t)(*(int64_t*)((char*)((x25 + (x26 * 40))) + 0x8));
                            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_9313f8;
                            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            if ((uint64_t)(x20) < (uint64_t)(23)) {
                                local_30 = (int64_t)(((int32_t)((x20 << 1))));
                                x22 = (int64_t)((&local_30 | 1));
                                if (x20 != 0) goto loc_9310e8;
                                goto loc_9310f8;
                            }
                            auto call_34_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                            local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                            x22 = (int64_t)(call_34_1);
                            loc_9310e8:
                            memcpy@plt(x22, x21, x20);
                            loc_9310f8:
                            *(uint8_t*)((char*)(x22) + x20) = 0;
                        }
                        sub_92dd5c(this, &local_30, (*(int64_t*)((char*)((x25 + (x26 * 40))) + 0x18) & 255), (((uint64_t)(*(int64_t*)((char*)((x25 + (x26 * 40))) + 0x18)) >> 8) & 0xff), ((uint64_t)(*(int64_t*)((char*)((x25 + (x26 * 40))) + 0x18)) >> 32), *(int32_t*)((char*)((x25 + (x26 * 40))) + 0x20), /* sret_x8= */ &local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        if (((local_30) & 1) != 0) {
                            operator_delete@plt(local_40);
                        }
                        auto v39_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(this->ptr_2b8) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
                        auto v39_2 = *(uint8_t*)((char*)(*(int64_t*)((char*)(this->ptr_2a0) + (((uint64_t)(v39_1) >> 6) << 3))) + ((this->ptr_2b8 - (((uint64_t)(v39_1) >> 6) * 102)) * 40));
                        x8 = (int64_t)(this->ptr_2b8);
                        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2a0) + (((uint64_t)(v39_1) >> 6) << 3)));
                        x10 = (int64_t)((this->ptr_2b8 - (((uint64_t)(v39_1) >> 6) * 102)));
                        if (((v39_2) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)((x9 + (x10 * 40))) + 0x10));
                            x8 = (int64_t)(this->ptr_2b8);
                        }
                        this->ptr_2b8 = (x8 + 1);
                        this->ptr_2c0 = (this->ptr_2c0 - 1);
                        if ((uint64_t)((x8 + 1)) >= (uint64_t)(204)) {
                            operator_delete@plt(*(int64_t*)(this->ptr_2a0));
                            this->ptr_2a0 = (this->ptr_2a0 + 8);
                            this->ptr_2b8 = (this->ptr_2b8 - 102);
                        }
                        sub_930420(this);
                        auto call_43_2 = sub_93001c(this);
                        x0 = (int64_t)(call_43_2);
                    }
                }
            }
            loc_9311e8:
            local_1c = 0;
            if (((int32_t)(this->u8_1f8)) >= 1) {
                x21 = (int64_t)(&local_28);
                x22 = 0x2593760;
                x23 = (int64_t)(&local_c);
                do {
                    sub_12d2374(this, &local_1c, /* sret_x8= */ &local_10);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    auto call_50_2 = sub_5bdc04(x20);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_50_2) + 0x4), 0.0f); // 0x93127c
                    if (*(float*)((char*)(call_50_2) + 0x4) > 0.0f) {
                        auto vcall_51_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_72();
                        x25 = (int64_t)(*(int32_t*)((char*)(vcall_51_1) + 0xc));
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                        auto v55_2 = (((int32_t)((((int32_t)x25) + (((int32_t)(local_1c)) * ((int32_t)(*(int32_t*)((char*)(x20) + 0x64))))))) + 8);
                        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(v55_2)))));
                        nzcv = arm64_fcmp_nzcv((((float*)(this->ptr_270))[local_1c ] - s10), ((float)((int32_t)(((int32_t)(v55_2)))))); // 0x931318
                        *(float*)(&local_28) = (((float*)(this->ptr_270))[local_1c ] - s10);
                        auto v55_3 = (((((float*)(this->ptr_270))[local_1c ] - s10) > ((float)((int32_t)(((int32_t)(v55_2)))))) ? x21 : x23);
                        ((int32_t*)(this->ptr_270))[local_1c ] = ((int32_t)(*(int32_t*)(v55_3)));
                        x25 = (int64_t)(*(int32_t*)(v55_3));
                        s8 = (float)(((float*)(this->ptr_258))[local_1c ]);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                        sub_5c1a08(x20, d8, std::bit_cast<float>(((int32_t)x25)));
                    }
                    auto call_60_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                    x0 = (int64_t)(call_60_1);
                } while (((int32_t)((((int32_t)(local_1c)) + 1))) < ((int32_t)(this->u8_1f8)));
            }
        }
        loc_9313c0:
        return x0;
        loc_9313f8:
        throw_length_error_0x5ac64c(&local_30);
        // 0x930e08..0x931458: 404 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 18 stack-frame save/restore/adjust; 75 basic blocks (6 unwind)
    }

    // vtable[48] @ 0x92d5ec (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_c = 0;
        auto call_0_1 = sub_12d2068(this, 0);
        local_c = 0;
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_1f8)) >= 1) {
            do {
                sub_12d2374(this, &local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_1227fe0(x20);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) + 1))));
                x0 = (int64_t)(call_5_3);
            } while (((int32_t)((((int32_t)(local_c)) + 1))) < ((int32_t)(this->u8_1f8)));
        }
        return x0;
        // 0x92d5ec..0x92d708: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[49] @ 0x92d708 (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        SeedBankNew_vfunc_49_0x12d37fc(this, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_1131890();
        auto vcall_4_3 = x20->vfunc_4(call_4_2);
        x0 = (int64_t)(vcall_4_3);
        x8 = (int64_t)(*(int64_t*)((char*)(((((vcall_4_3) & 1) != 0) ? x20 : 0)) + 0x140));
        x20 = (int64_t)(((((vcall_4_3) & 1) != 0) ? x20 : 0));
        if (*(int64_t*)((char*)(((((x0) & 1) != 0) ? x20 : 0)) + 0x148) != *(int64_t*)((char*)(((((x0) & 1) != 0) ? x20 : 0)) + 0x140)) {
            x21 = 0;
            x23 = 0;
            x24 = 0x8e38e38e38e38e39;
            do {
                auto call_6_1 = sub_92d874(this, (x8 + x21));
                x0 = (int64_t)(call_6_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x140));
                x21 = (int64_t)((x21 + 72));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x148) - x8)) >> 3) * x24)) > (uint64_t)(x23));
        }
        return x0;
        // 0x92d708..0x92d874: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[54] @ 0x92da9c (688 bytes, 172 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(this);
        x23 = (int64_t)(arg1);
        x25 = (int64_t)(this->ptr_2c8);
        x26 = (int64_t)(this->ptr_2d0);
        if (x0->ptr_2c8 != x0->ptr_2d0) {
            x19 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x24 = -1;
            x28 = (int64_t)(((char*)(&local_20) + 24));
            do {
                local_30 = 0;
                local_20 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_92dcf4;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x20 << 1))));
                        if (x20 != 0) goto loc_92db88;
                        goto loc_92db98;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    x24 = -1;
                    loc_92db88:
                    memcpy@plt(x22, x21, x20);
                    loc_92db98:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                *(__int128*)((char*)(x28) + 0x20) = *(__int128*)((char*)(x25) + 0x38);
                *(__int128*)((char*)(x28) + 0x10) = *(__int128*)((char*)(x25) + 0x28);
                *(__int128*)(x28) = *(__int128*)((char*)(x25) + 0x18);
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                if (x20 == 0) {
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x27) + 0x18) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)(call_12_1) = x19;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = ((int32_t)x24);
                    x20 = (int64_t)(call_12_1);
                }
                auto call_13_1 = sub_5badac((x20 + 8), &local_20);
                x21 = (int64_t)(call_13_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                auto call_16_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                if (((call_16_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    if (x20 != 0) {
                        sub_9362c4(x23, &local_18, &local_18);
                    }
                }
                auto call_23_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_23_1);
                if (((local_20) & 1) != 0) {
                    auto call_24_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_24_1);
                }
                x25 = (int64_t)((x25 + 72));
            } while (x26 != x25);
        }
        return x0;
        loc_92dcf4:
        throw_length_error_0x5ac64c(&local_20);
        // 0x92da9c..0x92dd4c: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // vtable[55] @ 0x92d280 (604 bytes, 151 instructions)
    // strings: ["Play_UI_Game_Conveyor_Arrive"]
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        this->i32_250 = 9;
        x8 = (int64_t)(this->ptr_258);
        x9 = (int64_t)(((int64_t)((this->ptr_260 - this->ptr_258)) >> 2));
        x10 = (int64_t)((this->ptr_260 - this->ptr_258));
        x20 = (int64_t)((this + 600));
        if ((uint64_t)(((int64_t)((this->ptr_260 - x8)) >> 2)) <= (uint64_t)(8)) {
            sub_5fdcf8(x20, (9 - x9));
            x10 = (int64_t)(this->i32_250);
        } else {
            if (x10 != 36) {
                this->ptr_260 = (x8 + 36);
            }
            x10 = 9;
        }
        x8 = (int64_t)(((int32_t)(x10)));
        x9 = (int64_t)(this->ptr_270);
        x11 = (int64_t)(((int64_t)((this->ptr_278 - this->ptr_270)) >> 2));
        x21 = (int64_t)((this + 624));
        if ((uint64_t)(((int64_t)((this->ptr_278 - x9)) >> 2)) < (uint64_t)(x8)) {
            sub_5fdcf8(x21, (x8 - x11));
            x10 = (int64_t)(this->i32_250);
            if (((int32_t)(x10)) >= 1) goto loc_92d344;
            goto loc_92d390;
        }
        if ((nzcv & 6u) == 2u) {
            this->ptr_278 = (x9 + (x8 << 2));
        }
        if (((int32_t)x10) >= 1) {
            loc_92d344:
            bool cond_11 = ((uint64_t)(((int32_t)x10)) <= (uint64_t)(7));
            x8 = (int64_t)(*(int64_t*)(x20));
            x9 = (int64_t)(*(int64_t*)(x21));
            x10 = (int64_t)(((int32_t)(x10)));
            if (!cond_11) {
                x11 = (int64_t)((x10 << 2));
                if ((uint64_t)(x8) >= (uint64_t)((x9 + x11))) goto loc_92d464;
                if ((uint64_t)(x9) >= (uint64_t)((x8 + x11))) goto loc_92d464;
            }
            x11 = 0;
            loc_92d378: // loop header
            *(int32_t*)((char*)(x8) + (x11 << 2)) = 0;
            *(int32_t*)((char*)(x9) + (x11 << 2)) = 0;
            x11 = (int64_t)((x11 + 1));
            if (x11 < x10) goto loc_92d378;
        }
        loc_92d390: // loop header
        sub_12d1df4(this, 0, 1);
        auto call_16_2 = sub_5bdc04(this);
        local_40 = (int64_t)(*(int64_t*)(call_16_2));
        s0 = (float)(simd_scvtf(this->f32_60)); // 0x92d3bc
        *(float*)(&local_40) = (std::bit_cast<float>(((int32_t)(*(int64_t*)(call_16_2)))) - s0);
        auto call_16_3 = operator_new@plt(32, (std::bit_cast<float>(((int32_t)(*(int64_t*)(call_16_2)))) - s0), std::bit_cast<float>(((int32_t)(*(int64_t*)(call_16_2)))));
        local_30 = (int64_t)(call_16_3);
        *(uint8_t*)((char*)(call_16_3) + 0x1c) = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_16_3) + 0xc) = *(__int128*)((char*)("Play_UI_Game_Conveyor_Arrive") + 0xc);
        *(__int128*)(call_16_3) = *(__int128*)("Play_UI_Game_Conveyor_Arrive");
        local_18 = 0;
        auto call_16_4 = sub_13f7ea0(this, &local_40, &local_20, &local_8, 3, 2, 0.5f);
        x0 = (int64_t)(call_16_4);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_92d464:
        x11 = (int64_t)((x10 & 0xfffffffffffffff8));
        x12 = (int64_t)((x8 + 16));
        x13 = (int64_t)((x9 + 16));
        x14 = (int64_t)((x10 & 0xfffffffffffffff8));
        d0 = (double)(0.0);
        do {
            *(__int128*)((char*)(x12) - 0x10) = d0;
            *(__int128*)(x12) = d0;
            *(__int128*)((char*)(x13) - 0x10) = d0;
            *(__int128*)(x13) = d0;
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 - 8));
        } while (x14 != 0);
        if (x11 != x10) goto loc_92d378;
        goto loc_92d390;
        // 0x92d280..0x92d4dc: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[57] @ 0x93073c (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_92ecf4(this, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x93073c..0x9307fc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[58] @ 0x930738 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x930738..0x93073c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x930be4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_26(2) /* UIWidget::vfunc_26 */;
        // 0x930be4..0x930bf4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x930bf4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_2e8 = 1;
        return;
        // 0x930bf4..0x930c00: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x9307fc (1000 bytes, 250 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_7ef588(arg1);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_930b80;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_9308a8;
                goto loc_9308b8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_9308a8:
            auto call_7_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_9308b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_1c = 0;
        x20 = (int64_t)((((int32_t)(this->u8_1f8)) - 1));
        x22 = (int64_t)(this->u8_1f8);
        if (x20 >= 0) {
            x23 = (int64_t)((&local_20 | 1));
            do {
                sub_12d2374(this, &local_1c, /* sret_x8= */ &local_10);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                if (x21 != 0) {
                    auto call_16_1 = sub_a3b938();
                    auto vcall_16_2 = x21->vfunc_4(call_16_1);
                    if (((vcall_16_2) & 1) != 0) {
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        auto call_17_2 = sub_1227c80(x21);
                        auto v17_3 = (((((int32_t)(*(uint8_t*)(call_17_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_17_2)) >> 1) : *(int64_t*)((char*)(call_17_2) + 0x8));
                        x0 = (int64_t)(call_17_2);
                        x2 = (int64_t)(v17_3);
                        x9 = (int64_t)(*(uint8_t*)(call_17_2));
                        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_17_2)) >> 1));
                        x11 = (int64_t)(local_20);
                        if (x2 != ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : local_28)) goto loc_9309f0;
                        x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x23 : local_30));
                        x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                        if ((((int32_t)x9) & 1) != 0) goto loc_930a08;
                        if (x2 == 0) goto loc_930a18;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9309f0;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_930a18;
                    }
                }
                auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_24_1);
                loc_9309f0: // loop header
                local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
            } while (((int32_t)((((int32_t)(local_1c)) + 1))) < ((int32_t)x22));
        }
        loc_930a74:
        x8 = (int64_t)(this->u8_1f8);
        if (((int32_t)x22) < ((int32_t)(x8))) {
            int64_t prev_x8_35 = x8;
            x8 = (int64_t)(((int32_t)(x8)));
            x9 = (int64_t)(this->ptr_258);
            x10 = (int64_t)(((int32_t)(x22)));
            x11 = (int64_t)(this->ptr_270);
            x12 = (int64_t)((((int32_t)(prev_x8_35)) - ((int32_t)(x22))));
            if ((uint64_t)((x8 - x10)) > (uint64_t)(7)) {
                x13 = (int64_t)(((x8 << 2) + 4));
                x14 = (int64_t)((x10 << 2));
                if ((uint64_t)((x11 + x14)) < (uint64_t)((x9 + x13))) {
                    if ((uint64_t)((x9 + x14)) < (uint64_t)((x11 + x13))) goto loc_930b10;
                }
                x10 = (int64_t)(((x12 & 0xfffffffffffffff8) + x10));
                x13 = (int64_t)((x12 & 0xfffffffffffffff8));
                int64_t prev_x14_38 = x14;
                x14 = (int64_t)((x9 + (x14 + 20)));
                x15 = (int64_t)((x11 + (prev_x14_38 + 20)));
                x16 = (int64_t)((x12 & 0xfffffffffffffff8));
                do {
                    *(__int128*)((char*)(x15) - 0x14) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)((char*)(x15) - 0x4) = *(__int128*)(x15);
                    *(__int128*)((char*)(x14) - 0x14) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)((char*)(x14) - 0x4) = *(__int128*)(x14);
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 - 8));
                } while (x16 != 0);
                if (x12 == x13) goto loc_930b44;
            }
            loc_930b10:
            x8 = (int64_t)((x8 - x10));
            x9 = (int64_t)((x9 + ((x10 << 2) + 4)));
            x11 = (int64_t)((x11 + ((x10 << 2) + 4)));
            do {
                *(int32_t*)((char*)(x11) - 0x4) = ((int32_t)(*(int32_t*)(x11)));
                *(int32_t*)((char*)(x9) - 0x4) = ((int32_t)(*(int32_t*)(x9)));
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 4));
                x11 = (int64_t)((x11 + 4));
            } while (x8 != 0);
        }
        loc_930b44:
        if (((local_20) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_44_1);
        }
        return x0;
        loc_930a08:
        if (x2 != 0) {
            auto call_28_1 = memcmp@plt(x8);
            x0 = (int64_t)(call_28_1);
            if (((int32_t)(x0)) != 0) goto loc_9309f0;
        }
        loc_930a18:
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x248))) == 0) goto loc_9309f0;
        x22 = (int64_t)(local_1c);
        if (((int32_t)(x22)) == ((int32_t)x20)) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            x21->vfunc_47(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        } else {
            sub_5bdf20(x21);
        }
        sub_8aeb28(x21);
        auto call_33_2 = sub_12d1df4(this, ((int32_t)x20), 1);
        x0 = (int64_t)(call_33_2);
        goto loc_930a74;
        loc_930b80:
        throw_length_error_0x5ac64c(&local_20);
        // 0x9307fc..0x930be4: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (3 unwind)
    }

    // vtable[62] @ 0x92d4dc (272 bytes, 68 instructions)
    // strings: ["U"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_14d8788();
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_5beed8(sp, 0);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_0_7 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_13 = sub_14d8788();
        auto call_0_14 = sub_14d89ec(call_0_13, local_0);
        x0 = (int64_t)(call_0_14);
        return x0;
        // 0x92d4dc..0x92d5ec: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bdf20 (308 bytes, 77 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bdf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5be054((arg0 + 112));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 112));
        if (((x0) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_14d91c8(x20, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_5bd7b0(arg0);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_5be124(x20, arg0);
            auto call_5_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0x5bdf20..0x5be054: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x5be124 (356 bytes, 89 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (*(int64_t*)((char*)(arg0) + 0x80) != x8) {
            x21 = 0;
            x22 = 1;
            loc_5be190: // loop header
            auto call_2_1 = sub_14d9234((x8 + (x21 << 3)), &local_10);
            if (((call_2_1) & 1) == 0) {
                bool cond_3 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3)) > (uint64_t)(((int32_t)x22)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                x21 = (int64_t)(((int32_t)x22));
                x22 = (int64_t)((((int32_t)x22) + 1));
                if (cond_3) goto loc_5be190;
                goto loc_5be224;
            }
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 << 3)));
            x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x78) + (prev_x21_5 << 3)) + 8));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
            if ((x21 + 8) != x25) {
                do {
                    sub_14d91c8(x21, (x21 + 8));
                    int64_t prev_x21_6 = x21;
                    x21 = (int64_t)((x21 + 8));
                    x23 = (int64_t)((prev_x21_6 + 8));
                } while (x23 != x25);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                if (x22 == x21) goto loc_5be218;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x22 = (int64_t)((x22 - 8));
            } while (x21 != x22);
            loc_5be218:
            *(int64_t*)((char*)(arg0) + 0x80) = x21;
            sub_5bdf20(arg1);
        }
        loc_5be224:
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x5be124..0x5be288: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x5be288 (312 bytes, 78 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x78)) + 0x8));
        x9 = (int64_t)(*(int64_t*)((arg0 + 0x78)));
        x21 = (int64_t)((arg0 + 0x78));
        if (x8 != x9) {
            x10 = 0;
            x23 = 1;
            do {
                auto call_2_1 = sub_14d9234((x9 + (x10 << 3)), &local_10);
                if (((call_2_1) & 1) != 0) goto loc_5be364;
                bool cond_3 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3)) > (uint64_t)(((int32_t)x23)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                x10 = (int64_t)(((int32_t)x23));
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (cond_3);
        }
        if (*(int64_t*)((char*)(arg0) + 0x88) != x8) {
            sub_14d90fc(x8, &local_10);
            *(int64_t*)((char*)(arg0) + 0x80) = (*(int64_t*)((char*)(arg0) + 0x80) + 8);
        } else {
            sub_5c37d8(arg0, &local_10);
        }
        sub_5be3c0(arg1, arg0);
        loc_5be364:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x5be288..0x5be3c0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x5be3c0 (304 bytes, 76 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            auto call_1_3 = sub_5ab660(&local_8, (arg0 + 112));
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
            x21 = (int64_t)((arg1 + 8));
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) goto loc_5be488;
            sub_5bdf20(arg0);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            sub_14d90fc(&local_10, sp);
            sub_14d91c8((arg0 + 112), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_5be288(arg1, arg0);
            auto call_2_9 = sub_5bd7b0(arg0);
            x0 = (int64_t)(call_2_9);
            goto loc_5be488;
        }
        auto call_3_1 = sub_5bdf20(arg0);
        x0 = (int64_t)(call_3_1);
        loc_5be488:
        return x0;
        // 0x5be3c0..0x5be4f0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x5be4f0 (180 bytes, 45 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 62);
        return RtDbTable_ResolveWeakPtr_0x14ede00(call_2_1, arg0);
        // 0x5be4f0..0x5be5a4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5be5a4 (16 bytes, 4 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_14d90fc(sret_x8, (*(int64_t*)((char*)(arg0) + 0x78) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)));
        // 0x5be5a4..0x5be5b4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5bf3c0 (116 bytes, 29 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) != 0) {
            return x0;
        }
        if (*(int64_t*)((arg0 + 0xb0)) != *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8)) {
            sub_956fec(*(int64_t*)(0x2593760));
        }
        arg0->vfunc_24();
        return arg0->vfunc_26(1);
        // 0x5bf3c0..0x5bf434: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5bf434 (444 bytes, 111 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == -1) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
            x1 = (int64_t)((x21 + 0x60));
            x8 = (int64_t)(*(uint8_t*)((x21 + 0x60)));
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_5bf4dc;
                goto loc_5bf580;
            }
            if (*(int64_t*)((char*)(x21) + 0x68) != 0) {
                loc_5bf4dc:
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                if (x20 != *(int64_t*)((char*)(arg0) + 0xc0)) {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_5bf518;
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x1);
                    goto loc_5bf574;
                }
                sub_5ac6ac((arg0 + 176));
            }
            loc_5bf580:
            arg0->vfunc_22();
            auto vcall_21_2 = arg0->vfunc_26(0);
            x0 = (int64_t)(vcall_21_2);
        }
        return x0;
        loc_5bf518:
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x70));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_5bf560;
                goto loc_5bf570;
            }
            auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x22;
            *(int64_t*)((char*)(x20) + 0x10) = call_17_1;
            *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_17_1);
            loc_5bf560:
            memcpy@plt(x20, x21, x22);
            loc_5bf570:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            loc_5bf574:
            *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + 24);
            goto loc_5bf580;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x5bf434..0x5bf5f0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x5bf894 (264 bytes, 66 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        auto call_0_2 = sub_8ae4cc(call_0_1, 62, 1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(*(int32_t*)(arg1))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(*(int32_t*)(arg1))));
        sub_5bf99c(call_0_2, &local_8);
        auto call_0_8 = sub_14d8788();
        sub_14d89ec(call_0_8, ((int32_t)(*(int32_t*)(arg1))));
        sub_5bf434(call_0_2);
        auto v0_11 = (((((int32_t)(((int32_t)(arg2)))) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x90))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x90))) & 0xfffffffe))));
        *(int32_t*)((char*)(call_0_2) + 0x90) = ((int32_t)(v0_11));
        call_0_2->vfunc_27((((int32_t)(((int32_t)(arg2)))) & 1));
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0x5bf894..0x5bf99c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5bf99c (544 bytes, 136 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        local_20 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_2_1 = sub_14d8788();
        sub_14d89c4(call_2_1, ((int32_t)(*(int32_t*)(arg1))));
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d896c(call_2_3, ((int32_t)(*(int32_t*)(arg1))));
        local_28 = (int64_t)(call_2_4);
        sub_5bfbe4(x21, 36, &local_20, /* sret_x8= */ &local_30);
        auto call_2_6 = sub_14d8788();
        sub_14d89ec(call_2_6, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        auto call_2_8 = sub_14d8788();
        auto call_2_9 = sub_14d896c(call_2_8, *(int32_t*)(arg1));
        local_8 = 0;
        local_18 = 0;
        auto call_2_10 = wcslen@plt(call_2_9);
        sub_5b5b84(&local_8, call_2_9, call_2_10);
        x20 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x48)) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_18;
        *(__int128*)(x20) = *(__int128*)(&local_8);
        sub_14d90fc(&local_8, &local_30);
        sub_14d91c8((arg0 + 80), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_5be5b4(arg0);
        auto call_5_6 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_5_6);
        return x0;
        // 0x5bf99c..0x5bfbbc: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0x5fdcf8 (388 bytes, 97 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fdcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5fde60;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5fddd0;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5fde58;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5fddd4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5fde40:
        return x0;
        loc_5fddd0:
        x25 = 0x3fffffffffffffff;
        loc_5fddd4:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5fdde0: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5fde40;
        loc_5fde58:
        x23 = 0;
        goto loc_5fdde0;
        loc_5fde60:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5fdcf8..0x5fde7c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x70b01c (324 bytes, 81 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_70b13c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_70b0c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_70b0c8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_70b0d4: // loop header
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
        loc_70b13c:
        x23 = 0;
        goto loc_70b0d4;
        // 0x70b01c..0x70b160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7ef588 (188 bytes, 47 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_7ef5f8;
            }
        }
        x19 = 0;
        loc_7ef5f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x7ef588..0x7ef644: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9037c4 (440 bytes, 110 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9037c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)((arg0 + 424));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x1222800);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_2_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg0);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        if (x0 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_9_1 = sub_137fe58(x0, arg1);
        x20 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(call_9_1));
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1ba7e40) /* rodata 0x1ba7e40: i32x4={0, 0, 1, 1} */;
        auto call_13_2 = sub_90397c(arg0, x20, sp);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0x9037c4..0x90397c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x92b980 (304 bytes, 76 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PendingConveyorPacket";
                x0->vfunc_5(sp, g_data_0x92bab8, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ConveyorSeedBank";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x92bd74, 776, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x92b980..0x92bab0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x92d874 (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_92d874(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this->ptr_2d0 - this->ptr_2c8));
        x21 = (int64_t)(this->ptr_2d0);
        x24 = (int64_t)(this->ptr_2c8);
        if ((x0->ptr_2d0 - x0->ptr_2c8) == 0) {
            loc_92d8a8: // loop header
            if (this->ptr_2d8 == x21) goto loc_92d9c8;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_92d9ec;
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg1);
            goto loc_92da4c;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(v4_1);
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x25 = 0;
        x26 = (int64_t)((((int64_t)(x8) >> 3) * 0x8e38e38e38e38e39));
        x27 = 72;
        do {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((x24 + (x25 * x27))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x25 * x27)))) >> 1) : *(int64_t*)((char*)((x24 + (x25 * x27))) + 0x8));
            x8 = (int64_t)((x24 + (x25 * x27)));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x25 * x27)))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x24 + (x25 * x27))));
            if (v5_1 == x22) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x25 * x27))) + 0x10) : (x8 + 1)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x22 == 0) goto loc_92d99c;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x23);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_92d98c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_92d99c;
                }
                if (x22 == 0) goto loc_92d99c;
                auto call_13_1 = memcmp@plt(x0, x23, x22);
                x0 = (int64_t)(call_13_1);
                if (((int32_t)(x0)) == 0) goto loc_92d99c;
            }
            loc_92d98c:
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(x25) < (uint64_t)(x26));
        goto loc_92d8a8;
        loc_92d99c:
        *(__int128*)((char*)((x24 + (x25 * 72))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        *(int32_t*)((char*)((x24 + (x25 * 72))) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
        *(uint8_t*)((char*)((x24 + (x25 * 72))) + 0x3c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x3c)));
        *(int32_t*)((char*)((x24 + (x25 * 72))) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
        loc_92da70:
        return x0;
        loc_92d9c8:
        return sub_936a34((this + 712), arg1);
        loc_92d9ec:
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_92da38;
                goto loc_92da48;
            }
            auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_22_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_22_1);
            loc_92da38:
            auto call_23_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_23_1);
            loc_92da48:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_92da4c:
            *(__int128*)((char*)(x21) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
            *(__int128*)((char*)(x21) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
            *(__int128*)((char*)(x21) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            this->ptr_2d0 = (this->ptr_2d0 + 72);
            goto loc_92da70;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x92d874..0x92da94: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x92dd5c (488 bytes, 122 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = strncasecmp@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "tool_", 5);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((int32_t)(call_0_1)) != 0) {
            auto call_1_1 = strncasecmp@plt(x25, "powerup", 7);
            if (((int32_t)(call_1_1)) == 0) goto loc_92de74;
            x25 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x25 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x27) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x25 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5badac((x25 + 8), arg1);
            x24 = (int64_t)(call_4_1);
            if ((x25 + 16) == x24) goto loc_92de8c;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x24 + 56));
            goto loc_92de90;
        }
        auto call_6_1 = sub_92df44(arg0, arg1, 0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_92ded4:
        return x0;
        loc_92de74:
        auto call_7_1 = sub_92e350(arg0, arg1, 0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_7_1);
        goto loc_92ded4;
        loc_92de8c:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_92de90:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_92e75c(arg0, &local_8, 0, (((int32_t)x23) & 1), ((int32_t)x21), ((int32_t)x20), /* sret_x8= */ sret_x8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_9_5 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_9_5);
        goto loc_92ded4;
        // 0x92dd5c..0x92df44: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x92df44 (1036 bytes, 259 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92df44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        local_2c = (int64_t)(((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x250))) > ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8)))) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            local_20 = (int64_t)(call_1_6);
            auto call_1_7 = sub_5beed8(&local_18, 1);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_1_7 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
            sub_12d34b0(arg0, &local_10, 1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_5d7904(g_data_0x25741f8);
            auto call_1_18 = sub_152362c();
            auto vcall_1_19 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72(*(float*)((char*)(arg0) + 0x2e0), ((float)((int32_t)(((int32_t)(call_1_18))))));
            s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_1_19) + 0xc))); // 0x92e078
            float fv1_20 = ((float)((int32_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0x92e090
            float fv1_21 = (s1 - (((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0) - fv1_20));
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)) = fv1_21;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x2e4))); // 0x92e0ac
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)) = s0;
            sub_12d2374(arg0, &local_2c, s0, s1, fv1_20, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_9037c4(x22, arg1);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 8)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5be3c0(x21, arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5c1a08(x21, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)));
        sub_14d90ec(sret_x8, &local_8);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_4);
        goto loc_92e280;
        // 0x92df44..0x92e350: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x92e350 (1036 bytes, 259 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92e350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        local_2c = (int64_t)(((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x250))) > ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8)))) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            local_20 = (int64_t)(call_1_6);
            auto call_1_7 = sub_5beed8(&local_18, 1);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_1_7 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
            sub_12d34b0(arg0, &local_10, 1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_5d7904(g_data_0x25741f8);
            auto call_1_18 = sub_152362c();
            auto vcall_1_19 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72(*(float*)((char*)(arg0) + 0x2e0), ((float)((int32_t)(((int32_t)(call_1_18))))));
            s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_1_19) + 0xc))); // 0x92e484
            float fv1_20 = ((float)((int32_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0x92e49c
            float fv1_21 = (s1 - (((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0) - fv1_20));
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)) = fv1_21;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x2e4))); // 0x92e4b8
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)) = s0;
            sub_12d2374(arg0, &local_2c, s0, s1, fv1_20, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_a3bd3c(x22, arg1);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 8)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5be3c0(x21, arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5c1a08(x21, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)));
        sub_14d90ec(sret_x8, &local_8);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_4);
        goto loc_92e68c;
        // 0x92e350..0x92e75c: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x92e75c (1432 bytes, 358 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92e75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        local_1c = (int64_t)(((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(*(int8_t*)((char*)(arg0) + 0x1f8));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x250))) > ((int32_t)(x25))) {
            sub_12d1df4(arg0, (((int32_t)x25) + 1), 1);
            sub_5d7904(g_data_0x25741f8);
            auto call_1_3 = sub_152362c();
            auto vcall_1_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72(*(float*)((char*)(arg0) + 0x2e0), ((float)((int32_t)(((int32_t)(call_1_3))))));
            s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_1_4) + 0xc))); // 0x92e810
            float fv1_5 = ((float)((int32_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_1_3))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0x92e828
            float fv1_6 = (s1 - (((((float)((int32_t)(((int32_t)(call_1_3))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0) - fv1_5));
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (((int64_t)((uint64_t)(x25) << 32)) >> 30)) = fv1_6;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x2e4))); // 0x92e840
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (((int64_t)((uint64_t)(x25) << 32)) >> 30)) = s0;
            sub_12d2374(arg0, &local_1c, s0, s1, fv1_5, /* sret_x8= */ &local_10);
            x25 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        x25->vfunc_47(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        *(uint8_t*)((char*)(x24) + 0x1d5) = 1;
        *(int32_t*)((char*)(x24) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x1c0))) | 0x10000)));
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        *(int32_t*)((char*)(x24) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x1c0))) | 8)));
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_5be3c0(x24, arg0);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_1228688(x24, ((int32_t)x23));
        x23 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_122891c(x23, ((int32_t)x22));
        x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
        *(uint8_t*)((char*)(x22) + 0x1f4) = 1;
        if ((((int32_t)x21) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            *(int32_t*)((char*)(x21) + 0x1cc) = 4;
            *(uint16_t*)((char*)(x21) + 0x1d2) = 257;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_5c1a08(x21, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_1c << 2)), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_1c << 2)));
        sub_14d90ec(sret_x8, &local_10);
        auto call_40_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_40_4);
        goto loc_92ec38;
        // 0x92e75c..0x92ecf4: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 66 basic blocks (18 unwind)
    }

    // helper @ 0x92ecf4 (856 bytes, 214 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto sub_92ecf4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        local_1c = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((((int32_t)(this->u8_1f8)) - 1));
        x21 = (int64_t)(arg1);
        x25 = (int64_t)(this->u8_1f8);
        if ((((int32_t)(x0->u8_1f8)) - 1) >= 0) {
            loc_92ed34: // loop header
            sub_12d2374(this, &local_1c, /* sret_x8= */ &local_10);
            auto call_1_2 = sub_5ab660(&local_10, arg1);
            auto call_1_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_1_3);
            x24 = (int64_t)(local_1c);
            if ((((int32_t)(((int32_t)(call_1_2)))) & 1) == 0) {
                local_1c = (int64_t)(((int32_t)((((int32_t)x24) + 1))));
                if (((int32_t)((((int32_t)x24) + 1))) < ((int32_t)x25)) goto loc_92ed34;
                goto loc_92eee4;
            }
            if (((int32_t)x24) == ((int32_t)x20)) {
                sub_12d2374(this, &local_1c, /* sret_x8= */ &local_8);
                auto call_5_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_2, &local_8, /* sret_x8= */ &local_20);
                auto call_5_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x22 = (int64_t)(call_5_2);
                if (((call_5_4) & 1) != 0) goto loc_92ee3c;
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 == 0) goto loc_92ee3c;
                auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_7_1);
                goto loc_92ee40;
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_5bdf20(x22);
            loc_92ee74:
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_8aeb28(x21);
            auto call_19_3 = sub_12d1df4(this, ((int32_t)x20), 1);
            x0 = (int64_t)(call_19_3);
            x25 = (int64_t)(((int32_t)x24));
        }
        loc_92eee4:
        x8 = (int64_t)(this->u8_1f8);
        if (((int32_t)x25) < ((int32_t)(x8))) {
            int64_t prev_x8_21 = x8;
            x8 = (int64_t)(((int32_t)(x8)));
            x9 = (int64_t)(this->ptr_270);
            x10 = (int64_t)(((int32_t)(x25)));
            x11 = (int64_t)(this->ptr_258);
            x12 = (int64_t)((((int32_t)(prev_x8_21)) - ((int32_t)(x25))));
            if ((uint64_t)((x8 - x10)) > (uint64_t)(7)) {
                x13 = (int64_t)(((x8 << 2) + 4));
                x14 = (int64_t)((x10 << 2));
                if ((uint64_t)((x9 + x14)) < (uint64_t)((x11 + x13))) {
                    if ((uint64_t)((x11 + x14)) < (uint64_t)((x9 + x13))) goto loc_92ef80;
                }
                x10 = (int64_t)(((x12 & 0xfffffffffffffff8) + x10));
                x13 = (int64_t)((x12 & 0xfffffffffffffff8));
                int64_t prev_x14_24 = x14;
                x14 = (int64_t)((x11 + (x14 + 20)));
                x15 = (int64_t)((x9 + (prev_x14_24 + 20)));
                x16 = (int64_t)((x12 & 0xfffffffffffffff8));
                do {
                    *(__int128*)((char*)(x15) - 0x14) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)((char*)(x15) - 0x4) = *(__int128*)(x15);
                    *(__int128*)((char*)(x14) - 0x14) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)((char*)(x14) - 0x4) = *(__int128*)(x14);
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 - 8));
                } while (x16 != 0);
                if (x12 == x13) goto loc_92efb4;
            }
            loc_92ef80:
            x8 = (int64_t)((x8 - x10));
            x9 = (int64_t)((x9 + ((x10 << 2) + 4)));
            x11 = (int64_t)((x11 + ((x10 << 2) + 4)));
            do {
                *(int32_t*)((char*)(x9) - 0x4) = ((int32_t)(*(int32_t*)(x9)));
                *(int32_t*)((char*)(x11) - 0x4) = ((int32_t)(*(int32_t*)(x11)));
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 4));
                x11 = (int64_t)((x11 + 4));
            } while (x8 != 0);
        }
        loc_92efb4:
        return x0;
        loc_92ee3c:
        x22 = 0;
        loc_92ee40:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        x22->vfunc_47(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_92ee74;
        // 0x92ecf4..0x92f04c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x92f75c (796 bytes, 199 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92f75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x92b864);
        sub_92fa78(arg0, /* sret_x8= */ &local_28);
        x19 = (int64_t)(arg0);
        if (local_30 != local_28) {
            local_14 = -1;
            x1 = (int64_t)(local_40);
            if (local_48 != 0) {
                auto call_2_1 = sub_1557fc0();
                x0 = (int64_t)(call_2_1);
            } else {
                local_18 = 0;
                auto call_3_1 = sub_14ceebc();
                auto call_3_2 = sub_5ccfd0(&local_18, call_3_1, &local_18);
                x0 = (int64_t)(call_3_2);
            }
            x10 = (int64_t)(local_28);
            x11 = (int64_t)((local_30 - local_28));
            if ((local_30 - x10) != 0) {
                x8 = 0;
                x9 = 0;
                x10 = (int64_t)((x10 + 4));
                x11 = (int64_t)(((int64_t)(x11) >> 3));
                do {
                    x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                    if (((int32_t)x0) < ((int32_t)(x9))) goto loc_92f838;
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((x10 + 8));
                } while ((uint64_t)(x8) < (uint64_t)(x11));
            }
            x8 = 0;
            loc_92f83c:
            local_14 = (int64_t)(((int32_t)x8));
            auto v10_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(72)))) + 0x40);
            auto v10_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(72)))) + 0x44);
            auto v10_3 = *(uint8_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(72)))) + 0x3c);
            sub_92dd5c(arg0, (*(int64_t*)((char*)(arg0) + 0x2c8) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(72))), 0, v10_3, v10_1, v10_2, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + (local_14 * 72))) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + (local_14 * 72))) + 0x2c))) + 1)));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x9 = (int64_t)(local_14);
            x20 = (int64_t)((arg0 + 752));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x300)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                *(int64_t*)((char*)(arg0) + 0x2f8) = (x8 + 0x4);
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(x20, &local_14);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            }
            x20 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)(((uint64_t)((x8 - x20)) >> 2))) >= 6) {
                x22 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
                if ((x8 - (x20 + 4)) != 0) {
                    memmove@plt(x20);
                }
                *(int64_t*)((char*)(arg0) + 0x2f8) = (x20 + (x22 << 2));
            }
            x8 = (int64_t)(local_14);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
            if (((int32_t)(*(int32_t*)((char*)((x9 + (x8 * 72))) + 0x24))) >= 1) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x9 + (x8 * 72))) + 0x34), 0.0f); // 0x92f914
                if (*(float*)((char*)((x9 + (x8 * 72))) + 0x34) != 0.0f) {
                    auto call_19_1 = sub_92fe48(arg0, (x9 + (x8 * 72)));
                    x20 = (int64_t)(local_14);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
                    if (((int32_t)(call_19_1)) >= ((int32_t)(*(int32_t*)((char*)((x22 + (x20 * 72))) + 0x24)))) {
                        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        x23 = (int64_t)(((x22 + (x20 * 72)) + 0x38));
                        s8 = (float)(*(float*)(((x22 + (x20 * 72)) + 0x38)));
                        if (x19 == 0) {
                            auto call_21_1 = operator_new@plt(104);
                            memset@plt(call_21_1, 0, 104);
                            *(int64_t*)((char*)(x24) + 0x10) = call_21_1;
                            *(int64_t*)(call_21_1) = &vtable_TimeMgr;
                            x19 = (int64_t)(call_21_1);
                        }
                        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x19) + 0x24)); // 0x92f994
                        if (s8 < *(float*)((char*)(x19) + 0x24)) {
                            if (x19 == 0) {
                                auto call_24_1 = operator_new@plt(104);
                                memset@plt(call_24_1, 0, 104);
                                *(int64_t*)((char*)(x24) + 0x10) = call_24_1;
                                *(int64_t*)(call_24_1) = &vtable_TimeMgr;
                                x19 = (int64_t)(call_24_1);
                            }
                            *(float*)(x23) = (*(float*)((char*)(x19) + 0x24) + *(float*)((char*)((x22 + (x20 * 72))) + 0x34));
                        }
                    }
                }
            }
        }
        if (((int32_t)(local_50)) != 0) {
            x0 = (int64_t)(local_48);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_48 = 0;
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_92f838:
        x8 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
        goto loc_92f83c;
        // 0x92f75c..0x92fa78: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (1 unwind)
    }

    // helper @ 0x92fa78 (976 bytes, 244 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92fa78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x28) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
        if (*(int64_t*)((char*)(x0) + 0x2d0) != *(int64_t*)((char*)(x0) + 0x2c8)) {
            local_8 = (int64_t)(&vtable_TimeMgr);
            x23 = 0;
            x24 = 72;
            x28 = 0x8e38e38e38e38e39;
            s8 = (float)(100.0f);
            s9 = (float)(1.0f);
            do {
                x25 = (int64_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x18));
                if (((int32_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x24))) <= 0) {
                    if (((int32_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x1c))) < 1) goto loc_92fbc4;
                }
                auto call_4_1 = sub_92fe48(arg0, (x27 + (x23 * x24)));
                auto call_4_2 = sub_abafa4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (*(int64_t*)((char*)(arg0) + 0x2c8) + (x23 * x24)));
                x0 = (int64_t)(call_4_2);
                x8 = (int64_t)((((int32_t)(call_4_2)) + ((int32_t)(((int32_t)(call_4_1))))));
                x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + (x23 * x24))) + 0x24));
                x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
                if (((int32_t)(x9)) >= 1) {
                    if (((int32_t)x8) >= ((int32_t)x9)) {
                        x25 = (int64_t)(((int32_t)((*(float*)((char*)((x27 + (x23 * x24))) + 0x28) * ((float)((int32_t)x25))))));
                    }
                }
                if (((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x1c)))) {
                    x25 = (int64_t)(((int32_t)((*(float*)((char*)((x27 + (x23 * x24))) + 0x20) * ((float)((int32_t)x25))))));
                }
                loc_92fbc4:
                x8 = (int64_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x30));
                if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                    x25 = (int64_t)(((((int32_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x2c))) < ((int32_t)x8)) ? ((int32_t)x25) : 0));
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                s10 = (float)(*(float*)((char*)((x27 + (x23 * x24))) + 0x38));
                if (x21 == 0) {
                    auto call_12_1 = operator_new@plt(104);
                    auto call_12_2 = memset@plt(call_12_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_12_1;
                    *(int64_t*)(call_12_1) = local_8;
                    x0 = (int64_t)(call_12_2);
                    x21 = (int64_t)(call_12_1);
                }
                nzcv = arm64_fcmp_nzcv(s10, *(float*)((char*)(x21) + 0x24)); // 0x92fc28
                x8 = (int64_t)(((s10 > *(float*)((char*)(x21) + 0x24)) ? 0 : ((int32_t)x25)));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2f8) - *(int64_t*)((char*)(arg0) + 0x2f0)));
                if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x2f8) - x9)) >> 2))) >= 1) {
                    auto v14_1 = (((((int64_t)((uint64_t)(x10) << 30)) >> 32) > 1) ? (((int64_t)((uint64_t)(x10) << 30)) >> 32) : (0 + 1));
                    x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 30)) >> 32));
                    x12 = (int64_t)(v14_1);
                    if ((uint64_t)(x12) > (uint64_t)(7)) goto loc_92fc6c;
                    x11 = 0;
                    x12 = 0;
                    goto loc_92fce0;
                }
                x12 = 0;
                if (((int32_t)x8) <= 0) {
                } else {
                    loc_92fd00:
                    float fv23_1 = ((s9 / ((((float)((int32_t)x12)) + ((float)((int32_t)x12))) + s9)) * ((float)((int32_t)x8)));
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(sret_x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) - *(int64_t*)(sret_x8)));
                    x21 = (int64_t)(((int32_t)((fv23_1 * s8))));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (x23 == *(int32_t*)((char*)(x9) - 0x4)) goto loc_92fd9c;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_10 = (int64_t)(((int32_t)x23));
                    if ((uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10)) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_10;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        auto call_29_1 = sub_70b01c(sret_x8, &local_10);
                        x0 = (int64_t)(call_29_1);
                    }
                    *(int32_t*)((char*)(sret_x8) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x18))) + ((int32_t)x21))));
                    x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
                }
                loc_92fdb4:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x2d0) - x27)) >> 3) * x28)) > (uint64_t)(x23));
        }
        return x0;
        loc_92fc6c:
        x11 = (int64_t)((x12 & 0x7ffffffffffffff8));
        x13 = (int64_t)((x9 + 16));
        x14 = (int64_t)((x12 & 0x7ffffffffffffff8));
        d0 = (double)(simd_splat_gpr(x23));
        d1 = (double)(0.0);
        d2 = (double)(0.0);
        do {
            d5 = (double)(simd_cmeq_2d(d0, simd_splat_imm(0x3))); // 0x92fca0
            d6 = (double)(simd_cmeq_2d(d0, simd_splat_imm(0x4))); // 0x92fca4
            d3 = (double)(simd_cmeq_2d(d0, simd_splat_imm(0x3))); // 0x92fca8
            d4 = (double)(simd_cmeq_2d(d0, simd_splat_imm(0x4))); // 0x92fcac
            d5 = (double)(simd_xtn_2s(d5)); // 0x92fcb0
            d6 = (double)(simd_xtn_2s(d6)); // 0x92fcb4
            d5 = (double)(simd_xtn2_4s(d5, d3)); // 0x92fcb8
            d6 = (double)(simd_xtn2_4s(d6, d4)); // 0x92fcbc
            d1 = (double)(simd_sub_4s(d1, d5)); // 0x92fcc0
            d2 = (double)(simd_sub_4s(d2, d6)); // 0x92fcc4
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 - 8));
        } while (x14 != 0);
        d0 = (double)(simd_add_4s(d2, d1)); // 0x92fccc
        s0 = (float)(simd_addv(d0)); // 0x92fcd0
        bool cond_20 = (x12 == x11);
        x12 = (int64_t)(std::bit_cast<uint32_t>(s0));
        if (!cond_20) {
            loc_92fce0: // loop header
            int64_t prev_x11_21 = x11;
            x11 = (int64_t)((x11 + 1));
            x12 = (int64_t)(((x23 != *(int32_t*)((char*)(x9) + (prev_x11_21 << 2))) ? ((int32_t)x12) : (((int32_t)x12) + 1)));
            if (x11 < x10) goto loc_92fce0;
        }
        if (((int32_t)x8) <= 0) goto loc_92fdb4;
        goto loc_92fd00;
        loc_92fd9c:
        auto v31_1 = (((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x18))));
        *(int32_t*)((char*)(sret_x8) + 0x18) = ((int32_t)(v31_1));
        *(int32_t*)(x9) = ((int32_t)x21);
        goto loc_92fdb4;
        // 0x92fa78..0x92fe48: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 19 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // helper @ 0x92fe48 (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92fe48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_c = 0;
        local_c = 0;
        x20 = 0;
        x24 = (int64_t)(*(int8_t*)((char*)(arg0) + 0x1f8));
        if (((int32_t)(x24)) >= 1) {
            x25 = (int64_t)((arg1 + 1));
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x22 = (int64_t)RtWeakPtr_Resolve(sp);
                auto call_6_2 = sub_1227c80(x22);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_92ff84;
                    if (x2 == 0) goto loc_92ff9c;
                    x8 = (int64_t)((x0 + 1));
                    x9 = (int64_t)((-x10));
                    loc_92ff58: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_92ff58;
                        goto loc_92ff9c;
                    }
                }
                x22 = 0;
                loc_92ffa0:
                RtWeakPtr_Reset_0x14d9154(sp);
                local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) + 1))));
                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x22)));
            } while (((int32_t)((((int32_t)(local_c)) + 1))) < ((int32_t)x24));
        }
        return ((int32_t)x20);
        loc_92ff84:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt(x8);
            x22 = (int64_t)((((int32_t)(call_15_1)) == 0));
        } else {
            loc_92ff9c:
            x22 = 1;
        }
        goto loc_92ffa0;
        // 0x92fe48..0x93001c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x93001c (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto sub_93001c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 512), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_930090;
            }
        }
        x20 = 0;
        loc_930090:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        x9 = (int64_t)((*(int64_t*)((char*)(x20) + 0x178) - *(int64_t*)((char*)(x20) + 0x170)));
        x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x170));
        if (x9 != 0) {
            x8 = 0;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x10 = (int64_t)(this->u8_1f8);
            x11 = (int64_t)((x11 + 4));
            x12 = -1;
            s8 = (float)(10.0f);
            do {
                auto v6_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) - 0x4))) <= ((int32_t)x12)))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) - 0x4))) > ((int32_t)x10)))));
                s8 = (float)(((((int32_t)(v6_1)) != 0) ? s8 : *(float*)(x11))); // 0x9300e0
                x8 = (int64_t)((x8 + 1));
                int64_t prev_x11_6 = x11;
                x11 = (int64_t)((x11 + 0x8));
                x12 = (int64_t)(((((int32_t)(v6_1)) != 0) ? ((int32_t)x12) : ((int32_t)(*(int32_t*)((char*)(prev_x11_6) - 0x4)))));
            } while ((uint64_t)(x9) > (uint64_t)(x8));
            auto call_7_1 = sub_930190();
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                auto call_8_1 = sub_137b348();
                x0 = (int64_t)(call_8_1);
                s8 = (float)((s8 * call_8_1));
            }
            this->i32_290 = ((int32_t)(this->i32_28c));
            x20 = (int64_t)TimeMgr::GetInstance();
            this->f32_28c = (s8 + ((TimeMgr*)(x20))->m_curTime);
        }
        return x0;
        // 0x93001c..0x930190: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x930190 (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_930190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 118, /* sret_x8= */ &local_18);
        loc_930240: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = sub_137aea4();
            auto vcall_8_3 = x19->vfunc_4(call_8_2);
            if (((vcall_8_3) & 1) != 0) goto loc_930304;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_930240;
        }
        x19 = 0;
        loc_930388:
        sub_14ea1fc(&local_18);
        return x19;
        loc_930304:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_16_1 = sub_137aea4();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x19 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_930388;
        // 0x930190..0x930420: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x930420 (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto sub_930420(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0;
        float s0 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 512), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_930490;
            }
        }
        x20 = 0;
        loc_930490:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        x9 = (int64_t)((*(int64_t*)((char*)(x20) + 0x160) - *(int64_t*)((char*)(x20) + 0x158)));
        x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x158));
        if (x9 != 0) {
            x8 = 0;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x10 = (int64_t)(this->u8_1f8);
            x11 = (int64_t)((x11 + 4));
            x12 = -1;
            s0 = (float)(25.0f);
            do {
                auto v6_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) - 0x4))) <= ((int32_t)x12)))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) - 0x4))) > ((int32_t)x10)))));
                s0 = (float)(((((int32_t)(v6_1)) != 0) ? s0 : *(float*)(x11))); // 0x9304e0
                x8 = (int64_t)((x8 + 1));
                int64_t prev_x11_6 = x11;
                x11 = (int64_t)((x11 + 0x8));
                x12 = (int64_t)(((((int32_t)(v6_1)) != 0) ? ((int32_t)x12) : ((int32_t)(*(int32_t*)((char*)(prev_x11_6) - 0x4)))));
            } while ((uint64_t)(x9) > (uint64_t)(x8));
            auto call_7_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
            this->f32_288 = call_7_1;
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x930420..0x930544: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9351d0 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9351d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)(((uint64_t)(v0_1) >> 6));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x12 = 0xa0a0a0a0a0a0a0a1;
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((*(int64_t*)((arg0 + 0x28)) + x11)) * (unsigned __int128)(uint64_t)(x12)) >> 64));
            auto v1_2 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_1) >> 6) << 3)) + (((*(int64_t*)((arg0 + 0x28)) + x11) - (((uint64_t)(v1_1) >> 6) * 102)) * 40));
            x20 = (int64_t)((arg0 + 0x28));
            x21 = (int64_t)(v1_2);
            x22 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) + ((x11 - (x10 * 102)) * 40)));
            if (x21 != x22) goto loc_935268;
            goto loc_9352a0;
        }
        x20 = (int64_t)((arg0 + 40));
        x21 = 0;
        x22 = 0;
        if (0 != 0) {
            loc_935268:
            x23 = (int64_t)((x8 + (x10 << 3)));
            do {
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x22) + 0x10));
                    x0 = (int64_t)(call_6_1);
                }
                x22 = (int64_t)((x22 + 40));
                if ((x22 - *(int64_t*)(x23)) == 4080) {
                    x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    x23 = (int64_t)((x23 + 0x8));
                }
            } while (x21 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_9352a0:
        *(int64_t*)(x20) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_12_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 2) {
            if (x9 != 1) {
                loc_9352f8:
                return x0;
            }
            x8 = 51;
            goto loc_9352f4;
        }
        x8 = 102;
        loc_9352f4:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_9352f8;
        // 0x9351d0..0x93530c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9362c4 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9362c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_9363d0(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(40);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x9362c4..0x9363d0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x9363d0 (308 bytes, 77 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9363d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_936418:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_9364b0;
                x19 = (int64_t)(x26);
                goto loc_936414;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_936414;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_9364b8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_9364b8:
        return x19;
        loc_936414: // loop header
        x26 = (int64_t)(x8);
        goto loc_936418;
        loc_9364b0:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_9364b8;
        // 0x9363d0..0x936504: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x936a34 (600 bytes, 150 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_936a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = 0x38e38e38e38e38e;
        x28 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x27)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x27 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x27 == 0) goto loc_936c5c;
            }
            auto call_3_1 = operator_new@plt(((x27 + (x27 << 3)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_936adc: // loop header
            *(int64_t*)((char*)((x23 + (x28 * 72))) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + (x28 * 72))) + 0x10) = 0;
            *(int64_t*)((x23 + (x28 * 72))) = 0;
            x22 = (int64_t)((x23 + (x28 * 72)));
            x26 = 72;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x22) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_936c6c;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x22) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x22 + 0x1));
                    if (x20 != 0) goto loc_936b60;
                    goto loc_936b70;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x23 + (x28 * 72))) + 0x8) = x20;
                *(int64_t*)((char*)((x23 + (x28 * 72))) + 0x10) = call_10_1;
                *(int64_t*)(x22) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_10_1);
                x26 = 72;
                loc_936b60:
                auto call_11_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_11_1);
                loc_936b70:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(__int128*)((char*)((x23 + (x28 * 72))) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
            *(__int128*)((char*)((x23 + (x28 * 72))) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
            *(__int128*)((char*)((x23 + (x28 * 72))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x23 + (x27 * x26)));
            x9 = (int64_t)((x22 + 72));
            if (x24 != x20) {
                do {
                    *(int64_t*)((char*)(x22) - 0x38) = *(int64_t*)((char*)(x24) - 0x38);
                    *(__int128*)((char*)(x22) - 0x48) = *(__int128*)((char*)(x24) - 0x48);
                    *(int64_t*)((char*)(x24) - 0x40) = 0;
                    *(int64_t*)((char*)(x24) - 0x38) = 0;
                    *(int64_t*)((char*)(x24) - 0x48) = 0;
                    *(__int128*)((char*)(x22) - 0x10) = *(__int128*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x22) - 0x20) = *(__int128*)((char*)(x24) - 0x20);
                    *(__int128*)((char*)(x22) - 0x30) = *(__int128*)((char*)(x24) - 0x30);
                    x22 = (int64_t)((x22 - 72));
                    x24 = (int64_t)((x24 - 72));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x48));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x38));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_936c5c:
        x23 = 0;
        goto loc_936adc;
        loc_936c6c:
        throw_length_error_0x5ac64c(x22);
        // 0x936a34..0x936c8c: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xa3b938 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577510) = call_1_1;
            auto call_1_2 = sub_1222808();
            call_1_1->vfunc_8("SeedPacket_Powerup", call_1_2, g_data_0xa3ba08);
            sub_a3ba6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        }
        return x0;
        // 0xa3b938..0xa3b9a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3ba6c (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ba6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SeedPacket_Powerup";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa3bb3c, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa3ba6c..0xa3bb34: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa3bd3c (444 bytes, 111 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3bd3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        *(uint8_t*)((char*)(arg0) + 0x248) = 0;
        x0 = (int64_t)((arg0 + 424));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x1222800);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_2_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg0);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        if (x0 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_9_1 = sub_137fe58(x0, arg1);
        x20 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(call_9_1));
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1ba7e40) /* rodata 0x1ba7e40: i32x4={0, 0, 1, 1} */;
        auto call_13_2 = sub_90397c(arg0, x20, sp);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0xa3bd3c..0xa3bef8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xabafa4 (368 bytes, 92 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abafa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd20));
        }
        auto call_2_1 = sub_9bc3f4(x0, arg1);
        local_24 = (int64_t)(((int32_t)(call_2_1)));
        local_0 = 0;
        local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_abb0e4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_abb078;
                goto loc_abb088;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_abb078:
            memcpy@plt(x22, x20, x21);
            loc_abb088:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        sub_abb114(x19, 0x5fe6e4, sp, &local_24);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_24);
        return x0;
        loc_abb0e4:
        throw_length_error_0x5ac64c(sp);
        // 0xabafa4..0xabb114: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1130674 (1720 bytes, 430 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1130674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_25 = 27745;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x6d726f6e;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 18;
        local_29 = 100;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        x19 = (int64_t)(*(int64_t*)("beghouled"));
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
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x726f7965766e6f63;
        local_29 = 0;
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
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_20 = "SeedBankType";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1130898;
            }
            x0 = (int64_t)(x21);
            loc_1130898:
            operator_delete@plt(x0);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29797;
        local_21 = 0x73657270;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x7265736f6f6863;
        local_30 = 0;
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
        local_20 = 18;
        local_30 = 0;
        local_29 = 100;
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
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x19 = (int64_t)(call_34_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_35_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_35_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_35_1) + 0xf) = *(int64_t*)((char*)("SeedBankSelectionMethod") + 0xf);
                *(__int128*)(call_35_1) = *(__int128*)("SeedBankSelectionMethod");
                *(uint8_t*)((char*)(call_35_1) + 0x17) = 0;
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
                goto loc_1130aa8;
            }
            x0 = (int64_t)(x19);
            loc_1130aa8:
            operator_delete@plt(x0);
        }
        auto call_46_1 = sub_1624024();
        if (call_46_1 != 0) {
            auto call_47_1 = sub_162413c();
            x0 = (int64_t)(call_47_1);
            if (x0 != 0) {
                sso_20 = "PresetPlantEntry";
                x0->vfunc_5(&sso_20, g_data_0x1130d34, 32, 0);
            }
        }
        auto call_50_1 = sub_1624024();
        if (call_50_1 != 0) {
            auto call_51_1 = sub_162413c();
            x19 = (int64_t)(call_51_1);
            if (x19 != 0) {
                auto call_52_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_52_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_52_1) + 0xf) = *(int64_t*)((char*)("PresetPlantCostumeEntry") + 0xf);
                *(__int128*)(call_52_1) = *(__int128*)("PresetPlantCostumeEntry");
                *(uint8_t*)((char*)(call_52_1) + 0x17) = 0;
                x19->vfunc_5(&local_20, g_data_0x1130e94, 32, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_54_1 = sub_1624024();
        x0 = (int64_t)(call_54_1);
        if (x0 != 0) {
            auto call_55_1 = sub_162413c();
            x0 = (int64_t)(call_55_1);
            if (x0 != 0) {
                sso_20 = "SeedBankProperties";
                auto vcall_56_1 = x0->vfunc_5(&sso_20, g_data_0x1130ff8, 312, 0);
                x0 = (int64_t)(vcall_56_1);
            }
        }
        return x0;
        // 0x1130674..0x1130d2c: 430 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 97 basic blocks (9 unwind)
    }

    // helper @ 0x1131890 (176 bytes, 44 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1131890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc28));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bc28) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xc20) = call_2_1;
                auto call_2_2 = sub_11c7604();
                call_2_1->vfunc_8("SeedBankProperties", call_2_2, g_data_0x1130600);
                sub_1130674();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
            }
            ((auto(*)(...))(x22))(x19, "ConveyorSeedBankProperties", x2, g_data_0x1131944);
            sub_11319c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc28));
        }
        return x0;
        // 0x1131890..0x1131940: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11319c4 (568 bytes, 142 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11319c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ConveyorPlantEntry";
                x0->vfunc_5(sp, g_data_0x1131c04, 72, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ConveyorSpeedCondition";
                x0->vfunc_5(sp, g_data_0x11321e0, 8, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x19 = (int64_t)(call_9_1);
            if (x19 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("ConveyorDropDelayCondition") + 0xa);
                *(__int128*)(call_10_1) = *(__int128*)("ConveyorDropDelayCondition");
                *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0x1132324, 8, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_12_1 = sub_1624024();
        x0 = (int64_t)(call_12_1);
        if (x0 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            x19 = (int64_t)(call_13_1);
            if (x0 != 0) {
                auto call_14_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_14_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_14_1) + 0xa) = *(__int128*)((char*)("ConveyorSeedBankProperties") + 0xa);
                *(__int128*)(call_14_1) = *(__int128*)("ConveyorSeedBankProperties");
                *(uint8_t*)((char*)(call_14_1) + 0x1a) = 0;
                auto vcall_14_2 = x19->vfunc_5(sp, g_data_0x1132468, 392, 0);
                x0 = (int64_t)(vcall_14_2);
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
            }
        }
        return x0;
        // 0x11319c4..0x1131bfc: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x1222808 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1222808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258dfd8) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("SeedPacket", call_1_2, g_data_0x12228d8);
            sub_1222918();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfd8));
        }
        return x0;
        // 0x1222808..0x1222870: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1222918 (3124 bytes, 781 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1222918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 42;
        local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        std::string sso_30 = "PACKETFLAG_AFFORDABLE";
        local_28 = 0;
        local_48 = 1;
        sub_5baa34(&local_18, &sso_30);
        sso_30 = "PACKETFLAG_DISABLED";
        local_48 = 2;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("PACKETFLAG_EXCLUDELISTED") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("PACKETFLAG_EXCLUDELISTED");
        local_48 = 4;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("PACKETFLAG_ALWAYS_PLANTABLE") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("PACKETFLAG_ALWAYS_PLANTABLE");
        local_48 = 8;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_ON_DISPLAY";
        local_48 = 16;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_FREE_PLANT";
        local_48 = 32;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_FLASHING";
        local_48 = 64;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_SELECTED";
        local_48 = 128;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_IMITATER";
        local_48 = 0x100;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_PURCHASABLE";
        local_48 = 0x200;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_CLAIMABLE";
        local_48 = 0x400;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_42_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_42_1);
        *(uint8_t*)((char*)(call_42_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_42_1) + 0xb) = *(__int128*)((char*)("PACKETFLAG_UNOWNED_ON_SPINE") + 0xb);
        *(__int128*)(call_42_1) = *(__int128*)("PACKETFLAG_UNOWNED_ON_SPINE");
        local_48 = 0x800;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_46_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x1f) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_46_1) + 0xf) = *(__int128*)((char*)("PACKETFLAG_PURCHASABLE_FOR_GEMS") + 0xf);
        *(__int128*)(call_46_1) = *(__int128*)("PACKETFLAG_PURCHASABLE_FOR_GEMS");
        local_48 = 0x1000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_RENTED";
        local_48 = 0x2000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_FAVORITE";
        local_48 = 0x4000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_ENVELOPE";
        local_48 = 0x8000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_SHOW_LEVEL";
        local_48 = 0x10000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_66_1 = operator_new@plt(48);
        *(__int128*)(call_66_1) = *(__int128*)("PACKETFLAG_UNLOCKABLE_FOR_PACKETS");
        *(__int128*)((char*)(call_66_1) + 0x10) = *(__int128*)((char*)("PACKETFLAG_UNLOCKABLE_FOR_PACKETS") + 0x10);
        *(uint8_t*)((char*)(call_66_1) + 0x20) = 83;
        local_40 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x21) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        local_48 = 0x80000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        auto call_70_1 = sub_1624024();
        if (call_70_1 != 0) {
            auto call_71_1 = sub_162413c();
            x0 = (int64_t)(call_71_1);
            if (x0 != 0) {
                sso_30 = "SeedPacketFlags";
                x0->vfunc_6(&sso_30, &local_18, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_18);
                goto loc_12233cc;
            }
            x0 = (int64_t)(x20);
            loc_12233cc:
            operator_delete@plt(x0);
        }
        auto call_83_1 = sub_1624024();
        x0 = (int64_t)(call_83_1);
        if (x0 != 0) {
            auto call_84_1 = sub_162413c();
            x0 = (int64_t)(call_84_1);
            if (x0 != 0) {
                sso_30 = "SeedPacket";
                auto vcall_85_1 = x0->vfunc_5(&sso_30, g_data_0x1223554, 584, 0);
                x0 = (int64_t)(vcall_85_1);
            }
        }
        return x0;
        // 0x1222918..0x122354c: 781 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 129 basic blocks (24 unwind)
    }

    // helper @ 0x1227c80 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 424);
        // 0x1227c80..0x1227c88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1227fe0 (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x1227fe0..0x1227ff0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1228688 (660 bytes, 165 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1228708;
            }
        }
        x21 = 0;
        loc_1228708:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                auto call_12_1 = sub_148133c();
                auto v12_2 = ((((int32_t)((((int32_t)(call_12_1)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(call_12_1)) - 1))));
            } else {
                sub_1480178();
            }
            return sub_9817b8();
        }
        loc_1228890:
        return x0;
        // 0x1228688..0x122891c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x122891c (540 bytes, 135 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122891c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 416));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12289a0;
            }
        }
        x22 = 0;
        loc_12289a0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 != 0) {
            sub_147d698();
            x23 = (int64_t)(call_5_2);
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e8));
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_148133c(x22, (x23 + 8));
            if (((int32_t)x25) < ((int32_t)((((int32_t)(call_9_2)) - 1)))) {
                x0 = 0;
            } else {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                    auto call_18_1 = sub_14808d4();
                    auto v18_2 = ((((int32_t)x20) == 0) ? 0 : ((int32_t)(((((int32_t)(call_18_1)) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)(call_18_1))))));
                    x0 = (int64_t)(v18_2);
                } else {
                    auto call_19_1 = sub_1480704();
                    x0 = (int64_t)(call_19_1);
                }
            }
            *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)x0);
        }
        return x0;
        // 0x122891c..0x1228b38: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x12d1120 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d1120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fdf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fdf0) = call_1_1;
            auto call_1_2 = sub_13f69a0();
            call_1_1->vfunc_8("SeedBankNew", call_1_2, g_data_0x12d11f0);
            sub_12d1284();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fdf0));
        }
        return x0;
        // 0x12d1120..0x12d1188: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12d1284 (864 bytes, 216 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d1284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "SEEDBANK_NORMAL";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "SEEDBANK_BEGHOULED";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "SEEDBANK_CONVEYOR";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_18 = "SeedBankType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_12d14b4;
            }
            x0 = (int64_t)(x20);
            loc_12d14b4:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "SeedBankNew";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, g_data_0x12d15ec, 592, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x12d1284..0x12d15e4: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0x12d1df4 (628 bytes, 157 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d1df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))) - ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        x25 = (int64_t)(v0_1);
        if (((int32_t)(x25)) >= 1) {
            x26 = 0;
            do {
                local_20 = (int64_t)(((int32_t)x24));
                sub_12d2374(arg0, &local_20, /* sret_x8= */ &local_18);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_5be124(arg0, x22);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_8aeb28(x22);
                auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_10_3);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3));
        }
        *(uint8_t*)((char*)(arg0) + 0x1f8) = ((int32_t)x21);
        x25 = (int64_t)((((int32_t)x24) - ((int32_t)x8)));
        if (((int32_t)(x25)) >= 1) {
            x21 = (int64_t)("U");
            x26 = 0;
            do {
                auto call_14_1 = sub_14d8788();
                auto call_14_2 = sub_14d8934(call_14_1, x21);
                local_8 = (int64_t)(((int32_t)(call_14_2)));
                auto call_14_3 = sub_14d8788();
                sub_14d89c4(call_14_3, local_8);
                auto call_14_5 = sub_14d8788();
                auto call_14_6 = sub_14d896c(call_14_5, local_8);
                auto call_14_7 = sub_5beed8(&local_8, 1);
                auto call_14_8 = sub_14d8788();
                sub_14d89ec(call_14_8, local_8);
                sub_5be3c0(call_14_7, arg0);
                auto call_14_11 = sub_5bf3c0(call_14_7);
                x0 = (int64_t)(call_14_11);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto vcall_16_1 = arg0->vfunc_58();
            x0 = (int64_t)(vcall_16_1);
        }
        return x0;
        // 0x12d1df4..0x12d2068: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x12d2068 (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d2068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_c = 0;
        local_c = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x80) - *(int64_t*)((char*)(x0) + 0x78))) >> 3))) >= 1) {
            x23 = 1;
            x24 = 1;
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                auto v6_2 = (((((int32_t)x20) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 16))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) & 0xffffffef))));
                *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)(v6_2));
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                *(uint8_t*)((char*)(x21) + 0x1d5) = ((int32_t)x23);
                *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 0x10000)));
                auto call_10_2 = RtWeakPtr_Reset_0x14d9154(sp);
                local_c = (int64_t)(((int32_t)x24));
                bool cond_10 = (((int32_t)x24) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))));
                x0 = (int64_t)(call_10_2);
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (cond_10);
        }
        return x0;
        // 0x12d2068..0x12d221c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x12d2374 (248 bytes, 62 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d2374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5be5a4(arg0, *(int32_t*)(arg1), /* sret_x8= */ &local_10);
        sub_14d90fc(sp, &local_10);
        auto call_0_3 = sub_5be4f0(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x12d2374..0x12d246c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x12d34b0 (344 bytes, 86 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d34b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1f8) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1f8))) + 1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12d3538;
            }
        }
        x22 = 0;
        loc_12d3538:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_5be3c0(x22, arg0);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_5bf3c0(x21);
        x0 = (int64_t)(call_8_2);
        if ((((int32_t)x20) & 1) != 0) {
            auto vcall_9_1 = arg0->vfunc_58();
            x0 = (int64_t)(vcall_9_1);
        }
        return x0;
        // 0x12d34b0..0x12d3608: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x137aea4 (176 bytes, 44 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137aea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591dc0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd48) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("PennyPerk", call_2_2, g_data_0x1374480);
                sub_13744f0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd48));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkQuickDelivery", x2, g_data_0x137af58);
            sub_137afdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dc0));
        }
        return x0;
        // 0x137aea4..0x137af54: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x137b348 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137b348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x137b348..0x137b350: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13f69a0 (104 bytes, 26 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f69a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593de0) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("SlidingWidget", call_1_2, g_data_0x13f6a70);
            sub_13f6b10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        }
        return x0;
        // 0x13f69a0..0x13f6a08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f6b10 (1216 bytes, 304 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f6b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 42;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "SLIDING_STATE_INVALID";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "SLIDING_STATE_IDLE";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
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
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("SLIDING_STATE_SLIDING_IN") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("SLIDING_STATE_SLIDING_IN");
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
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("SLIDING_STATE_SLIDING_OUT") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("SLIDING_STATE_SLIDING_OUT");
        local_38 = 3;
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
        local_30 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("SLIDING_STATE_OFFSCREEN") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("SLIDING_STATE_OFFSCREEN");
        local_38 = 4;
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
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                sso_20 = "SlidingState";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_13f6e8c;
            }
            x0 = (int64_t)(x20);
            loc_13f6e8c:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_20 = "SlidingWidget";
                auto vcall_33_1 = x0->vfunc_5(&sso_20, g_data_0x13f6fd8, 0x1f8, 0);
                x0 = (int64_t)(vcall_33_1);
            }
        }
        return x0;
        // 0x13f6b10..0x13f6fd0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // helper @ 0x13f7ea0 (180 bytes, 45 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(float*)((char*)(arg0) + 0x1a0) = farg0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = *(int64_t*)(arg1);
        auto call_0_1 = sub_5bdc04(arg0);
        *(int64_t*)((char*)(arg0) + 0x1b0) = *(int64_t*)(call_0_1);
        x0 = (int64_t)((arg0 + 448));
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 472));
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        *(int32_t*)((char*)(arg0) + 0x1a8) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x1ac) = ((int32_t)x19);
        *(uint16_t*)((char*)(arg0) + 0x1f0) = 257;
        return x0;
        // 0x13f7ea0..0x13f7f54: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14dea08 (324 bytes, 81 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dea08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_14deb28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_14deab4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_14deab4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_14deac0: // loop header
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
        loc_14deb28:
        x23 = 0;
        goto loc_14deac0;
        // 0x14dea08..0x14deb4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14deb4c (272 bytes, 68 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14deb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x22 = (int64_t)((arg0 + 8));
            loc_14deb84: // loop header
            auto call_3_1 = wcscmp@plt(*(int64_t*)(x21), *(int64_t*)((char*)(x23) + 0x20));
            if ((((int32_t)(call_3_1)) & (1ULL << 31)) == 0) {
                auto call_4_1 = wcscmp@plt(*(int64_t*)((char*)(x23) + 0x20), *(int64_t*)(x21));
                if ((((int32_t)(call_4_1)) & (1ULL << 31)) == 0) goto loc_14debcc;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 != 0) goto loc_14deb80;
                goto loc_14debcc;
            }
            x8 = (int64_t)(*(int64_t*)(x23));
            if (x8 == 0) goto loc_14debdc;
            x22 = (int64_t)(x23);
            x23 = (int64_t)(x8);
            goto loc_14deb84;
        }
        x23 = (int64_t)(arg0);
        loc_14debcc:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_14debd4: // loop header
        } else {
            loc_14debe8:
            auto call_13_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_14deb80: // loop header
        x23 = (int64_t)(x8);
        goto loc_14deb84;
        loc_14debdc:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_14debd4;
        goto loc_14debe8;
        // 0x14deb4c..0x14dec5c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (63 slots of 0x23b4600) ---
    //   [0] 0x92b8d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x92bab0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x92c6f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x92c82c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x92c8a0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x92d02c  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x930734  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x13f8048  inherited, implemented by SlidingWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x930c0c  own implementation (rendered above); introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x930ce8  own implementation (rendered above); introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x930d24  own implementation (rendered above); introduced by UIWidget
    //   [35] 0x930e08  own implementation (rendered above); introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0x933080  inherited, implemented by SlidingWidget; introduced by SlidingWidget
    //   [47] 0x933084  inherited, implemented by SlidingWidget; introduced by SlidingWidget
    //   [48] 0x92d5ec  own implementation (rendered above); introduced by SeedBankNew
    //   [49] 0x92d708  own implementation (rendered above); introduced by SeedBankNew
    //   [50] 0x12d3804  inherited, implemented by SeedBankNew; introduced by SeedBankNew
    //   [51] 0x12d3820  inherited, implemented by SeedBankNew; introduced by SeedBankNew
    //   [52] 0x12d383c  inherited, implemented by SeedBankNew; introduced by SeedBankNew
    //   [53] 0x12d30f8  inherited, implemented by SeedBankNew; introduced by SeedBankNew
    //   [54] 0x92da9c  own implementation (rendered above); introduced by SeedBankNew
    //   [55] 0x92d280  own implementation (rendered above); introduced by SeedBankNew
    //   [56] 0x12d29f8  inherited, implemented by SeedBankNew; introduced by SeedBankNew
    //   [57] 0x93073c  own implementation (rendered above); introduced by SeedBankNew
    //   [58] 0x930738  own implementation (rendered above); introduced by SeedBankNew
    //   [59] 0x930be4  own implementation (rendered above); introduced by ConveyorSeedBank
    //   [60] 0x930bf4  own implementation (rendered above); introduced by ConveyorSeedBank
    //   [61] 0x9307fc  own implementation (rendered above); introduced by ConveyorSeedBank
    //   [62] 0x92d4dc  own implementation (rendered above); introduced by ConveyorSeedBank
};
