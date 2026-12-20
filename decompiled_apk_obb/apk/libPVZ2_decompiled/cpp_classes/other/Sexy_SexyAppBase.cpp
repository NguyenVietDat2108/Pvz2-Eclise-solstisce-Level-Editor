// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::SexyAppBase | VTable: 0x24dce80 (122 virtual slots) | type_info 0x24dd280
// C++ name: Sexy::SexyAppBase
// Inheritance (RTTI primary bases): Sexy::SexyAppBase -> Sexy::ButtonListener
// Output group: other
// All direct bases: Sexy::ButtonListener@+0x0, Sexy::DialogListener@+0x8
// Secondary vtable 0x24dd260 (offset_to_top -8, 4 slots): 0x14e2f24, 0x14e2f50, 0x14e3578, 0x14e35e4
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_SexyAppBase : public Sexy_ButtonListener {
public:
    // Member Fields (102 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    int64_t ptr_a0; // +0xa0
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    uint8_t u8_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int32_t i32_e4; // +0xe4
    int32_t i32_e8; // +0xe8
    int32_t i32_ec; // +0xec
    int32_t i32_f0; // +0xf0
    int32_t i32_f4; // +0xf4
    int32_t i32_f8; // +0xf8
    double f64_100; // +0x100
    float f32_104; // +0x104
    double f64_108; // +0x108
    float f32_10c; // +0x10c
    uint8_t u8_125; // +0x125
    int64_t ptr_380; // +0x380
    int64_t ptr_388; // +0x388
    int64_t ptr_390; // +0x390
    int64_t ptr_398; // +0x398
    int64_t ptr_3a0; // +0x3a0
    int64_t ptr_3a8; // +0x3a8
    int64_t ptr_3b0; // +0x3b0
    uint8_t u8_3bf; // +0x3bf
    uint8_t u8_3c2; // +0x3c2
    uint8_t u8_3cc; // +0x3cc
    uint8_t u8_3d2; // +0x3d2
    uint8_t u8_3d8; // +0x3d8
    int64_t ptr_3e8; // +0x3e8
    uint8_t u8_3f0; // +0x3f0
    int64_t ptr_400; // +0x400
    uint8_t u8_470; // +0x470
    uint8_t u8_471; // +0x471
    uint8_t u8_478; // +0x478
    int64_t ptr_488; // +0x488
    int32_t i32_4b0; // +0x4b0
    int32_t i32_4b4; // +0x4b4
    int64_t ptr_4c0; // +0x4c0
    int64_t ptr_4c8; // +0x4c8
    int64_t ptr_508; // +0x508
    int64_t ptr_520; // +0x520
    int32_t i32_5d0; // +0x5d0
    int32_t i32_5d8; // +0x5d8
    int64_t ptr_610; // +0x610
    int64_t ptr_620; // +0x620
    int64_t ptr_628; // +0x628
    int64_t ptr_630; // +0x630
    uint8_t u8_63b; // +0x63b
    uint8_t u8_63d; // +0x63d
    int32_t i32_654; // +0x654
    uint8_t u8_660; // +0x660
    int32_t i32_664; // +0x664
    double f64_668; // +0x668
    float f32_66c; // +0x66c
    int32_t i32_670; // +0x670
    uint8_t u8_698; // +0x698
    int64_t ptr_6a8; // +0x6a8
    uint8_t u8_6b0; // +0x6b0
    int64_t ptr_6c0; // +0x6c0
    uint8_t u8_6cc; // +0x6cc
    uint8_t u8_6ce; // +0x6ce
    uint8_t u8_6dc; // +0x6dc
    uint8_t u8_700; // +0x700
    int64_t ptr_758; // +0x758
    int64_t ptr_770; // +0x770
    int64_t ptr_788; // +0x788
    int64_t ptr_7a0; // +0x7a0
    int64_t ptr_7b8; // +0x7b8
    int64_t ptr_7c8; // +0x7c8
    int64_t ptr_800; // +0x800
    int64_t ptr_808; // +0x808
    int64_t ptr_810; // +0x810
    int64_t ptr_818; // +0x818
    int64_t ptr_858; // +0x858
    int64_t ptr_860; // +0x860
    int32_t i32_874; // +0x874
    int32_t i32_878; // +0x878
    int32_t i32_87c; // +0x87c
    int32_t i32_880; // +0x880
    float f32_884; // +0x884
    float f32_888; // +0x888
    float f32_88c; // +0x88c
    float f32_890; // +0x890
    int32_t i32_894; // +0x894
    int32_t i32_898; // +0x898
    int32_t i32_89c; // +0x89c
    int32_t i32_8a0; // +0x8a0

    // vtable[0] @ 0x14e2930 (1524 bytes, 381 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_SexyAppBase), 1, (&vtable_Sexy_SexyAppBase + 1008));
        this->vtable = fv0_1;
        sub_1534bb4(this);
        x20 = (int64_t)((this + 904));
        x21 = (int64_t)((this + 912));
        x22 = (int64_t)(this->ptr_388);
        if (x22 != x21) {
            loc_14e297c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x28)) + 0x28));
            x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x0 != 0) {
                x0->vfunc_12();
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            }
            if (x1 != 0) {
                x1->vfunc_3();
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_6 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_6);
                } while (x22 != 0);
                goto loc_14e29f0;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                do {
                    bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_9 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
                } while (cond_9);
                loc_14e29f0:
                if (x22 != x21) goto loc_14e297c;
                goto loc_14e2a08;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_14e297c;
        }
        loc_14e2a08:
        sub_14e9358(x20, this->ptr_390);
        this->ptr_388 = x21;
        this->u8_390 = 0.0;
        x22 = (int64_t)((this + 928));
        if (this->ptr_3b0 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_3a8)) + 0x8) = *(int64_t*)((char*)(this->ptr_3a0) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_3a0) + 0x8)) = *(int64_t*)(this->ptr_3a8);
            this->ptr_3b0 = 0;
            x0 = (int64_t)(this->ptr_3a8);
            if (x0 != x22) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x22);
            }
        }
        x0 = (int64_t)(this->ptr_380);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        x0 = (int64_t)(this->ptr_7c8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x21 = (int64_t)(this->ptr_800);
        if (x21 != 0) {
            sub_1509604(x21);
            operator_delete@plt(x21);
        }
        this->ptr_800 = 0;
        ((RtObject*)(this->ptr_10))->vfunc_7();
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_18 = 0;
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_38 = 0;
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_40 = 0;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_10 = 0;
        x0 = (int64_t)(this->ptr_858);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_858 = 0;
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_30 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25999a8));
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_28 = 0;
        *(int64_t*)((char*)(x21) + 0x9a8) = 0;
        *(int64_t*)(&g_data_0x2599998) = 0;
        this->ptr_808 = &vtable_Sexy_Event2_char_const_char_const;
        x23 = (int64_t)(this->ptr_810);
        if (x23 != 0) {
            x21 = (int64_t)(this->ptr_818);
            if (x21 != x23) {
                do {
                    ((RtObject*)((x21 - 0x30)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x30));
                } while (x23 != x21);
                x0 = (int64_t)(this->ptr_810);
                goto loc_14e2bbc;
            }
            x0 = (int64_t)(x23);
            loc_14e2bbc:
            this->ptr_818 = x23;
            operator_delete@plt(x0);
        }
        sub_1730860((this + 2000));
        sub_73bac4((this + 1968), this->ptr_7b8);
        sub_14e91ac((this + 1944), this->ptr_7a0);
        sub_5ac5a0((this + 1920), this->ptr_788);
        sub_75c930((this + 1896), this->ptr_770);
        sub_14e9208((this + 1872), this->ptr_758);
        if (((this->u8_6b0) & 1) == 0) {
            if (((this->u8_698) & 1) != 0) goto loc_14e2c34;
            loc_14e2c18: // loop header
            if (this->ptr_630 != 0) goto loc_14e2c44;
            goto loc_14e2c84;
        }
        operator_delete@plt(this->ptr_6c0);
        if (((this->u8_698) & 1) == 0) goto loc_14e2c18;
        loc_14e2c34:
        operator_delete@plt(this->ptr_6a8);
        if (this->ptr_630 != 0) {
            loc_14e2c44:
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_628)) + 0x8) = *(int64_t*)((char*)(this->ptr_620) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_620) + 0x8)) = *(int64_t*)(this->ptr_628);
            this->ptr_630 = 0;
            x0 = (int64_t)(this->ptr_628);
            x21 = (int64_t)((this + 1568));
            if (x0 != x21) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x21);
            }
        }
        loc_14e2c84:
        pthread_cond_destroy@plt((this + 1368));
        pthread_mutex_destroy@plt((this + 1328));
        sub_14e9274((this + 1304), this->ptr_520);
        sub_14e92c0((this + 1280), this->ptr_508);
        pthread_mutex_destroy@plt((this + 1240));
        sub_14e930c((this + 1216), this->ptr_4c8);
        if (((this->u8_478) & 1) == 0) {
            if (((this->u8_3f0) & 1) != 0) goto loc_14e2cf4;
            loc_14e2cd0: // loop header
            if (((this->u8_3d8) & 1) != 0) goto loc_14e2d04;
            loc_14e2cd8: // loop header
            if (this->ptr_3b0 != 0) goto loc_14e2d14;
            goto loc_14e2d50;
        }
        operator_delete@plt(this->ptr_488);
        if (((this->u8_3f0) & 1) == 0) goto loc_14e2cd0;
        loc_14e2cf4:
        operator_delete@plt(this->ptr_400);
        if (((this->u8_3d8) & 1) == 0) goto loc_14e2cd8;
        loc_14e2d04:
        operator_delete@plt(this->ptr_3e8);
        if (this->ptr_3b0 != 0) {
            loc_14e2d14:
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_3a8)) + 0x8) = *(int64_t*)((char*)(this->ptr_3a0) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_3a0) + 0x8)) = *(int64_t*)(this->ptr_3a8);
            this->ptr_3b0 = 0;
            x0 = (int64_t)(this->ptr_3a8);
            if (x0 != x22) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x22);
            }
        }
        loc_14e2d50:
        sub_14e9358(x20, this->ptr_390);
        pthread_mutex_destroy@plt((this + 340));
        auto call_60_3 = pthread_mutex_destroy@plt((this + 300));
        x0 = (int64_t)(call_60_3);
        if (((this->u8_c0) & 1) == 0) {
            if (((this->u8_a8) & 1) != 0) goto loc_14e2dc0;
            loc_14e2d7c: // loop header
            if (((this->u8_90) & 1) != 0) goto loc_14e2dd0;
            loc_14e2d84: // loop header
            if (((this->u8_78) & 1) != 0) goto loc_14e2de0;
            loc_14e2d8c: // loop header
            if (((this->u8_60) & 1) != 0) goto loc_14e2df0;
            loc_14e2d94: // loop header
            if (((this->u8_48) & 1) != 0) goto loc_14e2e00;
            loc_14e2d9c: // loop header
            return x0;
        }
        auto call_67_1 = operator_delete@plt(this->ptr_d0);
        x0 = (int64_t)(call_67_1);
        if (((this->u8_a8) & 1) == 0) goto loc_14e2d7c;
        loc_14e2dc0:
        auto call_68_1 = operator_delete@plt(this->ptr_b8);
        x0 = (int64_t)(call_68_1);
        if (((this->u8_90) & 1) == 0) goto loc_14e2d84;
        loc_14e2dd0:
        auto call_69_1 = operator_delete@plt(this->ptr_a0);
        x0 = (int64_t)(call_69_1);
        if (((this->u8_78) & 1) == 0) goto loc_14e2d8c;
        loc_14e2de0:
        auto call_70_1 = operator_delete@plt(this->ptr_88);
        x0 = (int64_t)(call_70_1);
        if (((this->u8_60) & 1) == 0) goto loc_14e2d94;
        loc_14e2df0:
        auto call_71_1 = operator_delete@plt(this->ptr_70);
        x0 = (int64_t)(call_71_1);
        if (((this->u8_48) & 1) == 0) goto loc_14e2d9c;
        loc_14e2e00:
        return operator_delete@plt(this->ptr_58);
        // 0x14e2930..0x14e2f24: 381 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 78 basic blocks (4 unwind)
    }

    // vtable[1] @ 0x14e2f2c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_SexyAppBase_vfunc_0_0x14e2930(this);
        return operator_delete@plt(this);
        // 0x14e2f2c..0x14e2f50: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5daf20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5daf20..0x5daf24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5afa04 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_2() /* PVZ2UILevelUpgradeButtonListener::vfunc_2 */;
        // 0x5afa04..0x5afa10: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x6d0fd4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0fd4..0x6d0fd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x5afa10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5afa10..0x5afa14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x5afa14 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5afa14..0x5afa18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x5afa18 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5afa18..0x5afa1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x5afa1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5afa1c..0x5afa20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x14e5218 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        pthread_mutex_lock@plt((this + 1240));
        x19 = (int64_t)((this + 1240));
        x20 = (int64_t)((this + 1224));
        x21 = (int64_t)(this->ptr_4c0);
        loc_14e5248: // loop header
        if (x21 != x20) {
            ((RtObject*)(*(int64_t*)((char*)(x21) + 0x20)))->vfunc_16();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_4 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_4);
                } while (x21 != 0);
                goto loc_14e5248;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_14e5244;
            do {
                bool cond_7 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_7) + 0x10)));
            } while (cond_7);
            goto loc_14e5248;
        }
        auto call_9_1 = pthread_mutex_unlock@plt(x19);
        return call_9_1;
        loc_14e5244: // loop header
        x21 = (int64_t)(x9);
        goto loc_14e5248;
        // 0x14e5218..0x14e52dc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x14e5070 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        pthread_mutex_lock@plt((this + 1240));
        x19 = (int64_t)((this + 1240));
        x20 = (int64_t)((this + 1224));
        x21 = (int64_t)(this->ptr_4c0);
        loc_14e50a0: // loop header
        if (x21 != x20) {
            ((RtObject*)(*(int64_t*)((char*)(x21) + 0x20)))->vfunc_19();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_4 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_4);
                } while (x21 != 0);
                goto loc_14e50a0;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_14e509c;
            do {
                bool cond_7 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_7) + 0x10)));
            } while (cond_7);
            goto loc_14e50a0;
        }
        auto call_9_1 = pthread_mutex_unlock@plt(x19);
        return call_9_1;
        loc_14e509c: // loop header
        x21 = (int64_t)(x9);
        goto loc_14e50a0;
        // 0x14e5070..0x14e5134: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[11] @ 0x14e5134 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        pthread_mutex_lock@plt((this + 1240));
        auto vcall_0_2 = ((RtObject*)(this->ptr_20))->vfunc_12();
        x19 = (int64_t)((this + 1240));
        x20 = (int64_t)(vcall_0_2);
        x21 = (int64_t)((this + 1224));
        x22 = (int64_t)(this->ptr_4c0);
        loc_14e5178: // loop header
        if (x22 != x21) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
            if (x0 != x20) {
                x0->vfunc_15();
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_6 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_6);
                } while (x22 != 0);
                goto loc_14e5178;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_14e5174;
            do {
                bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_9 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
            } while (cond_9);
            goto loc_14e5178;
        }
        auto call_11_1 = pthread_mutex_unlock@plt(x19);
        return call_11_1;
        loc_14e5174: // loop header
        x22 = (int64_t)(x9);
        goto loc_14e5178;
        // 0x14e5134..0x14e5218: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[12] @ 0x14e52e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e52e0..0x14e52e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x14e4d8c (404 bytes, 101 instructions)
    // floats: [0,1000]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        this->i32_5d0 = ((int32_t)((((int32_t)(this->i32_5d0)) + 1)));
        if (((int32_t)(this->u8_63b)) != 0) {
            loc_14e4dc4: // loop header
            if (this->ptr_858 != 0) {
                loc_14e4dcc: // loop header
                sub_165696c();
            }
            loc_14e4dd0: // loop header
            if (this->ptr_610 != 0) {
                sub_163fe24();
            }
            x0 = (int64_t)(this->ptr_38);
            if (x0 != 0) {
                x0->vfunc_2();
            }
            x0 = (int64_t)(this->ptr_40);
            if (x0 != 0) {
                x0->vfunc_3();
            }
            auto call_9_1 = sub_1732918();
            if (call_9_1 != 0) {
                sub_17330dc();
            }
            sub_1535d3c();
            sub_153ad08();
            auto call_11_3 = sub_1531cc4();
            auto vcall_11_4 = call_11_3->vfunc_1();
            x0 = (int64_t)(vcall_11_4);
            return x0;
        }
        if (((int32_t)(this->u8_660)) != 0) {
            if ((uint64_t)(((int32_t)(this->i32_664))) <= (uint64_t)(1)) {
                gettimeofday@plt(&local_8, 0);
                x21 = (int64_t)((-(local_10 + (local_8 * 0xf4240))));
                x22 = 1;
                goto loc_14e4e90;
            }
        }
        x21 = 0;
        x22 = 0;
        loc_14e4e90:
        auto call_17_1 = sub_1556350(this->ptr_380);
        if (((call_17_1) & 1) != 0) {
            this->i32_654 = ((int32_t)((((int32_t)(this->i32_654)) + 1)));
        }
        if (((int32_t)(this->u8_660)) == 0) goto loc_14e4dc4;
        if ((uint64_t)(((int32_t)(this->i32_664))) > (uint64_t)(1)) goto loc_14e4dc4;
        this->i32_670 = ((int32_t)((((int32_t)(this->i32_670)) + 1)));
        if (((int32_t)x22) != 0) {
            gettimeofday@plt(&local_8, 0);
            d0 = (double)(((double)((uint64_t)(((local_10 + x21) + (local_8 * 0xf4240))))));
        } else {
            d0 = (double)(0.0);
        }
        this->f64_668 = (this->f64_668 + (d0 / 1000.0 /* rodata 0x1be87b0: f32x2={0.0f, 4.4765625f} */));
        if (this->ptr_858 != 0) goto loc_14e4dcc;
        goto loc_14e4dd0;
        // 0x14e4d8c..0x14e4f20: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x14e4f34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e4f34..0x14e4f38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x14e4d84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_15560e4(this->ptr_380);
        // 0x14e4d84..0x14e4d8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x6d0fd8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0fd8..0x6d0fdc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x14e6a08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e6a08..0x14e6a0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x14e4d60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e4d60..0x14e4d64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x14e52dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e52dc..0x14e52e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x14e3810 (1112 bytes, 278 instructions)
    // strings: ["MusicVolume","SfxVolume","ScreenMode","PreferredX","PreferredY","PreferredWidth","PreferredHeight","CustomCursors","InProgress","WaitForVSync"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "MusicVolume";
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, ((int32_t)((this->f64_100 * 100.0 /* rodata 0x1ba7e38: f32x2={0.0f, 3.390625f} */))), (this->f64_100 * 100.0 /* rodata 0x1ba7e38: f32x2={0.0f, 3.390625f} */));
        d8 = (double)(100.0); /* rodata 0x1ba7e38: f32x2={0.0f, 3.390625f} */
        sso_0 = "SfxVolume";
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, ((int32_t)((this->f64_108 * d8))), (this->f64_108 * d8));
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, (((int32_t)(this->i32_4b0)) > ((int32_t)(this->i32_4b4))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "ScreenMode";
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, (((int32_t)((((int32_t)(this->u8_3bf)) ^ 1))) & 255));
        sso_0 = "PreferredX";
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, this->i32_e4);
        sso_0 = "PreferredY";
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, this->i32_e8);
        sso_0 = "PreferredWidth";
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, this->i32_ec);
        sso_0 = "PreferredHeight";
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, this->i32_f0);
        sso_0 = "CustomCursors";
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, this->u8_6cc);
        sso_0 = "InProgress";
        ((RtObject*)(this->ptr_10))->vfunc_66(sp, 0);
        sso_0 = "WaitForVSync";
        ((RtObject*)(this->ptr_10))->vfunc_67(sp, this->u8_700);
        auto vcall_22_1 = ((RtObject*)(this->ptr_10))->vfunc_72();
        x0 = (int64_t)(vcall_22_1);
        return x0;
        // 0x14e3810..0x14e3c68: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (9 unwind)
    }

    // vtable[21] @ 0x14e3ce8 (1792 bytes, 448 instructions)
    // strings: ["RegistryKey","MusicVolume","SfxVolume","ScreenMode","PreferredX","PreferredY","PreferredWidth","PreferredHeight","CustomCursors","WaitForVSync","InProgress"]
    // floats: [100,100]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        this->u8_3d2 = 1;
        std::string sso_18 = "RegistryKey";
        sub_14cfd1c((this + 168), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a3ac0((this + 1872), &sso_18);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)((this + 168));
        if ((this + 1880) != x0) {
            sub_14cfd20((x0 + 56), /* sret_x8= */ &local_30);
        } else {
            local_30 = 0;
            local_40 = 0;
            if (((local_0) & 1) == 0) {
                local_40 = (int64_t)(local_10);
                *(__int128*)(&local_30) = *(__int128*)(&local_0);
            } else {
                sub_5b5b84(&local_30, local_10, local_8);
            }
        }
        sub_14cfd64(&local_30, /* sret_x8= */ &local_50);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(this->ptr_b8) = 0;
            this->ptr_b0 = 0;
        }
        auto call_8_1 = sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_60;
        *(__int128*)(x20) = *(__int128*)(&local_50);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        x0 = (int64_t)(call_8_1);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_14e3e30;
            loc_14e3e04: // loop header
            if (((local_18) & 1) != 0) goto loc_14e3e40;
            loc_14e3e0c: // loop header
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) != 0) goto loc_14e3e50;
            loc_14e3e14: // loop header
            if (((uint64_t)(x8) >> 1) != 0) goto loc_14e3e58;
            goto loc_14e430c;
        }
        auto call_14_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_14_1);
        if (((local_0) & 1) == 0) goto loc_14e3e04;
        loc_14e3e30:
        auto call_15_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_15_1);
        if (((local_18) & 1) == 0) goto loc_14e3e0c;
        loc_14e3e40:
        auto call_16_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_16_1);
        x8 = (int64_t)(*(uint8_t*)(x20));
        if (((x8) & 1) == 0) goto loc_14e3e14;
        loc_14e3e50:
        if (this->ptr_b0 != 0) {
            loc_14e3e58:
            std::string sso_50 = "MusicVolume";
            auto vcall_18_1 = ((RtObject*)(this->ptr_10))->vfunc_61(&sso_50, &local_30);
            x20 = (int64_t)(((int32_t)(vcall_18_1)));
            if ((((int32_t)x20) & 1) != 0) {
                d0 = (double)(simd_scvtf(0.0f)); // 0x14e3ec4
                this->f64_100 = (d0 / 100.0 /* rodata 0x1ba7e38: f32x2={0.0f, 3.390625f} */);
            }
            sso_50 = "SfxVolume";
            auto vcall_22_1 = ((RtObject*)(this->ptr_10))->vfunc_61(&sso_50, &local_30);
            x20 = (int64_t)(((int32_t)(vcall_22_1)));
            if ((((int32_t)x20) & 1) != 0) {
                d0 = (double)(simd_scvtf(0.0f)); // 0x14e3f38
                this->f64_108 = (d0 / 100.0 /* rodata 0x1ba7e38: f32x2={0.0f, 3.390625f} */);
            }
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 10;
            local_51 = 0x6574754d;
            auto vcall_26_1 = ((RtObject*)(this->ptr_10))->vfunc_61(&local_50, &local_30);
            x20 = (int64_t)(((int32_t)(vcall_26_1)));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if ((((int32_t)x20) & 1) != 0) {
                this->i32_4b0 = ((int32_t)(local_30));
            }
            sso_50 = "ScreenMode";
            auto vcall_30_1 = ((RtObject*)(this->ptr_10))->vfunc_61(&sso_50, &local_30);
            x20 = (int64_t)(((int32_t)(vcall_30_1)));
            if ((((int32_t)x20) & 1) != 0) {
                if (((int32_t)(local_30)) != 0) {
                    x8 = 0;
                } else {
                    x8 = (int64_t)((((int32_t)(this->u8_3c2)) ^ 1));
                }
                this->u8_3bf = ((int32_t)x8);
            }
            sso_50 = "PreferredX";
            ((RtObject*)(this->ptr_10))->vfunc_61(&sso_50, (this + 228));
            sso_50 = "PreferredY";
            ((RtObject*)(this->ptr_10))->vfunc_61(&sso_50, (this + 232));
            sso_50 = "PreferredWidth";
            ((RtObject*)(this->ptr_10))->vfunc_61(&sso_50, (this + 236));
            sso_50 = "PreferredHeight";
            ((RtObject*)(this->ptr_10))->vfunc_61(&sso_50, (this + 240));
            sso_50 = "CustomCursors";
            auto vcall_45_1 = ((RtObject*)(this->ptr_10))->vfunc_61(&sso_50, &local_30);
            x20 = (int64_t)(((int32_t)(vcall_45_1)));
            if ((((int32_t)x20) & 1) != 0) {
                ((RtObject*)(this->ptr_10))->vfunc_30((((int32_t)(local_30)) != 0));
            }
            sso_50 = "WaitForVSync";
            ((RtObject*)(this->ptr_10))->vfunc_62(&sso_50, (this + 1792));
            sso_50 = "InProgress";
            auto vcall_51_1 = ((RtObject*)(this->ptr_10))->vfunc_61(&sso_50, &local_30);
            x20 = (int64_t)(((int32_t)(vcall_51_1)));
            x22 = (int64_t)(*(int64_t*)("InProgress"));
            if (((local_50) & 1) == 0) {
                if ((((int32_t)x20) & 1) != 0) goto loc_14e429c;
                loc_14e4284: // loop header
                if (((int32_t)(this->u8_3cc)) != 0) goto loc_14e42fc;
                goto loc_14e42b4;
            }
            operator_delete@plt(local_60);
            if ((((int32_t)x20) & 1) == 0) goto loc_14e4284;
            loc_14e429c:
            this->u8_6ce = ((int32_t)((((int32_t)(local_30)) == 0)));
            if (((int32_t)(this->u8_3cc)) == 0) {
                loc_14e42b4:
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                local_50 = 20;
                local_51 = (int64_t)(x22);
                ((RtObject*)(this->ptr_10))->vfunc_66(&local_50, 1);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
            }
            loc_14e42fc:
            auto vcall_59_1 = ((RtObject*)(this->ptr_10))->vfunc_71();
            x0 = (int64_t)(vcall_59_1);
        }
        loc_14e430c:
        return x0;
        // 0x14e3ce8..0x14e43e8: 448 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 88 basic blocks (15 unwind)
    }

    // vtable[22] @ 0x14e2fa4 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(416);
        sub_1532d98(call_0_1, ((int32_t)(((int32_t)(arg1)))), (((int32_t)(((int32_t)(arg2)))) & 1), arg3, arg4, arg5, ((int32_t)(((int32_t)(arg6)))));
        return call_0_1;
        // 0x14e2fa4..0x14e302c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[23] @ 0x14e69f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e69f0..0x14e69f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x14e866c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_44();
        // 0x14e866c..0x14e867c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x14e868c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e868c..0x14e8690: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x14e8690 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_45();
        // 0x14e8690..0x14e86a0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x6d0fdc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0fdc..0x6d0fe0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x14e8564 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e8564..0x14e8568: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x6d0fe0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0fe0..0x6d0fe4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x6d0fe4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0fe4..0x6d0fe8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x6d0fe8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0fe8..0x6d0fec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x6d0fec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6d0fec..0x6d0ff4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x14e6a60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e6a60..0x14e6a64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x14e6a64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e6a64..0x14e6a68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x14e4f38 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_10();
        // 0x14e4f38..0x14e4f48: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x14e4f48 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_11();
        // 0x14e4f48..0x14e4f58: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x14e4f58 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_12();
        // 0x14e4f58..0x14e4f68: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x14e4f68 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_13();
        // 0x14e4f68..0x14e4f78: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x14e4f78 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_14();
        // 0x14e4f78..0x14e4f88: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x14e4f88 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_15();
        // 0x14e4f88..0x14e4f98: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x14e4f98 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        *(int32_t*)((char*)(call_0_1) + 0x10) = ((int32_t)(this->i32_5d8));
        *(int64_t*)((char*)(call_0_1) + 0x18) = arg1;
        *(int64_t*)(call_0_1) = this->ptr_620;
        *(int64_t*)((char*)(call_0_1) + 0x8) = (this + 1568);
        *(int64_t*)((char*)(this->ptr_620) + 0x8) = call_0_1;
        this->ptr_620 = call_0_1;
        this->ptr_630 = (this->ptr_630 + 1);
        return call_0_1;
        // 0x14e4f98..0x14e4ff4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x14e3758 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_470 = 0;
        return;
        // 0x14e3758..0x14e3760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x14e3760 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->u8_470 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_471)) != 0) {
            return x0->vfunc_48();
        }
        return x0;
        // 0x14e3760..0x14e377c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x14e377c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_17(arg1, (((int32_t)(arg2)) & 1));
        // 0x14e377c..0x14e3790: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x14e3790 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14e3790..0x14e3798: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x14e3798 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e3798..0x14e379c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x14e5518 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_18();
        // 0x14e5518..0x14e5528: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x14e4d64 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_7();
        // 0x14e4d64..0x14e4d74: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x14e69c0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_21();
        // 0x14e69c0..0x14e69d0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x14e69d0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_22();
        // 0x14e69d0..0x14e69e0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x14e69e0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_23();
        // 0x14e69e0..0x14e69f0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x14e6a68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e6a68..0x14e6a6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x14e5528 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_3();
        // 0x14e5528..0x14e5538: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x14e6a0c (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_16185d4(this);
        this->ptr_860 = call_0_1;
        ((RtObject*)(this->ptr_18))->vfunc_3();
        ((RtObject*)(this->ptr_10))->vfunc_4();
        return ((RtObject*)(this->ptr_40))->vfunc_2();
        // 0x14e6a0c..0x14e6a60: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x14e69f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e69f4..0x14e69f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x14e69f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e69f8..0x14e69fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x14e69fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14e69fc..0x14e6a04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x14e8250 (40 bytes, 10 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_610);
        if (x0 != 0) {
            auto call_1_1 = sub_163ffe4();
            return call_1_1;
        }
        return 0.0;
        // 0x14e8250..0x14e8278: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x14e81ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e81ec..0x14e81f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x14e820c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e820c..0x14e8214: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x14e8120 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_4b0)) > 0);
        // 0x14e8120..0x14e8130: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x14e8278 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(this->ptr_610);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return sub_163ffc4(((float)(d0)));
        }
        return x0;
        // 0x14e8278..0x14e828c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x14e81f4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->f64_100 = farg0;
        return sub_163ff0c(this->ptr_610, ((float)(farg0)), ((float)(farg0)));
        // 0x14e81f4..0x14e820c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x14e8214 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_610);
        if (x0 != 0) {
            auto call_1_1 = sub_163fe34(((float)(farg0)));
            x0 = (int64_t)(call_1_1);
        }
        this->f64_108 = farg0;
        return x0;
        // 0x14e8214..0x14e8250: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x14e8130 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_4b0 = ((int32_t)((((int32_t)(this->i32_4b0)) + 1)));
        if (((arg1) & 1) != 0) {
            this->i32_4b4 = ((int32_t)((((int32_t)(this->i32_4b4)) + 1)));
        }
        this->vfunc_63(this->f64_100) /* Sexy::SexyAppBase::vfunc_63 */;
        return this->vfunc_64(this->f64_108) /* Sexy::SexyAppBase::vfunc_64 */;
        // 0x14e8130..0x14e818c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x14e818c (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(this->i32_4b0)) - 1));
        if (x8 >= 0) {
            this->i32_4b0 = ((int32_t)x8);
            if ((((int32_t)x1) & 1) != 0) {
                this->i32_4b4 = ((int32_t)((((int32_t)(this->i32_4b4)) - 1)));
            }
        }
        this->vfunc_63(this->f64_100) /* Sexy::SexyAppBase::vfunc_63 */;
        return this->vfunc_64(this->f64_108) /* Sexy::SexyAppBase::vfunc_64 */;
        // 0x14e818c..0x14e81ec: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x6d0ff4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0ff4..0x6d0ff8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x6d0ff8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0ff8..0x6d0ffc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x14e37ac (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_25();
        // 0x14e37ac..0x14e37bc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x14e86f4 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(this->ptr_10))->vfunc_35();
        this->f32_884 = ((float)((int32_t)(((int32_t)(((int32_t)(arg1)))))));
        this->f32_888 = ((float)((int32_t)(((int32_t)(((int32_t)(arg2)))))));
        this->f32_88c = ((float)((int32_t)(((int32_t)(((int32_t)(arg3)))))));
        this->i32_874 = ((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))))))));
        this->i32_878 = ((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg2))))))))))));
        auto v0_2 = (((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg2)))))))))))) + ((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg1)))))))))))));
        this->i32_894 = ((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))))))));
        this->i32_880 = ((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg4))))))))))));
        auto v0_3 = (((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg4)))))))))))) + ((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg3)))))))))))));
        this->f32_890 = ((float)((int32_t)(((int32_t)(((int32_t)(arg4)))))));
        this->i32_87c = ((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg3))))))))))));
        this->i32_898 = ((int32_t)(((int32_t)((vcall_0_1 * ((float)((int32_t)(((int32_t)(((int32_t)(arg3))))))))))));
        this->i32_89c = ((int32_t)((((int32_t)(this->i32_f4)) - ((int32_t)(v0_2)))));
        this->i32_8a0 = ((int32_t)((((int32_t)(this->i32_f8)) - ((int32_t)(v0_3)))));
        return vcall_0_1;
        // 0x14e86f4..0x14e87b4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0x14e87b4 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        double fv0_1 = simd_f32x4((*(float*)((this + 2180)) * farg0), (*(float*)((char*)((this + 2180)) + 0x4) * farg0), (*(float*)((char*)((this + 2180)) + 0x8) * farg0), (*(float*)((char*)((this + 2180)) + 0xc) * farg0));
        d0 = (double)(simd_fcvtzs_4s(fv0_1)); // 0x14e87c8
        *(__int128*)((this + 2164)) = d0;
        auto v0_2 = (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 3)))) + ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 2)))));
        *(float*)((this + 2196)) = simd_lane_f32(d0, 0);
        *(float*)((char*)((this + 2196)) + 0x4) = simd_lane_f32(d0, 2);
        auto v0_3 = (((int32_t)(this->i32_f4)) - ((int32_t)((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) + ((int32_t)(std::bit_cast<uint32_t>(d0)))))));
        this->i32_89c = ((int32_t)(v0_3));
        this->i32_8a0 = ((int32_t)((((int32_t)(this->i32_f8)) - ((int32_t)(v0_2)))));
        return;
        // 0x14e87b4..0x14e8808: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x14e8808 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 2164);
        // 0x14e8808..0x14e8810: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x14e5378 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x258));
        auto vcall_0_1 = ((RtObject*)(this->ptr_10))->vfunc_40(*(int64_t*)((char*)(this->vtable) + 0x258));
        return ((auto(*)(...))(local_8))(this, ((int32_t)(this->u8_3bf)), (((int32_t)(vcall_0_1)) & 1), 1, local_8);
        // 0x14e5378..0x14e53d0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[74] @ 0x14e5310 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x258));
        auto vcall_0_1 = ((RtObject*)(this->ptr_10))->vfunc_40(arg1, *(int64_t*)((char*)(this->vtable) + 0x258));
        return ((auto(*)(...))(local_8))(this, (((int32_t)(((int32_t)(arg1)))) & 1), (((int32_t)(vcall_0_1)) & 1), 0, local_8);
        // 0x14e5310..0x14e5368: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x14e52f4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_34((((int32_t)(arg1)) & 1), (((int32_t)(arg2)) & 1), (((int32_t)(arg3)) & 1));
        // 0x14e52f4..0x14e5310: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x14e302c (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_82() /* Sexy::SexyAppBase::vfunc_82 */;
        auto vcall_0_2 = this->vfunc_22(((int32_t)(((int32_t)(arg1)))), (((int32_t)(((int32_t)(arg2)))) & 1), arg3, arg4, arg5) /* Sexy::SexyAppBase::vfunc_22 */;
        this->vfunc_79(((int32_t)(((int32_t)(arg1)))), vcall_0_2) /* Sexy::SexyAppBase::vfunc_79 */;
        return vcall_0_2;
        // 0x14e302c..0x14e30cc: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x14e30cc (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x10 = (int64_t)(this->ptr_390);
        if (x0->ptr_390 != 0) {
            x8 = (int64_t)((x0 + 912));
            x9 = (int64_t)((x0 + 912));
            do {
                x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x20))) < ((int32_t)x1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x20))) < ((int32_t)x1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 == x9) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)x1)) {
                return *(int64_t*)((char*)(x8) + 0x28);
            }
            return 0;
        }
        return 0;
        // 0x14e30cc..0x14e312c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x14e3318 (504 bytes, 126 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vfunc_82() /* Sexy::SexyAppBase::vfunc_82 */;
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) == 0) {
            auto v1_1 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_f4)) >= 0) ? ((int32_t)(this->i32_f4)) : (((int32_t)(this->i32_f4)) + 1))))) >> 1);
            auto v1_2 = ((((int32_t)((((int32_t)(this->i32_f4)) - ((int32_t)(v1_1))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_f4)) - ((int32_t)(v1_1))))) : (((int32_t)((((int32_t)(this->i32_f4)) - ((int32_t)(v1_1))))) + 1));
            auto v1_3 = (((int32_t)(((int64_t)((((int32_t)(this->i32_f8)) * 0x66666667)) >> 33))) + ((int32_t)(((uint64_t)((((int32_t)(this->i32_f8)) * 0x66666667)) >> 63))));
            auto vcall_1_4 = arg2->vfunc_95(((int32_t)(v1_1)));
            arg2->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v1_2))) >> 1))), ((int32_t)(v1_3)), ((int32_t)(v1_1)), ((int32_t)(vcall_1_4)));
        }
        x23 = (int64_t)((this + 912));
        x24 = (int64_t)(this->ptr_390);
        if (x24 == 0) {
            x24 = (int64_t)(x23);
            if (*(int64_t*)(x24) != 0) goto loc_14e346c;
            goto loc_14e3420;
        }
        loc_14e33e4: // loop header
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x20))) > ((int32_t)x22)) {
            x8 = (int64_t)(*(int64_t*)(x24));
            if (x8 != 0) goto loc_14e33dc;
            goto loc_14e3414;
        }
        if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
            x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
            x23 = (int64_t)((x24 + 0x8));
            if (x8 != 0) {
                x24 = (int64_t)(x8);
                goto loc_14e33e4;
            }
        }
        loc_14e3418:
        if (*(int64_t*)(x23) == 0) {
            loc_14e3420:
            auto call_14_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_14_1) + 0x20) = ((int32_t)x22);
            *(int64_t*)((char*)(call_14_1) + 0x28) = arg2;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x24;
            *(int64_t*)(x23) = call_14_1;
            x8 = (int64_t)(call_14_1);
            x9 = (int64_t)(*(int64_t*)(this->ptr_388));
            if (x9 != 0) {
                this->ptr_388 = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
            }
            sub_5ad004(this->ptr_390, x8);
            this->ptr_398 = (this->ptr_398 + 1);
        }
        loc_14e346c:
        auto call_17_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_17_1) + 0x8) = (this + 928);
        *(int64_t*)((char*)(call_17_1) + 0x10) = arg2;
        *(int64_t*)(call_17_1) = this->ptr_3a0;
        *(int64_t*)((char*)(this->ptr_3a0) + 0x8) = call_17_1;
        this->ptr_3a0 = call_17_1;
        this->ptr_3b0 = (this->ptr_3b0 + 1);
        ((RtObject*)(this->ptr_380))->vfunc_11(arg2);
        auto vcall_17_3 = arg2->vfunc_96();
        x0 = (int64_t)(vcall_17_3);
        if (((x0) & 1) != 0) {
            sub_1555ab4(this->ptr_380, arg2, arg3);
            return this->vfunc_85() /* Sexy::SexyAppBase::vfunc_85 */;
        }
        return x0;
        loc_14e33dc: // loop header
        x23 = (int64_t)(x24);
        x24 = (int64_t)(x8);
        goto loc_14e33e4;
        loc_14e3414:
        x23 = (int64_t)(x24);
        goto loc_14e3418;
        // 0x14e3318..0x14e3510: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[79] @ 0x14e3510 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_78(arg1, arg2, (this->ptr_380 + 256)) /* Sexy::SexyAppBase::vfunc_78 */;
        // 0x14e3510..0x14e3524: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0x14e3524 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_79(*(int32_t*)((char*)(arg1) + 0x178), arg1) /* Sexy::SexyAppBase::vfunc_79 */;
        // 0x14e3524..0x14e353c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x14e312c (448 bytes, 112 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_390);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        if (x8 != 0) {
            x9 = (int64_t)((this + 912));
            x23 = (int64_t)((this + 912));
            do {
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) < ((int32_t)x1)) ? (x8 + 8) : x8)));
                x23 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x8_2) + 0x20))) < ((int32_t)x1)) ? x23 : prev_x8_2));
            } while (x8 != 0);
            if (x23 != x9) {
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) <= ((int32_t)x1)) goto loc_14e31a4;
            }
        }
        x0 = 0;
        loc_14e3190: // loop header
        return x0;
        loc_14e31a4:
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x180))) == -1) {
            *(int32_t*)((char*)(x21) + 0x180) = 0;
        }
        x0 = (int64_t)(this->ptr_3a8);
        x8 = (int64_t)((this + 928));
        if (x8 != x0) {
            loc_14e31c8: // loop header
            if (*(int64_t*)((char*)(x0) + 0x10) != x21) {
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if (x8 != x0) goto loc_14e31c8;
            }
        }
        if (x8 != x0) {
            *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) = *(int64_t*)((char*)(x0) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(x0) + 0x8)) = *(int64_t*)(x0);
            this->ptr_3b0 = (this->ptr_3b0 - 1);
            operator_delete@plt(x0);
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x9 != 0) {
            do {
                x8 = (int64_t)(x9);
                x9 = (int64_t)(*(int64_t*)(x9));
            } while (*(int64_t*)(x8) != 0);
            goto loc_14e324c;
        }
        x8 = (int64_t)(*(int64_t*)((x23 + 0x10)));
        x9 = (int64_t)((x23 + 0x10));
        if (*(int64_t*)(x8) != x23) {
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
            } while (cond_18);
        }
        loc_14e324c:
        if (this->ptr_388 == x23) {
            this->ptr_388 = x8;
        }
        this->ptr_398 = (this->ptr_398 - 1);
        sub_6ab0c0(this->ptr_390, x23);
        operator_delete@plt(x23);
        if ((((int32_t)x22) & 1) == 0) {
            if ((((int32_t)x20) & 1) == 0) goto loc_14e329c;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        if (x0 != 0) {
            x0->vfunc_12(x21);
        }
        loc_14e329c:
        auto vcall_25_1 = x21->vfunc_96();
        if (((vcall_25_1) & 1) != 0) {
            this->vfunc_86() /* Sexy::SexyAppBase::vfunc_86 */;
            sub_1555bc4(this->ptr_380, x21);
        }
        if ((((int32_t)x20) & 1) != 0) {
            this->vfunc_41(x21) /* Sexy::SexyAppBase::vfunc_41 */;
        }
        x0 = 1;
        goto loc_14e3190;
        // 0x14e312c..0x14e32ec: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // vtable[82] @ 0x14e32ec (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_81(arg1, 1, 1) /* Sexy::SexyAppBase::vfunc_81 */;
        // 0x14e32ec..0x14e3300: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[83] @ 0x14e3300 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_82(*(int32_t*)((char*)(arg1) + 0x178)) /* Sexy::SexyAppBase::vfunc_82 */;
        // 0x14e3300..0x14e3310: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[84] @ 0x14e3310 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_398;
        // 0x14e3310..0x14e3318: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[85] @ 0x14e353c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e353c..0x14e3540: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0x14e3540 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e3540..0x14e3544: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x14e3544 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 1001) {
            if (((int32_t)x2) != 1000) {
                return x0;
            }
            return x0->vfunc_2((((int32_t)x1) + 2000));
        }
        return x0->vfunc_2((((int32_t)x1) + 3000));
        // 0x14e3544..0x14e3578: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[88] @ 0x14e35b0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 1001) {
            if (((int32_t)x2) != 1000) {
                return x0;
            }
            return x0->vfunc_4((((int32_t)x1) + 2000));
        }
        return x0->vfunc_4((((int32_t)x1) + 3000));
        // 0x14e35b0..0x14e35e4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[89] @ 0x14e86e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_6dc;
        // 0x14e86e0..0x14e86e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[90] @ 0x14e86d4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_6dc = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x14e86d4..0x14e86e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[91] @ 0x14e361c (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_16b706c(this);
        x19 = (int64_t)(this);
        if (call_0_1 != 0) {
            sub_16b706c();
            sub_16b7e74();
        }
        if (this->ptr_858 != 0) {
            auto call_3_1 = sub_1652038();
            if (((call_3_1) & 1) != 0) {
                sub_165a138(this->ptr_858);
            }
        }
        auto call_5_1 = sub_16b706c();
        if (call_5_1 != 0) {
            sub_16b706c();
            sub_16b7e7c();
        }
        auto vcall_7_1 = ((RtObject*)(this->ptr_20))->vfunc_22();
        auto vcall_7_2 = vcall_7_1->vfunc_84();
        x0 = (int64_t)(vcall_7_2);
        if (((int32_t)(this->u8_125)) != 0) {
            if (*(int64_t*)(&g_data_0x25999b0) == 0) {
                auto call_9_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                *(int64_t*)(call_9_1) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x9b0) = call_9_1;
                *(int64_t*)(call_9_1) = &vtable_MissingCallbackRecoverySystem;
                *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            }
            return sub_166386c();
        }
        return x0;
        // 0x14e361c..0x14e36dc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x14e36dc (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (this->ptr_858 != 0) {
            auto call_1_1 = sub_1652038();
            if (((call_1_1) & 1) != 0) {
                sub_165a850(this->ptr_858);
            }
        }
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            auto vcall_4_1 = x0->vfunc_22();
            return vcall_4_1->vfunc_83();
        }
        return x0;
        // 0x14e36dc..0x14e3738: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x6d0ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0ffc..0x6d1000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x14e3738 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_610);
        if (x0 != 0) {
            return sub_16401e8();
        }
        return x0;
        // 0x14e3738..0x14e3748: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x14e3748 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_610);
        if (x0 != 0) {
            return sub_1640200();
        }
        return x0;
        // 0x14e3748..0x14e3758: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x14e4ff4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_37();
        // 0x14e4ff4..0x14e5004: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x14e5004 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_38();
        // 0x14e5004..0x14e5014: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x14e5014 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14e5014..0x14e501c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x14e505c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e505c..0x14e5060: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x14e84f4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_43((((int32_t)(arg1)) & 1), (((int32_t)(arg2)) & 1));
        // 0x14e84f4..0x14e850c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x14e5060 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e5060..0x14e5064: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x14e5064 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x14e5064..0x14e5070: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x14e501c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_51();
        // 0x14e501c..0x14e502c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x14e502c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_52();
        // 0x14e502c..0x14e503c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[105] @ 0x14e503c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_53();
        // 0x14e503c..0x14e504c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[106] @ 0x14e504c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_54();
        // 0x14e504c..0x14e505c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0x14e5538 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_56();
        // 0x14e5538..0x14e5548: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[108] @ 0x14e6a04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e6a04..0x14e6a08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[109] @ 0x14e5484 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_5();
        // 0x14e5484..0x14e5494: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0x14e5494 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        auto vcall_0_1 = this->vfunc_109(&local_4) /* Sexy::SexyAppBase::vfunc_109 */;
        if (((vcall_0_1) & 1) != 0) {
            do {
                if (((int32_t)(local_4)) != 0) goto loc_14e54f0;
                auto vcall_2_1 = this->vfunc_109(&local_4) /* Sexy::SexyAppBase::vfunc_109 */;
            } while (((vcall_2_1) & 1) != 0);
        }
        x0 = 0;
        loc_14e54f4:
        return x0;
        loc_14e54f0:
        x0 = 1;
        goto loc_14e54f4;
        // 0x14e5494..0x14e5518: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[111] @ 0x14e2f94 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->u8_63d)) == 0);
        // 0x14e2f94..0x14e2fa4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[112] @ 0x14e8568 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1556c90(this->ptr_380);
        // 0x14e8568..0x14e8570: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x14e8570 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557044(this->ptr_380);
        // 0x14e8570..0x14e8578: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[114] @ 0x14e8578 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1556e1c(this->ptr_380);
        // 0x14e8578..0x14e8580: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0x14e8580 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(this->ptr_10))->vfunc_36();
        return sub_1557220(this->ptr_380);
        // 0x14e8580..0x14e85b0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[116] @ 0x14e85b0 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_155725c(this->ptr_380, arg1, sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14e85b0..0x14e8604: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[117] @ 0x14e8604 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1557304(this->ptr_380, sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14e8604..0x14e8658: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[118] @ 0x14e8658 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e8658..0x14e865c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[119] @ 0x14e865c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_119(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_380))->vfunc_41();
        // 0x14e865c..0x14e866c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[120] @ 0x14e86d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14e86d0..0x14e86d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[121] @ 0x14e86c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x14e86c8..0x14e86d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x73bac4 (176 bytes, 44 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_73bac4(arg0, *(int64_t*)(arg1));
            sub_73bac4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if (x20 == 0) goto loc_73bb50;
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x8 == x20) goto loc_73bb44;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            goto loc_73bb48;
        }
        return x0;
        loc_73bb44:
        x0 = (int64_t)(x20);
        loc_73bb48:
        *(int64_t*)((char*)(arg1) + 0x40) = x20;
        operator_delete@plt(x0);
        loc_73bb50:
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
        }
        return operator_delete@plt(arg1);
        // 0x73bac4..0x73bb74: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x75c930 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75c930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_75c930(arg0, *(int64_t*)(arg1));
            sub_75c930(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x75c930..0x75c98c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x93ee44 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93ee44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5ac5a0(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x93ee44..0x93ee4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d45f4 (36 bytes, 9 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d45f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_36(arg0);
        // 0x14d45f4..0x14d4618: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e27f0 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e27f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_73bac4(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14e27f0..0x14e27f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e27f8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e27f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e91ac(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14e27f8..0x14e2800: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e2800 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e2800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_75c930(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14e2800..0x14e2808: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e2808 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e2808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e9208(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14e2808..0x14e2810: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e2810 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e2810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 != arg0) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != arg0);
            }
        }
        return x0;
        // 0x14e2810..0x14e286c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14e286c (48 bytes, 12 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e286c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_cond_destroy@plt((arg0 + 40));
        auto call_0_2 = pthread_mutex_destroy@plt(arg0);
        return call_0_2;
        // 0x14e286c..0x14e289c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x14e289c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e289c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e9274(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14e289c..0x14e28a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e28a4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e28a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e92c0(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14e28a4..0x14e28ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e28ac (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e28ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = pthread_mutex_destroy@plt();
        return call_0_1;
        // 0x14e28ac..0x14e28c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x14e28c4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e28c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e930c(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14e28c4..0x14e28cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e28cc (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e28cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 != arg0) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != arg0);
            }
        }
        return x0;
        // 0x14e28cc..0x14e2928: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14e2928 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e2928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e9358(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14e2928..0x14e2930: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e5368 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_40();
        // 0x14e5368..0x14e5378: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e86a0 (40 bytes, 10 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e86a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_16185d4(arg0);
        return (*(int64_t*)((char*)(arg0) + 0x860) == call_0_1);
        // 0x14e86a0..0x14e86c8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e91ac (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e91ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14e91ac(arg0, *(int64_t*)(arg1));
            sub_14e91ac(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x14e91ac..0x14e9208: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14e9208 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e9208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14e9208(arg0, *(int64_t*)(arg1));
            sub_14e9208(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x14e9208..0x14e9274: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14e9274 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e9274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14e9274(arg0, *(int64_t*)(arg1));
            sub_14e9274(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x14e9274..0x14e92c0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14e92c0 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e92c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14e92c0(arg0, *(int64_t*)(arg1));
            sub_14e92c0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x14e92c0..0x14e930c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14e930c (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e930c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14e930c(arg0, *(int64_t*)(arg1));
            sub_14e930c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x14e930c..0x14e9358: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14e9358 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e9358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14e9358(arg0, *(int64_t*)(arg1));
            sub_14e9358(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x14e9358..0x14e93a4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1509604 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1509604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0xaaaaaaaaaaaaaaab))) > 0) {
            x21 = 0;
            x22 = (int64_t)((x9 & 0xffffffff));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + x21));
                if (x0 != 0) {
                    x0->vfunc_3();
                }
                x0 = (int64_t)(*(int64_t*)((char*)((x20 + x21)) + 0x8));
                if (x0 != 0) {
                    *(int32_t*)((char*)(x0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) - 1)));
                    if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) - 1) == 0) {
                        auto vcall_6_1 = x0->vfunc_1();
                        x0 = (int64_t)(vcall_6_1);
                    }
                }
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + 48));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        x21 = (int64_t)(x20);
        if (x8 != x21) {
            do {
                x21 = (int64_t)((x8 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_11_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x21 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        if (x21 != 0) {
            if (x20 == x21) goto loc_1509708;
            do {
                x22 = (int64_t)((x20 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                }
                x20 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_150970c;
        }
        return x0;
        loc_1509708:
        x0 = (int64_t)(x21);
        loc_150970c:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x1509604..0x1509720: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1531cc4 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1531cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599d80), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1531ce0: // loop header
            return g_data_0x2599d20;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2599d80);
        if (((int32_t)(call_2_1)) == 0) goto loc_1531ce0;
        memset@plt((g_data_0x2599d20 + 8), 0, 88);
        *(int64_t*)(g_data_0x2599d20) = &vtable_Sexy_SexyAppMainThreadCommandQueue;
        __cxa_atexit@plt(g_data_0x1531d54, g_data_0x2599d20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2599d80);
        goto loc_1531ce0;
        // 0x1531cc4..0x1531d54: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1532d98 (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1532d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg6)));
        sub_14cbe14(arg0);
        local_10 = (int64_t)((arg0 + 264));
        *(int64_t*)(arg0) = &vtable_Sexy_Dialog;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_Dialog + 840);
        memset@plt((arg0 + 240), 0, 72);
        sub_155dfc8((arg0 + 328));
        sub_155dfc8((arg0 + 344));
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0x180) = 0x7fffffff;
        *(uint8_t*)((char*)(arg0) + 0x17c) = ((int32_t)((((int32_t)(((int32_t)(arg2)))) & 1)));
        auto call_0_5 = sub_155dfd0(&local_18, 24, 24, 24, 24);
        *(__int128*)((arg0 + 344)) = *(__int128*)(&local_18);
        *(int32_t*)((char*)(arg0) + 0x140) = 0;
        *(int32_t*)((char*)(arg0) + 0x13c) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 10;
        *(double*)((char*)(arg0) + 0x198) = 4e-323;
        *(int64_t*)((char*)(arg0) + 0xc0) = ((*(int64_t*)(0x2599998) == 0) ? 0 : (*(int64_t*)(0x2599998) + 8));
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)((arg0 + 240));
        x22 = (int64_t)((arg0 + 288));
        if (x20 != arg3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_1_2 = sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        if (local_10 != arg5) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg5)) >> 1) : *(int64_t*)((char*)(arg5) + 0x8));
            auto call_3_2 = sub_5ba964(local_10, (((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) ? (arg5 + 4) : *(int64_t*)((char*)(arg5) + 0x10)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(local_c));
        if (x22 != arg4) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_5_2 = sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), v5_1);
            x0 = (int64_t)(call_5_2);
        }
        *(uint8_t*)((char*)(arg0) + 0x16c) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(uint8_t*)((char*)(arg0) + 0x75) = 1;
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(int32_t*)((char*)(arg0) + 0x5c) = 1;
        return x0;
        // 0x1532d98..0x1532fd4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1534bb4 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1534bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599e30));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_1_1);
        }
        *(int64_t*)(&g_data_0x2599e30) = 0;
        *(int64_t*)(&g_data_0x2599e38) = (*(int64_t*)(&g_data_0x2599e38) + 1);
        return x0;
        // 0x1534bb4..0x1534bf8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1535c84 (184 bytes, 46 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1535c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            x0->vfunc_8();
            *(int64_t*)(arg0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 2;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2599e70));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(328);
            sub_1536124();
            *(int64_t*)((char*)(x21) + 0xe70) = call_5_1;
            x20 = (int64_t)(call_5_1);
        }
        return sub_1535d8c(x20, arg1);
        // 0x1535c84..0x1535d3c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1535e3c (228 bytes, 57 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1535e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64))) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_10(*(int64_t*)((char*)(arg0) + 0x10));
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x0->vfunc_8();
            *(int64_t*)(arg0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            x0->vfunc_1();
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        auto call_8_4 = pthread_mutex_unlock@plt(g_data_0x2599e48);
        return call_8_4;
        // 0x1535e3c..0x1535f20: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1536118 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x2599e70);
        // 0x1536118..0x1536124: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1536124 (576 bytes, 144 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_NetworkServiceManager;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 0x18);
        sub_1631fd8((arg0 + 40));
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x38) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x30) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x8) = (arg0 + 0xe0);
        *(double*)((char*)((arg0 + 0xe0)) + 0x10) = 2.121995791e-314;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 248), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0xffffffffffffffff;
        auto call_0_6 = sub_1732918();
        x22 = (int64_t)(call_0_6);
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(200);
            sub_1732934(call_1_1);
            x22 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        sub_1738cf0(/* sret_x8= */ sp);
        sub_14d45f4(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_1536364();
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1536124..0x1536364: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x1536364 (760 bytes, 190 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        sub_1738cf0(/* sret_x8= */ &local_18);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_42(&local_18, &local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28));
        x20 = (int64_t)(vcall_0_2);
        x26 = 0x2599998;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = 1;
        x22 = (int64_t)("partial");
        x27 = (int64_t)((&local_30 | 1));
        do {
            if (((int32_t)(local_48)) == 0) {
                x8 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                x24 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
                if (x8 >= 7) {
                    x0 = (int64_t)(x24);
                    x28 = (int64_t)((x24 + x8));
                    loc_1536434: // loop header
                    if ((x8 - 6) != 0) {
                        auto call_9_1 = memchr@plt(x0, 112);
                        x23 = (int64_t)(call_9_1);
                        if (x23 != 0) {
                            auto call_10_1 = memcmp@plt(x23, x22, 7);
                            if (((int32_t)(call_10_1)) != 0) {
                                x0 = (int64_t)((x23 + 1));
                                x8 = (int64_t)((x28 - (x23 + 1)));
                                if ((x28 - x0) >= 7) goto loc_1536434;
                                goto loc_1536550;
                            }
                            if (x23 != x28) {
                                if ((x23 - x24) != -1) {
                                    sub_1738cf0(/* sret_x8= */ sp);
                                    sub_655b84(sp, &local_30, /* sret_x8= */ &local_18);
                                    auto vcall_15_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x28)))->vfunc_32(&local_18);
                                    auto call_15_4 = time@plt(0);
                                    x23 = (int64_t)(vcall_15_3);
                                    x24 = (int64_t)(call_15_4);
                                    if (((local_18) & 1) != 0) {
                                        operator_delete@plt(local_28);
                                    }
                                    x23 = (int64_t)((x24 - x23));
                                    if (((local_0) & 1) != 0) {
                                        operator_delete@plt(local_10);
                                    }
                                    if ((uint64_t)(x23) >= (uint64_t)(0x127501)) {
                                        sub_1738cf0(/* sret_x8= */ sp);
                                        sub_655b84(sp, &local_30, /* sret_x8= */ &local_18);
                                        if (((local_0) & 1) != 0) {
                                            operator_delete@plt(local_10);
                                        }
                                        if ((((int32_t)x21) & 1) == 0) goto loc_15363f4;
                                        auto vcall_23_1 = x19->vfunc_40(&local_18);
                                        x21 = (int64_t)(((int32_t)(vcall_23_1)));
                                        if (((local_18) & 1) != 0) {
                                            loc_1536548:
                                            operator_delete@plt(local_28);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            loc_1536550:
            auto vcall_25_1 = x19->vfunc_44(x20, &local_30);
        } while (((vcall_25_1) & 1) != 0);
        x19->vfunc_45(x20);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return (((int32_t)x21) & 1);
        loc_15363f4: // loop header
        x21 = 0;
        if (((local_18) & 1) == 0) {
            goto loc_1536550;
        }
        goto loc_1536548;
        // 0x1536364..0x153665c: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // helper @ 0x1538fa8 (384 bytes, 96 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1538fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            x21 = (int64_t)(g_data_0x2599e48);
            loc_1538fd4: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if (x22 == *(int64_t*)((char*)(arg1) + 0x20)) {
            } else {
                loc_1538ff4:
                pthread_mutex_lock@plt(x21);
                auto call_5_2 = pthread_mutex_unlock@plt(x21);
                x0 = (int64_t)(call_5_2);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x68))) - 1)))) < (uint64_t)(2)) goto loc_1538fe4;
                if (*(int64_t*)((char*)(x22) + 0x8) != 0) goto loc_1538fe4;
                *(int64_t*)(x22) = arg1;
                sub_1632074((x22 + 112));
                *(int64_t*)((char*)(x22) + 0xe8) = 0;
                *(__int128*)((char*)(x22) + 0x24) = *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x2c);
                *(__int128*)((char*)(x22) + 0x18) = *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x20);
                *(__int128*)((char*)(x22) + 0x8) = *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10);
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((x23 + 8) != x22) {
                    auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x50) : ((x23 + 64) + 1));
                    auto v8_2 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x40)) >> 1) : *(int64_t*)((char*)(x23) + 0x48));
                    sub_5afa28((x22 + 56), v8_1, v8_2);
                }
                *(__int128*)((char*)(x22) + 0x5d) = *(__int128*)((char*)(x23) + 0x65);
                *(__int128*)((char*)(x22) + 0x50) = *(__int128*)((char*)(x23) + 0x58);
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) + 0x50));
                }
                operator_delete@plt(x23);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
                if (x0 != 0) {
                    sub_173bd34(x0, (x22 + 8));
                }
                ((RtObject*)(*(int64_t*)((char*)(x22) + 0x8)))->vfunc_0(arg0);
                ((RtObject*)(*(int64_t*)((char*)(x22) + 0x8)))->vfunc_1(x22);
                auto vcall_13_3 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x8)))->vfunc_7();
                x0 = (int64_t)(vcall_13_3);
                if (*(int64_t*)((char*)(arg1) + 0x10) != 0) goto loc_1538fd4;
            }
        }
        do {
            return x0;
            loc_1538fe4: // loop header
            x22 = (int64_t)((x22 + 240));
        } while (x22 == *(int64_t*)((char*)(arg1) + 0x20));
        goto loc_1538ff4;
        // 0x1538fa8..0x1539128: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1539be0 (376 bytes, 94 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1539be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) - 1)))) >= (uint64_t)(2)) {
            if (*(int64_t*)((char*)(arg1) + 0x8) == 0) {
                x22 = 0;
                goto loc_1539d28;
            }
        }
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x68));
        if (((int32_t)(x22)) != 3) {
            x21 = (int64_t)((arg1 + 8));
            if (((int32_t)x22) == 1) {
                sub_1535c84(x21, arg1);
            } else {
                x22 = 0;
            }
            pthread_mutex_lock@plt(g_data_0x2599e48);
            pthread_mutex_unlock@plt(g_data_0x2599e48);
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) != 2) {
                loc_1539d28:
                return ((int32_t)x22);
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) != 0) {
                pthread_mutex_lock@plt(g_data_0x2599e48);
                pthread_mutex_unlock@plt(g_data_0x2599e48);
                if (*(int64_t*)((char*)(arg1) + 0x60) != 0) {
                    pthread_mutex_lock@plt(g_data_0x2599e48);
                    pthread_mutex_unlock@plt(g_data_0x2599e48);
                    auto call_10_3 = sub_173bd84(*(int64_t*)((char*)(arg1) + 0x60));
                    if (((call_10_3) & 1) == 0) goto loc_1539d28;
                    pthread_mutex_lock@plt(g_data_0x2599e48);
                    pthread_mutex_unlock@plt(g_data_0x2599e48);
                    sub_173b4d4(*(int64_t*)((char*)(arg1) + 0x60));
                }
            }
            sub_1535e3c(x21);
            sub_1538fa8(arg0, *(int64_t*)(arg1));
        }
        x22 = 1;
        goto loc_1539d28;
        // 0x1539be0..0x1539d58: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x153ad08 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153ad08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        pthread_mutex_lock@plt((arg0 + 248));
        x19 = (int64_t)((arg0 + 248));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        if (*(int64_t*)((char*)(arg0) + 0x128) != x21) {
            x22 = (int64_t)(g_data_0x2599e48);
            loc_153ad40: // loop header
            sub_1539be0(arg0, *(int64_t*)(x21));
            pthread_mutex_lock@plt(x22);
            pthread_mutex_unlock@plt(x22);
            x23 = (int64_t)(*(int64_t*)(x21));
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x68))) - 1)))) >= (uint64_t)(2)) {
                if (*(int64_t*)((char*)(x23) + 0x8) == 0) {
                    x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x128) - (x21 + 8))) >> 3));
                    if ((*(int64_t*)((char*)(arg0) + 0x128) - (x21 + 8)) != 0) {
                        memmove@plt(x21);
                    }
                    *(int64_t*)((char*)(arg0) + 0x128) = (x21 + (x23 << 3));
                    if ((x21 + (x23 << 3)) != x21) goto loc_153ad40;
                    goto loc_153adb8;
                }
            }
            x21 = (int64_t)((x21 + 8));
            if (*(int64_t*)((char*)(arg0) + 0x128) != x21) goto loc_153ad40;
        }
        loc_153adb8:
        auto call_9_1 = pthread_mutex_unlock@plt(x19);
        return call_9_1;
        // 0x153ad08..0x153adf4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x153af64 (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153af64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_153af64(arg0, *(int64_t*)(arg1));
            sub_153af64(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_153b02c((arg1 + 80));
            if (*(int64_t*)((char*)(arg1) + 0x48) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x40))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x38)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x38)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x40));
                *(int64_t*)((char*)(arg1) + 0x48) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                x21 = (int64_t)((arg1 + 56));
                if (x20 != x21) {
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x40))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) + 0x50));
                        }
                        operator_delete@plt(x20);
                        x20 = (int64_t)(x22);
                    } while (x20 != x21);
                }
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x153af64..0x153b02c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x153b02c (188 bytes, 47 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_153b0cc;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)((x21 + x22)) - 0x28));
                x24 = (int64_t)((x21 + x22));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x24) - 0x20) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x50));
                if (x0 != 0) {
                    *(int64_t*)((char*)((x21 + x22)) - 0x48) = x0;
                    operator_delete@plt(x0);
                }
                Sexy_Buffer_vfunc_0_0x153c1bc(((x21 + x22) - 128));
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0xb8))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0xa8));
                }
                x22 = (int64_t)((x22 - 240));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_153b0d0;
        }
        return x0;
        loc_153b0cc:
        x0 = (int64_t)(x20);
        loc_153b0d0:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x153b02c..0x153b0e8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x153b0e8 (92 bytes, 23 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_153b0e8(arg0, *(int64_t*)(arg1));
            sub_153b0e8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x153b0e8..0x153b144: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x154e77c (252 bytes, 63 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154e77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        sub_153bb8c((arg0 + 56));
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = (arg0 + 136);
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 136);
        *(int64_t*)(arg0) = &vtable_Sexy_Graphics;
        *(__int128*)((char*)(arg0) + 0x98) = simd_insert_u64(0.0, 1, g_data_0x2599fa0);
        memcpy@plt((arg0 + 8), (arg1 + 8), 88);
        auto call_0_3 = sub_154e3dc(arg0, arg1);
        return call_0_3;
        // 0x154e77c..0x154e878: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x154ec00 (12 bytes, 3 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x55) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec00..0x154ec0c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1555278 (364 bytes, 91 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1555278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(((int32_t)(arg2))));
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x148));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x144));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
            x3 = (int64_t)(v1_1);
        }
        auto call_2_1 = sub_163e82c(arg0, ((int32_t)x22), ((int32_t)x21), x3, &local_14, &local_10, &local_c);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x19 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0) ? x0 : 0));
        } else {
            x19 = 0;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x19 != x23) {
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
            if (x23 != 0) {
                *(uint8_t*)((char*)(x23) + 0x74) = 0;
                auto vcall_7_1 = x23->vfunc_66();
                x0 = (int64_t)(vcall_7_1);
                if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x76))) != 0) {
                    auto vcall_8_1 = x23->vfunc_51(0);
                    x0 = (int64_t)(vcall_8_1);
                }
            }
            *(int64_t*)((char*)(arg0) + 0xd8) = x19;
            if (x19 == 0) goto loc_15553b4;
            *(uint8_t*)((char*)(x19) + 0x74) = 1;
            x19->vfunc_65();
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x76))) == 0) goto loc_15553a0;
            x19->vfunc_51(1);
            goto loc_15553a0;
        }
        if (((int32_t)x26) == ((int32_t)x22)) {
            if (((int32_t)x25) == ((int32_t)x21)) goto loc_15553b4;
        }
        if (x19 != 0) {
            loc_15553a0:
            auto vcall_15_1 = x19->vfunc_67(local_10, local_c);
            x0 = (int64_t)(vcall_15_1);
        }
        loc_15553b4:
        return x0;
        // 0x1555278..0x15553e4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x15556a4 (428 bytes, 107 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15556a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_68 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x0) + 0x78) != 0) {
            sub_154e77c(&local_10, x8);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) <= ((int32_t)x20)) goto loc_1555730;
            loc_15556f8: // loop header
            auto call_2_1 = Sexy_Graphics_vfunc_0_0x154e878(&local_10);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        loc_1555730:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x24 = 0x7fffffff;
        loc_1555738: // loop header
        x10 = (int64_t)((x9 - x8));
        if (((int32_t)(((uint64_t)(x10) >> 4))) >= 1) {
            x25 = 0x7fffffff;
            x26 = 0;
            x27 = 0;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + x26));
                if (x21 != 0) {
                    x22 = (int64_t)(*(int32_t*)((char*)((x8 + x26)) + 0x8));
                    if (((int32_t)(x22)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0)))) {
                        sub_154e9ac(&local_10);
                        d0 = (double)(simd_neg_2s(*(double*)((char*)(arg0) + 0x120))); // 0x1555788
                        d0 = (double)(simd_scvtf_2s(d0)); // 0x155578c
                        double fv10_2 = simd_pack_f32x2((*(float*)(&local_20) + simd_lane_f32(d0, 0)), (*(float*)(&local_24) + simd_lane_f32(d0, 1)));
                        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x44))); // 0x1555794
                        double fv10_3 = simd_pack_f32x2(((*(float*)(&local_20) + simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0)), ((*(float*)(&local_24) + simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1)));
                        *(float*)(&local_20) = ((*(float*)(&local_20) + simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
                        *(float*)(&local_24) = ((*(float*)(&local_24) + simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1));
                        sub_154ec00(&local_10, (((int32_t)(local_68)) == 0), fv10_3, d1, *(double*)((char*)(x21) + 0x44));
                        sub_154ec14(&local_10, local_68);
                        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + x26) = 0;
                        x21->vfunc_58(&local_10, ((int32_t)x22));
                        sub_154eb48(&local_10);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
                    } else {
                        x25 = (int64_t)(((((int32_t)x22) < ((int32_t)x25)) ? ((int32_t)x22) : ((int32_t)x25)));
                    }
                }
                x10 = (int64_t)((x9 - x8));
                x26 = (int64_t)((x26 + 16));
                x27 = (int64_t)((x27 + 1));
            } while (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)(x10) >> 4))))));
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x25);
            if (((int32_t)x25) == ((int32_t)x24)) goto loc_155582c;
            if (((int32_t)x25) <= ((int32_t)x20)) goto loc_1555738;
            goto loc_15556f8;
        }
        *(int32_t*)((char*)(arg0) + 0xc0) = 0x7fffffff;
        loc_155582c:
        if (x10 == 0) goto loc_15556f8;
        *(int64_t*)((char*)(arg0) + 0xb0) = x8;
        goto loc_15556f8;
        // 0x15556a4..0x1555850: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1555ab4 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1555ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(call_0_1) + 0x8) = (arg0 + 264);
        *(int64_t*)((char*)(call_0_1) + 0x10) = arg1;
        *(int64_t*)((char*)(call_0_1) + 0x18) = *(int64_t*)((char*)(arg0) + 0xe0);
        *(int64_t*)((char*)(call_0_1) + 0x20) = *(int64_t*)((char*)(arg0) + 0xc8);
        *(int64_t*)((char*)(call_0_1) + 0x28) = *(int64_t*)((char*)(arg0) + 0xf8);
        *(int64_t*)(call_0_1) = *(int64_t*)((char*)(arg0) + 0x108);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x8) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x108) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 1);
        return sub_1555908(arg0, arg1, arg2);
        // 0x1555ab4..0x1555b3c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15560e4 (620 bytes, 155 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15560e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_168 = 0, local_170 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_c0 = 0;
        local_170 = (int64_t)(((int32_t)((*(int64_t*)((char*)(arg0) + 0xe0) == 0))));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
            x8 = (int64_t)(v1_1);
        }
        local_168 = (int64_t)(((int32_t)x8));
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xfc)))));
        *(int32_t*)((char*)(arg0) + 0xc0) = 0x7fffffff;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (*(int64_t*)((char*)(arg0) + 0xb0) != x8) {
            *(int64_t*)((char*)(arg0) + 0xb0) = x8;
        }
        sub_154e5cc(&local_c0, *(int64_t*)((char*)(arg0) + 0x88));
        *(int64_t*)((char*)(arg0) + 0x78) = &local_c0;
        auto vcall_4_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x88)))->vfunc_8();
        x20 = (int64_t)(vcall_4_2);
        if (x20 != 0) {
            auto vcall_5_1 = x20->vfunc_61();
            x25 = (int64_t)(((int32_t)(vcall_5_1)));
        } else {
            x25 = 0;
        }
        sub_154e77c(&local_18, &local_c0);
        d0 = (double)(simd_neg_2s(*(double*)((char*)(arg0) + 0x120))); // 0x15561c4
        d0 = (double)(simd_scvtf_2s(d0)); // 0x15561c8
        double fv7_2 = simd_pack_f32x2((*(float*)(&local_28) + simd_lane_f32(d0, 0)), (*(float*)(&local_2c) + simd_lane_f32(d0, 1)));
        *(float*)(&local_28) = (*(float*)(&local_28) + simd_lane_f32(d0, 0));
        *(float*)(&local_2c) = (*(float*)(&local_2c) + simd_lane_f32(d0, 1));
        auto call_7_3 = sub_14e5368(*(int64_t*)((char*)(arg0) + 0x80), fv7_2, *(double*)(&local_28));
        x22 = (int64_t)(((int32_t)(call_7_3)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x27 = (int64_t)((arg0 + 8));
        if (x27 != x26) {
            x21 = 1;
            x23 = (int64_t)((((int32_t)((((int32_t)x22) ^ 1))) & 1));
            x28 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (x24 != *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xe0)) {
                    if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x70))) != 0) goto loc_1556230;
                    goto loc_155628c;
                }
                local_170 = (int64_t)(((int32_t)x21));
                if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x70))) != 0) {
                    loc_1556230:
                    sub_154e9ac(&local_18);
                    sub_154ec00(&local_18, ((int32_t)x23));
                    sub_154ec14(&local_18, (((int32_t)x22) & 1));
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x24) + 0x44))); // 0x1556258
                    double fv13_4 = simd_pack_f32x2((*(float*)(&local_28) + simd_lane_f32(d0, 0)), (*(float*)(&local_2c) + simd_lane_f32(d0, 1)));
                    *(float*)(&local_28) = (*(float*)(&local_28) + simd_lane_f32(d0, 0));
                    *(float*)(&local_2c) = (*(float*)(&local_2c) + simd_lane_f32(d0, 1));
                    x24->vfunc_38(&local_168, &local_18, fv13_4, *(double*)(&local_28));
                    *(uint8_t*)((char*)(x24) + 0x67) = 0;
                    sub_154eb48(&local_18);
                    x28 = 1;
                }
                loc_155628c:
                x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            } while (x27 != x26);
            goto loc_15562a0;
        }
        x28 = 0;
        loc_15562a0:
        Sexy_Graphics_vfunc_0_0x154e878(&local_18);
        sub_15556a4(arg0, 0x7fffffff);
        if (((int32_t)((((int32_t)((x20 != 0))) & ((int32_t)x25)))) == 1) {
            x20->vfunc_62();
        }
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        Sexy_Graphics_vfunc_0_0x154e878(&local_c0);
        return (((int32_t)x28) & 1);
        // 0x15560e4..0x1556350: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x1556350 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1556350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
            x8 = (int64_t)(v1_1);
        }
        local_8 = (int64_t)(((int32_t)x8));
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xfc)))));
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x40) + 1)));
        *(int64_t*)((char*)(arg0) + 0x38) = (*(int32_t*)((char*)(arg0) + 0x40) + 1);
        arg0->vfunc_34(&local_8);
        x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x67))) != 0));
        return x0;
        // 0x1556350..0x1556400: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1556c90 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1556c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x40)));
        *(int32_t*)((char*)(arg0) + 0x150) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x150))) | 1)));
        sub_1555278(arg0, *(int32_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x14));
        x1 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x2 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
            x3 = (int64_t)(v1_1);
        }
        auto call_2_1 = sub_163e82c(arg0, x1, x2, x3, &local_10, 0, 0);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0) ? x0 : 0));
        } else {
            x8 = 0;
        }
        *(__int128*)(&local_10) = *(__int128*)(arg1);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)(&local_30) = *(__int128*)((char*)(arg1) + 0x20);
        x20 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xd0) == 0) ? x8 : *(int64_t*)((char*)(arg0) + 0xd0)));
        if (x20 != 0) {
            auto vcall_6_1 = x20->vfunc_26(/* sret_x8= */ &local_8);
            d1 = (double)(simd_sub_2s(*(double*)(&local_20), *(double*)(&local_8))); // 0x1556d6c
            *(double*)(&local_20) = d1;
            d0 = (double)(simd_sub_2s(*(double*)(&local_28), *(double*)(&local_8))); // 0x1556d78
            *(double*)(&local_28) = d0;
            x0 = (int64_t)(vcall_6_1);
            x8 = 1;
        } else {
            x8 = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x258) = 1;
        *(int32_t*)((char*)(arg0) + 0x14c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14c))) | 1)));
        *(int32_t*)((char*)(arg0) + 0x25c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x25c))) + 1)));
        *(int64_t*)((char*)(arg0) + 0xd0) = x20;
        if (((int32_t)x8) != 0) {
            auto vcall_9_1 = x20->vfunc_56();
            if (((vcall_9_1) & 1) != 0) {
                arg0->vfunc_19(x20);
            }
            *(uint8_t*)((char*)(x20) + 0x73) = 1;
            auto vcall_11_1 = x20->vfunc_76(&local_10);
            x0 = (int64_t)(vcall_11_1);
        }
        return x0;
        // 0x1556c90..0x1556e1c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1556e1c (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1556e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x140) = 1;
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x40)));
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x2 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
        x20 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0xd0) != 0) {
            x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
                auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
                x3 = (int64_t)(v2_1);
            }
            auto call_3_1 = sub_163e82c(arg0, x1, x2, x3, &local_10, 0, 0);
            x21 = (int64_t)(call_3_1);
            if (x21 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0xb4))) == 0) goto loc_1556ec4;
                x21 = 0;
                x23 = 0;
                goto loc_1556f3c;
            }
            x23 = 0;
            loc_1556f3c:
            *(__int128*)(&local_10) = *(__int128*)(arg1);
            local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))));
            *(__int128*)(&local_30) = *(__int128*)((char*)(arg1) + 0x20);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd0)))->vfunc_26(/* sret_x8= */ &local_8);
            d1 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x10), *(double*)(&local_8))); // 0x1556f74
            d0 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x18), *(double*)(&local_8))); // 0x1556f78
            *(double*)(&local_20) = d1;
            *(double*)(&local_28) = d0;
            auto vcall_11_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd0)))->vfunc_77(&local_10);
            x0 = (int64_t)(vcall_11_2);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (((int32_t)x23) != 0) {
                if (x21 == *(int64_t*)((char*)(arg0) + 0xd0)) {
                    if (x20 != 0) goto loc_1557014;
                    *(int64_t*)((char*)(arg0) + 0xd8) = x21;
                    *(uint8_t*)((char*)(x21) + 0x74) = 1;
                    auto vcall_14_1 = x21->vfunc_65();
                    x0 = (int64_t)(vcall_14_1);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x76))) == 0) goto loc_1557014;
                    x0 = (int64_t)(x21);
                    x8 = (int64_t)(*(int64_t*)(x21));
                    goto loc_155700c;
                }
            }
            if (x20 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = 0;
                *(uint8_t*)((char*)(x20) + 0x74) = 0;
                auto vcall_17_1 = x20->vfunc_66();
                x0 = (int64_t)(vcall_17_1);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x76))) != 0) {
                    x0 = (int64_t)(x20);
                    x8 = (int64_t)(*(int64_t*)(x20));
                    loc_155700c:
                    auto vcall_19_1 = x0->vfunc_51();
                    x0 = (int64_t)(vcall_19_1);
                }
            }
        }
        loc_1557014:
        return x0;
        loc_1556ec4:
        if (x21 != *(int64_t*)((char*)(arg0) + 0xd0)) {
            auto vcall_8_1 = x21->vfunc_82();
            if (((vcall_8_1) & 1) != 0) {
                *(__int128*)(&local_10) = *(__int128*)(arg1);
                local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))));
                *(__int128*)(&local_30) = *(__int128*)((char*)(arg1) + 0x20);
                x21->vfunc_26(/* sret_x8= */ &local_8);
                d1 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x10), *(double*)(&local_8))); // 0x1556f20
                d0 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x18), *(double*)(&local_8))); // 0x1556f24
                *(double*)(&local_20) = d1;
                *(double*)(&local_28) = d0;
                x21->vfunc_77(&local_10);
            }
        }
        x23 = 1;
        goto loc_1556f3c;
        // 0x1556e1c..0x1557044: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1557044 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x40)));
        *(int32_t*)((char*)(arg0) + 0x25c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x25c))) - 1)));
        *(int32_t*)((char*)(arg0) + 0x150) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x150))) & 0xfffffffe)));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14c));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x25c))) - 1));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            if ((((int32_t)x8) & 1) != 0) {
                if (((int32_t)x9) == 0) {
                    *(int32_t*)((char*)(arg0) + 0x14c) = ((int32_t)((((int32_t)x8) & 0xfffffffe)));
                }
                x1 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
                x2 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
                x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
                    auto v5_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
                    x3 = (int64_t)(v5_1);
                }
                auto call_6_1 = sub_163e82c(arg0, x1, x2, x3, &local_10, 0, 0);
                x22 = (int64_t)(call_6_1);
                if (x22 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xb4))) == 0) goto loc_155719c;
                }
                loc_15570f0: // loop header
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14c))) == 0) {
                    loc_15570f8: // loop header
                    *(int64_t*)((char*)(arg0) + 0xd0) = 0;
                }
                loc_15570fc: // loop header
                *(__int128*)(&local_10) = *(__int128*)(arg1);
                local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))));
                *(__int128*)(&local_30) = *(__int128*)((char*)(arg1) + 0x20);
                x20->vfunc_26(/* sret_x8= */ &local_8);
                d1 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x10), *(double*)(&local_8))); // 0x1557138
                d0 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x18), *(double*)(&local_8))); // 0x155713c
                *(double*)(&local_20) = d1;
                *(double*)(&local_28) = d0;
                *(uint8_t*)((char*)(x20) + 0x73) = 0;
                x20->vfunc_78(&local_10);
                goto loc_1557160;
            }
        }
        *(int32_t*)((char*)(arg0) + 0x14c) = ((int32_t)((((int32_t)x8) & 0xfffffffe)));
        loc_1557160:
        auto call_12_1 = sub_1555278(arg0, -1, -1);
        x0 = (int64_t)(call_12_1);
        return x0;
        loc_155719c:
        if (x22 == *(int64_t*)((char*)(arg0) + 0xd0)) goto loc_15570f0;
        auto vcall_15_1 = x22->vfunc_82();
        if (((vcall_15_1) & 1) == 0) goto loc_15570f0;
        *(__int128*)(&local_10) = *(__int128*)(arg1);
        local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))));
        *(__int128*)(&local_30) = *(__int128*)((char*)(arg1) + 0x20);
        x22->vfunc_26(/* sret_x8= */ &local_8);
        d1 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x10), *(double*)(&local_8))); // 0x15571f8
        d0 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x18), *(double*)(&local_8))); // 0x15571fc
        *(double*)(&local_20) = d1;
        *(double*)(&local_28) = d0;
        x22->vfunc_78(&local_10);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14c))) != 0) goto loc_15570fc;
        goto loc_15570f8;
        // 0x1557044..0x1557220: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1557220 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x25c) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0x73) = 0;
            auto vcall_1_1 = x0->vfunc_79();
            *(int64_t*)((char*)(arg0) + 0xd0) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x1557220..0x155725c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155725c (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155725c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0;
        int64_t local_14 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        x8 = (int64_t)(*(int32_t*)(arg2));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(x0) + 0xf4)))));
            x3 = (int64_t)(v1_1);
        }
        auto call_2_1 = sub_163e82c(x0, ((int32_t)x8), x2, x3, &local_14, 0, 0);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0) {
                local_8 = (int64_t)(*(int64_t*)(arg2));
                auto vcall_4_1 = x0->vfunc_80(((int32_t)x20), &local_8);
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x155725c..0x1557304: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1557304 (184 bytes, 46 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x20 = 0;
        int64_t local_14 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int32_t*)(arg1));
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(x0) + 0xf4)))));
            x3 = (int64_t)(v1_1);
        }
        auto call_2_1 = sub_163e82c(x0, x1, ((int32_t)x8), x3, &local_14, 0, 0);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0) {
                local_8 = (int64_t)(*(int64_t*)(arg1));
                auto vcall_4_1 = x0->vfunc_81(&local_8, ((int32_t)x20), farg0);
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x1557304..0x15573bc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x155dfd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg3));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg4));
        return;
        // 0x155dfd0..0x155dfdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16185d4 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_16185d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return pthread_self@plt(arg0);
        // 0x16185d4..0x16185d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163e82c (516 bytes, 129 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163e82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_24 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) | ((int32_t)(arg3))))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(v0_1);
        x28 = (int64_t)((arg0 + 8));
        if (x8 != x28) {
            x27 = 0;
            do {
                auto v2_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x54))) | ((int32_t)x25));
                auto v2_2 = (((int32_t)(v2_1)) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x58)))));
                x3 = (int64_t)(v2_2);
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10));
                if ((((int32_t)x27) & 1) != 0) {
                    auto v3_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xf8))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xfc)))));
                    x3 = (int64_t)(v3_1);
                }
                if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x70))) != 0) {
                        auto call_6_1 = sub_163e82c(x26, (((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))), x3, &local_24, arg5, arg6);
                        x0 = (int64_t)(call_6_1);
                        if (x0 != 0) goto loc_163e9fc;
                        if (((int32_t)(local_24)) != 0) goto loc_163e9fc;
                        if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x71))) != 0) {
                            x26->vfunc_91(/* sret_x8= */ &local_10);
                            x8 = (int64_t)(local_10);
                            if (((int32_t)(x8)) <= ((int32_t)x23)) {
                                if (((int32_t)((((int32_t)(local_18)) + ((int32_t)x8)))) > ((int32_t)x23)) {
                                    x8 = (int64_t)(local_14);
                                    if (((int32_t)(x8)) <= ((int32_t)x21)) {
                                        if (((int32_t)((((int32_t)(local_1c)) + ((int32_t)x8)))) > ((int32_t)x21)) {
                                            *(uint8_t*)(arg4) = 1;
                                            auto vcall_13_1 = x26->vfunc_75((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))));
                                            if (((vcall_13_1) & 1) != 0) goto loc_163ea08;
                                        }
                                    }
                                }
                            }
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                x27 = (int64_t)((((int32_t)x27) | ((int32_t)((x26 == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xe0))))));
                x28 = (int64_t)(*(int64_t*)(x28));
            } while (x8 != x28);
        }
        *(uint8_t*)(arg4) = 0;
        auto vcall_16_1 = arg0->vfunc_7(((int32_t)x23), ((int32_t)x21), ((int32_t)x25), arg4, arg5);
        x0 = (int64_t)(vcall_16_1);
        loc_163e9c0: // loop header
        x26 = (int64_t)(x0);
        loc_163e9c4: // loop header
        return x26;
        loc_163e9fc:
        *(uint8_t*)(arg4) = 1;
        goto loc_163e9c0;
        loc_163ea08:
        if (arg5 != 0) {
            *(int32_t*)(arg5) = ((int32_t)((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44))))));
        }
        if (arg6 == 0) goto loc_163e9c4;
        *(int32_t*)(arg6) = ((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48))))));
        goto loc_163e9c4;
        // 0x163e82c..0x163ea30: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x163fe24 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163fe24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_5();
        // 0x163fe24..0x163fe34: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163fe34 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163fe34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        s0 = (float)(farg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x2c))) != 0) {
            return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x20)))->vfunc_10(x1, 0xffffffffffffffff, (s0 * 100.0f), 100.0f);
        }
        return x0;
        // 0x163fe34..0x163fe60: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x163ff0c (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163ff0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        s0 = (float)(farg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != 0) {
            return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x20)))->vfunc_10(x1, 0xffffffffffffffff, (s0 * 100.0f), 100.0f);
        }
        return x0;
        // 0x163ff0c..0x163ff38: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x163ffc4 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163ffc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) != 0) {
            return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x20)))->vfunc_10(x1, 0xffffffffffffffff);
        }
        return x0;
        // 0x163ffc4..0x163ffe4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x163ffe4 (132 bytes, 33 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163ffe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_4 = 0;
        local_4 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        s8 = (float)(0.0f);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + 0x20)))->vfunc_12(x1, &local_4, 0xffffffffffffffff);
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                s8 = (float)(*(float*)(&local_4));
            } else {
                local_4 = 0;
            }
        }
        return d8;
        // 0x163ffe4..0x1640068: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x16401e8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16401e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x0 != 0) {
            return x0->vfunc_26();
        }
        return x0;
        // 0x16401e8..0x1640200: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1640200 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x0 != 0) {
            return x0->vfunc_27();
        }
        return x0;
        // 0x1640200..0x1640218: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x165696c (972 bytes, 243 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165696c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x3bd))) == 0) {
            auto call_1_1 = pthread_mutex_trylock@plt((arg0 + 216));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_14e86a0(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                x22 = (int64_t)((arg0 + 192));
                x26 = 0;
                x27 = (int64_t)((arg0 + 144));
                x28 = 3;
                do {
                    if (*(int64_t*)((char*)(arg0) + 0xa8) == *(int64_t*)((char*)(arg0) + 0xb0)) {
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                        if (*(int64_t*)((char*)(arg0) + 0xc0) == x9) goto loc_16569dc;
                    }
                    loc_1656aa8:
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                    loc_1656ab4: // loop header
                    if (*(int64_t*)((char*)(arg0) + 0xb0) != x23) {
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_5();
                        x24 = (int64_t)(*(int64_t*)(x23));
                        if (((vcall_24_1) & 1) == 0) goto loc_1656ab0;
                        if ((((int32_t)x21) & 1) == 0) {
                            auto vcall_26_1 = x24->vfunc_15();
                            if (((vcall_26_1) & 1) == 0) goto loc_1656ab0;
                        }
                        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xb0) - (x23 + 8))) >> 3));
                        if ((*(int64_t*)((char*)(arg0) + 0xb0) - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        *(int64_t*)((char*)(arg0) + 0xb0) = (x23 + (x20 << 3));
                        x24->vfunc_6();
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xd0))) {
                            *(int64_t*)(x8) = x24;
                            *(int64_t*)((char*)(arg0) + 0xc8) = (*(int64_t*)((char*)(arg0) + 0xc8) + 8);
                            goto loc_1656ab4;
                        }
                        sub_165ad08(x22, &local_8);
                        goto loc_1656ab4;
                    }
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    loc_1656b64: // loop header
                    if (*(int64_t*)((char*)(arg0) + 0xc8) != x23) {
                        ((RtObject*)(*(int64_t*)(x23)))->vfunc_3();
                        auto vcall_35_2 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_7();
                        x24 = (int64_t)(*(int64_t*)(x23));
                        if (((vcall_35_2) & 1) == 0) goto loc_1656b60;
                        auto vcall_36_1 = x24->vfunc_8();
                        if (((vcall_36_1) & 1) != 0) goto loc_1656cf4;
                        sub_1658688(arg0, x24);
                        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - (x23 + 8))) >> 3));
                        if ((*(int64_t*)((char*)(arg0) + 0xc8) - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        *(int64_t*)((char*)(arg0) + 0xc8) = (x23 + (x20 << 3));
                        x24->vfunc_9();
                        x24->vfunc_1();
                        goto loc_1656b64;
                    }
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                    if (x27 == x23) {
                    } else {
                        loc_1656c1c: // loop header
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x14))) == 0) goto loc_1656c10;
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x19))) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x16))) == 0) goto loc_1656c10;
                        }
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1a))) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x15))) == 0) goto loc_1656c10;
                        }
                        *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x18) = ((int32_t)x28);
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x18))) != 0) {
                            gettimeofday@plt(&local_8, 0);
                            auto v49_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                            *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x50) = (((local_8 * 1000) + ((uint64_t)(v49_2) >> 4)) - *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x68));
                        }
                        *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8) = *(int64_t*)((char*)(x23) + 0x8);
                        *(int64_t*)(*(int64_t*)((char*)(x23) + 0x8)) = *(int64_t*)(x23);
                        *(int64_t*)((char*)(arg0) + 0xa0) = (*(int64_t*)((char*)(arg0) + 0xa0) - 1);
                        operator_delete@plt(x23);
                        operator_delete@plt(x24);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x27 != x23) goto loc_1656c1c;
                    }
                    loc_1656cd4:
                    bool cond_51 = ((uint64_t)(((int32_t)x26)) < (uint64_t)(4));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                } while (cond_51);
                *(uint8_t*)((char*)(arg0) + 0x11) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0xa0) == 0)));
                loc_1656cfc:
                auto call_54_1 = pthread_mutex_unlock@plt(local_0);
                x0 = (int64_t)(call_54_1);
            }
        }
        return x0;
        loc_16569dc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (x27 != x8) {
            loc_16569e8: // loop header
            auto v4_1 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 0) ? *(int64_t*)((char*)(x8) + 0x10) : x9);
            x9 = (int64_t)(v4_1);
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 1) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x27 != x8) goto loc_16569e8;
                goto loc_1656aa8;
            }
            if (x9 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) {
                    auto call_9_1 = sub_14e86a0(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((call_9_1) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                        if (x27 != x8) {
                            loc_1656a34: // loop header
                            auto v11_1 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 0) ? *(int64_t*)((char*)(x8) + 0x10) : x1);
                            x1 = (int64_t)(v11_1);
                            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 1) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                                if (x27 != x8) goto loc_1656a34;
                                goto loc_1656aa8;
                            }
                            if (x1 != 0) {
                                *(uint8_t*)((char*)(x1) + 0x14) = 1;
                                if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1a))) != 0) {
                                    sub_16590b8(arg0);
                                } else {
                                    if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x19))) != 0) {
                                        sub_1658db4(arg0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        goto loc_1656aa8;
        loc_1656ab0: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_1656ab4;
        loc_1656b60: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_1656b64;
        loc_1656c10: // loop header
        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x27 == x23) goto loc_1656cd4;
        goto loc_1656c1c;
        loc_1656cf4:
        *(uint8_t*)((char*)(arg0) + 0x10) = 1;
        goto loc_1656cfc;
        // 0x165696c..0x1656d38: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 58 basic blocks (0 unwind)
    }

    // helper @ 0x1658010 (1424 bytes, 356 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1658010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x5 = 0, x6 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_14();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(vcall_0_1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + 0x38))) != 0) {
            auto vcall_1_1 = arg1->vfunc_11();
            auto vcall_1_2 = vcall_1_1->vfunc_6();
            auto v1_3 = (((uint64_t)(((int32_t)x22)) < (uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(x23) + 0x38)))))))) ? ((int32_t)x22) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(x23) + 0x38)))))));
            auto vcall_1_4 = ((RtObject*)(*(int64_t*)((char*)(x23) + 0x58)))->vfunc_6();
            auto call_1_5 = memcpy@plt((vcall_1_4 + *(int32_t*)((char*)(x23) + 0x38)), vcall_1_2, v1_3);
            *(int32_t*)((char*)(x23) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x38))) + ((int32_t)(v1_3)))));
            x0 = (int64_t)(call_1_5);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x38))) + ((int32_t)(v1_3))));
            x26 = (int64_t)(v1_3);
            if ((((int32_t)(x26)) & 3) != 0) {
                auto vcall_2_1 = arg1->vfunc_11();
                auto vcall_2_2 = vcall_2_1->vfunc_6();
                auto vcall_2_3 = arg1->vfunc_11();
                auto vcall_2_4 = vcall_2_3->vfunc_6();
                auto call_2_5 = memmove@plt(vcall_2_2, (vcall_2_4 + x26), (((int32_t)x22) - ((int32_t)x26)));
                x0 = (int64_t)(call_2_5);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x38));
                x22 = (int64_t)((((int32_t)x22) - ((int32_t)x26)));
                x26 = 0;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x4c))))) goto loc_1658298;
            auto v4_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xa8)) + (*(int32_t*)((char*)(x23) + 0x3c) << 2));
            x4 = (int64_t)(v4_1);
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x3c));
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x98));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0xa0));
            x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xb0));
            if (x11 == 0) goto loc_165816c;
            x5 = (int64_t)(*(int32_t*)((char*)(x11) + (x8 << 2)));
            goto loc_1658170;
        }
        x8 = (int64_t)((((int32_t)x22) - 0));
        x26 = 0;
        if ((uint64_t)(x8) <= (uint64_t)(0)) {
        } else {
            loc_16582a0:
            x0 = (int64_t)(*(int32_t*)((char*)(x23) + 0x4c));
            if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(((int32_t)x8))) {
                local_8 = (int64_t)((arg0 + 168));
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x48));
                x9 = (int64_t)(((uint32_t)(((int32_t)prev_x8_19)) / (uint32_t)(((int32_t)x0))));
                do {
                    auto v20_1 = (((uint64_t)(((int32_t)((((int32_t)x8) - ((int32_t)(*(int32_t*)((char*)(x23) + 0x40))))))) < (uint64_t)(((int32_t)x9))) ? ((int32_t)((((int32_t)x8) - ((int32_t)(*(int32_t*)((char*)(x23) + 0x40)))))) : ((int32_t)x9));
                    x8 = (int64_t)((((int32_t)x0) * ((int32_t)(v20_1))));
                    x9 = (int64_t)(((int32_t)(v20_1)));
                    x19 = (int64_t)(v20_1);
                    loc_16582d4: // loop header
                    bool cond_21 = ((uint64_t)(((int32_t)x9)) < (uint64_t)(2));
                    x9 = (int64_t)((((int32_t)x9) - 1));
                    if (!cond_21) {
                        bool cond_22 = (((int32_t)((((int32_t)x8) & 3))) != 0);
                        x8 = (int64_t)((((int32_t)x8) - ((int32_t)x0)));
                        if (cond_22) goto loc_16582d4;
                    }
                    if (((int32_t)x9) != 0) {
                        x19 = (int64_t)((((int32_t)x9) + 1));
                        if ((((int32_t)x26) & 3) == 0) goto loc_1658350;
                    }
                    auto vcall_25_1 = x20->vfunc_11();
                    auto vcall_25_2 = vcall_25_1->vfunc_6();
                    auto vcall_25_3 = x20->vfunc_11();
                    auto vcall_25_4 = vcall_25_3->vfunc_6();
                    memmove@plt(vcall_25_2, (vcall_25_4 + ((uint32_t)(((int32_t)x26)))), (((int32_t)x22) - ((int32_t)x26)));
                    x22 = (int64_t)((((int32_t)x22) - ((int32_t)x26)));
                    x26 = 0;
                    loc_1658350:
                    auto v26_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xa8)) + (*(int32_t*)((char*)(x23) + 0x3c) << 2));
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x3c));
                    x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x98));
                    x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0xa0));
                    x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xb0));
                    x24 = (int64_t)(v26_1);
                    if (x11 != 0) {
                        x25 = (int64_t)(*(int32_t*)((char*)(x11) + (x8 << 2)));
                    } else {
                        x25 = 0;
                    }
                    x11 = (int64_t)(*(int32_t*)((char*)(x23) + 0x40));
                    x12 = (int64_t)(*(int32_t*)((char*)(x23) + 0x44));
                    x13 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x44))) - ((int32_t)(*(int32_t*)((char*)(x23) + 0x40)))));
                    if ((uint64_t)((((int32_t)(x12)) - ((int32_t)(x11)))) > (uint64_t)(0)) {
                        auto v30_1 = (((uint64_t)(((int32_t)((((int32_t)x11) + ((int32_t)x19))))) < (uint64_t)(((int32_t)x12))) ? ((int32_t)x19) : ((int32_t)x13));
                        auto vcall_30_2 = x20->vfunc_11();
                        auto vcall_30_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x8)) + 0x30)))->vfunc_20(vcall_30_2, ((int32_t)x26), (x9 + (((int32_t)x10) * ((int32_t)x8))), ((int32_t)x24), ((int32_t)x25));
                        *(int32_t*)((char*)(vcall_30_3) + 0x8) = 8194;
                        *(int64_t*)((char*)(vcall_30_3) + 0x10) = x23;
                        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1)));
                        local_20 = (int64_t)(vcall_30_3);
                        x0 = (int64_t)(vcall_30_3);
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xb0));
                        x20 = (int64_t)(x21);
                        x22 = (int64_t)(x26);
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0xb8))) {
                            *(int64_t*)(x8) = x0;
                            *(int64_t*)((char*)(x21) + 0xb0) = (*(int64_t*)((char*)(x21) + 0xb0) + 8);
                        } else {
                            sub_165ad08(local_8, &local_20);
                        }
                        x11 = (int64_t)(*(int32_t*)((char*)(x23) + 0x40));
                    }
                    *(int32_t*)((char*)(x23) + 0x40) = ((int32_t)((((int32_t)x11) + ((int32_t)x19))));
                    x0 = (int64_t)(*(int32_t*)((char*)(x23) + 0x4c));
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x48));
                    x26 = (int64_t)((((int32_t)x26) + (((int32_t)(*(int32_t*)((char*)(x23) + 0x4c))) * ((int32_t)x19))));
                    if ((uint64_t)(((int32_t)((((int32_t)x11) + ((int32_t)x19))))) >= (uint64_t)(((int32_t)(x8)))) {
                        *(int32_t*)((char*)(x23) + 0x3c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x3c))) + 1)));
                        *(int32_t*)((char*)(x23) + 0x40) = 0;
                        x9 = (int64_t)(*(int64_t*)(x23));
                        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x3c))) + 1));
                        if ((uint64_t)(((int32_t)(x10))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x90))))) {
                            auto vcall_36_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x8)) + 0x30)))->vfunc_17((*(int64_t*)((char*)(x9) + 0x98) + (((int32_t)(*(int32_t*)((char*)(x9) + 0xa0))) * ((int32_t)x10))));
                            auto vcall_36_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x8)) + 0x30)))->vfunc_19((*(int64_t*)((char*)(x9) + 0x98) + (((int32_t)(*(int32_t*)((char*)(x9) + 0xa0))) * ((int32_t)x10))));
                            auto v36_3 = (((((int32_t)(((int32_t)(vcall_36_1)))) & 0xfff) == 0) ? 0 : ((int32_t)((0x1000 - ((int32_t)((((int32_t)(((int32_t)(vcall_36_1)))) & 0xfff)))))));
                            auto v36_4 = ((uint32_t)(((int32_t)((((int32_t)(v36_3)) + ((int32_t)(((int32_t)(vcall_36_1)))))))) / (uint32_t)(((int32_t)(vcall_36_2))));
                            *(int32_t*)((char*)(x23) + 0x44) = ((int32_t)(((uint32_t)(((int32_t)(((int32_t)(vcall_36_1))))) / (uint32_t)(((int32_t)(vcall_36_2))))));
                            *(int32_t*)((char*)(x23) + 0x48) = ((int32_t)(v36_4));
                            *(int32_t*)((char*)(x23) + 0x4c) = ((int32_t)(vcall_36_2));
                            x0 = (int64_t)(vcall_36_2);
                            x8 = (int64_t)(v36_4);
                        }
                    }
                    x9 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x26))))) / (uint32_t)(((int32_t)x0))));
                } while ((uint64_t)(((int32_t)x0)) <= (uint64_t)(((int32_t)((((int32_t)x22) - ((int32_t)x26))))));
            }
        }
        do {
            x19 = (int64_t)((((int32_t)x22) - ((int32_t)x26)));
            if ((uint64_t)(x19) > (uint64_t)(0)) {
                auto vcall_39_1 = x20->vfunc_11();
                auto vcall_39_2 = vcall_39_1->vfunc_6();
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x58));
                x20 = (int64_t)(vcall_39_2);
                if (x8 == 0) {
                    auto vcall_40_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x8)) + 0x30)))->vfunc_23();
                    *(int64_t*)((char*)(x23) + 0x58) = vcall_40_1;
                    x8 = (int64_t)(vcall_40_1);
                }
                auto vcall_41_1 = x8->vfunc_6();
                auto call_41_2 = memcpy@plt(vcall_41_1, (x20 + ((uint32_t)(((int32_t)x26)))), ((int32_t)x19));
                *(int32_t*)((char*)(x23) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x38))) + ((int32_t)x19))));
                x0 = (int64_t)(call_41_2);
            }
            return x0;
            loc_165816c:
            x5 = 0;
            loc_1658170:
            x6 = (int64_t)(*(int32_t*)((char*)(x23) + 0x40));
            if ((uint64_t)(((int32_t)(x6))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x44))))) {
                auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_20(*(int64_t*)((char*)(x23) + 0x58), 0, (x9 + (((int32_t)x10) * ((int32_t)x8))), x4, x5);
                *(int64_t*)((char*)(vcall_10_1) + 0x10) = x23;
                *(int32_t*)((char*)(vcall_10_1) + 0x8) = 8194;
                *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1)));
                local_20 = (int64_t)(vcall_10_1);
                x0 = (int64_t)(vcall_10_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) {
                    *(int64_t*)(x8) = x0;
                    *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
                } else {
                    auto call_12_1 = sub_165ad08((arg0 + 168), &local_20);
                    x0 = (int64_t)(call_12_1);
                }
                x6 = (int64_t)(*(int32_t*)((char*)(x23) + 0x40));
            }
            *(int64_t*)((char*)(x23) + 0x58) = 0;
            *(int32_t*)((char*)(x23) + 0x38) = 0;
            *(int32_t*)((char*)(x23) + 0x40) = ((int32_t)((((int32_t)x6) + 1)));
            if ((uint64_t)(((int32_t)((((int32_t)x6) + 1)))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x48))))) {
                *(int32_t*)((char*)(x23) + 0x3c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x3c))) + 1)));
                *(int32_t*)((char*)(x23) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x3c))) + 1));
                if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x90))))) {
                    auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_17((*(int64_t*)((char*)(x8) + 0x98) + (((int32_t)(*(int32_t*)((char*)(x8) + 0xa0))) * ((int32_t)x9))));
                    auto vcall_16_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_19((*(int64_t*)((char*)(x8) + 0x98) + (((int32_t)(*(int32_t*)((char*)(x8) + 0xa0))) * ((int32_t)x9))));
                    auto v16_3 = (((((int32_t)(((int32_t)(vcall_16_1)))) & 0xfff) == 0) ? 0 : ((int32_t)((0x1000 - ((int32_t)((((int32_t)(((int32_t)(vcall_16_1)))) & 0xfff)))))));
                    auto v16_4 = ((uint32_t)(((int32_t)((((int32_t)(v16_3)) + ((int32_t)(((int32_t)(vcall_16_1)))))))) / (uint32_t)(((int32_t)(vcall_16_2))));
                    *(int32_t*)((char*)(x23) + 0x44) = ((int32_t)(((uint32_t)(((int32_t)(((int32_t)(vcall_16_1))))) / (uint32_t)(((int32_t)(vcall_16_2))))));
                    *(int32_t*)((char*)(x23) + 0x48) = ((int32_t)(v16_4));
                    *(int32_t*)((char*)(x23) + 0x4c) = ((int32_t)(vcall_16_2));
                    x0 = (int64_t)(vcall_16_2);
                }
            }
            loc_1658298:
            x8 = (int64_t)((((int32_t)x22) - ((int32_t)x26)));
        } while ((uint64_t)(x8) <= (uint64_t)(0));
        goto loc_16582a0;
        // 0x1658010..0x16585a0: 356 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
    }

    // helper @ 0x1658688 (1728 bytes, 432 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1658688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto vcall_0_1 = arg1->vfunc_4();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x21 = (int64_t)(arg1);
        if (((int32_t)(x0)) != 2) {
            if (((int32_t)x0) != 1) {
                if (((int32_t)x0) != 0) goto loc_1658b2c;
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                if ((((int32_t)(x8)) & (1ULL << 3)) != 0) goto loc_165890c;
                if ((((int32_t)x8) & 1) != 0) goto loc_1658960;
                if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_1658b2c;
                auto vcall_6_1 = arg1->vfunc_14();
                *(int32_t*)((char*)(x20) + 0x24) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x24))) + ((int32_t)(vcall_6_1)))));
                if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x48)) + 0x8c))) & 1) != 0) goto loc_1658b58;
                sub_1658010(arg0, arg1);
                goto loc_1658c68;
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            if (((x8) & 1) != 0) goto loc_1658800;
            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_1658b2c;
            auto vcall_10_1 = arg1->vfunc_14();
            *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x30))) + ((int32_t)(vcall_10_1)))));
            auto vcall_10_2 = arg1->vfunc_12();
            if (((vcall_10_2) & 1) != 0) goto loc_1658b20;
            auto vcall_11_1 = arg1->vfunc_10();
            auto vcall_11_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_15(vcall_11_1, arg1);
            *(int64_t*)((char*)(vcall_11_2) + 0x10) = x20;
            *(int32_t*)((char*)(vcall_11_2) + 0x8) = 8194;
            local_0 = (int64_t)(vcall_11_2);
            x0 = (int64_t)(vcall_11_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) goto loc_1658b14;
            *(int64_t*)(x8) = x0;
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
            goto loc_1658b20;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & (1ULL << 1)) != 0) {
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - 1)));
            if ((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - 1) == 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x3c)))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x90))))) {
                    *(uint8_t*)((char*)(x20) + 0x16) = 1;
                }
            }
        }
        loc_1658b2c: // loop header
        return x0;
        loc_1658800:
        auto vcall_17_1 = arg1->vfunc_14();
        if (((int32_t)(vcall_17_1)) != 0) {
            auto v18_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x40)) + (*(int32_t*)((char*)(x20) + 0x10) << 4));
            auto v18_2 = ((v18_1 + *(int32_t*)((char*)(x20) + 0x2c)) + *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x48)) + 0x90));
            auto vcall_18_3 = arg1->vfunc_11();
            auto vcall_18_4 = vcall_18_3->vfunc_6();
            auto vcall_18_5 = arg1->vfunc_14();
            memcpy@plt(v18_2, vcall_18_4, ((int32_t)(vcall_18_5)));
            auto vcall_18_7 = arg1->vfunc_14();
            *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x2c))) + ((int32_t)(vcall_18_7)))));
        }
        auto vcall_19_1 = arg1->vfunc_12();
        x0 = (int64_t)(vcall_19_1);
        if (((x0) & 1) == 0) {
            auto vcall_20_1 = arg1->vfunc_10();
            auto vcall_20_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_15(vcall_20_1, arg1);
            *(int64_t*)((char*)(vcall_20_2) + 0x10) = x20;
            *(int32_t*)((char*)(vcall_20_2) + 0x8) = 8193;
            local_0 = (int64_t)(vcall_20_2);
            x0 = (int64_t)(vcall_20_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) {
                *(int64_t*)(x8) = x0;
                *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
            } else {
                auto call_33_1 = sub_165ad08((arg0 + 168), sp);
                x0 = (int64_t)(call_33_1);
            }
        }
        x21 = (int64_t)(*(int64_t*)(x20));
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x2c))) == ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x48)) + 0xa0)))) {
            auto v35_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x40)) + (*(int32_t*)((char*)(x20) + 0x10) << 4));
            *(int64_t*)((char*)(x21) + 0x88) = v35_1;
            sub_1753ca0((x21 + 32), (v35_1 + *(int32_t*)((char*)(v35_1) + 0x4c)), *(int32_t*)((char*)(v35_1) + 0x48));
            *(int32_t*)((char*)(x21) + 0x80) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)));
            loc_1658a80:
            *(uint8_t*)((char*)(x20) + 0x15) = 1;
            loc_1658a90: // loop header
            auto call_37_1 = sub_1658db4();
            x0 = (int64_t)(call_37_1);
        }
        goto loc_1658b2c;
        loc_165890c:
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x48));
        x22 = (int64_t)(*(int64_t*)(x20));
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x98))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8c))) & (1ULL << 1)) != 0) goto loc_16589bc;
            auto v24_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x40)) + (*(int32_t*)((char*)(x20) + 0x10) << 4));
            auto vcall_24_2 = x0->vfunc_14(*(int64_t*)((char*)(arg0) + 0x18), (v24_1 + *(int32_t*)((char*)(x21) + 0x90)));
            x0 = (int64_t)(vcall_24_2);
            x8 = 4097;
            goto loc_16589f4;
        }
        loc_165898c:
        auto v26_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x40)) + (*(int32_t*)((char*)(x20) + 0x10) << 4));
        *(int64_t*)((char*)(x22) + 0x88) = v26_1;
        sub_1753ca0((x22 + 32), (v26_1 + *(int32_t*)((char*)(v26_1) + 0x4c)), *(int32_t*)((char*)(v26_1) + 0x48));
        *(int32_t*)((char*)(x22) + 0x80) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)));
        goto loc_1658a80;
        loc_1658960:
        auto vcall_25_1 = arg1->vfunc_14();
        *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x20))) + ((int32_t)(vcall_25_1)))));
        x0 = (int64_t)(vcall_25_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x20))) + ((int32_t)(vcall_25_1))));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x48));
        x22 = (int64_t)(*(int64_t*)(x20));
        if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x8c))) & (1ULL << 1)) != 0) goto loc_1658a98;
        goto loc_165898c;
        loc_16589bc:
        auto vcall_27_1 = x0->vfunc_21();
        auto v27_2 = (((uint64_t)(((int32_t)(vcall_27_1))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x98))))) ? ((int32_t)(vcall_27_1)) : ((int32_t)(*(int32_t*)((char*)(x21) + 0x98))));
        auto vcall_27_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_13(*(int64_t*)((char*)(arg0) + 0x18), v27_2);
        x0 = (int64_t)(vcall_27_3);
        x8 = 8193;
        loc_16589f4:
        *(int64_t*)((char*)(x0) + 0x10) = x20;
        loc_16589f8: // loop header
        *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x8);
        loc_16589fc: // loop header
        local_0 = (int64_t)(x0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) {
            *(int64_t*)(x8) = x0;
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
        } else {
            auto call_32_1 = sub_165ad08((arg0 + 168), sp);
            x0 = (int64_t)(call_32_1);
        }
        goto loc_1658b2c;
        loc_1658a98:
        x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x98))) - ((int32_t)x8)));
        if ((uint64_t)(x22) > (uint64_t)(0)) {
            auto vcall_39_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_21();
            auto v39_2 = (((uint64_t)(((int32_t)(vcall_39_1))) < (uint64_t)(((int32_t)x22))) ? ((int32_t)(vcall_39_1)) : ((int32_t)x22));
            auto vcall_39_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_13(*(int64_t*)((char*)(arg0) + 0x18), v39_2);
            *(int64_t*)((char*)(vcall_39_3) + 0x10) = x20;
            *(int32_t*)((char*)(vcall_39_3) + 0x8) = 8193;
            local_0 = (int64_t)(vcall_39_3);
            x0 = (int64_t)(vcall_39_3);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) {
                *(int64_t*)(x8) = x0;
                *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x9))) & (1ULL << 5)) != 0) {
                    goto loc_1658bf4;
                }
                goto loc_1658b2c;
            }
            auto call_48_1 = sub_165ad08((arg0 + 168), sp);
            x0 = (int64_t)(call_48_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x9))) & (1ULL << 5)) == 0) goto loc_1658b2c;
        loc_1658bf4:
        auto vcall_50_1 = arg1->vfunc_11();
        auto vcall_50_2 = arg1->vfunc_14();
        auto vcall_50_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_16(vcall_50_1, ((int32_t)(vcall_50_2)), (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c))) == 0));
        *(uint8_t*)((char*)(x20) + 0x1c) = 1;
        *(int32_t*)((char*)(vcall_50_3) + 0x8) = 8193;
        *(int64_t*)((char*)(vcall_50_3) + 0x10) = x20;
        x0 = (int64_t)(vcall_50_3);
        goto loc_16589fc;
        loc_1658b14:
        sub_165ad08((arg0 + 168), sp);
        loc_1658b20:
        auto call_43_1 = sub_1658010(arg0, arg1);
        x0 = (int64_t)(call_43_1);
        goto loc_1658b2c;
        loc_1658b58:
        auto vcall_46_1 = arg1->vfunc_11();
        auto vcall_46_2 = arg1->vfunc_14();
        auto vcall_46_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_16(vcall_46_1, ((int32_t)(vcall_46_2)), (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b))) == 0));
        *(uint8_t*)((char*)(x20) + 0x1b) = 1;
        *(int32_t*)((char*)(vcall_46_3) + 0x8) = 8194;
        *(int64_t*)((char*)(vcall_46_3) + 0x10) = x20;
        local_0 = (int64_t)(vcall_46_3);
        x0 = (int64_t)(vcall_46_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) {
            *(int64_t*)(x8) = x0;
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
        } else {
            sub_165ad08((arg0 + 168), sp);
        }
        loc_1658c68:
        auto v52_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x48)) + 0xa8))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x24))));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x48));
        x21 = (int64_t)(v52_1);
        if ((uint64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xa8))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x24))))) > (uint64_t)(0)) {
            auto vcall_53_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_21();
            auto v53_2 = (((uint64_t)(((int32_t)(vcall_53_1))) < (uint64_t)(((int32_t)x21))) ? ((int32_t)(vcall_53_1)) : ((int32_t)x21));
            auto vcall_53_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_13(*(int64_t*)((char*)(arg0) + 0x18), v53_2);
            *(int64_t*)((char*)(vcall_53_3) + 0x10) = x20;
            x0 = (int64_t)(vcall_53_3);
            x8 = (int64_t)((((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x8c)))) & 0x1) << 12))) + 4098));
            goto loc_16589f8;
        }
        auto call_54_1 = sub_14e86a0(*(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_54_1);
        if (((x0) & 1) == 0) goto loc_1658b2c;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        x9 = (int64_t)((arg0 + 144));
        if (x9 == x8) goto loc_1658b2c;
        loc_1658cec: // loop header
        auto v56_1 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 0) ? *(int64_t*)((char*)(x8) + 0x10) : x1);
        x1 = (int64_t)(v56_1);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x9 != x8) goto loc_1658cec;
            goto loc_1658b2c;
        }
        if (x1 == 0) goto loc_1658b2c;
        *(uint8_t*)((char*)(x1) + 0x14) = 1;
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1a))) != 0) {
            auto call_61_1 = sub_16590b8(arg0);
            x0 = (int64_t)(call_61_1);
            goto loc_1658b2c;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x19))) == 0) goto loc_1658b2c;
        goto loc_1658a90;
        // 0x1658688..0x1658d48: 432 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 65 basic blocks (0 unwind)
    }

    // helper @ 0x1658db4 (544 bytes, 136 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1658db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x48)) + 0xa8))) != 0) {
            *(int32_t*)((char*)(arg1) + 0x24) = 0;
            *(int32_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x38) = 0;
            *(int32_t*)((char*)(arg1) + 0x40) = 0;
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x90))) > 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_17(*(int64_t*)((char*)(x8) + 0x98));
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_19(*(int64_t*)((char*)(x8) + 0x98));
                auto v2_3 = (((((int32_t)(((int32_t)(vcall_2_1)))) & 0xfff) == 0) ? 0 : ((int32_t)((0x1000 - ((int32_t)((((int32_t)(((int32_t)(vcall_2_1)))) & 0xfff)))))));
                auto v2_4 = ((uint32_t)(((int32_t)((((int32_t)(v2_3)) + ((int32_t)(((int32_t)(vcall_2_1)))))))) / (uint32_t)(((int32_t)(vcall_2_2))));
                *(int32_t*)((char*)(arg1) + 0x44) = ((int32_t)(((uint32_t)(((int32_t)(((int32_t)(vcall_2_1))))) / (uint32_t)(((int32_t)(vcall_2_2))))));
                *(int32_t*)((char*)(arg1) + 0x48) = ((int32_t)(v2_4));
                *(int32_t*)((char*)(arg1) + 0x4c) = ((int32_t)(vcall_2_2));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x48));
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_9((*(int32_t*)((char*)(x9) + 0xa4) + *(int32_t*)((char*)(x8) + 0x40)));
            auto vcall_3_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_21();
            auto v3_3 = (((uint64_t)(((int32_t)(vcall_3_2))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x48)) + 0xa8))))) ? ((int32_t)(vcall_3_2)) : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x48)) + 0xa8))));
            auto vcall_3_4 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_13(*(int64_t*)((char*)(arg0) + 0x18), v3_3);
            auto v3_5 = (((uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x48)) + 0x8c)))) & 0x1) << 12);
            *(int64_t*)((char*)(vcall_3_4) + 0x10) = arg1;
            *(int32_t*)((char*)(vcall_3_4) + 0x8) = ((int32_t)((((int32_t)(v3_5)) + 4098)));
            x0 = (int64_t)(vcall_3_4);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) goto loc_1658f60;
            *(int64_t*)(x8) = x0;
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
            goto loc_1658f6c;
        }
        *(uint8_t*)((char*)(arg1) + 0x16) = 1;
        auto call_5_1 = sub_14e86a0(*(int64_t*)((char*)(arg0) + 0x8));
        if (((call_5_1) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
            x9 = (int64_t)((arg0 + 144));
            if (x9 != x8) {
                loc_1658f38: // loop header
                auto v7_1 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 0) ? *(int64_t*)((char*)(x8) + 0x10) : x1);
                x1 = (int64_t)(v7_1);
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 1) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if (x9 != x8) goto loc_1658f38;
                    goto loc_1658fa4;
                }
                if (x1 != 0) {
                    *(uint8_t*)((char*)(x1) + 0x14) = 1;
                    if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1a))) != 0) {
                        sub_16590b8(arg0);
                    } else {
                        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x19))) != 0) {
                            sub_1658db4(arg0);
                        }
                    }
                }
            }
        }
        loc_1658fa4:
        x0 = 0;
        loc_1658fa8:
        return x0;
        loc_1658f60:
        sub_165ad08((arg0 + 168), sp);
        loc_1658f6c:
        x0 = 1;
        goto loc_1658fa8;
        // 0x1658db4..0x1658fd4: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x16590b8 (456 bytes, 114 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16590b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x18))) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x30)))->vfunc_4(x21);
            if (((vcall_1_1) & 1) != 0) {
                *(uint8_t*)((char*)(x21) + 0x18) = 1;
            }
        }
        auto v3_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x38)) + (*(int32_t*)((char*)(arg1) + 0x10) << 3));
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_9(*(int64_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0x10), v3_1, *(int64_t*)(arg1));
        *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x38)) + (*(int32_t*)((char*)(arg1) + 0x10) << 3)) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x70) = 0;
        *(__int128*)((char*)(*(int64_t*)(arg1)) + 0x50) = 0.0;
        *(__int128*)((char*)(*(int64_t*)(arg1)) + 0x60) = 0.0;
        gettimeofday@plt(&local_8, 0);
        auto v3_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x68) = ((local_8 * 1000) + ((uint64_t)(v3_4) >> 4));
        gettimeofday@plt(&local_8, 0);
        auto v3_6 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x78) = ((local_8 * 1000) + ((uint64_t)(v3_6) >> 4));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_9(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0x40));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x48)) + 0x90))) != 0) {
            auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x40)) + (*(int32_t*)((char*)(arg1) + 0x10) << 4));
            auto vcall_4_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_14(*(int64_t*)((char*)(arg0) + 0x18), v4_1);
            *(int64_t*)((char*)(vcall_4_2) + 0x10) = arg1;
            *(int32_t*)((char*)(vcall_4_2) + 0x8) = 4104;
            local_8 = (int64_t)(vcall_4_2);
            x0 = (int64_t)(vcall_4_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) {
                *(int64_t*)(x8) = x0;
                *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
            } else {
                sub_165ad08((arg0 + 168), &local_8);
            }
        }
        return 1;
        // 0x16590b8..0x1659280: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x165a138 (1144 bytes, 286 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165a138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x100))) != 0) {
            local_0 = 0;
            sub_165a5b0(sp, *(int32_t*)((char*)(arg0) + 0x70), 0);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
            if (((int32_t)(x8)) != 0) {
                x20 = 0;
                x22 = 200;
                x23 = 1;
                do {
                    if ((((int32_t)x20) & (1ULL << 28)) == 0) {
                        auto v4_1 = (*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(((int32_t)x22))));
                        if (((int32_t)(*(int32_t*)((char*)(v4_1) + 0x18))) == 2) goto loc_165a254;
                        goto loc_165a29c;
                    }
                    auto v6_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x20) & 0xfffffff))));
                    auto v6_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v6_1);
                    x9 = (int64_t)(*(int32_t*)((char*)(v6_2) + 0x480));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
                    x12 = (int64_t)(v6_1);
                    if (((int32_t)(x9)) != 0) {
                        int64_t prev_x10_7 = x10;
                        x10 = 3;
                        x11 = (int64_t)(((prev_x10_7 + (x11 + x12)) + 136));
                        do {
                            x12 = (int64_t)(*(int32_t*)((char*)(x11) - 0x4));
                            if (((int32_t)(x12)) != 0) {
                                if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_165a240;
                            }
                            x12 = (int64_t)(*(int32_t*)(x11));
                            if (((int32_t)(x12)) != 0) {
                                if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_165a240;
                            }
                            auto v12_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x11) - 0x8) * x22))) + 0x18);
                            x10 = (int64_t)(((((int32_t)(v12_1)) < ((int32_t)x10)) ? ((int32_t)(v12_1)) : ((int32_t)x10)));
                            loc_165a240:
                            x9 = (int64_t)((x9 - 1));
                            x11 = (int64_t)((x11 + 16));
                        } while (x9 != 0);
                        if (((int32_t)x10) == 2) {
                            loc_165a254:
                            auto v15_1 = (*(int64_t*)((char*)(arg0) + 0x78) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(((int32_t)x22))));
                            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_8(v15_1);
                            auto v15_3 = (*(int64_t*)((char*)(local_0) + (((uint64_t)(((int32_t)x20)) >> 3) & 0x1ffffff8)) | (x23 << ((((int32_t)x20) & 63) & 63)));
                            *(int64_t*)((char*)(local_0) + (((uint64_t)(((int32_t)x20)) >> 3) & 0x1ffffff8)) = v15_3;
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
                        }
                    }
                    loc_165a29c:
                    x20 = (int64_t)((((int32_t)x20) + 1));
                } while ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)x8)));
                if (((int32_t)x8) != 0) {
                    x9 = 0;
                    x20 = 1;
                    x22 = 200;
                    do {
                        x23 = (int64_t)(((int32_t)x9));
                        x24 = (int64_t)(((uint64_t)(((int32_t)x9)) >> 6));
                        x25 = (int64_t)((x20 << ((((int32_t)x9) & 63) & 63)));
                        if ((*(int64_t*)((char*)(local_0) + (((uint64_t)(x23) >> 6) << 3)) & (x20 << ((x23 & 63) & 63))) == 0) goto loc_165a2bc;
                        loc_165a3d8:
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
                        x9 = (int64_t)((((int32_t)x23) + 1));
                    } while ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(x8))));
                }
            }
            *(uint8_t*)((char*)(arg0) + 0x12) = 1;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x12) = 0;
                if (((int32_t)x8) == 0) goto loc_165a544;
                loc_165a400: // loop header
                x9 = 1;
                x22 = 0;
                x23 = (int64_t)((arg0 + 144));
                x24 = 1;
                x25 = 200;
                x26 = 2;
                x27 = 88;
                do {
                    if ((*(int64_t*)((char*)(local_0) + (((uint64_t)(x22) >> 3) & 0x1ffffffffffffff8)) & (x24 << ((x22 & 63) & 63))) != 0) {
                        auto v39_1 = (*(int64_t*)((char*)(arg0) + 0x78) + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(((int32_t)x25))));
                        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_7(v39_1);
                        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (((int32_t)(x22)) * x25))) + 0x18) = ((int32_t)x26);
                        auto call_39_3 = operator_new@plt(96);
                        *(int64_t*)(call_39_3) = 0;
                        *(int64_t*)((char*)(call_39_3) + 0x8) = 0;
                        *(int64_t*)((char*)(call_39_3) + 0x10) = 0;
                        *(uint8_t*)((char*)(call_39_3) + 0x19) = ((int32_t)x24);
                        *(uint16_t*)((char*)(call_39_3) + 0x1b) = 0;
                        *(int64_t*)((char*)(call_39_3) + 0x58) = 0;
                        *(int32_t*)((char*)(call_39_3) + 0x50) = 0;
                        *(int64_t*)((char*)(call_39_3) + 0x40) = 0;
                        *(int64_t*)((char*)(call_39_3) + 0x48) = 0;
                        *(int64_t*)((char*)(call_39_3) + 0x30) = 0;
                        *(int64_t*)((char*)(call_39_3) + 0x38) = 0;
                        *(int64_t*)((char*)(call_39_3) + 0x20) = 0;
                        *(int64_t*)((char*)(call_39_3) + 0x28) = 0;
                        *(int64_t*)(call_39_3) = (*(int64_t*)((char*)(arg0) + 0x78) + (((int32_t)(x22)) * x25));
                        auto v39_4 = (*(int64_t*)((char*)(arg0) + 0x88) + (*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (((int32_t)(x22)) * x25))) + 0x30) * x27));
                        *(int64_t*)((char*)(call_39_3) + 0x8) = v39_4;
                        *(uint8_t*)((char*)(call_39_3) + 0x1a) = 0;
                        *(uint8_t*)((char*)(call_39_3) + 0x18) = 0;
                        *(int32_t*)((char*)(call_39_3) + 0x10) = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (((int32_t)(x22)) * x25))) + 0x80)));
                        auto call_39_5 = operator_new@plt(24);
                        *(int64_t*)((char*)(call_39_5) + 0x8) = x23;
                        *(int64_t*)((char*)(call_39_5) + 0x10) = call_39_3;
                        *(int64_t*)(call_39_5) = *(int64_t*)((char*)(arg0) + 0x90);
                        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x90)) + 0x8) = call_39_5;
                        *(int64_t*)((char*)(arg0) + 0x90) = call_39_5;
                        *(uint8_t*)((char*)(arg0) + 0x11) = 0;
                        *(int64_t*)((char*)(arg0) + 0xa0) = (*(int64_t*)((char*)(arg0) + 0xa0) + 1);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
                        x9 = 0;
                    }
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(((int32_t)(x22))) < (uint64_t)(((int32_t)x8)));
                if ((((int32_t)x9) & 255) != 0) goto loc_165a544;
                do {
                    sub_165696c(arg0);
                } while (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) == 0);
                goto loc_165a544;
            }
            do {
                sub_165696c(arg0);
            } while (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) == 0);
            *(uint8_t*)((char*)(arg0) + 0x12) = 0;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
            if (((int32_t)(x8)) != 0) goto loc_165a400;
            loc_165a544:
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_47_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_47_1);
            }
        }
        return x0;
        loc_165a2bc: // loop header
        if ((((int32_t)x23) & (1ULL << 28)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x23 * x22))) + 0x18))) == 3) goto loc_165a37c;
            goto loc_165a3d8;
        }
        auto v22_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x23) & 0xfffffff))));
        auto v22_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v22_1);
        x8 = (int64_t)(*(int32_t*)((char*)(v22_2) + 0x480));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c));
        if (((int32_t)(x8)) != 0) {
            int64_t prev_x9_23 = x9;
            x9 = 3;
            x10 = (int64_t)(((x10 + (x11 + (((int32_t)x12) * ((int32_t)((((int32_t)prev_x9_23) & 0xfffffff)))))) + 136));
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_165a368;
                }
                x11 = (int64_t)(*(int32_t*)(x10));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_165a368;
                }
                auto v28_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x22))) + 0x18);
                x9 = (int64_t)(((((int32_t)(v28_1)) < ((int32_t)x9)) ? ((int32_t)(v28_1)) : ((int32_t)x9)));
                loc_165a368:
                x8 = (int64_t)((x8 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 != 0);
            if (((int32_t)x9) != 3) goto loc_165a3d8;
        }
        loc_165a37c:
        auto v31_1 = (*(int64_t*)((char*)(arg0) + 0x78) + ((int64_t)(int32_t)(((int32_t)x23)) * (int64_t)(int32_t)(((int32_t)x22))));
        auto vcall_31_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30)))->vfunc_6(v31_1);
        if (((vcall_31_2) & 1) != 0) {
            *(int64_t*)((char*)(local_0) + (x24 << 3)) = (*(int64_t*)((char*)(local_0) + (x24 << 3)) | x25);
        }
        goto loc_165a3d8;
        // 0x165a138..0x165a5b0: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 9 hint/nop, 15 stack-frame save/restore/adjust; 58 basic blocks (4 unwind)
    }

    // helper @ 0x165a5b0 (672 bytes, 168 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165a5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(x1)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) << 6));
            x11 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) << 6) - (x1 - x8)));
            x25 = (int64_t)((x1 - x8));
            if ((uint64_t)(((x9 << 6) - x25)) < (uint64_t)(0)) goto loc_165a6a8;
            if ((uint64_t)(x8) > (uint64_t)(x11)) goto loc_165a6a8;
            *(int64_t*)((char*)(arg0) + 0x8) = x1;
            x19 = (int64_t)((*(int64_t*)(arg0) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)));
            x26 = (int64_t)((((int32_t)x8) & 63));
            if (x25 == 0) goto loc_165a7f8;
            loc_165a628: // loop header
            if ((((int32_t)x20) & 1) == 0) goto loc_165a6d8;
            if (((int32_t)x26) != 0) {
                auto v6_1 = ((64 - ((int32_t)x26)) - (((uint64_t)(x25) < (uint64_t)((64 - ((int32_t)x26)))) ? x25 : (64 - ((int32_t)x26))));
                auto v6_2 = (*(int64_t*)(x19) | (((uint64_t)(0xffffffffffffffff) >> (v6_1 & 63)) & (0xffffffffffffffff << (x26 & 63))));
                *(int64_t*)(x19) = v6_2;
                x19 = (int64_t)((x19 + 0x8));
                x25 = (int64_t)((x25 - (((uint64_t)(x25) < (uint64_t)((64 - ((int32_t)x26)))) ? x25 : (64 - ((int32_t)x26)))));
            }
            auto call_7_1 = memset@plt(x19, 255, (((uint64_t)(x25) >> 6) << 3));
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)((x25 & 63));
            x20 = (int64_t)((((uint64_t)(x25) >> 6) << 3));
            if (x8 == 0) goto loc_165a7f8;
            x8 = (int64_t)((*(int64_t*)((char*)(x19) + x20) | ((uint64_t)(0xffffffffffffffff) >> ((64 - x8) & 63))));
            goto loc_165a748;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        loc_165a7f8:
        return x0;
        loc_165a6a8:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        if ((x1 & (1ULL << 63)) == 0) {
            if ((uint64_t)(x10) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v12_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x1 + 63) & 0xffffffffffffffc0))) ? ((x1 + 63) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(sp);
            local_8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x25));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 >= 1) {
                memmove@plt(x19, *(int64_t*)(arg0), (((uint64_t)(x26) >> 6) << 3));
                x19 = (int64_t)((x19 + (((uint64_t)(x26) >> 6) << 3)));
                x22 = (int64_t)(*(int64_t*)(arg0));
                int64_t prev_x26_20 = x26;
                x26 = (int64_t)((x26 & 63));
                x27 = (int64_t)(((uint64_t)(prev_x26_20) >> 6));
                if (x26 == 0) goto loc_165a7cc;
                auto v21_1 = ((*(int64_t*)(x19) & (~((uint64_t)(0xffffffffffffffff) >> ((64 - x26) & 63)))) | (*(int64_t*)((char*)(x22) + (x27 << 3)) & ((uint64_t)(0xffffffffffffffff) >> ((64 - x26) & 63))));
                *(int64_t*)(x19) = v21_1;
                goto loc_165a7cc;
            }
            x26 = 0;
            loc_165a7cc:
            local_0 = (int64_t)(*(int64_t*)(arg0));
            local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            *(__int128*)(arg0) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0x10) = local_10;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                auto call_24_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_24_1);
            }
            if (x25 != 0) goto loc_165a628;
            goto loc_165a7f8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_165a6d8:
        if (((int32_t)x26) != 0) {
            auto v14_1 = ((64 - ((int32_t)x26)) - (((uint64_t)(x25) < (uint64_t)((64 - ((int32_t)x26)))) ? x25 : (64 - ((int32_t)x26))));
            auto v14_2 = (*(int64_t*)(x19) & (~(((uint64_t)(0xffffffffffffffff) >> (v14_1 & 63)) & (0xffffffffffffffff << (x26 & 63)))));
            *(int64_t*)(x19) = v14_2;
            x19 = (int64_t)((x19 + 0x8));
            x25 = (int64_t)((x25 - (((uint64_t)(x25) < (uint64_t)((64 - ((int32_t)x26)))) ? x25 : (64 - ((int32_t)x26)))));
        }
        auto call_15_1 = memset@plt(x19, 0, (((uint64_t)(x25) >> 6) << 3));
        x0 = (int64_t)(call_15_1);
        x8 = (int64_t)((x25 & 63));
        x20 = (int64_t)((((uint64_t)(x25) >> 6) << 3));
        if (x8 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x19) + x20) & (~((uint64_t)(0xffffffffffffffff) >> ((64 - x8) & 63)))));
            loc_165a748:
            *(int64_t*)((char*)(x19) + x20) = x8;
        }
        goto loc_165a7f8;
        // 0x165a5b0..0x165a850: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x165a850 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165a850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x165a850..0x165a854: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x165ad08 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165ad08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_165ae28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_165adb4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_165adb4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_165adc0: // loop header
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
        loc_165ae28:
        x23 = 0;
        goto loc_165adc0;
        // 0x165ad08..0x165ae4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x166386c (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166386c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_14d5a1c("MissingCallbackRecoverySystem: OnGotFocus");
        x0 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(arg0) + 0x30) != 0) {
            sub_14d5a1c("MissingCallbackRecoverySystem: Calling Callback");
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x0 == 0) goto loc_16638ec;
            x0->vfunc_6();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((arg0 + 16) != x0) {
                if (x0 == 0) goto loc_16638dc;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_16638d8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_16638d8:
            auto vcall_6_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_6_1);
            loc_16638dc:
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        return x0;
        loc_16638ec:
        auto call_9_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_9_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_9_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x166386c..0x1663918: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x16b7e74 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1791310(*(int64_t*)((char*)(arg0) + 0x8));
        // 0x16b7e74..0x16b7e7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b7e7c (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_179138c(*(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        if (((int32_t)(x8)) == 0x7fffffff) {
            *(int32_t*)((char*)(arg0) + 0x24) = 0;
            x8 = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x8) + 1)));
        return x0;
        // 0x16b7e7c..0x16b7ec0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1730004 (108 bytes, 27 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1730004(arg0, *(int64_t*)(arg1));
            sub_1730004(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1730004..0x1730070: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1730860 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1730004((arg0 + 24), *(int64_t*)((char*)(arg0) + 0x20));
        return sub_173168c(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1730860..0x1730890: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173168c (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173168c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_173168c(arg0, *(int64_t*)(arg1));
            sub_173168c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x38));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x173168c..0x17316e8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1731bc0 (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1731bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        arg0->vfunc_10(2);
        arg0->vfunc_3();
        pthread_mutex_lock@plt((arg0 + 32));
        pthread_mutex_unlock@plt((arg0 + 32));
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) != 4) {
            arg0->vfunc_10(3);
        }
        auto vcall_2_1 = arg0->vfunc_8();
        if (((vcall_2_1) & 1) == 0) {
            auto vcall_3_1 = arg0->vfunc_7();
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) == 0) {
                return x0;
            }
        }
        local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x48))) + 0x50));
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x48)))->vfunc_11();
        return ((auto(*)(...))(local_8))(*(int64_t*)((char*)(arg0) + 0x48), ((((vcall_4_1) & 1) == 0) ? 3 : (3 + 1)), local_8);
        // 0x1731bc0..0x1731ca0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1732374 (288 bytes, 72 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        pthread_mutex_lock@plt((arg0 + 136));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x19 = (int64_t)((arg0 + 136));
        if (x8 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            x21 = (int64_t)((arg0 + 88));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            do {
                auto v2_1 = (((*(int64_t*)((char*)(arg0) + 0x68) - *(int64_t*)((char*)(arg0) + 0x60)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x68) - *(int64_t*)((char*)(arg0) + 0x60)) << 6) - 1));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x80) + *(int64_t*)((char*)(arg0) + 0x78)));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                x23 = (int64_t)(*(int64_t*)((char*)(prev_x9_2) + (((uint64_t)(x22) >> 6) & 0x3fffffffffffff8)));
                if (v2_1 == x9) {
                    sub_17348c0(x21);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                    x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + *(int64_t*)((char*)(arg0) + 0x80)));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                    x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                    x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                } else {
                    x12 = (int64_t)(x22);
                }
                *(int64_t*)((char*)(*(int64_t*)((char*)(x10) + (((uint64_t)(x9) >> 6) & 0x3fffffffffffff8))) + ((x9 & 0x1ff) << 3)) = *(int64_t*)((char*)(x23) + ((x22 & 0x1ff) << 3));
                *(int64_t*)((char*)(arg0) + 0x80) = (x11 + 1);
                *(int64_t*)((char*)(arg0) + 0xd0) = (x12 + 1);
                *(int64_t*)((char*)(arg0) + 0xd8) = (x8 - 1);
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x22 = (int64_t)((x12 + 1));
                if ((uint64_t)(x22) >= (uint64_t)(1024)) {
                    operator_delete@plt(*(int64_t*)(x9));
                    *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + 8);
                    *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) - 512);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                    x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xb8) + 8));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) - 512));
                }
            } while (x8 != 0);
        }
        auto call_8_1 = pthread_mutex_unlock@plt(x19);
        return call_8_1;
        // 0x1732374..0x1732494: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x173251c (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173251c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x80) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            loc_1732540: // loop header
            auto v2_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (((uint64_t)(x9) >> 6) & 0x3fffffffffffff8))) + ((x9 & 0x1ff) << 3));
            pthread_mutex_lock@plt((v2_1 + 32));
            auto call_2_3 = pthread_mutex_unlock@plt((v2_1 + 32));
            x0 = (int64_t)(call_2_3);
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(v2_1) + 0x50))) - 3)))) <= (uint64_t)(1)) {
                auto v3_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x78)) >> 6) & 0x3fffffffffffff8));
                x0 = (int64_t)(*(int64_t*)((char*)(v3_1) + ((*(int64_t*)((char*)(arg0) + 0x78) & 0x1ff) << 3)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (x0 != 0) {
                    auto vcall_4_1 = x0->vfunc_1();
                    x0 = (int64_t)(vcall_4_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                }
                *(int64_t*)((char*)(arg0) + 0x78) = (x9 + 1);
                *(int64_t*)((char*)(arg0) + 0x80) = (*(int64_t*)((char*)(arg0) + 0x80) - 1);
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x80) - 1));
                if ((uint64_t)(x9) >= (uint64_t)(1024)) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)(x8));
                    *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) + 8);
                    *(int64_t*)((char*)(arg0) + 0x78) = (*(int64_t*)((char*)(arg0) + 0x78) - 512);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x60) + 8));
                    x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) - 512));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                }
                if (x10 != 0) goto loc_1732540;
            }
        }
        return x0;
        // 0x173251c..0x17325fc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x173271c (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173271c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x19) + 0x80) != 0) {
            pthread_mutex_lock@plt((arg0 + 32));
            pthread_mutex_unlock@plt((arg0 + 32));
            x20 = (int64_t)((arg0 + 32));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) != 4) {
                pthread_mutex_lock@plt(x20);
                pthread_mutex_unlock@plt(x20);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) != 3) goto loc_1732788;
            }
        }
        x0 = 0;
        loc_1732778: // loop header
        return x0;
        loc_1732788:
        auto v5_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x78)) >> 6) & 0x3fffffffffffff8));
        pthread_mutex_lock@plt((*(int64_t*)((char*)(v5_1) + ((*(int64_t*)((char*)(arg0) + 0x78) & 0x1ff) << 3)) + 32));
        auto v5_3 = *(int32_t*)((char*)(*(int64_t*)((char*)(v5_1) + ((*(int64_t*)((char*)(arg0) + 0x78) & 0x1ff) << 3))) + 0x50);
        pthread_mutex_unlock@plt((*(int64_t*)((char*)(v5_1) + ((*(int64_t*)((char*)(arg0) + 0x78) & 0x1ff) << 3)) + 32));
        auto v5_5 = ((((int32_t)(v5_3)) == 0) ? *(int64_t*)((char*)(v5_1) + ((*(int64_t*)((char*)(arg0) + 0x78) & 0x1ff) << 3)) : 0);
        x0 = (int64_t)(v5_5);
        goto loc_1732778;
        // 0x173271c..0x17327d4: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1732824 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x80) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            loc_1732844: // loop header
            auto v2_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (((uint64_t)(x9) >> 6) & 0x3fffffffffffff8))) + ((x9 & 0x1ff) << 3));
            auto vcall_2_2 = v2_1->vfunc_7();
            x0 = (int64_t)(vcall_2_2);
            x20 = (int64_t)(v2_1);
            if (((x0) & 1) == 0) {
                x20->vfunc_5();
                auto v3_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x78)) >> 6) & 0x3fffffffffffff8));
                x0 = (int64_t)(*(int64_t*)((char*)(v3_2) + ((*(int64_t*)((char*)(arg0) + 0x78) & 0x1ff) << 3)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (x0 != 0) {
                    auto vcall_4_1 = x0->vfunc_1();
                    x0 = (int64_t)(vcall_4_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                }
                *(int64_t*)((char*)(arg0) + 0x78) = (x9 + 1);
                *(int64_t*)((char*)(arg0) + 0x80) = (*(int64_t*)((char*)(arg0) + 0x80) - 1);
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x80) - 1));
                if ((uint64_t)(x9) >= (uint64_t)(1024)) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)(x8));
                    *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) + 8);
                    *(int64_t*)((char*)(arg0) + 0x78) = (*(int64_t*)((char*)(arg0) + 0x78) - 512);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x60) + 8));
                    x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) - 512));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                }
                if (x10 != 0) goto loc_1732844;
            }
        }
        return x0;
        // 0x1732824..0x17328f8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1732918 (28 bytes, 7 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1536118();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        }
        return x0;
        // 0x1732918..0x1732934: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1732934 (440 bytes, 110 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_AsyncTaskManager;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 8);
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 8);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 40);
        *(int64_t*)((char*)(arg0) + 0x30) = (arg0 + 40);
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 64), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        pthread_mutex_init@plt((arg0 + 104), 0);
        pthread_cond_init@plt((arg0 + 144), 0);
        *(int64_t*)((char*)(arg0) + 0x20) = (arg0 + 8);
        auto call_0_7 = sub_1618498(g_data_0x1733478, arg0, 2);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x1732934..0x1732aec: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x1732f24 (340 bytes, 85 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x8) + 0x10) == arg1) {
            if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
                if (x8 == *(int64_t*)((char*)(arg0) + 0x10)) {
                    *(int64_t*)((char*)(arg0) + 0x20) = (arg0 + 8);
                    x8 = (int64_t)((arg0 + 8));
                }
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)(x8);
            }
        }
        sub_1732374(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        if (x8 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            do {
                auto v7_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + (((uint64_t)(x10) >> 6) & 0x3fffffffffffff8))) + ((x10 & 0x1ff) << 3));
                x0 = (int64_t)(v7_1);
                if (x0 != 0) {
                    x0->vfunc_1();
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
                }
                *(int64_t*)((char*)(arg1) + 0x78) = (x10 + 1);
                *(int64_t*)((char*)(arg1) + 0x80) = (x8 - 1);
                x8 = (int64_t)((x8 - 1));
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x10) >= (uint64_t)(1024)) {
                    operator_delete@plt(*(int64_t*)(x9));
                    *(int64_t*)((char*)(arg1) + 0x60) = (*(int64_t*)((char*)(arg1) + 0x60) + 8);
                    *(int64_t*)((char*)(arg1) + 0x78) = (*(int64_t*)((char*)(arg1) + 0x78) - 512);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                    x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x60) + 8));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x78) - 512));
                }
            } while (x8 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)((arg0 + 8));
        if (x21 == x0) {
        } else {
            loc_173300c:
            if (*(int64_t*)((char*)(x0) + 0x10) != arg1) goto loc_1733000;
        }
        do {
            *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) = *(int64_t*)((char*)(x0) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(x0) + 0x8)) = *(int64_t*)(x0);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
            if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
                if (arg1 == 0) {
                    loc_1733068:
                    return x0;
                }
                loc_1733044: // loop header
                return arg1->vfunc_1();
            }
            *(int64_t*)((char*)(arg0) + 0x20) = x21;
            if (arg1 != 0) goto loc_1733044;
            goto loc_1733068;
            loc_1733000: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        } while (x21 == x0);
        goto loc_173300c;
        // 0x1732f24..0x1733078: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x17330dc (676 bytes, 169 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17330dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int64_t*)((char*)(x0) + 0x18))) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg0 + 8));
            do {
                if (x8 != 0) {
                    *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8);
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8));
                    if (x23 != x8) goto loc_1733148;
                    *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg0) + 0x10);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    goto loc_1733148;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                loc_1733148:
                ((RtObject*)(*(int64_t*)((char*)(x8) + 0x10)))->vfunc_13();
                pthread_mutex_lock@plt((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10) + 32));
                pthread_mutex_unlock@plt((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10) + 32));
                auto v6_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10)) + 0x50))) - 3);
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10));
                if ((uint64_t)(((int32_t)(v6_4))) <= (uint64_t)(1)) {
                    auto call_7_1 = sub_1732f24(arg0, x8);
                    x0 = (int64_t)(call_7_1);
                } else {
                    auto vcall_8_1 = x8->vfunc_11();
                    x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10));
                    if ((((int32_t)(((int32_t)(vcall_8_1)))) & 1) != 0) {
                        if (*(int64_t*)((char*)(x0) + 0x80) != 0) {
                            auto v10_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((uint64_t)(*(int64_t*)((char*)(x0) + 0x78)) >> 6) & 0x3fffffffffffff8));
                            pthread_mutex_lock@plt((*(int64_t*)((char*)(v10_1) + ((*(int64_t*)((char*)(x0) + 0x78) & 0x1ff) << 3)) + 32));
                            auto v10_3 = *(int32_t*)((char*)(*(int64_t*)((char*)(v10_1) + ((*(int64_t*)((char*)(x0) + 0x78) & 0x1ff) << 3))) + 0x50);
                            auto call_10_4 = pthread_mutex_unlock@plt((*(int64_t*)((char*)(v10_1) + ((*(int64_t*)((char*)(x0) + 0x78) & 0x1ff) << 3)) + 32));
                            x0 = (int64_t)(call_10_4);
                            if ((uint64_t)(((int32_t)((((int32_t)(v10_3)) - 3)))) > (uint64_t)(1)) goto loc_17332d8;
                        }
                        sub_173251c();
                        sub_1732824(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10));
                        auto vcall_12_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10)))->vfunc_12();
                        local_8 = (int64_t)(vcall_12_3);
                        x0 = (int64_t)(vcall_12_3);
                        x8 = (int64_t)(local_18);
                        if (x8 == local_20) goto loc_17332bc;
                        *(int64_t*)(x8) = x0;
                        goto loc_173329c;
                    }
                    sub_173251c();
                    auto call_14_2 = sub_173271c(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10));
                    local_8 = (int64_t)(call_14_2);
                    x0 = (int64_t)(call_14_2);
                    if (x0 != 0) {
                        auto vcall_15_1 = x0->vfunc_4();
                        x8 = (int64_t)(local_8);
                        if (((vcall_15_1) & 1) != 0) {
                            auto vcall_16_1 = x8->vfunc_10(1);
                            x0 = (int64_t)(vcall_16_1);
                            x8 = (int64_t)(local_18);
                            if (x8 == local_20) goto loc_17332cc;
                            *(int64_t*)(x8) = local_8;
                            loc_173329c:
                            local_18 = (int64_t)((local_18 + 8));
                            goto loc_17332d8;
                        }
                        auto call_19_1 = sub_17333bc(arg0, x8);
                        x0 = (int64_t)(call_19_1);
                    }
                }
                loc_17332d8:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)(x8)));
            if (arg0 != x0) {
                do {
                    sub_1731bc0(*(int64_t*)(x19));
                    x19 = (int64_t)((x19 + 8));
                } while (x19 != local_18);
                x0 = (int64_t)(local_10);
            }
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                auto call_27_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_27_1);
            }
        }
        return x0;
        loc_17332bc:
        auto call_20_1 = sub_1735628(&local_10, &local_8);
        x0 = (int64_t)(call_20_1);
        goto loc_17332d8;
        loc_17332cc:
        auto call_21_1 = sub_1735628(&local_10, &local_8);
        x0 = (int64_t)(call_21_1);
        goto loc_17332d8;
        // 0x17330dc..0x1733380: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // helper @ 0x17333bc (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17333bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 64));
        auto call_0_2 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_2) + 0x8) = (arg0 + 40);
        *(int64_t*)((char*)(call_0_2) + 0x10) = arg1;
        *(int64_t*)(call_0_2) = *(int64_t*)((char*)(arg0) + 0x28);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x8) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 1);
        arg1->vfunc_10(1);
        pthread_mutex_lock@plt((arg0 + 104));
        *(int32_t*)((char*)(arg0) + 0xc0) = 1;
        pthread_cond_signal@plt((arg0 + 144));
        pthread_mutex_unlock@plt((arg0 + 104));
        auto call_0_7 = pthread_mutex_unlock@plt((arg0 + 64));
        return call_0_7;
        // 0x17333bc..0x1733478: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1735628 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1735628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1735748;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_17356d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_17356d4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_17356e0: // loop header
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
        loc_1735748:
        x23 = 0;
        goto loc_17356e0;
        // 0x1735628..0x173576c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1738cf0 (192 bytes, 48 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1738cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_9(3, /* sret_x8= */ sp);
        auto call_0_2 = sub_60fb50(sp, "resumableDownload/cacheArea/", 28);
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
        // 0x1738cf0..0x1738db0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x173b4d4 (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173b4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1732918(arg0);
        sub_173a270(arg0, /* sret_x8= */ sp);
        auto call_0_3 = sub_1732c08(call_0_1, sp);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_1731ca0(x19);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(x0)) != 4) {
            auto call_3_1 = sub_1731ca0(x19);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) != 3) {
                auto call_4_1 = sub_1731cdc(x19);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x173b4d4..0x173b598: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x173bd84 (160 bytes, 40 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173bd84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1732918(arg0);
        sub_173a270(arg0, /* sret_x8= */ sp);
        auto call_0_3 = sub_17330b8(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x173bd84..0x173be24: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1753ca0 (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)(arg2))) >> 2)));
        return;
        // 0x1753ca0..0x1753cb0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1791310 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1791310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x50)));
        if (*(int64_t*)(*(int64_t*)((char*)(x0) + 0x50)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x68));
            if (x8 != 0) {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (*(int64_t*)((char*)(x19) + 0x20) != 0) {
                    sub_14d5a1c("PrimeGlyphCache::Destroying image render data");
                    auto v3_2 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x20))) + 0xa8);
                    auto vcall_3_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x20)))->vfunc_21();
                    auto vcall_3_4 = vcall_3_3->vfunc_2();
                    auto vcall_3_5 = vcall_3_4->vfunc_34(x19);
                    *(int64_t*)((char*)(x19) + 0x20) = 0;
                    x0 = (int64_t)(vcall_3_5);
                }
            }
        }
        return x0;
        // 0x1791310..0x179138c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x179138c (180 bytes, 45 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179138c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        auto v0_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x50))) + 0x68)) + 0x8)) + 0x20);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x50)));
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x50))) + 0x68)) + 0x8));
        if (v0_1 != 0) {
            *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
            if (x1 == 0) {
                loc_1791434:
                return x0;
            }
            loc_17913bc: // loop header
            return arg0->vfunc_19();
        }
        x20->vfunc_24();
        auto v3_2 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x20))) + 0xa8);
        auto vcall_3_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x20)))->vfunc_21();
        auto vcall_3_4 = vcall_3_3->vfunc_2();
        vcall_3_4->vfunc_33(x20);
        auto vcall_3_6 = x20->vfunc_12();
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        x0 = (int64_t)(vcall_3_6);
        x1 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x50)));
        if (x1 != 0) goto loc_17913bc;
        goto loc_1791434;
        // 0x179138c..0x1791440: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (122 slots of 0x24dce80) ---
    //   [0] 0x14e2930  own implementation (rendered above); introduced by Sexy::SexyAppBase; deleting destructor (calls operator delete)
    //   [1] 0x14e2f2c  own implementation (rendered above); introduced by Sexy::SexyAppBase; deleting destructor (calls operator delete)
    //   [2] 0x5daf20  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [3] 0x5afa04  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [4] 0x6d0fd4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [5] 0x5afa10  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [6] 0x5afa14  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [7] 0x5afa18  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [8] 0x5afa1c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [9] 0x14e5218  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [10] 0x14e5070  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [11] 0x14e5134  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [12] 0x14e52e0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [13] 0x14e4d8c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [14] 0x14e4f34  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [15] 0x14e4d84  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [16] 0x6d0fd8  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [17] 0x14e6a08  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [18] 0x14e4d60  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [19] 0x14e52dc  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [20] 0x14e3810  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [21] 0x14e3ce8  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [22] 0x14e2fa4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [23] 0x14e69f0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [24] 0x14e866c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [25] 0x14e868c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [26] 0x14e8690  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [27] 0x6d0fdc  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [28] 0x14e8564  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [29] 0x6d0fe0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [30] 0x6d0fe4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [31] 0x6d0fe8  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [32] 0x6d0fec  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [33] 0x14e6a60  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [34] 0x14e6a64  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [35] 0x14e4f38  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [36] 0x14e4f48  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [37] 0x14e4f58  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [38] 0x14e4f68  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [39] 0x14e4f78  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [40] 0x14e4f88  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [41] 0x14e4f98  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [42] 0x14e3758  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [43] 0x14e3760  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [44] 0x14e377c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [45] 0x14e3790  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [46] 0x14e3798  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [47] 0x14e5518  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [48] 0x14e4d64  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [49] 0x14e69c0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [50] 0x14e69d0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [51] 0x14e69e0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [52] 0x14e6a68  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [53] 0x14e5528  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [54] 0x14e6a0c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [55] 0x14e69f4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [56] 0x14e69f8  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [57] 0x14e69fc  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [58] 0x14e8250  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [59] 0x14e81ec  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [60] 0x14e820c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [61] 0x14e8120  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [62] 0x14e8278  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [63] 0x14e81f4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [64] 0x14e8214  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [65] 0x14e8130  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [66] 0x14e818c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [67] 0x6d0ff4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [68] 0x6d0ff8  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [69] 0x14e37ac  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [70] 0x14e86f4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [71] 0x14e87b4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [72] 0x14e8808  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [73] 0x14e5378  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [74] 0x14e5310  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [75] 0x14e52f4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [76] 0x14e302c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [77] 0x14e30cc  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [78] 0x14e3318  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [79] 0x14e3510  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [80] 0x14e3524  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [81] 0x14e312c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [82] 0x14e32ec  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [83] 0x14e3300  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [84] 0x14e3310  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [85] 0x14e353c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [86] 0x14e3540  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [87] 0x14e3544  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [88] 0x14e35b0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [89] 0x14e86e0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [90] 0x14e86d4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [91] 0x14e361c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [92] 0x14e36dc  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [93] 0x6d0ffc  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [94] 0x14e3738  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [95] 0x14e3748  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [96] 0x14e4ff4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [97] 0x14e5004  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [98] 0x14e5014  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [99] 0x14e505c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [100] 0x14e84f4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [101] 0x14e5060  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [102] 0x14e5064  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [103] 0x14e501c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [104] 0x14e502c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [105] 0x14e503c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [106] 0x14e504c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [107] 0x14e5538  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [108] 0x14e6a04  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [109] 0x14e5484  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [110] 0x14e5494  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [111] 0x14e2f94  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [112] 0x14e8568  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [113] 0x14e8570  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [114] 0x14e8578  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [115] 0x14e8580  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [116] 0x14e85b0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [117] 0x14e8604  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [118] 0x14e8658  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [119] 0x14e865c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [120] 0x14e86d0  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [121] 0x14e86c8  own implementation (rendered above); introduced by Sexy::SexyAppBase
};
