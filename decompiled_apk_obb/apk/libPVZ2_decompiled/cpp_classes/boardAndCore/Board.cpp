// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Board | VTable: 0x23caef0 (92 virtual slots) | type_info 0x23cb410
// C++ name: Board
// Inheritance (RTTI primary bases): Board -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: boardAndCore (RTTI root Board)
// All direct bases: Sexy::Widget@+0x0, TutorialInputStatusListener@+0xb8
// Secondary vtable 0x23cb1e0 (offset_to_top -184, 3 slots): 0xa9f4f8, 0xa9f524, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class Board : public Sexy_Widget {
public:
    // Member Fields (72 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int32_t i32_44; // +0x44
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_b4; // +0xb4
    int64_t ptr_b8; // +0xb8
    uint8_t u8_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int32_t i32_d8; // +0xd8
    int32_t i32_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    uint8_t u8_100; // +0x100
    int64_t ptr_110; // +0x110
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    uint8_t u8_308; // +0x308
    uint8_t u8_30b; // +0x30b
    uint8_t u8_30d; // +0x30d
    uint8_t u8_30e; // +0x30e
    uint8_t u8_30f; // +0x30f
    int64_t ptr_318; // +0x318
    int64_t ptr_328; // +0x328
    int64_t ptr_330; // +0x330
    int64_t ptr_350; // +0x350
    uint8_t u8_360; // +0x360
    int64_t ptr_370; // +0x370
    int32_t i32_37c; // +0x37c
    int32_t i32_380; // +0x380
    uint8_t u8_398; // +0x398
    int64_t ptr_3a8; // +0x3a8
    int32_t i32_3b0; // +0x3b0
    int32_t i32_3b4; // +0x3b4
    int64_t ptr_3b8; // +0x3b8
    uint8_t u8_3c0; // +0x3c0
    int64_t ptr_3d0; // +0x3d0
    int64_t ptr_3e0; // +0x3e0
    int64_t ptr_3e8; // +0x3e8
    int64_t ptr_3f0; // +0x3f0
    int64_t ptr_3f8; // +0x3f8
    uint8_t u8_420; // +0x420
    int64_t ptr_430; // +0x430
    int32_t i32_438; // +0x438
    int32_t i32_43c; // +0x43c
    int64_t ptr_458; // +0x458
    float f32_460; // +0x460
    float f32_464; // +0x464
    float f32_468; // +0x468
    int64_t ptr_480; // +0x480
    int64_t ptr_488; // +0x488
    int64_t ptr_498; // +0x498
    int64_t ptr_4a0; // +0x4a0
    int64_t ptr_4b0; // +0x4b0
    int64_t ptr_4b8; // +0x4b8
    int64_t ptr_4c8; // +0x4c8
    int64_t ptr_4d0; // +0x4d0
    int64_t ptr_4e0; // +0x4e0
    int64_t ptr_4e8; // +0x4e8
    int8_t u8_4f8; // +0x4f8
    int32_t i32_504; // +0x504
    uint8_t u8_508; // +0x508
    uint8_t u8_509; // +0x509
    int64_t ptr_6c8; // +0x6c8
    uint8_t u8_6d8; // +0x6d8
    int64_t ptr_6e8; // +0x6e8
    int64_t ptr_6f0; // +0x6f0
    int32_t i32_708; // +0x708

    // vtable[0] @ 0xa97438 (104 bytes, 26 instructions)
    // strings: ["Board"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578128));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578128) = call_1_1;
            auto call_1_2 = sub_14cba4c();
            call_1_1->vfunc_8("Board", call_1_2, g_data_0xa974a0);
            sub_a974e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578128));
        }
        return x0;
        // 0xa97438..0xa974a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa9760c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa9760c..0xa97614: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa9ebd8 (1488 bytes, 372 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        this->vtable = &vtable_Board;
        *(int64_t*)((this + 0xb8)) = (&vtable_Board + 768);
        sub_a9f1a8(this, 3, 0);
        x0 = (int64_t)(this->ptr_318);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        auto call_2_1 = sub_5d8abc((this + 800));
        x20 = (int64_t)((this + 800));
        if (((call_2_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x22);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(this->ptr_458);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_458 = 0;
        }
        x0 = (int64_t)(this->ptr_3e0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_3e0 = 0;
        }
        x22 = (int64_t)(this->ptr_6c8);
        if (x22 != 0) {
            *(int64_t*)((char*)(x22) + 0x20) = &vtable_Sexy_Event1_bool;
            x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x25 != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
                if (x23 != x25) {
                    do {
                        ((RtObject*)((x23 - 0x30)))->vfunc_2();
                        x23 = (int64_t)((x23 - 0x30));
                    } while (x25 != x23);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    goto loc_a9ed50;
                }
                x0 = (int64_t)(x25);
                loc_a9ed50:
                *(int64_t*)((char*)(x22) + 0x30) = x25;
                operator_delete@plt(x0);
            }
            *(int64_t*)(x22) = &vtable_Multilock;
            sub_7df83c((x22 + 8), *(int64_t*)((char*)(x22) + 0x10));
            operator_delete@plt(x22);
            this->ptr_6c8 = 0;
        }
        x0 = (int64_t)(this->ptr_3b8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_3b8 = 0;
        }
        this->vfunc_16(1, 1) /* Sexy::WidgetContainer::vfunc_16 */;
        x0 = (int64_t)(this->ptr_6f0);
        if (x0 != 0) {
            x8 = (int64_t)((x0 + 8));
            do {
                uint64_t excl_24_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_24_1 - 1);
                x9 = (int64_t)(excl_24_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_a9ee54;
        }
        if (((this->u8_6d8) & 1) != 0) {
            loc_a9edd8: // loop header
            operator_delete@plt(this->ptr_6e8);
        }
        loc_a9ede0: // loop header
        GameObject_vfunc_2_0x8ae3f4((this + 1608));
        GameObject_vfunc_2_0x8ae3f4((this + 1480));
        GameObject_vfunc_2_0x8ae3f4((this + 1352));
        x0 = (int64_t)(this->ptr_4e0);
        if (x0 != 0) {
            this->ptr_4e8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_4c8);
        if (x0 != 0) {
            this->ptr_4d0 = x0;
            operator_delete@plt(x0);
        }
        sub_abe4a8((this + 1200), this->ptr_4b8);
        x22 = (int64_t)(this->ptr_498);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_4a0);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_498);
                goto loc_a9ee70;
            }
            x0 = (int64_t)(x22);
            loc_a9ee70:
            this->ptr_4a0 = x22;
            operator_delete@plt(x0);
        }
        x22 = (int64_t)(this->ptr_480);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_488);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_480);
                goto loc_a9eeac;
            }
            x0 = (int64_t)(x22);
            loc_a9eeac:
            this->ptr_488 = x22;
            operator_delete@plt(x0);
        }
        if (((this->u8_420) & 1) != 0) {
            operator_delete@plt(this->ptr_430);
        }
        x0 = (int64_t)(this->ptr_3f0);
        if (x0 != 0) {
            this->ptr_3f8 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 984));
        if (((this->u8_3c0) & 1) == 0) {
            if (((this->u8_398) & 1) != 0) goto loc_a9ef48;
            loc_a9eeec: // loop header
            if (((this->u8_360) & 1) != 0) {
                loc_a9eef4: // loop header
                operator_delete@plt(this->ptr_370);
            }
            loc_a9eefc: // loop header
            sub_abe4f4((this + 840), this->ptr_350);
            x22 = (int64_t)(this->ptr_328);
            if (x22 == 0) goto loc_a9ef68;
            x21 = (int64_t)(this->ptr_330);
            if (x21 == x22) goto loc_a9ef5c;
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
            x0 = (int64_t)(this->ptr_328);
            goto loc_a9ef60;
        }
        operator_delete@plt(this->ptr_3d0);
        if (((this->u8_398) & 1) == 0) goto loc_a9eeec;
        loc_a9ef48:
        operator_delete@plt(this->ptr_3a8);
        if (((this->u8_360) & 1) != 0) goto loc_a9eef4;
        goto loc_a9eefc;
        loc_a9ee54:
        x0->vfunc_2();
        if (((this->u8_6d8) & 1) != 0) goto loc_a9edd8;
        goto loc_a9ede0;
        loc_a9ef5c:
        x0 = (int64_t)(x22);
        loc_a9ef60:
        this->ptr_330 = x22;
        operator_delete@plt(x0);
        loc_a9ef68:
        RtWeakPtr_Reset_0x14d9154(x20);
        x21 = (int64_t)(this->ptr_160);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_168);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_160);
                goto loc_a9efa4;
            }
            x0 = (int64_t)(x21);
            loc_a9efa4:
            this->ptr_168 = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_148);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_150);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_148);
                goto loc_a9efec;
            }
            x0 = (int64_t)(x20);
            loc_a9efec:
            this->ptr_150 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_128);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_130);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_128);
                goto loc_a9f034;
            }
            x0 = (int64_t)(x20);
            loc_a9f034:
            this->ptr_130 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_100) & 1) != 0) {
            operator_delete@plt(this->ptr_110);
        }
        if (((this->u8_e8) & 1) != 0) {
            operator_delete@plt(this->ptr_f8);
        }
        this->ptr_b8 = &vtable_TutorialInputStatusListener;
        if (((this->u8_c0) & 1) != 0) {
            operator_delete@plt(this->ptr_d0);
        }
        auto call_93_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_93_1);
        return x0;
        // 0xa9ebd8..0xa9f1a8: 372 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 100 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xa9f500 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Board_vfunc_2_0xa9ebd8(this);
        return operator_delete@plt(this);
        // 0xa9f500..0xa9f524: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xab6064 (1712 bytes, 428 instructions)
    // strings: ["l6\\","l6\\","Board State","l6\\"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_508)) != 0) {
            this->u8_508 = 0;
            this->i32_3b0 = 4;
            auto call_1_1 = sub_aa1d10(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x8 = (int64_t)(call_1_1);
            if (x8 != 0) {
                sub_cae9e0(*(int64_t*)(0x2574520), x8);
            }
            this->i32_3b4 = 1;
            sub_7dec74(this->ptr_6c8, this);
            sub_aa5b14(this);
            auto call_3_3 = sub_cae010(*(int64_t*)(0x2574520), 5, 5);
            x0 = (int64_t)(call_3_3);
            goto loc_ab6440;
        }
        if (((int32_t)(this->u8_509)) != 0) {
            this->u8_509 = 0;
            this->i32_3b0 = 4;
            auto call_5_1 = sub_aa1d10(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x8 = (int64_t)(call_5_1);
            if (x8 != 0) {
                sub_cae9e0(*(int64_t*)(0x2574520), x8);
            }
            this->i32_3b4 = 1;
            sub_7dec74(this->ptr_6c8, this);
            sub_aa5b14(this);
            auto call_7_3 = sub_cae5c4(*(int64_t*)(0x2574520), 5, 5);
            x0 = (int64_t)(call_7_3);
            goto loc_ab6440;
        }
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_9_1 = operator_new@plt(64);
            *(int64_t*)(call_9_1) = &vtable_CheatManager;
            *(int64_t*)((call_9_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
            *(int64_t*)((call_9_1 + 0x28)) = 0;
            *(int32_t*)((char*)(call_9_1) + 0x38) = 1;
            *(int64_t*)((char*)(x25) + 0xd0) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x20) = (call_9_1 + 0x28);
            *(uint8_t*)((char*)(call_9_1) + 0x3c) = 0;
            x0 = (int64_t)(call_9_1);
        }
        this->i32_380 = ((int32_t)((((int32_t)(this->i32_380)) + 1)));
        if (((int32_t)(this->u8_b4)) == 0) {
            x8 = (int64_t)(*(int64_t*)(0x2571fd8));
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1d8))) != 0) {
                    x0 = (int64_t)(this->ptr_20);
                    x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_20) + 0xc8));
                    if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
                        if (x9 != x8) goto loc_ab622c;
                    }
                    x0->vfunc_19(this);
                }
            }
            loc_ab622c:
            Sexy_Widget_vfunc_33_0x14cc4f8(this);
            this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
            auto call_16_3 = sub_7dec64(this->ptr_6c8);
            x0 = (int64_t)(call_16_3);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(this->i32_e0);
                x21 = (int64_t)(&vtable_CheatManager);
                x26 = (int64_t)((&local_20 | 1));
                x27 = (int64_t)(g_data_0x1bcc030);
                do {
                    int64_t prev_x8_18 = x8;
                    x8 = (int64_t)((((int32_t)x8) - 1));
                    x24 = (int64_t)(((int32_t)prev_x8_18));
                    if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
                        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x27) + (x8 << 2)) + x27)))))) { // jump table @ 0x1bcc030
                            case 0: goto loc_ab628c;
                            case 1: goto loc_ab6310;
                            case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: goto loc_ab6418;
                            case 4: goto loc_ab62b4;
                            case 12: goto loc_ab6440;
                            default: goto loc_ab6418;
                        }
                        loc_ab628c:
                        auto call_20_1 = sub_a86a64(this->ptr_3e0);
                        auto call_20_2 = sub_5c07e4();
                        x0 = (int64_t)(call_20_2);
                        if ((((int32_t)(((int32_t)(call_20_1)))) & 1) != 0) {
                            if ((((int32_t)x0) & 1) != 0) {
                                auto call_22_1 = sub_a9b244(this, 3);
                                x0 = (int64_t)(call_22_1);
                            }
                        }
                    }
                    loc_ab6418:
                    x8 = (int64_t)(this->i32_e0);
                } while (((int32_t)x24) != ((int32_t)(x8)));
                if ((uint64_t)(((int32_t)x24)) > (uint64_t)(13)) goto loc_ab6470;
                if ((((int32_t)((1 << (((int32_t)x24) & 31)))) & 8454) == 0) goto loc_ab6470;
            }
        }
        loc_ab6440: // loop header
        return x0;
        loc_ab62b4:
        auto v23_1 = ((int64_t)((*(int64_t*)((char*)(this->ptr_3e0) + 0x108) - *(int64_t*)((char*)(this->ptr_3e0) + 0x100))) >> 4);
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_3e0) + 0x100));
        x8 = (int64_t)((v23_1 * 0xaaaaaaaaaaaaaaab));
        x22 = (int64_t)(this->ptr_3e0);
        if (((int32_t)(x8)) >= 1) {
            auto vcall_24_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_24_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x28 = 88;
                do {
                    auto vcall_26_1 = ((RtObject*)(((*(int64_t*)((char*)(x22) + 0x100) + x28) - 0x28)))->vfunc_32();
                    x0 = (int64_t)(vcall_26_1);
                    x20 = (int64_t)((x20 - 1));
                    x28 = (int64_t)((x28 + 48));
                } while (x20 != 0);
            }
        }
        goto loc_ab6418;
        loc_ab6310:
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe624);
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe628);
        auto call_28_3 = sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        this->i32_e0 = ((int32_t)(this->i32_37c));
        local_20 = 0;
        local_30 = 0;
        local_20 = 22;
        *(int64_t*)(x26) = *(int64_t*)("Board State");
        *(uint8_t*)((char*)(x26) + 0xa) = 101;
        *(uint16_t*)((char*)(x26) + 0x8) = 29793;
        sub_ab6858(call_28_3, this->i32_37c, /* sret_x8= */ &local_8);
        auto call_28_5 = sub_1687918(&local_20, &local_8);
        x0 = (int64_t)(call_28_5);
        if (((local_8) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_29_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_31_1);
        }
        this->i32_37c = -1;
        if (*(int64_t*)((char*)(x25) + 0xd0) == 0) {
            auto call_33_1 = operator_new@plt(64);
            *(int64_t*)((call_33_1 + 0x10)) = 0;
            *(int64_t*)(call_33_1) = x21;
            *(int64_t*)((char*)(call_33_1) + 0x8) = (call_33_1 + 0x10);
            *(int64_t*)((call_33_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x25) + 0xd0) = call_33_1;
            *(int64_t*)((char*)(call_33_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_33_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_33_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x20) = (call_33_1 + 0x28);
            *(uint8_t*)((char*)(call_33_1) + 0x3c) = 0;
            x0 = (int64_t)(call_33_1);
        }
        if (((int32_t)(this->i32_e0)) != 7) {
            auto call_35_1 = sub_a9c100(this);
            x0 = (int64_t)(call_35_1);
        }
        goto loc_ab6418;
        loc_ab6470:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_42_1 = operator_new@plt(72);
            memset@plt(call_42_1, 0, 72);
            *(int64_t*)(call_42_1) = &vtable_AudioMgr;
            *(int64_t*)((call_42_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_42_1;
            *(int64_t*)((char*)(call_42_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x10) = (call_42_1 + 0x18);
            auto call_42_3 = operator_new@plt(16);
            *(int32_t*)(call_42_3) = 0;
            *(int64_t*)((char*)(call_42_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_42_1 + 56)), call_42_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_42_1 + 48)), call_42_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_42_1) + 0x28) = call_42_3;
            *(int64_t*)((char*)(call_42_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a3901c(x8);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 800));
        sub_14457c8(x20);
        sub_142f4e4(this->ptr_318);
        sub_ab2ae0(this);
        if (((int32_t)(this->i32_e0)) == 9) {
            sub_a87380();
            if (*(int64_t*)((char*)(x25) + 0xd0) == 0) {
                loc_ab6574: // loop header
                auto call_49_1 = operator_new@plt(64);
                *(int64_t*)((call_49_1 + 0x10)) = 0;
                *(int64_t*)(call_49_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_49_1) + 0x8) = (call_49_1 + 0x10);
                *(int64_t*)((call_49_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x25) + 0xd0) = call_49_1;
                *(int64_t*)((char*)(call_49_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_49_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_49_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_49_1) + 0x20) = (call_49_1 + 0x28);
                *(uint8_t*)((char*)(call_49_1) + 0x3c) = 0;
            }
            loc_ab65b4: // loop header
            sub_5c05bc();
            sub_ab6ae0(this);
            x8 = (int64_t)(this->i32_e0);
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(13)) goto loc_ab65fc;
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 11392) == 0) goto loc_ab65fc;
            loc_ab65e0: // loop header
            auto call_52_1 = sub_ab6bb0(this);
            x0 = (int64_t)(call_52_1);
            goto loc_ab6440;
        }
        sub_a87308();
        if (*(int64_t*)((char*)(x25) + 0xd0) != 0) goto loc_ab65b4;
        goto loc_ab6574;
        loc_ab65fc:
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_3e0) + 0x240));
        x8 = (int64_t)(*(int64_t*)((char*)(this->ptr_3e0) + 0x248));
        x20 = (int64_t)(this->ptr_3e0);
        if (x0 == x8) goto loc_ab65e0;
        x22 = (int64_t)((((int64_t)((x8 - x0)) >> 4) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)(x22)) >= 1) {
            auto vcall_57_1 = x0->vfunc_5();
            if (((vcall_57_1) & 1) == 0) goto loc_ab65e0;
            x8 = 88;
            x21 = 0;
            x22 = (int64_t)(((int32_t)(x22)));
            loc_ab6644: // loop header
            x21 = (int64_t)((x21 + 1));
            if (x21 < x22) {
                auto vcall_60_1 = ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x240) + x8) - 0x28)))->vfunc_72();
                x8 = (int64_t)((x8 + 48));
                if (((vcall_60_1) & 1) != 0) goto loc_ab6644;
                goto loc_ab65e0;
            }
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6ec);
        if (((int32_t)(this->i32_3b0)) != 0) goto loc_ab65e0;
        sub_ab3960(this);
        goto loc_ab65e0;
        // 0xab6064..0xab6714: 428 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 74 basic blocks (2 unwind)
    }

    // vtable[37] @ 0xabab44 (584 bytes, 146 instructions)
    // strings: ["Board::Draw","l6\\","UIPauseButton"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (((int32_t)(x0->u8_b4)) == 0) {
            x8 = (int64_t)(this->i32_e0);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 8198) != 0) goto loc_abad24;
            }
            sub_154ec14(arg1, 1);
            sub_14a2358(&local_20, "Board::Draw");
            sub_ab8670(this, arg1);
            sub_71ac28((this + 1352), arg1);
            sub_71ac28((this + 1608), arg1);
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)(call_4_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int64_t*)((call_4_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_4_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = (call_4_1 + 0x28);
                *(uint8_t*)((char*)(call_4_1) + 0x3c) = 0;
            }
            auto call_5_1 = sub_7dedd8(this->ptr_6c8, this);
            if (((call_5_1) & 1) != 0) {
                sub_153bc20(&local_8, 0, 0, 0, 128);
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
                auto call_6_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 800);
                auto call_6_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 800);
                sub_154ee28(arg1, (-((int32_t)(((int32_t)(call_6_2))))), 0, (((int32_t)(this->i32_4c)) + (((int32_t)(call_6_3)) << 2)), (((int32_t)(this->i32_50)) << 1));
                sub_153bc90(&local_8, 1);
                *(__int128*)((arg1 + 56)) = *(__int128*)(&local_8);
                std::string sso_8 = "UIPauseButton";
                auto call_6_6 = sub_5beb44(&sso_8);
                x20 = (int64_t)(call_6_6);
                x20->vfunc_13(arg1);
                *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4)));
            }
            auto call_9_1 = sub_14a2384(&local_20);
            x0 = (int64_t)(call_9_1);
        }
        loc_abad24:
        return x0;
        // 0xabab44..0xabad8c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[38] @ 0xabaa54 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d1 = 0.0;
        if (((int32_t)(this->u8_30f)) != 0) {
            sub_72474c(sp);
            auto call_1_2 = sub_7248b0(sp);
            sub_154e3d4((call_1_2 + 8), ((arg2 == 0) ? 0 : (arg2 + 8)));
            Sexy_WidgetContainer_vfunc_38_0x163f75c(this, arg1, call_1_2);
            d1 = (double)(simd_fneg_2s(*(double*)((char*)(arg2) + 0x10))); // 0xabaac8
            d1 = (double)(simd_fcvtzs_2s(d1)); // 0xabaacc
            d1 = (double)(simd_scvtf_2s(d1)); // 0xabaad0
            double fv1_5 = simd_pack_f32x2((*(float*)((char*)(arg2) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg2) + 0x14) + simd_lane_f32(d1, 1)));
            *(float*)((char*)(arg2) + 0x10) = (*(float*)((char*)(arg2) + 0x10) + simd_lane_f32(d1, 0));
            *(float*)((char*)(arg2) + 0x14) = (*(float*)((char*)(arg2) + 0x14) + simd_lane_f32(d1, 1));
            sub_7249a0(sp, arg2, fv1_5, d1);
            auto call_1_7 = sub_724838(sp);
            x0 = (int64_t)(call_1_7);
        } else {
            auto call_2_1 = Sexy_WidgetContainer_vfunc_38_0x163f75c(this, arg1, arg2);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0xabaa54..0xabab44: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xab2684 (420 bytes, 105 instructions)
    // floats: [2.121995793e-314]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1482b60((this + 184));
        x19 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_aa1d10(this);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(this->i32_e0);
            if (((int32_t)(x8)) != 5) {
                if (x0 != 0) {
                    auto vcall_4_1 = x0->vfunc_21();
                    if (((vcall_4_1) & 1) != 0) goto loc_ab26e4;
                    x8 = (int64_t)(this->i32_e0);
                }
                if ((uint64_t)(((int32_t)((((int32_t)x8) - 3)))) > (uint64_t)(1)) goto loc_ab2710;
            }
            loc_ab26e4:
            sub_96c79c(*(int64_t*)(0x2513070), 0x1194890);
            loc_ab26fc: // loop header
            x0 = 1;
        }
        return x0;
        loc_ab2710:
        if (((int32_t)x8) != 7) {
            if (((int32_t)x8) != 6) goto loc_ab26fc;
            this->f64_3b0 = 2.121995793e-314;
            sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
            auto v12_2 = ((int64_t)((*(int64_t*)((char*)(this->ptr_3e0) + 0x128) - *(int64_t*)((char*)(this->ptr_3e0) + 0x120))) >> 4);
            x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_3e0) + 0x120));
            x8 = (int64_t)((v12_2 * 0xaaaaaaaaaaaaaaab));
            x20 = (int64_t)(this->ptr_3e0);
            if (((int32_t)(x8)) >= 1) {
                x0->vfunc_5();
                x21 = (int64_t)(((x8 & 0xffffffff) - 1));
                if (x21 != 0) {
                    x22 = 88;
                    do {
                        ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x120) + x22) - 0x28)))->vfunc_36();
                        x21 = (int64_t)((x21 - 1));
                        x22 = (int64_t)((x22 + 48));
                    } while (x21 != 0);
                }
            }
            sub_aa5b14(this);
            sub_cabd54(*(int64_t*)(0x2574520), 0, 0);
            goto loc_ab26fc;
        }
        auto call_17_1 = sub_5edfe8();
        auto call_17_2 = sub_a84a1c(this->ptr_3e0, call_17_1);
        x19 = (int64_t)(call_17_2);
        if (x19 == 0) goto loc_ab26fc;
        auto call_18_1 = sub_5edfe8();
        auto vcall_18_2 = x19->vfunc_4(call_18_1);
        if (((vcall_18_2) & 1) == 0) goto loc_ab26fc;
        auto call_19_1 = sub_5f4ff0(x19);
        x19 = (int64_t)(call_19_1);
        if (x19 == 0) goto loc_ab26fc;
        auto call_20_1 = sub_650050(x19);
        if (((call_20_1) & 1) == 0) goto loc_ab26fc;
        x19->vfunc_51();
        goto loc_ab26fc;
        // 0xab2684..0xab2828: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[52] @ 0xaa96cc (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        Sexy_Widget_vfunc_52_0x14cc354(this);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(this);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        local_c = 0;
        auto v2_1 = (((int32_t)(((((int32_t)(this->i32_d8)) >= 0) ? ((int32_t)(this->i32_d8)) : (((int32_t)(this->i32_d8)) + 1)))) << 5);
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(v2_1)) & 0xffffffc0))) + 232))))));
        sub_a38ec0(x0, &local_8);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe608);
        local_8 = (int64_t)(((int32_t)x22));
        local_c = (int64_t)(((int32_t)x21));
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(vcall_2_3));
        x20 = (int64_t)(*(int64_t*)((char*)(vcall_2_3) + 0x8));
        x23 = (int64_t)(*(int64_t*)(0x2513070));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x19->vfunc_5(&local_8);
                x0 = (int64_t)(vcall_3_1);
                x19 = (int64_t)((x19 + 48));
            } while (x20 != x19);
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
        }
        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x23);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xaa96cc..0xaa9870: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[54] @ 0xaa96b4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_52(arg1, (((int32_t)(this->i32_43c)) + ((int32_t)(arg2))), this->i32_4c, this->i32_50) /* Board::vfunc_52 */;
        // 0xaa96b4..0xaa96cc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xabad90 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xabad90..0xabad94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xabad8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xabad8c..0xabad90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xab21d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab21dc(this);
        // 0xab21d8..0xab21dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xab24c8 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_7dedd8(this->ptr_6c8, this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            sub_5c03a4((((int32_t)(this->i32_44)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))), (((int32_t)(this->i32_48)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)))), 200);
            auto call_1_2 = sub_5c00bc(arg1);
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(this->i32_e0);
                if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(13)) goto loc_ab2568;
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 12102) == 0) goto loc_ab2568;
            }
        }
        loc_ab2544: // loop header
        return x0;
        loc_ab2568:
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x10))); // 0xab2588
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x20);
        d1 = (double)(simd_scvtf_2s(this->f64_44)); // 0xab25a8
        double fv6_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((this + 1124))), (simd_lane_f32(d0, 1) - *(float*)((char*)((this + 1124)) + 0x4)));
        float vl6_2_x = ((simd_lane_f32(d0, 0) - *(float*)((this + 1124))) + simd_lane_f32(d1, 0));
        float vl6_3_y = ((simd_lane_f32(d0, 1) - *(float*)((char*)((this + 1124)) + 0x4)) + simd_lane_f32(d1, 1));
        double fv6_4 = simd_pack_f32x2((vl6_2_x / *(float*)((char*)((this + 1120)) + 0)), (vl6_3_y / *(float*)((char*)((this + 1120)) + 0)));
        double fv6_5 = simd_pack_f32x2((*(float*)((this + 1124)) - simd_lane_f32(d1, 0)), (*(float*)((char*)((this + 1124)) + 0x4) - simd_lane_f32(d1, 1)));
        d0 = (double)(simd_frintm_2s(fv6_4)); // 0xab25bc
        float vl6_6_x = ((*(float*)((this + 1124)) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0));
        float vl6_7_y = ((*(float*)((char*)((this + 1124)) + 0x4) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl6_6_x, vl6_7_y))); // 0xab25c4
        *(double*)(&local_10) = d0;
        auto call_6_8 = sub_71ba58(this->ptr_3e8, sp, d0, d1, fv6_5, simd_pack_f32x2(*(float*)((char*)((this + 1120)) + 0), *(float*)((char*)((this + 1120)) + 0)));
        x0 = (int64_t)(call_6_8);
        goto loc_ab2544;
        // 0xab24c8..0xab25dc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[78] @ 0xab22cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab21dc(this);
        // 0xab22cc..0xab22d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0xab25dc (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_aa955c();
        return sub_5c01f8(-100, -100, 0);
        // 0xab25dc..0xab25fc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xab25fc (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        float s0 = 0.0f;
        double d1 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(this->ptr_3e8);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this);
        s0 = (float)(farg0);
        if (x0 != 0) {
            d1 = (double)(simd_scvtf_2s(*(double*)(x1))); // 0xab2638
            double fv1_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) - *(float*)((x8 + 1124))), (simd_lane_f32(d1, 1) - *(float*)((char*)((x8 + 1124)) + 0x4)));
            float vl1_2_x = ((simd_lane_f32(d1, 0) - *(float*)((x8 + 1124))) / *(float*)((char*)((x8 + 1120)) + 0));
            float vl1_3_y = ((simd_lane_f32(d1, 1) - *(float*)((char*)((x8 + 1124)) + 0x4)) / *(float*)((char*)((x8 + 1120)) + 0));
            d1 = (double)(simd_frintm_2s(simd_pack_f32x2(vl1_2_x, vl1_3_y))); // 0xab2644
            double fv1_4 = simd_pack_f32x2((*(float*)((x8 + 1124)) + simd_lane_f32(d1, 0)), (*(float*)((char*)((x8 + 1124)) + 0x4) + simd_lane_f32(d1, 1)));
            d1 = (double)(simd_fcvtzs_2s(fv1_4)); // 0xab264c
            *(double*)(x1) = d1;
            *(double*)(&local_0) = d1;
            auto call_1_5 = sub_71bcd4(x0, sp, s0, d1, *(double*)((x8 + 1124)), simd_pack_f32x2(*(float*)((char*)((x8 + 1120)) + 0), *(float*)((char*)((x8 + 1120)) + 0)));
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0xab25fc..0xab2684: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[90] @ 0xab2174 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this->i32_44);
        if (((int32_t)((((int32_t)(x0->i32_44)) - ((int32_t)(x0->i32_438))))) > ((int32_t)(x1))) {
            return 0;
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x4c))) + ((int32_t)x8)))) > ((int32_t)x1)) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x48));
            if (((int32_t)((((int32_t)(x8)) - ((int32_t)(*(int32_t*)((char*)(x0) + 0x43c)))))) <= ((int32_t)x2)) {
                return (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) + ((int32_t)x8)))) > ((int32_t)x2));
            }
            return 0;
        }
        return 0;
        // 0xab2174..0xab21d8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5be3c0 (304 bytes, 76 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x5bf5f8 (668 bytes, 167 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf5f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        sub_14d91c8(g_data_0x256a050, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        loc_5bf6c8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                sub_8aeb28(x19);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bf6c8;
        }
        sub_14ea1fc(&local_18);
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x19 == 0) {
            auto call_12_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_12_1;
            *(int32_t*)((char*)(call_12_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_12_1) + 0x88) = 0;
            *(int64_t*)(call_12_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_12_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_12_1 + 0x80)) = 0;
            memset@plt((call_12_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_12_1) + 0x78) = (call_12_1 + 0x80);
            *(int64_t*)((call_12_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_12_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_12_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x90) = (call_12_1 + 0x98);
            *(int32_t*)((char*)(call_12_1) + 0xa8) = 141;
            x19 = (int64_t)(call_12_1);
        }
        auto call_13_1 = sub_11bf240(x19);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5bf5f8..0x5bf894: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5bf894 (264 bytes, 66 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x5bfdbc (560 bytes, 140 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfdbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
        sub_11beef0(x22, 62, /* sret_x8= */ &local_18);
        loc_5bfe7c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x22->vfunc_19(((int32_t)x21), ((int32_t)x20));
            if (((vcall_8_2) & 1) != 0) {
                auto call_9_1 = sub_5bffec(x22);
                if ((uint64_t)(((int32_t)((((int32_t)(call_9_1)) & 255)))) <= (uint64_t)(((uint8_t)(((int32_t)x19))))) goto loc_5bff54;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bfe7c;
        }
        x22 = 0;
        loc_5bff5c:
        sub_14ea1fc(&local_18);
        return x22;
        loc_5bff54:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_5bff5c;
        // 0x5bfdbc..0x5bffec: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5bffec (208 bytes, 52 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bffec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xaa))) != 0) {
            x8 = (int64_t)((arg0 + 169));
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
            x8 = (int64_t)((x19 + 210));
        }
        x0 = (int64_t)(*(uint8_t*)(x8));
        return x0;
        // 0x5bffec..0x5c00bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5c00bc (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c00bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))));
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x48))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))));
        auto call_0_3 = sub_5bfdbc(v0_1, v0_2, 200);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            return x0->vfunc_18(arg0);
        }
        return x0;
        // 0x5c00bc..0x5c011c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5c01f8 (428 bytes, 107 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c01f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256a050);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(g_data_0x256a050, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_11_5 = x21->vfunc_19(((int32_t)x20), ((int32_t)x19));
        if (((vcall_11_5) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x199))) == 0) goto loc_5c0374;
        }
        x21->vfunc_17(((int32_t)x20), ((int32_t)x19));
        x0 = 1;
        loc_5c034c: // loop header
        *(uint16_t*)((char*)(x21) + 0x198) = 0;
        goto loc_5c0350;
        loc_5c0374:
        x0 = 0;
        goto loc_5c034c;
        // 0x5c01f8..0x5c03a4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x5c03a4 (232 bytes, 58 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c03a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5be054(g_data_0x256a050);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
            auto vcall_5_2 = x21->vfunc_15(((int32_t)x20), ((int32_t)x19));
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0x5c03a4..0x5c048c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5c05bc (552 bytes, 138 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c05bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        loc_5c066c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 280));
            x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0xe0));
            do {
                if (*(int64_t*)((char*)(x19) + 0x130) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x120) == 0) goto loc_5c072c;
                }
                x20->vfunc_40();
                bool cond_11 = (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) != ((int32_t)x22));
                x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))));
            } while (cond_11);
            loc_5c072c:
            x19->vfunc_25();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c066c;
        }
        auto call_13_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5c05bc..0x5c07e4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x5c07e4 (608 bytes, 152 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c07e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        x22 = 0x2593760;
        loc_5c089c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 0xb0));
            if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
                auto call_9_1 = sub_9572e8(*(int64_t*)(x22), x20);
                if (((call_9_1) & 1) == 0) goto loc_5c09ac;
            }
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) == 0) {
                if (*(int64_t*)((char*)(x19) + 0xb0) != *(int64_t*)((char*)(x19) + 0xb8)) {
                    sub_956fec(*(int64_t*)(x22), x20);
                }
                x19->vfunc_24();
                x19->vfunc_26(1);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c089c;
        }
        x19 = 1;
        loc_5c09b8:
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_5c09ac:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = 0;
        goto loc_5c09b8;
        // 0x5c07e4..0x5c0a44: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0x5c1128 (524 bytes, 131 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 62, /* sret_x8= */ &local_18);
        loc_5c11dc: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x20->vfunc_21();
            if (((vcall_8_2) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x90))) & (1ULL << 1)) == 0) {
                    x20->vfunc_14(arg0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c11dc;
        }
        auto call_12_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x5c1128..0x5c1334: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x5ccdc4 (92 bytes, 23 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ccdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5ccdc4(arg0, *(int64_t*)(arg1));
            sub_5ccdc4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5ccdc4..0x5cce20: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5edfe8 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5edfe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a920));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a920) = call_1_1;
            auto call_1_2 = sub_105f848();
            call_1_1->vfunc_8("VictoryOutroModule", call_1_2, g_data_0x5ee0b8);
            sub_5ee0f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a920));
        }
        return x0;
        // 0x5edfe8..0x5ee050: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5ee0f8 (200 bytes, 50 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ee0f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "VictoryOutroModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5ee328, 0x100, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ee0f8..0x5ee1c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5f4ff0 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f4ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_5f5060;
            }
        }
        x19 = 0;
        loc_5f5060:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x5f4ff0..0x5f50ac: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x62feb8 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62feb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_630200(arg0);
        // 0x62feb8..0x62febc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x62febc (60 bytes, 15 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62febc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_630200(arg0);
        sub_10eaaf4();
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            return sub_10ebda0();
        }
        return sub_10ebc90();
        // 0x62febc..0x62fef8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6300f8 (264 bytes, 66 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6300f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_636970(x19);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            goto loc_6301ac;
        }
        x19 = 0;
        loc_6301ac:
        return (((int32_t)x19) & 1);
        // 0x6300f8..0x630200: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x630200 (264 bytes, 66 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_636acc(x19);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            goto loc_6302b4;
        }
        x19 = 0;
        loc_6302b4:
        return (((int32_t)x19) & 1);
        // 0x630200..0x630308: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x6335c8 (164 bytes, 41 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6335c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            auto call_1_2 = sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        *(int32_t*)((char*)(x8) + 0x28) = 0;
        return x0;
        // 0x6335c8..0x63366c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x650050 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x89))) & 1);
        // 0x650050..0x65005c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68d620 (544 bytes, 136 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        x19 = (int64_t)((arg0 + 0x88));
        if (v0_1 != 0) {
            auto call_1_1 = sub_68e7a8(arg0);
            x26 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a0));
            x27 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a8));
            if (x26 == x27) goto loc_68d7ec;
            x19 = 1;
            x25 = (int64_t)((&local_10 | 1));
            x28 = (int64_t)((arg0 + 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_68d834;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_68d704;
                        goto loc_68d714;
                    }
                    auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_9_1);
                    loc_68d704:
                    memcpy@plt(x23, x22, x21);
                    loc_68d714:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x88)) >> 1) : *(int64_t*)((char*)(arg0) + 0x90));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x88));
                if (x2 == v12_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x98)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_68d7bc;
                    if (x2 == 0) goto loc_68d7fc;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_68d770: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_68d770;
                        x21 = 0;
                        if ((((int32_t)x8) & 1) == 0) goto loc_68d7b4;
                        loc_68d798: // loop header
                        operator_delete@plt(local_20);
                        if ((((int32_t)x21) & 1) != 0) goto loc_68d7d4;
                        goto loc_68d7fc;
                    }
                }
                x19 = (int64_t)((((int32_t)x19) + 1));
                x21 = 1;
                if ((((int32_t)x8) & 1) != 0) goto loc_68d798;
                loc_68d7b4:
                if (((int32_t)x21) == 0) {
                    goto loc_68d7fc;
                }
                loc_68d7d4:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
            goto loc_68d7fc;
        }
        x19 = 0;
        loc_68d7fc:
        return ((int32_t)x19);
        loc_68d7bc:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(x21);
                x19 = (int64_t)((((int32_t)x19) + 1));
                goto loc_68d7d4;
            }
        }
        operator_delete@plt(x21);
        goto loc_68d7fc;
        loc_68d7ec:
        x19 = 1;
        goto loc_68d7fc;
        loc_68d834:
        throw_length_error_0x5ac64c(&local_10);
        // 0x68d620..0x68d840: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x68fd80 (176 bytes, 44 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68fd80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ca98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xa88) = call_2_1;
                auto call_2_2 = sub_1314120();
                call_2_1->vfunc_8("EpicQuest", call_2_2, g_data_0x68cf2c);
                sub_68cf6c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa88));
            }
            ((auto(*)(...))(x22))(x19, "ThymedEventQuest", x2, g_data_0x68fe34);
            sub_68fe84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        }
        return x0;
        // 0x68fd80..0x68fe30: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6b8c40 (324 bytes, 81 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b8c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != arg2) {
            x9 = (int64_t)(arg1);
            x22 = 0;
            loc_6b8c74: // loop header
            x8 = (int64_t)(x22);
            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            x22 = (int64_t)((x22 + 1));
            if (x10 != 0) {
                do {
                    x9 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)(x10));
                } while (*(int64_t*)(x9) != 0);
                goto loc_6b8cc0;
            }
            x10 = (int64_t)((x9 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x9 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) != x9) {
                do {
                    bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                    x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                    x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                } while (cond_6);
                loc_6b8cc0:
                if (x9 != arg2) goto loc_6b8c74;
                goto loc_6b8cd8;
            }
            x9 = (int64_t)(x11);
            if (x9 != arg2) goto loc_6b8c74;
            loc_6b8cd8:
            if ((uint64_t)(x8) >= (uint64_t)(0xaaaaaaaaaaaaaaa)) goto loc_6b8d28;
            auto call_11_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            *(int64_t*)(arg0) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_11_1 + (x22 * 24));
            auto call_11_2 = sub_6bb2e4(arg0, arg1, arg2, x22);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        loc_6b8d28:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6b8c40..0x6b8d84: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x6bb2e4 (316 bytes, 79 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bb2e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x21 != arg2) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                x8 = (int64_t)((x21 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(x8);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) goto loc_6bb3a8;
                    goto loc_6bb3b8;
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6bb418;
                x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                    x22 = (int64_t)((x22 + 0x1));
                    if (x23 != 0) goto loc_6bb38c;
                    goto loc_6bb39c;
                }
                auto call_9_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x22) + 0x8) = x23;
                *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                x22 = (int64_t)(call_9_1);
                loc_6bb38c:
                auto call_10_1 = memcpy@plt(x22, x24, x23);
                x0 = (int64_t)(call_10_1);
                loc_6bb39c:
                *(uint8_t*)((char*)(x22) + x23) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    loc_6bb3a8: // loop header
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_12);
                    if (x21 != 0) goto loc_6bb3a8;
                    goto loc_6bb3ec;
                }
                loc_6bb3b8:
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_15 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
                    } while (cond_15);
                    goto loc_6bb3ec;
                }
                x21 = (int64_t)(x9);
                loc_6bb3ec:
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            } while (x21 != arg2);
        }
        return x0;
        loc_6bb418:
        throw_length_error_0x5ac64c(x22);
        // 0x6bb2e4..0x6bb420: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x71a6e0 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71a6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x34), 3.4028235e+38f); // 0x71a714
        s8 = (float)(*(float*)((char*)(arg0) + 0x34));
        if (s8 < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0x71a758
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                if (*(int64_t*)((char*)(arg0) + 0x68) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x58) == 0) goto loc_71a7bc;
                }
                *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x64);
                local_8 = (int64_t)(&vtable_Sexy_Delegate0);
                *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x58);
                *(double*)((char*)(arg0) + 0x30) = simd_splat_gpr(0x7f7fffff);
                *(int64_t*)((char*)(arg0) + 0x60) = 0;
                *(int64_t*)((char*)(arg0) + 0x68) = 0;
                *(int64_t*)((char*)(arg0) + 0x58) = 0;
                *(int32_t*)((char*)(arg0) + 0x70) = 0;
                *(uint8_t*)((char*)(arg0) + 0x41) = 0;
                ((RtObject*)(&local_8))->vfunc_15();
                loc_71a7bc:
                x0 = 1;
                goto loc_71a7c8;
            }
        }
        x0 = 0;
        loc_71a7c8:
        return x0;
        // 0x71a6e0..0x71a7f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x71a84c (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71a84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(double*)((char*)(arg0) + 0x30) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        return;
        // 0x71a84c..0x71a86c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71aae8 (300 bytes, 75 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71aae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(arg1);
        *(float*)((char*)(arg0) + 0x30) = ((TimeMgr*)(x23))->m_curTime;
        *(float*)((char*)(arg0) + 0x34) = (((TimeMgr*)(x23))->m_curTime + farg0);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(arg2);
        if (*(int64_t*)((char*)(arg0) + 0x68) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x58) == 0) goto loc_71abd0;
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x64);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        auto vcall_4_1 = ((RtObject*)(&local_8))->vfunc_15();
        x0 = (int64_t)(vcall_4_1);
        loc_71abd0:
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)x19);
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        return x0;
        // 0x71aae8..0x71ac14: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x71ac14 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ac14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x44) = farg0;
        *(float*)((char*)(arg0) + 0x48) = farg1;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        *(uint8_t*)((char*)(arg0) + 0x41) = 1;
        return;
        // 0x71ac14..0x71ac28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71ac28 (1672 bytes, 418 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ac28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x34), 3.4028235e+38f); // 0x71ac6c
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x34) < 3.4028235e+38f) {
            sub_153bb8c(&local_18);
            x22 = (int64_t)TimeMgr::GetInstance();
            s9 = (float)(*(float*)((char*)(arg0) + 0x34));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
                x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3c));
                x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
                s10 = (float)(*(float*)((char*)(arg0) + 0x30));
                if (x22 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x22 = (int64_t)(call_5_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s9 - s10)), 0.001f); // 0x71ad10
                s0 = (float)((s9 - s10));
                s8 = (float)(0.001f);
                if (fabsf(s0) >= s8) goto loc_71ae88;
                loc_71ad18: // loop header
                if ((uint64_t)(((int32_t)x21)) > (uint64_t)(14)) goto loc_71aedc;
                if ((((int32_t)((1 << (((int32_t)x21) & 31)))) & 30464) != 0) goto loc_71aed8;
                goto loc_71aedc;
            }
            nzcv = arm64_fcmp_nzcv(s9, ((TimeMgr*)(x22))->m_curTime); // 0x71ad48
            s0 = (float)(((s9 < ((TimeMgr*)(x22))->m_curTime) ? s9 : ((TimeMgr*)(x22))->m_curTime)); // 0x71ad4c
            auto call_10_1 = sub_153bd64((arg0 + 16), 0, (s0 - *(float*)((char*)(arg0) + 0x30)), *(float*)((char*)(arg0) + 0x30), 1.0f, (s9 - *(float*)((char*)(arg0) + 0x30)));
            float prev_s0_10_2 = s0;
            s0 = (float)(simd_scvtf(*(float*)(call_10_1))); // 0x71ad7c
            float fv10_3 = ((1.0f - ((prev_s0_10_2 - *(float*)((char*)(arg0) + 0x30)) / (s9 - *(float*)((char*)(arg0) + 0x30)))) * s0);
            auto call_10_4 = sub_153bd64((arg0 + 32), 0, s0);
            s0 = (float)(simd_scvtf(*(float*)(call_10_4))); // 0x71ad94
            float fv10_5 = (fv10_3 + (((prev_s0_10_2 - *(float*)((char*)(arg0) + 0x30)) / (s9 - *(float*)((char*)(arg0) + 0x30))) * s0));
            auto call_10_6 = sub_153bd64(&local_18, 0, fv10_5);
            *(int32_t*)(call_10_6) = ((int32_t)(((int32_t)(fv10_5))));
            auto call_10_7 = sub_153bd64((arg0 + 16), 1);
            s0 = (float)(simd_scvtf(*(float*)(call_10_7))); // 0x71adc4
            float fv10_8 = ((1.0f - ((prev_s0_10_2 - *(float*)((char*)(arg0) + 0x30)) / (s9 - *(float*)((char*)(arg0) + 0x30)))) * s0);
            auto call_10_9 = sub_153bd64((arg0 + 32), 1, s0);
            s0 = (float)(simd_scvtf(*(float*)(call_10_9))); // 0x71addc
            float fv10_10 = (fv10_8 + (((prev_s0_10_2 - *(float*)((char*)(arg0) + 0x30)) / (s9 - *(float*)((char*)(arg0) + 0x30))) * s0));
            auto call_10_11 = sub_153bd64(&local_18, 1, fv10_10);
            *(int32_t*)(call_10_11) = ((int32_t)(((int32_t)(fv10_10))));
            auto call_10_12 = sub_153bd64((arg0 + 16), 2);
            s0 = (float)(simd_scvtf(*(float*)(call_10_12))); // 0x71ae0c
            float fv10_13 = ((1.0f - ((prev_s0_10_2 - *(float*)((char*)(arg0) + 0x30)) / (s9 - *(float*)((char*)(arg0) + 0x30)))) * s0);
            auto call_10_14 = sub_153bd64((arg0 + 32), 2, s0);
            s0 = (float)(simd_scvtf(*(float*)(call_10_14))); // 0x71ae24
            float fv10_15 = (fv10_13 + (((prev_s0_10_2 - *(float*)((char*)(arg0) + 0x30)) / (s9 - *(float*)((char*)(arg0) + 0x30))) * s0));
            auto call_10_16 = sub_153bd64(&local_18, 2, fv10_15);
            *(int32_t*)(call_10_16) = ((int32_t)(((int32_t)(fv10_15))));
            auto call_10_17 = sub_153bd64((arg0 + 16), 3);
            s0 = (float)(simd_scvtf(*(float*)(call_10_17))); // 0x71ae54
            float fv10_18 = ((1.0f - ((prev_s0_10_2 - *(float*)((char*)(arg0) + 0x30)) / (s9 - *(float*)((char*)(arg0) + 0x30)))) * s0);
            auto call_10_19 = sub_153bd64((arg0 + 32), 3, s0);
            s0 = (float)(simd_scvtf(*(float*)(call_10_19))); // 0x71ae6c
            float fv10_20 = (fv10_18 + (((prev_s0_10_2 - *(float*)((char*)(arg0) + 0x30)) / (s9 - *(float*)((char*)(arg0) + 0x30))) * s0));
            auto call_10_21 = sub_153bd64(&local_18, 3, fv10_20);
            *(int32_t*)(call_10_21) = ((int32_t)(((int32_t)(fv10_20))));
            loc_71b1c8:
            sub_154e9ac(arg1);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
            sub_ce46a4(/* sret_x8= */ &local_8);
            sub_154ee28(arg1, local_8, local_c, local_10, local_14);
            auto call_54_4 = sub_154eb48(arg1);
            x0 = (int64_t)(call_54_4);
        }
        return x0;
        loc_71ae88:
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x22))->m_curTime - s10) / s0), 0.0f); // 0x71ae94
        s0 = (float)(((((TimeMgr*)(x22))->m_curTime - s10) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x71aea0
            if (s0 >= 1.0f) goto loc_71ad18;
            auto call_13_1 = sub_7ca638(((int32_t)x21));
            float fv13_2 = ((call_13_1 * ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x26)))))))) + ((float)((int32_t)x26)));
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3c));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            x25 = (int64_t)(((int32_t)(fv13_2)));
            s9 = (float)(*(float*)((char*)(arg0) + 0x34));
            s10 = (float)(*(float*)((char*)(arg0) + 0x30));
            goto loc_71aedc;
        }
        loc_71aed8:
        x25 = (int64_t)(((int32_t)x26));
        loc_71aedc:
        local_18 = (int64_t)(((int32_t)x25));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if (x22 == 0) {
            auto call_16_1 = operator_new@plt(104);
            memset@plt(call_16_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_16_1;
            *(int64_t*)(call_16_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_16_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s10)), s8); // 0x71af20
        s0 = (float)((s9 - s10));
        if (fabsf(s0) < s8) {
            loc_71af28: // loop header
            if ((uint64_t)(((int32_t)x21)) > (uint64_t)(14)) goto loc_71af9c;
            if ((((int32_t)((1 << (((int32_t)x21) & 31)))) & 30464) != 0) goto loc_71af98;
            goto loc_71af9c;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x22))->m_curTime - s10) / s0), 0.0f); // 0x71af54
        s0 = (float)(((((TimeMgr*)(x22))->m_curTime - s10) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x71af60
            if (s0 >= 1.0f) goto loc_71af28;
            auto call_23_1 = sub_7ca638(((int32_t)x21));
            float fv23_2 = ((call_23_1 * ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x26)))))))) + ((float)((int32_t)x26)));
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3c));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            x25 = (int64_t)(((int32_t)(fv23_2)));
            s9 = (float)(*(float*)((char*)(arg0) + 0x34));
            s10 = (float)(*(float*)((char*)(arg0) + 0x30));
            goto loc_71af9c;
        }
        loc_71af98:
        x25 = (int64_t)(((int32_t)x26));
        loc_71af9c:
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (x22 == 0) {
            auto call_26_1 = operator_new@plt(104);
            memset@plt(call_26_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_26_1;
            *(int64_t*)(call_26_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_26_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s10)), s8); // 0x71afe0
        s0 = (float)((s9 - s10));
        if (fabsf(s0) < s8) {
            loc_71afe8: // loop header
            if ((uint64_t)(((int32_t)x21)) > (uint64_t)(14)) goto loc_71b05c;
            if ((((int32_t)((1 << (((int32_t)x21) & 31)))) & 30464) != 0) goto loc_71b058;
            goto loc_71b05c;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x22))->m_curTime - s10) / s0), 0.0f); // 0x71b014
        s0 = (float)(((((TimeMgr*)(x22))->m_curTime - s10) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x71b020
            if (s0 >= 1.0f) goto loc_71afe8;
            auto call_33_1 = sub_7ca638(((int32_t)x21));
            float fv33_2 = ((call_33_1 * ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x26)))))))) + ((float)((int32_t)x26)));
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3c));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            x25 = (int64_t)(((int32_t)(fv33_2)));
            s9 = (float)(*(float*)((char*)(arg0) + 0x34));
            s10 = (float)(*(float*)((char*)(arg0) + 0x30));
            goto loc_71b05c;
        }
        loc_71b058:
        x25 = (int64_t)(((int32_t)x26));
        loc_71b05c:
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if (x22 == 0) {
            auto call_36_1 = operator_new@plt(104);
            memset@plt(call_36_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_36_1;
            *(int64_t*)(call_36_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_36_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s10)), s8); // 0x71b0a0
        s0 = (float)((s9 - s10));
        if (fabsf(s0) < s8) {
            loc_71b0a8: // loop header
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x21) & 31)))) & 30464) != 0) goto loc_71b10c;
            }
            x25 = (int64_t)(((int32_t)x26));
            goto loc_71b10c;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x22))->m_curTime - s10) / s0), 0.0f); // 0x71b0d8
        s0 = (float)(((((TimeMgr*)(x22))->m_curTime - s10) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x71b0e4
            if (s0 >= 1.0f) goto loc_71b0a8;
            auto call_43_1 = sub_7ca638(((int32_t)x21));
            float fv43_2 = ((call_43_1 * ((float)((int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)x25)))))))) + ((float)((int32_t)x25)));
            x25 = (int64_t)(((int32_t)(fv43_2)));
        }
        loc_71b10c:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x41))) != 0) {
            x20 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x44))));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
            s9 = (float)(*(float*)((char*)(arg0) + 0x30));
            s10 = (float)(*(float*)((char*)(arg0) + 0x48));
            s11 = (float)(*(float*)((char*)(arg0) + 0x34));
            if (x21 == 0) {
                auto call_46_1 = operator_new@plt(104);
                memset@plt(call_46_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_46_1;
                *(int64_t*)(call_46_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_46_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s11 - s9)), s8); // 0x71b164
            x25 = (int64_t)(((int32_t)(s10)));
            s0 = (float)((s11 - s9));
            if (fabsf(s0) >= s8) goto loc_71b230;
            loc_71b170: // loop header
            if ((uint64_t)(((int32_t)x22)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x22) & 31)))) & 30464) != 0) {
                    x25 = (int64_t)(((int32_t)x20));
                }
            }
            s8 = (float)(((float)((int32_t)x25)));
            if (x21 == 0) {
                loc_71b198: // loop header
                auto call_52_1 = operator_new@plt(104);
                memset@plt(call_52_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_52_1;
                *(int64_t*)(call_52_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_52_1);
            }
            loc_71b1c4: // loop header
            *(float*)((char*)(x21) + 0x30) = s8;
        }
        goto loc_71b1c8;
        loc_71b230:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s9) / s0), 0.0f); // 0x71b23c
        s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s9) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x71b248
            if (s0 >= 1.0f) goto loc_71b170;
            auto call_59_1 = sub_7ca638(((int32_t)x22));
            float fv59_2 = ((call_59_1 * ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x20)))))))) + ((float)((int32_t)x20)));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(fv59_2))))))));
            if (x21 != 0) goto loc_71b1c4;
            goto loc_71b198;
        }
        s8 = (float)(((float)((int32_t)(((int32_t)x20)))));
        if (x21 != 0) goto loc_71b1c4;
        goto loc_71b198;
        // 0x71ac28..0x71b2b0: 418 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 64 basic blocks (0 unwind)
    }

    // helper @ 0x71ba58 (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ba58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(arg1);
        if (x8 == x0) {
            x0 = (int64_t)(x8);
        } else {
            x22 = 0;
            x23 = 0;
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)((x0 + x22)) + 0x68));
                if (x9 != 0) {
                    auto vcall_4_1 = x9->vfunc_3();
                    *(int32_t*)((char*)((*(int64_t*)(arg0) + x22)) + 0x70) = ((int32_t)(((int32_t)(vcall_4_1))));
                    x0 = (int64_t)(*(int64_t*)(arg0));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                x22 = (int64_t)((x22 + 120));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x0)) >> 3) * x24)) > (uint64_t)(x23));
        }
        auto call_6_1 = sub_71c080(x0, x8, sp);
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x10);
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))));
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x20);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x20 = 0;
            x22 = 40;
            x23 = 4;
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                auto vcall_8_1 = ((auto(*)(...))(*(int64_t*)((x8 + x22))))(((x8 + x22) - 0x28), sp);
                x0 = (int64_t)(vcall_8_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(local_30);
                    if (((int32_t)(x8)) != 4) {
                        if (((int32_t)x8) != 3) goto loc_71bb8c;
                        local_30 = (int64_t)(((int32_t)x23));
                    }
                }
                x8 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 1));
                x22 = (int64_t)((x22 + 120));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3) * x24)) > (uint64_t)(x20));
        }
        loc_71bb8c:
        return x0;
        // 0x71ba58..0x71bbb8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x71bcd4 (148 bytes, 37 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71bcd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x18)) {
            x22 = 0;
            x23 = 40;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)((x8 + x23))))(((x8 + x23) - 0x28), arg1, ((int32_t)x19), farg0);
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 48));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - x8)) >> 4) * x24)) > (uint64_t)(x22));
        }
        return x0;
        // 0x71bcd4..0x71bd68: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x71be38 (128 bytes, 32 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71be38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x20 = 0;
            x21 = 0;
            x22 = 0xeeeeeeeeeeeeeeef;
            do {
                x10 = (int64_t)((x8 + x20));
                if (*(int64_t*)((char*)(x10) + 0x48) == 0) {
                    if (*(int64_t*)((char*)(x10) + 0x38) == 0) goto loc_71be8c;
                }
                auto vcall_4_1 = ((RtObject*)((x10 + 48)))->vfunc_11();
                x0 = (int64_t)(vcall_4_1);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                loc_71be8c:
                x20 = (int64_t)((x20 + 120));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x22)) > (uint64_t)(x21));
        }
        return x0;
        // 0x71be38..0x71beb8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x71c080 (2304 bytes, 576 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71c080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_3c = 0, local_50 = 0, local_5c = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x26 = 120;
        x27 = 0xeeeeeeeeeeeeeeef;
        loc_71c0e4: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x19 - 120));
        x28 = (int64_t)((x19 - 240));
        loc_71c108:
        x8 = (int64_t)((x19 - x21));
        x9 = (int64_t)((((int64_t)((x19 - x21)) >> 3) * x27));
        if ((uint64_t)((((int64_t)(x8) >> 3) * x27)) > (uint64_t)(5)) {
            if (x8 <= 839) goto loc_71c8e4;
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(0x8888888888888889)) >> 64));
            x9 = (int64_t)(v6_1);
            x23 = (int64_t)((x21 + (((uint64_t)(v6_1) >> 7) * x26)));
            x24 = (int64_t)(((uint64_t)(v6_1) >> 7));
            if (x8 >= 119881) {
                auto call_7_1 = sub_71d104(x21, (x21 + (((uint64_t)(x9) >> 8) * x26)), x23, (x23 + (((uint64_t)(x9) >> 8) * x26)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_71c980(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            x8 = (int64_t)((x21 + 0x60));
            x9 = (int64_t)(((int32_t)(*(int32_t*)((x21 + 0x60)))));
            x10 = (int64_t)(*(int32_t*)((x21 + 0x60)));
            x11 = (int64_t)(*(int32_t*)((char*)((x21 + (x24 * x26))) + 0x60));
            x12 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x21 + (x24 * x26))) + 0x60))));
            if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)(x11))) {
                if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c1c8;
                x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                x12 = (int64_t)(*(int32_t*)((char*)((x21 + (x24 * x26))) + 0x70));
            }
            if (((int32_t)x9) > ((int32_t)x12)) {
                x9 = (int64_t)(x22);
            } else {
                loc_71c1c8:
                if (x21 == x28) goto loc_71c550;
                x9 = (int64_t)(x28);
                x12 = (int64_t)(((x21 + (x24 * x26)) + 112));
                loc_71c1dc: // loop header
                x13 = (int64_t)(*(int32_t*)((char*)(x9) + 0x60));
                x14 = (int64_t)(((int32_t)x11));
                if (((int32_t)(x13)) == x14) {
                    if (*(int64_t*)((char*)(x9) + 0x68) == 0) goto loc_71c204;
                    x13 = (int64_t)(*(int32_t*)((char*)(x9) + 0x70));
                    x14 = (int64_t)(*(int32_t*)(x12));
                }
                if (((int32_t)x13) <= ((int32_t)x14)) {
                    loc_71c204:
                    x9 = (int64_t)((x9 - 120));
                    if (x21 != x9) goto loc_71c1dc;
                    goto loc_71c550;
                }
                *(__int128*)(&local_5c) = *(__int128*)((char*)(x21) + 0x14);
                *(__int128*)(&local_50) = *(__int128*)((char*)(x21) + 0x8);
                *(__int128*)(&local_3c) = *(__int128*)((char*)(x21) + 0x44);
                *(__int128*)(&local_30) = *(__int128*)((char*)(x21) + 0x38);
                local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x10))));
                *(__int128*)(&local_10) = *(__int128*)(x8);
                *(__int128*)((char*)(x21) + 0x14) = *(__int128*)((char*)(x9) + 0x14);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(x9) + 0x8);
                *(int64_t*)((char*)(x21) + 0x28) = *(int64_t*)((char*)(x9) + 0x28);
                *(__int128*)((char*)(x21) + 0x38) = *(__int128*)((char*)(x9) + 0x38);
                *(__int128*)((char*)(x21) + 0x44) = *(__int128*)((char*)(x9) + 0x44);
                *(int64_t*)((char*)(x21) + 0x58) = *(int64_t*)((char*)(x9) + 0x58);
                *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x70)));
                *(__int128*)(x8) = *(__int128*)((char*)(x9) + 0x60);
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)(&local_5c);
                *(int64_t*)((char*)(x9) + 0x28) = *(int64_t*)((char*)(x21) + 0x28);
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(&local_50);
                *(__int128*)((char*)(x9) + 0x44) = *(__int128*)(&local_3c);
                *(int64_t*)((char*)(x9) + 0x58) = *(int64_t*)((char*)(x21) + 0x58);
                *(__int128*)((char*)(x9) + 0x38) = *(__int128*)(&local_30);
                *(__int128*)((char*)(x9) + 0x60) = *(__int128*)(&local_10);
                *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))));
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x24 = (int64_t)((x21 + 120));
            if ((uint64_t)(x24) >= (uint64_t)(x9)) {
            } else {
                loc_71c398:
                x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x60));
                loc_71c3a4:
                x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x60));
                x11 = (int64_t)(((int32_t)x10));
                if (((int32_t)(x8)) == x11) {
                    if (*(int64_t*)((char*)(x24) + 0x68) == 0) goto loc_71c3cc;
                    x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x70));
                    x11 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                }
                if (((int32_t)x8) > ((int32_t)x11)) goto loc_71c3a0;
                loc_71c3cc:
                x8 = (int64_t)((x9 - 32));
                loc_71c3d8:
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                x11 = (int64_t)(((int32_t)x10));
                if (((int32_t)(x9)) == x11) {
                    if (*(int64_t*)((char*)(x8) + 0x10) == 0) goto loc_71c3d4;
                    x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
                    x11 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                }
                if (((int32_t)x9) <= ((int32_t)x11)) goto loc_71c3d4;
                x9 = (int64_t)((x8 - 88));
                if ((uint64_t)(x24) <= (uint64_t)(x9)) goto loc_71c2d8;
            }
            if (x24 != x23) {
                x8 = (int64_t)((x23 + 0x60));
                x9 = (int64_t)((x24 + 0x60));
                x10 = (int64_t)(*(int32_t*)((x23 + 0x60)));
                x11 = (int64_t)(*(int32_t*)((x24 + 0x60)));
                if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)(*(int32_t*)(x9)))) {
                    if (*(int64_t*)((char*)(x23) + 0x68) == 0) goto loc_71c4f8;
                    x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                    x11 = (int64_t)(*(int32_t*)((char*)(x24) + 0x70));
                }
                if (((int32_t)x10) > ((int32_t)x11)) {
                    *(__int128*)(&local_5c) = *(__int128*)((char*)(x24) + 0x14);
                    *(__int128*)(&local_50) = *(__int128*)((char*)(x24) + 0x8);
                    *(__int128*)(&local_3c) = *(__int128*)((char*)(x24) + 0x44);
                    *(__int128*)(&local_30) = *(__int128*)((char*)(x24) + 0x38);
                    local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
                    *(__int128*)(&local_10) = *(__int128*)(x9);
                    *(__int128*)((char*)(x24) + 0x14) = *(__int128*)((char*)(x23) + 0x14);
                    *(__int128*)((char*)(x24) + 0x8) = *(__int128*)((char*)(x23) + 0x8);
                    *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x23) + 0x28);
                    *(__int128*)((char*)(x24) + 0x38) = *(__int128*)((char*)(x23) + 0x38);
                    *(__int128*)((char*)(x24) + 0x44) = *(__int128*)((char*)(x23) + 0x44);
                    *(int64_t*)((char*)(x24) + 0x58) = *(int64_t*)((char*)(x23) + 0x58);
                    *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)));
                    *(__int128*)(x9) = *(__int128*)(x8);
                    *(__int128*)((char*)(x23) + 0x14) = *(__int128*)(&local_5c);
                    *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x24) + 0x28);
                    *(__int128*)((char*)(x23) + 0x8) = *(__int128*)(&local_50);
                    *(__int128*)((char*)(x23) + 0x38) = *(__int128*)(&local_30);
                    *(int64_t*)((char*)(x23) + 0x58) = *(int64_t*)((char*)(x24) + 0x58);
                    *(__int128*)((char*)(x23) + 0x44) = *(__int128*)(&local_3c);
                    *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
                    *(__int128*)(x8) = *(__int128*)(&local_10);
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_71c4f8:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_71d6e4(x21, x24, arg2);
                auto call_46_2 = sub_71d6e4((x24 + 120), x19, arg2);
                x0 = (int64_t)(call_46_2);
                x23 = (int64_t)((x24 + 120));
                x25 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_71c7cc;
                if ((((int32_t)x25) & 1) != 0) goto loc_71c7e4;
            }
            if ((((int64_t)((x24 - x21)) >> 3) * x27) < (((int64_t)((x19 - x24)) >> 3) * x27)) goto loc_71c0f4;
            goto loc_71c0cc;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1ba1170) + (x9 << 2)) + g_data_0x1ba1170)))(x0);
        loc_71c0cc: // loop header
        auto call_1_1 = sub_71c080((x24 + 120), x19, arg2);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x24);
        x23 = (int64_t)(x21);
        goto loc_71c0e4;
        loc_71c0f4: // loop header
        auto call_3_1 = sub_71c080(x21, x24, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x24 + 120));
        goto loc_71c108;
        loc_71c2d8: // loop header
        *(__int128*)(&local_5c) = *(__int128*)((char*)(x24) + 0x14);
        *(__int128*)(&local_50) = *(__int128*)((char*)(x24) + 0x8);
        *(__int128*)(&local_3c) = *(__int128*)((char*)(x24) + 0x44);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x24) + 0x38);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x70))));
        *(__int128*)(&local_10) = *(__int128*)((char*)(x24) + 0x60);
        *(__int128*)((char*)(x24) + 0x14) = *(__int128*)((char*)(x8) - 0x44);
        *(__int128*)((char*)(x24) + 0x8) = *(__int128*)((char*)(x8) - 0x50);
        *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x8) - 0x30);
        *(__int128*)((char*)(x24) + 0x38) = *(__int128*)((char*)(x8) - 0x20);
        *(__int128*)((char*)(x24) + 0x44) = *(__int128*)((char*)(x8) - 0x14);
        *(int64_t*)((char*)(x24) + 0x58) = *(int64_t*)(x8);
        *(int32_t*)((char*)(x24) + 0x70) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x18)));
        *(__int128*)((char*)(x24) + 0x60) = *(__int128*)((char*)(x8) + 0x8);
        *(__int128*)((char*)(x8) - 0x44) = *(__int128*)(&local_5c);
        *(int64_t*)((char*)(x8) - 0x30) = *(int64_t*)((char*)(x24) + 0x28);
        *(__int128*)((char*)(x8) - 0x50) = *(__int128*)(&local_50);
        *(__int128*)((char*)(x8) - 0x14) = *(__int128*)(&local_3c);
        *(int64_t*)(x8) = *(int64_t*)((char*)(x24) + 0x58);
        *(__int128*)((char*)(x8) - 0x20) = *(__int128*)(&local_30);
        *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_10);
        *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x70)))));
        x0 = (int64_t)((((int32_t)x0) + 1));
        x23 = (int64_t)(((x23 == x24) ? x9 : x23));
        x24 = (int64_t)((x24 + 120));
        goto loc_71c398;
        loc_71c3a0: // loop header
        x24 = (int64_t)((x24 + 120));
        goto loc_71c3a4;
        loc_71c3d4: // loop header
        x8 = (int64_t)((x8 - 120));
        goto loc_71c3d8;
        loc_71c550:
        x9 = (int64_t)((x19 - 0x18));
        x11 = (int64_t)(*(int32_t*)((x19 - 0x18)));
        x12 = (int64_t)(((int32_t)x10));
        x23 = (int64_t)((x21 + 120));
        if (x12 == ((int32_t)(*(int32_t*)(x9)))) {
            if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c580;
            x11 = (int64_t)(*(int32_t*)((char*)(x19) - 0x8));
            x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
        }
        if (((int32_t)x12) <= ((int32_t)x11)) {
            loc_71c580:
            if (x23 == x22) goto loc_71c8f4;
            x23 = (int64_t)((x21 + 240));
            loc_71c58c: // loop header
            x11 = (int64_t)(*(int32_t*)((char*)(x23) - 0x18));
            x12 = (int64_t)(((int32_t)x10));
            if (x12 == ((int32_t)(x11))) {
                if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c5b4;
                x11 = (int64_t)(*(int32_t*)((char*)(x23) - 0x8));
                x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
            }
            if (((int32_t)x12) <= ((int32_t)x11)) {
                loc_71c5b4:
                x23 = (int64_t)((x23 + 120));
                if (x19 != x23) goto loc_71c58c;
                goto loc_71c8f4;
            }
            *(__int128*)(&local_5c) = *(__int128*)((char*)(x23) - 0x64);
            *(__int128*)(&local_50) = *(__int128*)((char*)(x23) - 0x70);
            *(__int128*)(&local_3c) = *(__int128*)((char*)(x23) - 0x34);
            *(__int128*)(&local_30) = *(__int128*)((char*)(x23) - 0x40);
            local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) - 0x8))));
            *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x18);
            *(__int128*)((char*)(x23) - 0x64) = *(__int128*)((char*)(x19) - 0x64);
            *(__int128*)((char*)(x23) - 0x70) = *(__int128*)((char*)(x19) - 0x70);
            *(int64_t*)((char*)(x23) - 0x50) = *(int64_t*)((char*)(x19) - 0x50);
            *(__int128*)((char*)(x23) - 0x40) = *(__int128*)((char*)(x19) - 0x40);
            *(__int128*)((char*)(x23) - 0x34) = *(__int128*)((char*)(x19) - 0x34);
            *(int64_t*)((char*)(x23) - 0x20) = *(int64_t*)((char*)(x19) - 0x20);
            *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
            *(__int128*)((char*)(x23) - 0x18) = *(__int128*)(x9);
            *(__int128*)((char*)(x19) - 0x64) = *(__int128*)(&local_5c);
            *(int64_t*)((char*)(x19) - 0x50) = *(int64_t*)((char*)(x23) - 0x50);
            *(__int128*)((char*)(x19) - 0x70) = *(__int128*)(&local_50);
            *(__int128*)((char*)(x19) - 0x40) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(x19) - 0x20) = *(int64_t*)((char*)(x23) - 0x20);
            *(__int128*)((char*)(x19) - 0x34) = *(__int128*)(&local_3c);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x23) - 0x8)))));
            *(__int128*)(x9) = *(__int128*)(&local_10);
        }
        if (x23 == x22) {
        } else {
            loc_71c734:
            x9 = (int64_t)(*(int32_t*)(x8));
            loc_71c740:
            x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x60));
            x11 = (int64_t)(((int32_t)x9));
            if (x11 == ((int32_t)(x10))) {
                if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c73c;
                x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
            }
            if (((int32_t)x11) <= ((int32_t)x10)) goto loc_71c73c;
            x10 = (int64_t)((x22 - 120));
            do {
                int64_t prev_x10_73 = x10;
                x10 = (int64_t)(*(int32_t*)((char*)(x10) + 0x60));
                x11 = (int64_t)(((int32_t)x9));
                x22 = (int64_t)(prev_x10_73);
                if (x11 == ((int32_t)(x22))) {
                    if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c79c;
                    x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0x70));
                    x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                }
                bool cond_76 = (((int32_t)x11) > ((int32_t)x10));
                x10 = (int64_t)((x22 - 120));
            } while (cond_76);
            loc_71c79c:
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_71c680;
            x8 = 4;
            loc_71c7a8: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_71c0e4;
            }
        }
        loc_71c8f4: // loop header
        return x0;
        loc_71c680: // loop header
        *(__int128*)(&local_5c) = *(__int128*)((char*)(x23) + 0x14);
        *(__int128*)(&local_50) = *(__int128*)((char*)(x23) + 0x8);
        *(__int128*)(&local_3c) = *(__int128*)((char*)(x23) + 0x44);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x23) + 0x38);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x70))));
        *(__int128*)(&local_10) = *(__int128*)((char*)(x23) + 0x60);
        *(__int128*)((char*)(x23) + 0x14) = *(__int128*)((char*)(x22) + 0x14);
        *(__int128*)((char*)(x23) + 0x8) = *(__int128*)((char*)(x22) + 0x8);
        *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x22) + 0x28);
        *(__int128*)((char*)(x23) + 0x38) = *(__int128*)((char*)(x22) + 0x38);
        *(__int128*)((char*)(x23) + 0x44) = *(__int128*)((char*)(x22) + 0x44);
        *(int64_t*)((char*)(x23) + 0x58) = *(int64_t*)((char*)(x22) + 0x58);
        *(int32_t*)((char*)(x23) + 0x70) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x70)));
        *(__int128*)((char*)(x23) + 0x60) = *(__int128*)((char*)(x22) + 0x60);
        *(__int128*)((char*)(x22) + 0x14) = *(__int128*)(&local_5c);
        *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x23) + 0x28);
        *(__int128*)((char*)(x22) + 0x8) = *(__int128*)(&local_50);
        *(__int128*)((char*)(x22) + 0x44) = *(__int128*)(&local_3c);
        *(int64_t*)((char*)(x22) + 0x58) = *(int64_t*)((char*)(x23) + 0x58);
        *(__int128*)((char*)(x22) + 0x38) = *(__int128*)(&local_30);
        *(__int128*)((char*)(x22) + 0x60) = *(__int128*)(&local_10);
        *(int32_t*)((char*)(x22) + 0x70) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x70)))));
        x23 = (int64_t)((x23 + 120));
        goto loc_71c734;
        loc_71c73c: // loop header
        x23 = (int64_t)((x23 + 120));
        goto loc_71c740;
        loc_71c7cc:
        x8 = (int64_t)((((((int32_t)x25) & 1) != 0) ? 1 : (1 + 1)));
        x19 = (int64_t)((((((int32_t)x25) & 1) != 0) ? x19 : x24));
        x23 = (int64_t)(x21);
        goto loc_71c7a8;
        loc_71c7e4:
        x8 = 2;
        goto loc_71c7a8;
        loc_71c8e4:
        auto call_90_1 = sub_71d514(x21, x19, arg2);
        x0 = (int64_t)(call_90_1);
        goto loc_71c8f4;
        // 0x71c080..0x71c980: 576 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 97 basic blocks (4 unwind)
    }

    // helper @ 0x71c980 (1120 bytes, 280 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71c980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_2c = 0, local_40 = 0, local_4c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(__tp_idr_el0());
        x9 = (int64_t)((arg1 + 0x60));
        x11 = (int64_t)((arg0 + 0x60));
        x12 = (int64_t)(*(int32_t*)((arg0 + 0x60)));
        x13 = (int64_t)(((int32_t)(*(int32_t*)((arg1 + 0x60)))));
        x14 = (int64_t)(*(int32_t*)((arg1 + 0x60)));
        if (((int32_t)(*(int32_t*)((x1 + 0x60)))) == ((int32_t)(*(int32_t*)((x0 + 0x60))))) {
            x12 = (int64_t)(((int32_t)x14));
            x13 = (int64_t)(((int32_t)x14));
            if (*(int64_t*)((char*)(x1) + 0x68) != 0) {
                x12 = (int64_t)(*(int32_t*)((char*)(x0) + 0x70));
                x13 = (int64_t)(*(int32_t*)((char*)(x1) + 0x70));
            }
        }
        x10 = (int64_t)((x2 + 0x60));
        x15 = (int64_t)(*(int32_t*)((x2 + 0x60)));
        if (((int32_t)(*(int32_t*)(x10))) == ((int32_t)x14)) {
            x15 = (int64_t)(((int32_t)x14));
            if (*(int64_t*)((char*)(x2) + 0x68) != 0) {
                x14 = (int64_t)(*(int32_t*)((char*)(x1) + 0x70));
                x15 = (int64_t)(*(int32_t*)((char*)(x2) + 0x70));
            }
        }
        if (((int32_t)x13) > ((int32_t)x12)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(x0) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(x0) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(x0) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(x0) + 0x38);
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x11);
            x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
            x13 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            x16 = (int64_t)((x0 + 56));
            x17 = (int64_t)((x0 + 8));
            if (((int32_t)x15) <= ((int32_t)x14)) goto loc_71cc5c;
            *(__int128*)((char*)(x17) + 0xc) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)(x17) = *(__int128*)((char*)(x2) + 0x8);
            *(int64_t*)((char*)(x0) + 0x28) = *(int64_t*)((char*)(x2) + 0x28);
            *(__int128*)((char*)(x16) + 0xc) = *(__int128*)((char*)(x2) + 0x44);
            *(__int128*)(x16) = *(__int128*)((char*)(x2) + 0x38);
            *(int64_t*)((char*)(x0) + 0x58) = *(int64_t*)((char*)(x2) + 0x58);
            *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
            *(__int128*)(x11) = *(__int128*)(x10);
            *(__int128*)((char*)(x2) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(x2) + 0x28) = x13;
            *(__int128*)((char*)(x2) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(x2) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x2) + 0x58) = x12;
            *(__int128*)((char*)(x2) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(local_10));
            *(__int128*)(x10) = *(__int128*)(&local_0);
            x0 = 1;
            goto loc_71cdc0;
        }
        if (((int32_t)x15) > ((int32_t)x14)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(x1) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(x1) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(x1) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(x1) + 0x38);
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x9);
            *(__int128*)((char*)(x1) + 0x14) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)((char*)(x1) + 0x8) = *(__int128*)((char*)(x2) + 0x8);
            *(int64_t*)((char*)(x1) + 0x28) = *(int64_t*)((char*)(x2) + 0x28);
            *(__int128*)((char*)(x1) + 0x38) = *(__int128*)((char*)(x2) + 0x38);
            *(__int128*)((char*)(x1) + 0x44) = *(__int128*)((char*)(x2) + 0x44);
            *(int64_t*)((char*)(x1) + 0x58) = *(int64_t*)((char*)(x2) + 0x58);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
            *(__int128*)(x9) = *(__int128*)(x10);
            *(__int128*)((char*)(x2) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(x2) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(__int128*)((char*)(x2) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(x2) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x2) + 0x58) = *(int64_t*)((char*)(x1) + 0x58);
            *(__int128*)((char*)(x2) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
            *(__int128*)(x10) = *(__int128*)(&local_0);
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x60));
            x12 = (int64_t)(*(int32_t*)(x11));
            if (((int32_t)(x10)) == ((int32_t)(x12))) {
                if (*(int64_t*)((char*)(x1) + 0x68) == 0) goto loc_71cdb4;
                x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x70));
                x12 = (int64_t)(*(int32_t*)((char*)(x0) + 0x70));
            }
            if (((int32_t)x10) > ((int32_t)x12)) {
                *(__int128*)(&local_4c) = *(__int128*)((char*)(x0) + 0x14);
                *(__int128*)(&local_40) = *(__int128*)((char*)(x0) + 0x8);
                *(__int128*)(&local_2c) = *(__int128*)((char*)(x0) + 0x44);
                *(__int128*)(&local_20) = *(__int128*)((char*)(x0) + 0x38);
                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10))));
                *(__int128*)(&local_0) = *(__int128*)(x11);
                *(__int128*)((char*)(x0) + 0x14) = *(__int128*)((char*)((x1 + 8)) + 0xc);
                *(__int128*)((char*)(x0) + 0x8) = *(__int128*)((x1 + 8));
                *(int64_t*)((char*)(x0) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
                *(__int128*)((char*)(x0) + 0x38) = *(__int128*)((x1 + 56));
                *(__int128*)((char*)(x0) + 0x44) = *(__int128*)((char*)((x1 + 56)) + 0xc);
                *(int64_t*)((char*)(x0) + 0x58) = *(int64_t*)((char*)(x1) + 0x58);
                *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                *(__int128*)(x11) = *(__int128*)(x9);
                *(__int128*)((char*)((x1 + 8)) + 0xc) = *(__int128*)(&local_4c);
                *(__int128*)((x1 + 8)) = *(__int128*)(&local_40);
                *(int64_t*)((char*)(x1) + 0x28) = *(int64_t*)((char*)(x0) + 0x28);
                *(__int128*)((char*)((x1 + 56)) + 0xc) = *(__int128*)(&local_2c);
                *(__int128*)((x1 + 56)) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(x1) + 0x58) = *(int64_t*)((char*)(x0) + 0x58);
                *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))));
                *(__int128*)(x9) = *(__int128*)(&local_0);
                loc_71cdac:
                x0 = 2;
                goto loc_71cdc0;
            }
            loc_71cdb4:
            x0 = 1;
            goto loc_71cdc0;
        }
        x0 = 0;
        loc_71cdc0:
        return x0;
        loc_71cc5c:
        *(__int128*)((char*)(x17) + 0xc) = *(__int128*)((char*)(x1) + 0x14);
        *(__int128*)(x17) = *(__int128*)((char*)(x1) + 0x8);
        *(int64_t*)((char*)(x0) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
        *(__int128*)((char*)(x16) + 0xc) = *(__int128*)((char*)(x1) + 0x44);
        *(__int128*)(x16) = *(__int128*)((char*)(x1) + 0x38);
        *(int64_t*)((char*)(x0) + 0x58) = *(int64_t*)((char*)(x1) + 0x58);
        *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
        *(__int128*)(x11) = *(__int128*)(x9);
        *(__int128*)((char*)(x1) + 0x14) = *(__int128*)(&local_4c);
        *(int64_t*)((char*)(x1) + 0x28) = x13;
        *(__int128*)((char*)(x1) + 0x8) = *(__int128*)(&local_40);
        *(__int128*)((char*)(x1) + 0x38) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(x1) + 0x58) = x12;
        *(__int128*)((char*)(x1) + 0x44) = *(__int128*)(&local_2c);
        *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_10));
        *(__int128*)(x9) = *(__int128*)(&local_0);
        x11 = (int64_t)(*(int32_t*)(x10));
        x14 = (int64_t)(*(int32_t*)((char*)(x1) + 0x60));
        if (((int32_t)(x11)) == ((int32_t)(x14))) {
            if (*(int64_t*)((char*)(x2) + 0x68) == 0) goto loc_71cdb4;
            x11 = (int64_t)(*(int32_t*)((char*)(x2) + 0x70));
            x14 = (int64_t)(*(int32_t*)((char*)(x1) + 0x70));
        }
        if (((int32_t)x11) > ((int32_t)x14)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)((x1 + 8)) + 0xc);
            *(__int128*)(&local_40) = *(__int128*)((x1 + 8));
            *(__int128*)(&local_2c) = *(__int128*)((char*)((x1 + 56)) + 0xc);
            *(__int128*)(&local_20) = *(__int128*)((x1 + 56));
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x9);
            *(__int128*)((char*)((x1 + 8)) + 0xc) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)((x1 + 8)) = *(__int128*)((char*)(x2) + 0x8);
            *(int64_t*)((char*)(x1) + 0x28) = *(int64_t*)((char*)(x2) + 0x28);
            *(__int128*)((char*)((x1 + 56)) + 0xc) = *(__int128*)((char*)(x2) + 0x44);
            *(__int128*)((x1 + 56)) = *(__int128*)((char*)(x2) + 0x38);
            *(int64_t*)((char*)(x1) + 0x58) = *(int64_t*)((char*)(x2) + 0x58);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
            *(__int128*)(x9) = *(__int128*)(x10);
            *(__int128*)((char*)(x2) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(x2) + 0x28) = x13;
            *(__int128*)((char*)(x2) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(x2) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x2) + 0x58) = x12;
            *(__int128*)((char*)(x2) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
            *(__int128*)(x10) = *(__int128*)(&local_0);
            goto loc_71cdac;
        }
        goto loc_71cdb4;
        // 0x71c980..0x71cde0: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x71cde0 (804 bytes, 201 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71cde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_2c = 0, local_40 = 0, local_4c = 0;
        auto call_0_1 = sub_71c980(arg0, arg1, arg2, arg4);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((int32_t)(call_0_1)));
        x9 = (int64_t)((arg2 + 0x60));
        x10 = (int64_t)(*(int32_t*)((arg3 + 0x60)));
        x11 = (int64_t)((arg3 + 0x60));
        x12 = (int64_t)(*(int32_t*)((arg2 + 0x60)));
        if (((int32_t)(x10)) == ((int32_t)(*(int32_t*)(x9)))) {
            if (*(int64_t*)((char*)(arg3) + 0x68) == 0) goto loc_71d0d4;
            x10 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x70));
            x12 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x70));
        }
        if (((int32_t)x10) > ((int32_t)x12)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(arg2) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x38);
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x9);
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((char*)(arg3) + 0x8);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(__int128*)((char*)(arg2) + 0x38) = *(__int128*)((char*)(arg3) + 0x38);
            *(__int128*)((char*)(arg2) + 0x44) = *(__int128*)((char*)(arg3) + 0x44);
            *(int64_t*)((char*)(arg2) + 0x58) = *(int64_t*)((char*)(arg3) + 0x58);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x11) + 0x10)));
            *(__int128*)(x9) = *(__int128*)(x11);
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(arg3) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(arg3) + 0x58) = *(int64_t*)((char*)(arg2) + 0x58);
            *(__int128*)((char*)(arg3) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
            *(__int128*)(x11) = *(__int128*)(&local_0);
            x8 = (int64_t)((((int32_t)x0) + 1));
            x10 = (int64_t)((arg1 + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x60));
            x12 = (int64_t)(*(int32_t*)((arg1 + 0x60)));
            if (((int32_t)(x11)) == ((int32_t)(*(int32_t*)(x10)))) {
                if (*(int64_t*)((char*)(arg2) + 0x68) == 0) goto loc_71d0d4;
                x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x70));
                x12 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x70));
            }
            if (((int32_t)x11) > ((int32_t)x12)) {
                *(__int128*)(&local_4c) = *(__int128*)((char*)(arg1) + 0x14);
                *(__int128*)(&local_40) = *(__int128*)((char*)(arg1) + 0x8);
                *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x44);
                *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x38);
                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10))));
                *(__int128*)(&local_0) = *(__int128*)(x10);
                *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((arg2 + 56));
                *(__int128*)((char*)(arg1) + 0x44) = *(__int128*)((char*)((arg2 + 56)) + 0xc);
                *(int64_t*)((char*)(arg1) + 0x58) = *(int64_t*)((char*)(arg2) + 0x58);
                *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                *(__int128*)(x10) = *(__int128*)(x9);
                *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_4c);
                *(__int128*)((arg2 + 8)) = *(__int128*)(&local_40);
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(__int128*)((char*)((arg2 + 56)) + 0xc) = *(__int128*)(&local_2c);
                *(__int128*)((arg2 + 56)) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(arg2) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
                *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10)))));
                *(__int128*)(x9) = *(__int128*)(&local_0);
                x8 = (int64_t)((((int32_t)x0) + 2));
                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
                x11 = (int64_t)((arg0 + 0x60));
                x12 = (int64_t)(*(int32_t*)((arg0 + 0x60)));
                if (((int32_t)(x9)) == ((int32_t)(*(int32_t*)(x11)))) {
                    if (*(int64_t*)((char*)(arg1) + 0x68) == 0) goto loc_71d0d4;
                    x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x70));
                    x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
                }
                if (((int32_t)x9) > ((int32_t)x12)) {
                    *(__int128*)(&local_4c) = *(__int128*)((char*)(arg0) + 0x14);
                    *(__int128*)(&local_40) = *(__int128*)((char*)(arg0) + 0x8);
                    *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x44);
                    *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x38);
                    local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10))));
                    *(__int128*)(&local_0) = *(__int128*)(x11);
                    *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                    *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                    *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                    *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((arg1 + 56));
                    *(__int128*)((char*)(arg0) + 0x44) = *(__int128*)((char*)((arg1 + 56)) + 0xc);
                    *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
                    *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
                    *(__int128*)(x11) = *(__int128*)(x10);
                    *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_4c);
                    *(__int128*)((arg1 + 8)) = *(__int128*)(&local_40);
                    *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                    *(__int128*)((char*)((arg1 + 56)) + 0xc) = *(__int128*)(&local_2c);
                    *(__int128*)((arg1 + 56)) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(arg1) + 0x58) = *(int64_t*)((char*)(arg0) + 0x58);
                    *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))));
                    *(__int128*)(x10) = *(__int128*)(&local_0);
                    x8 = (int64_t)((((int32_t)x0) + 3));
                }
            }
        }
        loc_71d0d4:
        return ((int32_t)x8);
        // 0x71cde0..0x71d104: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x71d104 (1040 bytes, 260 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71d104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_2c = 0, local_40 = 0, local_4c = 0;
        auto call_0_1 = sub_71cde0(arg0, arg1, arg2, arg3, arg5);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((int32_t)(call_0_1)));
        x9 = (int64_t)(*(int32_t*)((arg4 + 0x60)));
        x10 = (int64_t)((arg3 + 0x60));
        x11 = (int64_t)((arg4 + 0x60));
        x12 = (int64_t)(*(int32_t*)((arg3 + 0x60)));
        if (((int32_t)(x9)) == ((int32_t)(*(int32_t*)(x10)))) {
            if (*(int64_t*)((char*)(arg4) + 0x68) == 0) goto loc_71d4e4;
            x9 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x70));
            x12 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x70));
        }
        if (((int32_t)x9) > ((int32_t)x12)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(arg3) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x38);
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x10);
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)((char*)(arg4) + 0x14);
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)((char*)(arg4) + 0x8);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg4) + 0x28);
            *(__int128*)((char*)(arg3) + 0x38) = *(__int128*)((char*)(arg4) + 0x38);
            *(__int128*)((char*)(arg3) + 0x44) = *(__int128*)((char*)(arg4) + 0x44);
            *(int64_t*)((char*)(arg3) + 0x58) = *(int64_t*)((char*)(arg4) + 0x58);
            *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x11) + 0x10)));
            *(__int128*)(x10) = *(__int128*)(x11);
            *(__int128*)((char*)(arg4) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(arg4) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(__int128*)((char*)(arg4) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(arg4) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(arg4) + 0x58) = *(int64_t*)((char*)(arg3) + 0x58);
            *(__int128*)((char*)(arg4) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10)))));
            *(__int128*)(x11) = *(__int128*)(&local_0);
            x8 = (int64_t)((((int32_t)x0) + 1));
            x9 = (int64_t)((arg2 + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x60));
            x12 = (int64_t)(*(int32_t*)((arg2 + 0x60)));
            if (((int32_t)(x11)) == ((int32_t)(*(int32_t*)(x9)))) {
                if (*(int64_t*)((char*)(arg3) + 0x68) == 0) goto loc_71d4e4;
                x11 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x70));
                x12 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x70));
            }
            if (((int32_t)x11) > ((int32_t)x12)) {
                *(__int128*)(&local_4c) = *(__int128*)((char*)(arg2) + 0x14);
                *(__int128*)(&local_40) = *(__int128*)((char*)(arg2) + 0x8);
                *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x44);
                *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x38);
                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
                *(__int128*)(&local_0) = *(__int128*)(x9);
                *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)((arg3 + 8)) + 0xc);
                *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((arg3 + 8));
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
                *(__int128*)((char*)(arg2) + 0x38) = *(__int128*)((arg3 + 56));
                *(__int128*)((char*)(arg2) + 0x44) = *(__int128*)((char*)((arg3 + 56)) + 0xc);
                *(int64_t*)((char*)(arg2) + 0x58) = *(int64_t*)((char*)(arg3) + 0x58);
                *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
                *(__int128*)(x9) = *(__int128*)(x10);
                *(__int128*)((char*)((arg3 + 8)) + 0xc) = *(__int128*)(&local_4c);
                *(__int128*)((arg3 + 8)) = *(__int128*)(&local_40);
                *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(__int128*)((char*)((arg3 + 56)) + 0xc) = *(__int128*)(&local_2c);
                *(__int128*)((arg3 + 56)) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(arg3) + 0x58) = *(int64_t*)((char*)(arg2) + 0x58);
                *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
                *(__int128*)(x10) = *(__int128*)(&local_0);
                x8 = (int64_t)((((int32_t)x0) + 2));
                x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x60));
                x11 = (int64_t)((arg1 + 0x60));
                x12 = (int64_t)(*(int32_t*)((arg1 + 0x60)));
                if (((int32_t)(x10)) == ((int32_t)(*(int32_t*)(x11)))) {
                    if (*(int64_t*)((char*)(arg2) + 0x68) == 0) goto loc_71d4e4;
                    x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x70));
                    x12 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x70));
                }
                if (((int32_t)x10) > ((int32_t)x12)) {
                    *(__int128*)(&local_4c) = *(__int128*)((char*)(arg1) + 0x14);
                    *(__int128*)(&local_40) = *(__int128*)((char*)(arg1) + 0x8);
                    *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x44);
                    *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x38);
                    local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10))));
                    *(__int128*)(&local_0) = *(__int128*)(x11);
                    *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                    *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                    *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((arg2 + 56));
                    *(__int128*)((char*)(arg1) + 0x44) = *(__int128*)((char*)((arg2 + 56)) + 0xc);
                    *(int64_t*)((char*)(arg1) + 0x58) = *(int64_t*)((char*)(arg2) + 0x58);
                    *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                    *(__int128*)(x11) = *(__int128*)(x9);
                    *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_4c);
                    *(__int128*)((arg2 + 8)) = *(__int128*)(&local_40);
                    *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                    *(__int128*)((char*)((arg2 + 56)) + 0xc) = *(__int128*)(&local_2c);
                    *(__int128*)((arg2 + 56)) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(arg2) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
                    *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))));
                    *(__int128*)(x9) = *(__int128*)(&local_0);
                    x8 = (int64_t)((((int32_t)x0) + 3));
                    x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
                    x10 = (int64_t)((arg0 + 0x60));
                    x12 = (int64_t)(*(int32_t*)((arg0 + 0x60)));
                    if (((int32_t)(x9)) == ((int32_t)(*(int32_t*)(x10)))) {
                        if (*(int64_t*)((char*)(arg1) + 0x68) == 0) goto loc_71d4e4;
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x70));
                        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
                    }
                    if (((int32_t)x9) > ((int32_t)x12)) {
                        *(__int128*)(&local_4c) = *(__int128*)((char*)(arg0) + 0x14);
                        *(__int128*)(&local_40) = *(__int128*)((char*)(arg0) + 0x8);
                        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x44);
                        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x38);
                        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10))));
                        *(__int128*)(&local_0) = *(__int128*)(x10);
                        *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                        *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((arg1 + 56));
                        *(__int128*)((char*)(arg0) + 0x44) = *(__int128*)((char*)((arg1 + 56)) + 0xc);
                        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
                        *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x11) + 0x10)));
                        *(__int128*)(x10) = *(__int128*)(x11);
                        *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_4c);
                        *(__int128*)((arg1 + 8)) = *(__int128*)(&local_40);
                        *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                        *(__int128*)((char*)((arg1 + 56)) + 0xc) = *(__int128*)(&local_2c);
                        *(__int128*)((arg1 + 56)) = *(__int128*)(&local_20);
                        *(int64_t*)((char*)(arg1) + 0x58) = *(int64_t*)((char*)(arg0) + 0x58);
                        *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10)))));
                        *(__int128*)(x11) = *(__int128*)(&local_0);
                        x8 = (int64_t)((((int32_t)x0) + 4));
                    }
                }
            }
        }
        loc_71d4e4:
        return ((int32_t)x8);
        // 0x71d104..0x71d514: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x71d514 (464 bytes, 116 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71d514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x21 = 0;
        int64_t local_0 = 0, local_20 = 0, local_2c = 0, local_c = 0;
        auto call_0_1 = sub_71c980(arg0, (arg0 + 120), (arg0 + 240), arg2);
        x0 = (int64_t)(call_0_1);
        x9 = (int64_t)((arg0 + 360));
        x21 = (int64_t)((arg0 + 240));
        if (x9 != arg1) {
            x8 = 0;
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)((char*)(x9) + 0x60))) != ((int32_t)(*(int32_t*)((char*)(x21) + 0x60))));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(*(int32_t*)((char*)(x9) + 0x60));
                x10 = (int64_t)(x21);
                x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
                x12 = (int64_t)(((int32_t)(*(int32_t*)((char*)(prev_x9_2) + 0x60))));
                x21 = (int64_t)(prev_x9_2);
                if (!cond_2) {
                    if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71d6ac;
                    x11 = (int64_t)(*(int32_t*)((char*)(x10) + 0x70));
                    x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                }
                if (((int32_t)x12) > ((int32_t)x11)) {
                    *(__int128*)(&local_2c) = *(__int128*)((char*)(x21) + 0x14);
                    *(__int128*)(&local_20) = *(__int128*)((char*)(x21) + 0x8);
                    *(__int128*)(&local_c) = *(__int128*)((char*)(x21) + 0x44);
                    *(__int128*)(&local_0) = *(__int128*)((char*)(x21) + 0x38);
                    x1 = (int64_t)(x8);
                    x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
                    x12 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
                    x13 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                    x14 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                    loc_71d5d0: // loop header
                    *(__int128*)((char*)((arg0 + x1)) + 0x170) = *(__int128*)((char*)((arg0 + x1)) + 0xf8);
                    *(__int128*)(((arg0 + x1) + 380)) = *(__int128*)(((arg0 + x1) + 260));
                    *(int64_t*)((char*)((arg0 + x1)) + 0x190) = *(int64_t*)((char*)((arg0 + x1)) + 0x118);
                    *(__int128*)((char*)((arg0 + x1)) + 0x1a0) = *(__int128*)(((arg0 + x1) + 296));
                    *(__int128*)(((arg0 + x1) + 428)) = *(__int128*)(((arg0 + x1) + 308));
                    *(int64_t*)((char*)((arg0 + x1)) + 0x1c0) = *(int64_t*)((char*)((arg0 + x1)) + 0x148);
                    *(__int128*)(((arg0 + x1) + 456)) = *(__int128*)((char*)((arg0 + x1)) + 0x150);
                    *(int32_t*)((char*)((arg0 + x1)) + 0x1d8) = ((int32_t)(*(int32_t*)((char*)((arg0 + x1)) + 0x160)));
                    x0 = (int64_t)(x1);
                    x15 = (int64_t)((arg0 + x1));
                    x16 = (int64_t)(((arg0 + x1) + 260));
                    x17 = (int64_t)(((arg0 + x1) + 296));
                    x18 = (int64_t)(((arg0 + x1) + 308));
                    if (x0 != -240) {
                        x1 = (int64_t)(*(int32_t*)((char*)(x15) + 0xd8));
                        x2 = (int64_t)(((int32_t)x9));
                        if (x2 == ((int32_t)(x1))) {
                            if (x12 == 0) goto loc_71d664;
                            x1 = (int64_t)(*(int32_t*)((char*)((arg0 + x0)) + 0xe8));
                            x2 = (int64_t)(((int32_t)x14));
                        }
                        bool cond_11 = (((int32_t)x2) > ((int32_t)x1));
                        x1 = (int64_t)((x0 - 120));
                        if (cond_11) goto loc_71d5d0;
                        loc_71d664:
                        x0 = (int64_t)(((arg0 + x0) + 240));
                        goto loc_71d674;
                    }
                    x0 = (int64_t)(arg0);
                    loc_71d674:
                    *(__int128*)((char*)(x15) + 0xf8) = *(__int128*)(&local_20);
                    *(__int128*)(x16) = *(__int128*)(&local_2c);
                    *(int64_t*)((char*)(x15) + 0x118) = x13;
                    *(__int128*)(x18) = *(__int128*)(&local_c);
                    *(__int128*)(x17) = *(__int128*)(&local_0);
                    *(int64_t*)((char*)(x15) + 0x148) = x10;
                    *(int32_t*)((char*)(x15) + 0x150) = ((int32_t)x9);
                    *(int32_t*)((char*)(x0) + 0x64) = ((int32_t)x11);
                    *(int64_t*)((char*)(x0) + 0x68) = x12;
                    *(int32_t*)((char*)(x0) + 0x70) = ((int32_t)x14);
                }
                loc_71d6ac:
                x8 = (int64_t)((x8 + 120));
                x9 = (int64_t)((x21 + 120));
            } while (x9 != arg1);
        }
        return x0;
        // 0x71d514..0x71d6e4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x71d6e4 (864 bytes, 216 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71d6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x21 = 0;
        int64_t local_0 = 0, local_20 = 0, local_2c = 0, local_40 = 0, local_4c = 0;
        x8 = (int64_t)(arg2);
        x9 = (int64_t)((((int64_t)((arg1 - arg0)) >> 3) * 0xeeeeeeeeeeeeeeef));
        if ((uint64_t)(x9) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba1188) + (x9 << 2)) + g_data_0x1ba1188)))))) { // jump table @ 0x1ba1188
                case 0: case 1: goto loc_71da1c;
                case 2: goto loc_71d744;
                case 3: goto loc_71d828;
                case 4: goto loc_71da00;
                case 5: goto loc_71d9e0;
                default: goto loc_71d840;
            }
            loc_71da1c:
            return x0;
        }
        loc_71d840:
        sub_71c980(arg0, (arg0 + 120), (arg0 + 240), x8);
        x10 = (int64_t)((arg0 + 360));
        x21 = (int64_t)((arg0 + 240));
        if (x10 != arg1) {
            x8 = 0;
            x9 = 0;
            do {
                bool cond_10 = (((int32_t)(*(int32_t*)((char*)(x10) + 0x60))) != ((int32_t)(*(int32_t*)((char*)(x21) + 0x60))));
                int64_t prev_x10_10 = x10;
                x10 = (int64_t)(*(int32_t*)((char*)(x10) + 0x60));
                x11 = (int64_t)(x21);
                x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
                x13 = (int64_t)(((int32_t)(*(int32_t*)((char*)(prev_x10_10) + 0x60))));
                x21 = (int64_t)(prev_x10_10);
                if (!cond_10) {
                    if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71d9cc;
                    x12 = (int64_t)(*(int32_t*)((char*)(x11) + 0x70));
                    x13 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                }
                if (((int32_t)x13) > ((int32_t)x12)) {
                    *(__int128*)(&local_4c) = *(__int128*)((char*)(x21) + 0x14);
                    *(__int128*)(&local_40) = *(__int128*)((char*)(x21) + 0x8);
                    *(__int128*)(&local_2c) = *(__int128*)((char*)(x21) + 0x44);
                    *(__int128*)(&local_20) = *(__int128*)((char*)(x21) + 0x38);
                    x2 = (int64_t)(x8);
                    x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
                    x13 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
                    x14 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                    x16 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                    loc_71d8d8: // loop header
                    *(__int128*)((char*)((arg0 + x2)) + 0x170) = *(__int128*)((char*)((arg0 + x2)) + 0xf8);
                    *(__int128*)(((arg0 + x2) + 380)) = *(__int128*)(((arg0 + x2) + 260));
                    *(int64_t*)((char*)((arg0 + x2)) + 0x190) = *(int64_t*)((char*)((arg0 + x2)) + 0x118);
                    *(__int128*)((char*)((arg0 + x2)) + 0x1a0) = *(__int128*)(((arg0 + x2) + 296));
                    *(__int128*)(((arg0 + x2) + 428)) = *(__int128*)(((arg0 + x2) + 308));
                    *(int64_t*)((char*)((arg0 + x2)) + 0x1c0) = *(int64_t*)((char*)((arg0 + x2)) + 0x148);
                    *(__int128*)(((arg0 + x2) + 456)) = *(__int128*)((char*)((arg0 + x2)) + 0x150);
                    *(int32_t*)((char*)((arg0 + x2)) + 0x1d8) = ((int32_t)(*(int32_t*)((char*)((arg0 + x2)) + 0x160)));
                    x0 = (int64_t)(((arg0 + x2) + 260));
                    x1 = (int64_t)(x2);
                    x15 = (int64_t)((arg0 + x2));
                    x17 = (int64_t)(((arg0 + x2) + 296));
                    x18 = (int64_t)(((arg0 + x2) + 308));
                    if (x1 != -240) {
                        x2 = (int64_t)(*(int32_t*)((char*)(x15) + 0xd8));
                        x3 = (int64_t)(((int32_t)x10));
                        if (x3 == ((int32_t)(x2))) {
                            if (x13 == 0) goto loc_71d96c;
                            x2 = (int64_t)(*(int32_t*)((char*)((arg0 + x1)) + 0xe8));
                            x3 = (int64_t)(((int32_t)x14));
                        }
                        bool cond_19 = (((int32_t)x3) > ((int32_t)x2));
                        x2 = (int64_t)((x1 - 120));
                        if (cond_19) goto loc_71d8d8;
                        loc_71d96c:
                        x1 = (int64_t)(((arg0 + x1) + 240));
                        goto loc_71d97c;
                    }
                    x1 = (int64_t)(arg0);
                    loc_71d97c:
                    *(__int128*)((char*)(x15) + 0xf8) = *(__int128*)(&local_40);
                    *(__int128*)(x0) = *(__int128*)(&local_4c);
                    *(int64_t*)((char*)(x15) + 0x118) = x16;
                    *(__int128*)(x18) = *(__int128*)(&local_2c);
                    *(__int128*)(x17) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(x15) + 0x148) = x11;
                    *(int32_t*)((char*)(x15) + 0x150) = ((int32_t)x10);
                    *(int32_t*)((char*)(x1) + 0x64) = ((int32_t)x12);
                    *(int64_t*)((char*)(x1) + 0x68) = x13;
                    *(int32_t*)((char*)(x1) + 0x70) = ((int32_t)x14);
                    x0 = (int64_t)(((x21 + 120) == arg1));
                    x9 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)(x9)) == 8) goto loc_71da1c;
                }
                loc_71d9cc:
                x8 = (int64_t)((x8 + 120));
                x10 = (int64_t)((x21 + 120));
            } while (x10 != arg1);
        }
        loc_71da18:
        x0 = 1;
        goto loc_71da1c;
        loc_71d744:
        x8 = (int64_t)((arg1 - 0x18));
        x9 = (int64_t)((arg0 + 0x60));
        x10 = (int64_t)(*(int32_t*)((arg1 - 0x18)));
        x11 = (int64_t)(*(int32_t*)((arg0 + 0x60)));
        if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)(*(int32_t*)(x9)))) {
            if (*(int64_t*)((char*)(arg1) - 0x10) == 0) goto loc_71da18;
            x10 = (int64_t)(*(int32_t*)((char*)(arg1) - 0x8));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        }
        if (((int32_t)x10) > ((int32_t)x11)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(arg0) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x38);
            *(__int128*)(&local_0) = *(__int128*)(x9);
            *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)(arg1) - 0x64);
            *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((char*)(arg1) - 0x70);
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) - 0x50);
            *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) - 0x40);
            *(__int128*)((char*)(arg0) + 0x44) = *(__int128*)((char*)(arg1) - 0x34);
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) - 0x20);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)));
            *(__int128*)(x9) = *(__int128*)(x8);
            *(__int128*)((char*)(arg1) - 0x64) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(arg1) - 0x50) = *(int64_t*)((char*)(arg0) + 0x28);
            *(__int128*)((char*)(arg1) - 0x70) = *(__int128*)(&local_40);
            *(__int128*)((char*)(arg1) - 0x40) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(arg1) - 0x20) = *(int64_t*)((char*)(arg0) + 0x58);
            *(__int128*)((char*)(arg1) - 0x34) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
            *(__int128*)(x8) = *(__int128*)(&local_0);
        }
        goto loc_71da18;
        loc_71d828:
        sub_71c980(arg0, (arg0 + 120), (arg1 - 120), x8);
        goto loc_71da18;
        loc_71d9e0:
        sub_71d104(arg0, (arg0 + 120), (arg0 + 240), (arg0 + 360), (arg1 - 120), x8);
        goto loc_71da18;
        loc_71da00:
        sub_71cde0(arg0, (arg0 + 120), (arg0 + 240), (arg1 - 120), x8);
        goto loc_71da18;
        // 0x71d6e4..0x71da44: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x72474c (236 bytes, 59 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72474c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 255;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256eca0) == 0) {
            auto call_1_1 = operator_new@plt(344);
            sub_150a278(call_1_1, *(int64_t*)(0x2593760));
            *(int64_t*)(&g_data_0x256eca0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x18))) | 16)));
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = *(int64_t*)((*(int64_t*)(0x2593760) + 1820));
            auto vcall_1_3 = call_1_1->vfunc_34(1, 1);
            x0 = (int64_t)(vcall_1_3);
        }
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) == 0) {
            *(int64_t*)(arg0) = *(int64_t*)(&g_data_0x256eca0);
            *(uint8_t*)((char*)(x8) + 0xc98) = 1;
        }
        return x0;
        // 0x72474c..0x724838: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x724838 (60 bytes, 15 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_724838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) != 0) {
            if (*(int64_t*)(x0) != 0) {
                *(uint8_t*)((char*)(x8) + 0xc98) = 0;
                *(int64_t*)(x0) = 0;
            }
        }
        *(int64_t*)((char*)(x0) + 0x8) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x8 != 0) {
            return x8->vfunc_1();
        }
        return x0;
        // 0x724838..0x724874: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7248b0 (240 bytes, 60 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7248b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == 0) {
                auto call_2_1 = sub_150a014(0x2599f48, 168);
                sub_154e5cc(call_2_1, *(int64_t*)(&g_data_0x256eca0));
                *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0->vfunc_1();
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
            }
            sub_153bc20(&local_8, 0, 0, 0, 0);
            sub_1554138(*(int64_t*)((char*)(x20) + 0x70), &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_724958;
        }
        x0 = 0;
        loc_724958:
        return x0;
        // 0x7248b0..0x7249a0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7249a0 (844 bytes, 211 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7249a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            sub_154e9ac(arg1);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x256ec70, /* sret_x8= */ sp);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_2, sp, /* sret_x8= */ &local_10);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x22 = (int64_t)(call_1_2);
            if (((call_1_5) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x22 = (int64_t)(call_3_1);
                    goto loc_724a40;
                }
            }
            x22 = 0;
            loc_724a40:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x22 != 0) {
                auto call_6_1 = sub_15341b4();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                x22 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_7_2 = sub_1554b20(x21, x22);
            local_10 = 0;
            local_10 = 14;
            local_20 = 0;
            call_7_2->vfunc_7(&local_10, 1);
            x21 = (int64_t)(call_7_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            *(double*)(&local_20) = 5e-324;
            if (x21 != 0) {
                local_0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_10_1 = x21->vfunc_9(((char*)(&local_10) + 8), sp);
                local_20 = (int64_t)(((int32_t)(vcall_10_1)));
                x0 = (int64_t)(vcall_10_1);
                x2 = (int64_t)(local_24);
                x22 = (int64_t)(((char*)(&local_10) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_10->vfunc_10(x22);
                    x0 = (int64_t)(local_20);
                    x2 = (int64_t)(local_24);
                }
                if (((int32_t)x2) >= ((int32_t)x0)) goto loc_724c08;
            }
            x21 = (int64_t)(((char*)(&local_10) + 8));
            x22 = (int64_t)((arg1 + 56));
            x24 = 1;
            do {
                sub_153bc20(sp, 255, 255, 255, *(int32_t*)((char*)(arg0) + 0x10));
                *(__int128*)(x22) = *(__int128*)(&local_0);
                *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)x24);
                sub_154fec4(arg1, *(int64_t*)(arg0), 0, 0);
                x0 = (int64_t)(local_10);
                x2 = (int64_t)(local_24);
                if (x0 != 0) {
                    x8 = (int64_t)(local_20);
                    if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_724bd8;
                    x0->vfunc_11(x21);
                    local_24 = (int64_t)(((int32_t)((((int32_t)(local_24)) + 1))));
                    x0 = (int64_t)(local_10);
                    x2 = (int64_t)((((int32_t)(local_24)) + 1));
                    if (x0 == 0) goto loc_724bfc;
                    if (((int32_t)x2) < ((int32_t)(local_20))) goto loc_724be8;
                    goto loc_724bfc;
                }
                local_24 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                x2 = (int64_t)((((int32_t)x2) + 1));
                loc_724bfc:
            } while (((int32_t)x2) < ((int32_t)(local_20)));
            loc_724c08:
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                x0->vfunc_12(((char*)(&local_10) + 8));
            }
            auto call_25_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_724bd8:
        local_24 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_724be8:
            x0->vfunc_10(x21);
            x2 = (int64_t)(local_24);
        }
        goto loc_724bfc;
        // 0x7249a0..0x724cec: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0x74e934 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_74e938(arg0);
        // 0x74e934..0x74e938: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x760c44 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        return arg0->vfunc_8();
        // 0x760c44..0x760cc0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7bc090 (616 bytes, 154 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bc090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0;
        *(double*)(&local_0) = farg0;
        sub_14cd32c(&local_90);
        sub_14cd340(&local_90);
        sub_14cd32c(&local_68);
        sub_14cd340(&local_68);
        sub_14cd32c(&local_40);
        sub_14cd340(&local_40);
        *(float*)(&local_70) = (*(float*)(&local_70) + farg1);
        double fv0_7 = simd_f32x4((*(float*)(&local_90) * *(float*)(&local_0)), (*(float*)(&local_94) * *(float*)(&local_0)), (*(float*)(&local_98) * *(float*)(&local_0)), (*(float*)(&local_9c) * *(float*)(&local_0)));
        *(__int128*)(&local_90) = fv0_7;
        *(float*)(&local_48) = (*(float*)(&local_48) - farg1);
        *(float*)(&local_a0) = (*(float*)(&local_a0) * *(__int128*)(&local_0));
        *(float*)(&local_7c) = (*(float*)(&local_7c) + farg2);
        *(float*)(&local_a4) = (*(float*)(&local_a4) * *(__int128*)(&local_0));
        *(float*)(&local_54) = (*(float*)(&local_54) - farg2);
        sub_14cd32c(&local_18, (*(float*)(&local_a4) * *(__int128*)(&local_0)), (*(float*)(&local_7c) + farg2), (*(float*)(&local_54) - farg2), *(__int128*)(&local_0));
        double fv0_9 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)(&local_68)), (*(float*)(&local_94) * *(float*)(&local_68)));
        double fv0_10 = simd_pack_f32x2((*(float*)(&local_9c) * *(float*)(&local_6c)), (*(float*)(&local_a0) * *(float*)(&local_6c)));
        double fv0_11 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)(&local_74)), (*(float*)(&local_94) * *(float*)(&local_74)));
        double fv0_12 = simd_pack_f32x2((*(float*)(&local_9c) * *(float*)(&local_78)), (*(float*)(&local_a0) * *(float*)(&local_78)));
        double fv0_13 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)(&local_80)), (*(float*)(&local_94) * *(float*)(&local_80)));
        double fv0_14 = simd_pack_f32x2((*(float*)(&local_9c) * *(float*)(&local_84)), (*(float*)(&local_a0) * *(float*)(&local_84)));
        double fv0_15 = simd_pack_f32x2((*(float*)(&local_a8) * *(float*)(&local_70)), (*(float*)(&local_ac) * *(float*)(&local_70)));
        double fv0_16 = simd_pack_f32x2((*(float*)(&local_a8) * *(float*)(&local_7c)), (*(float*)(&local_ac) * *(float*)(&local_7c)));
        double fv0_17 = simd_pack_f32x2((*(float*)(&local_a8) * *(float*)(&local_88)), (*(float*)(&local_ac) * *(float*)(&local_88)));
        float vl0_18_x = ((*(float*)(&local_90) * *(float*)(&local_68)) + (*(float*)(&local_9c) * *(float*)(&local_6c)));
        float vl0_19_y = ((*(float*)(&local_94) * *(float*)(&local_68)) + (*(float*)(&local_a0) * *(float*)(&local_6c)));
        float vl0_20_x = ((*(float*)(&local_90) * *(float*)(&local_74)) + (*(float*)(&local_9c) * *(float*)(&local_78)));
        float vl0_21_y = ((*(float*)(&local_94) * *(float*)(&local_74)) + (*(float*)(&local_a0) * *(float*)(&local_78)));
        float vl0_22_x = ((*(float*)(&local_90) * *(float*)(&local_80)) + (*(float*)(&local_9c) * *(float*)(&local_84)));
        float vl0_23_y = ((*(float*)(&local_94) * *(float*)(&local_80)) + (*(float*)(&local_a0) * *(float*)(&local_84)));
        double fv0_24 = simd_pack_f32x2((vl0_18_x + (*(float*)(&local_a8) * *(float*)(&local_70))), (vl0_19_y + (*(float*)(&local_ac) * *(float*)(&local_70))));
        float fv0_25 = (((*(float*)(&local_68) * *(float*)(&local_98)) + (*(float*)(&local_6c) * *(float*)(&local_a4))) + (*(float*)(&local_70) * *(float*)(&local_b0)));
        double fv0_26 = simd_pack_f32x2((vl0_20_x + (*(float*)(&local_a8) * *(float*)(&local_7c))), (vl0_21_y + (*(float*)(&local_ac) * *(float*)(&local_7c))));
        float fv0_27 = (((*(float*)(&local_74) * *(float*)(&local_98)) + (*(float*)(&local_78) * *(float*)(&local_a4))) + (*(float*)(&local_7c) * *(float*)(&local_b0)));
        double fv0_28 = simd_pack_f32x2((vl0_22_x + (*(float*)(&local_a8) * *(float*)(&local_88))), (vl0_23_y + (*(float*)(&local_ac) * *(float*)(&local_88))));
        float fv0_29 = (((*(float*)(&local_80) * *(float*)(&local_98)) + (*(float*)(&local_84) * *(float*)(&local_a4))) + (*(float*)(&local_88) * *(float*)(&local_b0)));
        *(float*)(&local_18) = (vl0_18_x + (*(float*)(&local_a8) * *(float*)(&local_70)));
        *(float*)(&local_1c) = (vl0_19_y + (*(float*)(&local_ac) * *(float*)(&local_70)));
        *(float*)(&local_20) = fv0_25;
        *(float*)(&local_24) = (vl0_20_x + (*(float*)(&local_a8) * *(float*)(&local_7c)));
        *(float*)(&local_28) = (vl0_21_y + (*(float*)(&local_ac) * *(float*)(&local_7c)));
        *(float*)(&local_2c) = fv0_27;
        *(float*)(&local_30) = (vl0_22_x + (*(float*)(&local_a8) * *(float*)(&local_88)));
        *(float*)(&local_34) = (vl0_23_y + (*(float*)(&local_ac) * *(float*)(&local_88)));
        *(float*)(&local_38) = fv0_29;
        auto call_0_30 = sub_14cd32c(sret_x8, fv0_25, fv0_26, fv0_27, fv0_28);
        double fv0_31 = simd_pack_f32x2((*(float*)(&local_40) * *(float*)(&local_18)), (*(float*)(&local_44) * *(float*)(&local_18)));
        double fv0_32 = simd_pack_f32x2((*(float*)(&local_4c) * *(float*)(&local_1c)), (*(float*)(&local_50) * *(float*)(&local_1c)));
        double fv0_33 = simd_pack_f32x2((*(float*)(&local_40) * *(float*)(&local_24)), (*(float*)(&local_44) * *(float*)(&local_24)));
        double fv0_34 = simd_pack_f32x2((*(float*)(&local_4c) * *(float*)(&local_28)), (*(float*)(&local_50) * *(float*)(&local_28)));
        double fv0_35 = simd_pack_f32x2((*(float*)(&local_40) * *(float*)(&local_30)), (*(float*)(&local_44) * *(float*)(&local_30)));
        double fv0_36 = simd_pack_f32x2((*(float*)(&local_4c) * *(float*)(&local_34)), (*(float*)(&local_50) * *(float*)(&local_34)));
        double fv0_37 = simd_pack_f32x2((*(float*)(&local_58) * *(float*)(&local_20)), (*(float*)(&local_5c) * *(float*)(&local_20)));
        double fv0_38 = simd_pack_f32x2((*(float*)(&local_58) * *(float*)(&local_2c)), (*(float*)(&local_5c) * *(float*)(&local_2c)));
        double fv0_39 = simd_pack_f32x2((*(float*)(&local_58) * *(float*)(&local_38)), (*(float*)(&local_5c) * *(float*)(&local_38)));
        float vl0_40_x = ((*(float*)(&local_40) * *(float*)(&local_18)) + (*(float*)(&local_4c) * *(float*)(&local_1c)));
        float vl0_41_y = ((*(float*)(&local_44) * *(float*)(&local_18)) + (*(float*)(&local_50) * *(float*)(&local_1c)));
        float vl0_42_x = ((*(float*)(&local_40) * *(float*)(&local_24)) + (*(float*)(&local_4c) * *(float*)(&local_28)));
        float vl0_43_y = ((*(float*)(&local_44) * *(float*)(&local_24)) + (*(float*)(&local_50) * *(float*)(&local_28)));
        float vl0_44_x = ((*(float*)(&local_40) * *(float*)(&local_30)) + (*(float*)(&local_4c) * *(float*)(&local_34)));
        float vl0_45_y = ((*(float*)(&local_44) * *(float*)(&local_30)) + (*(float*)(&local_50) * *(float*)(&local_34)));
        double fv0_46 = simd_pack_f32x2((vl0_40_x + (*(float*)(&local_58) * *(float*)(&local_20))), (vl0_41_y + (*(float*)(&local_5c) * *(float*)(&local_20))));
        float fv0_47 = (((*(float*)(&local_18) * *(float*)(&local_48)) + (*(float*)(&local_1c) * *(float*)(&local_54))) + (*(float*)(&local_20) * *(float*)(&local_60)));
        double fv0_48 = simd_pack_f32x2((vl0_42_x + (*(float*)(&local_58) * *(float*)(&local_2c))), (vl0_43_y + (*(float*)(&local_5c) * *(float*)(&local_2c))));
        float fv0_49 = (((*(float*)(&local_24) * *(float*)(&local_48)) + (*(float*)(&local_28) * *(float*)(&local_54))) + (*(float*)(&local_2c) * *(float*)(&local_60)));
        double fv0_50 = simd_pack_f32x2((vl0_44_x + (*(float*)(&local_58) * *(float*)(&local_38))), (vl0_45_y + (*(float*)(&local_5c) * *(float*)(&local_38))));
        float fv0_51 = (((*(float*)(&local_30) * *(float*)(&local_48)) + (*(float*)(&local_34) * *(float*)(&local_54))) + (*(float*)(&local_38) * *(float*)(&local_60)));
        *(float*)(sret_x8) = (vl0_40_x + (*(float*)(&local_58) * *(float*)(&local_20)));
        *(float*)((char*)(sret_x8) + 0x4) = (vl0_41_y + (*(float*)(&local_5c) * *(float*)(&local_20)));
        *(float*)((char*)(sret_x8) + 0x8) = fv0_47;
        *(float*)((char*)(sret_x8) + 0xc) = (vl0_42_x + (*(float*)(&local_58) * *(float*)(&local_2c)));
        *(float*)((char*)(sret_x8) + 0x10) = (vl0_43_y + (*(float*)(&local_5c) * *(float*)(&local_2c)));
        *(float*)((char*)(sret_x8) + 0x14) = fv0_49;
        *(float*)((char*)(sret_x8) + 0x18) = (vl0_44_x + (*(float*)(&local_58) * *(float*)(&local_38)));
        *(float*)((char*)(sret_x8) + 0x1c) = (vl0_45_y + (*(float*)(&local_5c) * *(float*)(&local_38)));
        *(float*)((char*)(sret_x8) + 0x20) = fv0_51;
        x0 = (int64_t)(call_0_30);
        return x0;
        // 0x7bc090..0x7bc2f8: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7deb04 (352 bytes, 88 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7deb04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        x22 = (int64_t)((arg0 + 0x10));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)((x0 + 0x10)) != 0) {
            x22 = (int64_t)((arg0 + 16));
            loc_7deb40: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(x20)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_7deb38;
                goto loc_7deb78;
            }
            if ((nzcv & 2u) != 0u) goto loc_7deb7c;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_7deb7c;
            x23 = (int64_t)(x8);
            goto loc_7deb40;
        }
        x23 = (int64_t)(arg0);
        loc_7deb7c:
        x8 = (int64_t)(x21);
        if (*(int64_t*)(x22) == 0) {
            auto call_12_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_12_1) + 0x20) = x20;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_12_1;
            x8 = (int64_t)(call_12_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            if (x9 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_14_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10), x8);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1));
        }
        if (x21 == 0) {
            if (x8 != 0) {
                sub_96c79c(*(int64_t*)((char*)(arg0) + 0x48), 0x5fe69c);
                auto v17_2 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 4) * 0xaaaaaaaaaaaaaaab);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x8 = (int64_t)(v17_2);
                if (((int32_t)(x8)) >= 1) {
                    auto vcall_18_1 = x0->vfunc_5(1);
                    x0 = (int64_t)(vcall_18_1);
                    x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x20 != 0) {
                        x21 = 88;
                        do {
                            auto vcall_20_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x28) + x21) - 0x28)))->vfunc_5(1);
                            x0 = (int64_t)(vcall_20_1);
                            x20 = (int64_t)((x20 - 1));
                            x21 = (int64_t)((x21 + 48));
                        } while (x20 != 0);
                    }
                }
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x34) = 1;
            }
        }
        return x0;
        loc_7deb38: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_7deb40;
        loc_7deb78:
        x22 = (int64_t)(x23);
        goto loc_7deb7c;
        // 0x7deb04..0x7dec64: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x7dec64 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dec64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x18) != 0);
        // 0x7dec64..0x7dec74: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7dec74 (356 bytes, 89 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dec74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        if (x0 != 0) {
            x9 = (int64_t)(x0);
            x20 = (int64_t)(x8);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? (x9 + 8) : x9)));
                x20 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_2) + 0x20)) < (uint64_t)(x1)) ? x20 : prev_x9_2));
            } while (x9 != 0);
            if (x20 != x8) {
                if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x20)) <= (uint64_t)(x1)) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_7ded14;
                    }
                    x8 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                    x9 = (int64_t)((x20 + 0x10));
                    if (*(int64_t*)(x8) != x20) {
                        do {
                            bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_9);
                    }
                    loc_7ded14:
                    if (*(int64_t*)((char*)(arg0) + 0x8) == x20) {
                        *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x18) = (x21 - 1);
                    sub_6ab0c0(x0, x20);
                    auto call_12_2 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_12_2);
                }
            }
        }
        if (x21 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x18) == 0) goto loc_7ded58;
        }
        return x0;
        loc_7ded58:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x34) = 0;
        auto v16_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x8 = (int64_t)(v16_1);
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5(0);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x28) + x21) - 0x28)))->vfunc_5(0);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return sub_96c79c(*(int64_t*)((char*)(arg0) + 0x48), 0x5fe6a0);
        // 0x7dec74..0x7dedd8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x7dedd8 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dedd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)((arg0 + 0x10));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(x0);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 != x0) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(x1)) {
                    loc_7dee18:
                    return (x0 != x8);
                }
            }
        }
        x8 = (int64_t)(x0);
        goto loc_7dee18;
        // 0x7dedd8..0x7dee24: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x7df83c (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7df83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7df83c(arg0, *(int64_t*)(arg1));
            sub_7df83c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7df83c..0x7df888: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7eb84c (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eb84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571030) = call_1_1;
            auto call_1_2 = sub_114d1f0();
            call_1_1->vfunc_8("ZombossRiftBattleModule", call_1_2, g_data_0x7eb91c);
            sub_7eb9e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        }
        return x0;
        // 0x7eb84c..0x7eb8b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7eb9e0 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eb9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombossRiftBattleModule") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossRiftBattleModule");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x7ebac8, 80, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7eb9e0..0x7ebac0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8c538c (380 bytes, 95 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c538c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_141cb38(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)((((int32_t)(x19)) - 42)))) <= (uint64_t)(14)) {
            if ((((int32_t)x0) & 1) == 0) goto loc_8c54c4;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        auto call_4_2 = sub_1244e00(vcall_4_1, ((int32_t)x19));
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(vcall_4_1);
        if (((x0) & 1) == 0) {
            auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6cc);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_5_1));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
            if (x22 != x25) {
                x23 = (int64_t)(((int32_t)x19));
                do {
                    x22->vfunc_5(x23);
                    x22 = (int64_t)((x22 + 48));
                } while (x25 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            sub_1244d54(x20, ((int32_t)x19));
            gettimeofday@plt(&local_8, 0);
            auto v11_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            auto call_11_4 = sub_1244d04(x20, ((local_8 * 1000) + ((uint64_t)(v11_3) >> 4)));
            x0 = (int64_t)(call_11_4);
        }
        loc_8c54c4:
        return x0;
        // 0x8c538c..0x8c5508: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x8e1ae0 (196 bytes, 49 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e1ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupManager";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8e1bac, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8e1ae0..0x8e1ba4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8e5d28 (196 bytes, 49 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e5d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = sub_5bfbbc(x20, (*(int64_t*)((char*)(arg0) + 0x10) != *(int64_t*)((char*)(arg0) + 0x18)));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x8e5d28..0x8e5dec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x94259c (56 bytes, 14 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94259c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 3264));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x94259c..0x9425d4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9478ec (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9478ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0xb50) == 0) {
            auto call_1_1 = operator_new@plt(624);
            sub_12d3cf8(call_1_1, (((int32_t)x24) & 1), (((int32_t)x23) & 1), ((int32_t)x22), ((int32_t)x21));
            *(int64_t*)((char*)(arg0) + 0xb50) = call_1_1;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(call_1_1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(call_1_1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
            sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), call_1_1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(call_1_1);
        }
        return arg0->vfunc_115();
        // 0x9478ec..0x947a0c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x947a0c (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((char*)(arg0) + 0xb50) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb50));
        if (*(int64_t*)((char*)(x0) + 0xb50) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(x19);
            sub_1555bc4(*(int64_t*)((char*)(arg0) + 0x380), x19);
            return arg0->vfunc_41(x19);
        }
        return x0;
        // 0x947a0c..0x947a70: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x956910 (372 bytes, 93 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_956910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x9 != x8) {
            x22 = 0;
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_9563dc(arg0, (x8 + x22));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x24)) > (uint64_t)(x23));
        }
        if (x8 != x9) {
            local_8 = 0;
            local_18 = 0;
            local_8 = 4;
            sub_14d21bc(arg1, &local_8, /* sret_x8= */ &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            std::string sso_8 = "Last PrepareLoadGroups";
            auto call_6_1 = sub_1687918(&sso_8, &local_20);
            x0 = (int64_t)(call_6_1);
            if (((local_20) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0x956910..0x956a84: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x956e24 (456 bytes, 114 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_956e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_956a84(arg0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5abaf8((arg0 + 2528), arg1);
            *(int32_t*)(call_1_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_1_1))) - 1)));
            auto call_1_2 = sub_5abaf8((arg0 + 2528), arg1);
            x20 = (int64_t)((arg0 + 2528));
            if ((((int32_t)(*(int32_t*)(call_1_2))) & (1ULL << 31)) != 0) {
                auto call_2_1 = sub_5abaf8(x20, arg1);
                auto call_2_2 = sub_5abaf8((arg0 + 2504), arg1);
                sub_14d5764("[Resources][ERROR] FinalizeGroupLoad on %s dropped preload refcount below 0!!! {preload refcount: %d, refcount %d}", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((int32_t)(*(int32_t*)(call_2_1))), *(int32_t*)(call_2_2), /* sret_x8= */ sp);
                sub_1687d10(sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            auto call_4_1 = sub_5abaf8(x20, arg1);
            if (((int32_t)(*(int32_t*)(call_4_1))) == 0) {
                auto call_5_1 = sub_5ad1ac(x20, arg1);
                x21 = (int64_t)(call_5_1);
                if ((arg0 + 2536) != x21) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_956f5c;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        do {
                            bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_10);
                    }
                    loc_956f5c:
                    if (*(int64_t*)(x20) == x21) {
                        *(int64_t*)(x20) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x9f0) = (*(int64_t*)((char*)(arg0) + 0x9f0) - 1);
                    sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x9e8), x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                }
            }
            auto call_16_1 = sub_95659c(arg0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x956e24..0x956fec: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x958854 (56 bytes, 14 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_958854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 3064));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x958854..0x95888c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x95c740 (520 bytes, 130 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95c740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95c8b4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95c7ec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95c7ec:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95c7f8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_95c854;
            }
            x24 = (int64_t)(x23);
            loc_95c854:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_95c8b4:
        x19 = 0;
        goto loc_95c7f8;
        // 0x95c740..0x95c948: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x9757f4 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9757f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c();
        auto call_0_2 = sub_aa1ce8();
        return (call_0_2 + 80);
        // 0x9757f4..0x975810: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9864f0 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9864f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c();
        auto call_0_2 = sub_aa1ce8();
        return (call_0_2 + 96);
        // 0x9864f0..0x98650c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x987368 (928 bytes, 232 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_987368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg1));
        if (x20 != x22) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x22;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (x22 != x26) {
            local_0 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x19 = (int64_t)(((char*)(&local_30) + 40));
            x20 = (int64_t)(((char*)(&local_30) + 56));
            x28 = (int64_t)(((char*)(&local_30) + 48));
            do {
                *(__int128*)(&local_40) = *(__int128*)((char*)(x22) + 0x10);
                *(__int128*)(&local_30) = *(__int128*)(x22);
                RtWeakPtr_InitNull_0x14d90dc(x19);
                RtWeakPtr_CopyAssign_0x14d920c(x19, (x22 + 0x28));
                *(uint8_t*)((char*)(x28) + 0x4) = ((int32_t)(*(uint8_t*)((char*)((x22 + 0x28)) + 0xc)));
                *(int32_t*)(x28) = ((int32_t)(*(int32_t*)((char*)((x22 + 0x28)) + 0x8)));
                RtWeakPtr_InitNull_0x14d90dc(x20);
                RtWeakPtr_CopyAssign_0x14d920c(x20, ((x22 + 0x28) + 16));
                auto call_4_5 = sub_5d8abc(x19);
                x22 = (int64_t)(((x22 + 0x28) + 16));
                if (((call_4_5) & 1) != 0) {
                    if (((int32_t)((((int32_t)(local_60)) & 0xfffffffe))) == 2) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        if (((int32_t)(local_64)) != 0) {
                            x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                            if (x23 == 0) {
                                auto call_8_1 = operator_new@plt(64);
                                *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                                *(int64_t*)((char*)(x27) + 0x18) = call_8_1;
                                *(int64_t*)(call_8_1) = local_0;
                                *(int64_t*)((call_8_1 + 0x10)) = 0;
                                *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
                                *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
                                *(uint8_t*)((char*)(call_8_1) + 0x38) = 0;
                                *(int32_t*)((char*)(call_8_1) + 0x3c) = -1;
                                x23 = (int64_t)(call_8_1);
                            }
                            local_8 = 0;
                            local_8 = 16;
                            local_18 = 0;
                            auto call_9_1 = sub_5badac((x23 + 8), &local_8);
                            x24 = (int64_t)(call_9_1);
                            if ((x23 + 16) == x24) goto loc_98758c;
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x24 + 56));
                            goto loc_987594;
                        }
                        x23 = (int64_t)RtWeakPtr_Resolve(x19);
                        sub_1225590(x23, /* sret_x8= */ &local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        loc_9875b8:
                        auto call_19_1 = sub_5d8abc(&local_28);
                        if (((call_19_1) & 1) != 0) {
                            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if (x23 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                RtWeakPtr_InitNull_0x14d90dc(x23);
                                RtWeakPtr_CopyAssign_0x14d920c(x23, &local_28);
                                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                            } else {
                                sub_95c740(arg1, &local_28);
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(x20);
                auto call_24_2 = RtWeakPtr_Reset_0x14d9154(x19);
                x0 = (int64_t)(call_24_2);
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x26);
        }
        return x0;
        loc_98758c:
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        loc_987594:
        sub_14d91c8(&local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_9875b8;
        // 0x987368..0x987708: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (9 unwind)
    }

    // helper @ 0x9f0a80 (156 bytes, 39 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f0a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            x0->vfunc_3();
            return sub_12453d8();
        }
        return 1;
        // 0x9f0a80..0x9f0b1c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9f5078 (764 bytes, 191 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f5078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_9f50e0: // loop header
                x22 = (int64_t)(x25);
                if (x21 != arg2) {
                    x23 = (int64_t)((x22 + 32));
                    if (x22 != x21) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                        sub_5afa28(x23, v6_1, v6_2);
                    }
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x25 != 0) {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        if (x8 != x22) {
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            if (x8 == 0) goto loc_9f5170;
                            loc_9f5138: // loop header
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_10);
                            if (x25 != 0) goto loc_9f5138;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f5138;
                            goto loc_9f5170;
                        }
                        *(int64_t*)(x25) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) {
                            loc_9f515c: // loop header
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_14);
                            if (x25 != 0) goto loc_9f515c;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f515c;
                        }
                    }
                    loc_9f5170:
                    x26 = (int64_t)(*(int64_t*)(x24));
                    if (x26 != 0) {
                        auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                        auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x23 + 1));
                        x23 = (int64_t)(v17_2);
                        x27 = (int64_t)(v17_1);
                        loc_9f5198:
                        auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                        x8 = (int64_t)((x26 + 0x20));
                        x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                        x28 = (int64_t)(v19_1);
                        if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                            auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                            x0 = (int64_t)(call_20_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9f51f0;
                                loc_9f51d8: // loop header
                                x8 = (int64_t)((x26 + 0x8));
                                x9 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                                if (*(int64_t*)(x8) != 0) goto loc_9f5194;
                                goto loc_9f5208;
                            }
                        }
                        if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_9f51d8;
                        loc_9f51f0:
                        x9 = (int64_t)(*(int64_t*)(x26));
                        if (x9 != 0) goto loc_9f5194;
                        x8 = (int64_t)(x26);
                        goto loc_9f5208;
                    }
                    x8 = (int64_t)(x24);
                    x26 = (int64_t)(x24);
                    loc_9f5208:
                    *(int64_t*)(x22) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = x26;
                    *(int64_t*)(x8) = x22;
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                    if (x9 != 0) {
                        *(int64_t*)(arg0) = x9;
                        x22 = (int64_t)(*(int64_t*)(x8));
                    }
                    auto call_30_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_31 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x21 = (int64_t)(prev_x8_31);
                        } while (x21 != 0);
                        goto loc_9f5284;
                    }
                    x8 = (int64_t)((x21 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f50d8;
                    do {
                        bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                    } while (cond_34);
                    loc_9f5284:
                    if (x25 != 0) goto loc_9f50e0;
                    goto loc_9f52c0;
                }
                loc_9f5290:
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x8 != 0) goto loc_9f528c;
                return sub_5c95e4(arg0, x22);
            }
        }
        loc_9f52c0: // loop header
        if (x21 != arg2) {
            auto call_42_1 = sub_9f5374(arg0, (x21 + 32));
            x0 = (int64_t)(call_42_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_43 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_43);
                } while (x21 != 0);
                goto loc_9f52c0;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f52bc;
            do {
                bool cond_46 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_46 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_46) + 0x10)));
            } while (cond_46);
            goto loc_9f52c0;
        }
        return x0;
        loc_9f50d8: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_9f52c0;
        goto loc_9f50e0;
        loc_9f5194: // loop header
        x26 = (int64_t)(x9);
        goto loc_9f5198;
        loc_9f528c: // loop header
        x22 = (int64_t)(x8);
        goto loc_9f5290;
        loc_9f52bc: // loop header
        x21 = (int64_t)(x9);
        goto loc_9f52c0;
        // 0x9f5078..0x9f5374: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xa389cc (48 bytes, 12 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a389cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5ccdc4(((arg0 + 0x18) - 8), *(int64_t*)((arg0 + 0x18)));
        *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        return call_0_1;
        // 0xa389cc..0xa389fc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa38ec0 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)(arg1);
        return;
        // 0xa38ec0..0xa38ecc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3901c (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3901c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (__atomic_load_n((uint64_t*)((x0 + 48)), __ATOMIC_ACQUIRE) != __atomic_load_n((uint64_t*)((x0 + 56)), __ATOMIC_ACQUIRE)) {
            x20 = (int64_t)(g_data_0xa386a4);
            x21 = (int64_t)(g_data_0xa386a0);
            x22 = 0x2513070;
            do {
                __atomic_store_n((uint64_t*)((arg0 + 48)), *(int64_t*)((char*)(__atomic_load_n((uint64_t*)((arg0 + 48)), __ATOMIC_ACQUIRE)) + 0x8), __ATOMIC_RELEASE);
                x8 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(__atomic_load_n((uint64_t*)((arg0 + 48)), __ATOMIC_ACQUIRE)) + 0x8)));
                if (((int32_t)(x8)) != 512) {
                    if (((int32_t)x8) != 256) goto loc_a3909c;
                    goto loc_a39098;
                }
                loc_a39098:
                auto call_6_1 = sub_96c79c();
                x0 = (int64_t)(call_6_1);
                loc_a3909c:
            } while (__atomic_load_n((uint64_t*)((arg0 + 48)), __ATOMIC_ACQUIRE) != __atomic_load_n((uint64_t*)((arg0 + 56)), __ATOMIC_ACQUIRE));
        }
        return x0;
        // 0xa3901c..0xa390c4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa3ca84 (72 bytes, 18 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ca84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) < ((int32_t)(*(int32_t*)(x0)))) {
            auto call_1_1 = sub_5beb44(x1);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                *(int64_t*)((char*)((arg0 + (*(int32_t*)((char*)(arg0) + 0x4) << 3))) + 0x8) = x0;
                *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) + 1)));
            }
        }
        return x0;
        // 0xa3ca84..0xa3cacc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa3cacc (392 bytes, 98 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3cacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x8)) >= 1) {
            if (((int32_t)x8) != 1) goto loc_a3cb20;
            x9 = 0;
            x10 = 0;
            x11 = 1;
            goto loc_a3cb64;
        }
        x10 = 0;
        s0 = (float)(1.0f);
        loc_a3cb88:
        x9 = (int64_t)((((int32_t)x10) + (((int32_t)x5) << 1)));
        x10 = (int64_t)((((int32_t)x6) - ((int32_t)((((int32_t)x10) + (((int32_t)x5) << 1))))));
        if ((((int32_t)x6) - ((int32_t)(x9))) >= 0) {
            s1 = (float)((((float)((int32_t)x10)) / s0));
        } else {
            s1 = (float)(0.0f);
        }
        nzcv = arm64_fcmp_nzcv(s1, ((float)((int32_t)x4))); // 0xa3cba8
        s8 = (float)(((s1 < ((float)((int32_t)x4))) ? ((float)((int32_t)x4)) : s1)); // 0xa3cbac
        x21 = (int64_t)(((int32_t)(((s8 * s0) + ((float)((int32_t)x9))))));
        if (((int32_t)x8) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg0 + 8));
            s9 = (float)(((float)((int32_t)x3)));
            s10 = (float)(((s8 + ((float)((int32_t)x5))) + ((float)((int32_t)x2))));
            do {
                sub_5c1a00(*(int64_t*)((char*)(x23) + (x22 << 3)));
                auto call_14_2 = sub_5bdc04(*(int64_t*)((char*)(x23) + (x22 << 3)));
                s0 = (float)(((((int32_t)x20) == 0) ? s10 : *(float*)(call_14_2))); // 0xa3cc04
                s1 = (float)(((((int32_t)x20) == 0) ? *(float*)((char*)(call_14_2) + 0x4) : s9)); // 0xa3cc08
                sub_5c1a08(*(int64_t*)((char*)(x23) + (x22 << 3)), s0, s1);
                s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x23) + (x22 << 3))) + 0x60))); // 0xa3cc20
                x22 = (int64_t)((x22 + 1));
                s10 = (float)((s10 + (s8 + s0)));
            } while (x22 < *(int32_t*)((char*)(arg0) + 0x4));
        }
        return ((int32_t)x21);
        loc_a3cb20:
        x9 = (int64_t)((x8 & 0xfffffffffffffffe));
        x10 = 0;
        x11 = 0;
        x12 = 0;
        do {
            auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)((arg0 + (x11 << 3))) + 0x8)) + 0x60))) + ((int32_t)x10));
            auto v5_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)((arg0 + (x11 << 3))) + 0x10)) + 0x60))) + ((int32_t)x12));
            x10 = (int64_t)(v5_1);
            x11 = (int64_t)((x11 + 2));
            x12 = (int64_t)(v5_2);
        } while (x9 != x11);
        x10 = (int64_t)((((int32_t)x12) + ((int32_t)x10)));
        x11 = (int64_t)((x11 + 1));
        if (x9 != x8) {
            loc_a3cb64: // loop header
            auto v7_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)((arg0 + (x9 << 3))) + 0x8)) + 0x60))) + ((int32_t)x10));
            x9 = (int64_t)((x9 + 1));
            x10 = (int64_t)(v7_1);
            x11 = (int64_t)((((int32_t)x11) + 1));
            if (x9 < x8) goto loc_a3cb64;
        }
        s0 = (float)(((float)((int32_t)x11)));
        goto loc_a3cb88;
        // 0xa3cacc..0xa3cc54: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xa3cc54 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3cc54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3))) + 0x8);
        // 0xa3cc54..0xa3cc60: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa62efc (104 bytes, 26 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a62efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577ca8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("JoustGameModule", call_1_2, g_data_0xa62fcc);
            sub_a6300c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        }
        return x0;
        // 0xa62efc..0xa62f64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6300c (196 bytes, 49 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6300c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustGameModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa630d8, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa6300c..0xa630d0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa860f4 (396 bytes, 99 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a860f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        sub_a85a5c(arg0, &local_18, &local_20);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(arg1);
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_a85e14(arg0, *(int64_t*)(x20));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            if (x22 != x20) {
                do {
                    auto call_3_1 = sub_10b9210(*(int64_t*)(x22));
                    x0 = (int64_t)(call_3_1);
                    x22 = (int64_t)((x22 + 8));
                } while (x20 != x22);
                goto loc_a861a0;
            }
        }
        x22 = (int64_t)(x20);
        loc_a861a0:
        local_8 = 0;
        if (x22 != x20) {
            do {
                auto call_7_1 = sub_a85fdc(x0, *(int64_t*)(x22), sp);
                x0 = (int64_t)(call_7_1);
                x22 = (int64_t)((x22 + 8));
            } while (x20 != x22);
        }
        sub_a86280(arg0, sp);
        sub_5c95e4(sp, local_8);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa860f4..0xa86280: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xa863b4 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a863b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_105f848();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_105f848();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) goto loc_a864a0;
        }
        auto call_2_1 = sub_a864f0(arg0);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 136));
            sub_a860f4(arg0, &local_8);
            auto call_7_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_7_5);
        }
        loc_a864a0:
        return x0;
        // 0xa863b4..0xa864f0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa864f0 (496 bytes, 124 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a864f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_a9f6f0();
        if (((call_0_2) & 1) != 0) {
            local_30 = 2;
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "E");
            local_20 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_7 = sub_14d8788();
            auto call_1_8 = sub_14d8934(call_1_7, "L");
            local_10 = (int64_t)(((int32_t)(call_1_8)));
            auto call_1_9 = sub_14d8788();
            sub_14d89c4(call_1_9, local_10);
            auto call_1_11 = sub_14d8788();
            auto call_1_12 = sub_14d896c(call_1_11, local_10);
            sub_14d913c(((char*)(&local_30) + 8), &local_20, &local_10, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, ((char*)(&local_30) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_30) + 8));
            auto call_1_17 = sub_14d8788();
            sub_14d89ec(call_1_17, local_10);
            auto call_1_19 = sub_14d8788();
            sub_14d89ec(call_1_19, local_20);
            auto call_1_21 = sub_5d8abc(&local_40);
            if (((call_1_21) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_40);
                sub_a860f4(arg0, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x0 = 1;
                goto loc_a86628;
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
        }
        x0 = 0;
        loc_a86628:
        return x0;
        // 0xa864f0..0xa866e0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (5 unwind)
    }

    // helper @ 0xa86920 (324 bytes, 81 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x50) != 0) {
            sub_9f5078((arg0 + 88), *(int64_t*)((char*)(arg0) + 0x40), (arg0 + 72));
            sub_5c95e4((arg0 + 64), *(int64_t*)((char*)(arg0) + 0x48));
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = (arg0 + 72);
            sub_6b8c40(sp, *(int64_t*)((char*)(arg0) + 0x58), (arg0 + 96));
            auto call_1_4 = sub_956910(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_1_4);
            if (arg0 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_a869e0;
                }
                x0 = (int64_t)(arg0);
                loc_a869e0:
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xa86920..0xa86a64: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xa86a64 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)((char*)(arg0) + 0x58), (arg0 + 96));
        auto call_0_2 = sub_9572e8(*(int64_t*)(0x2593760), sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (x21 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a86af0;
            }
            x0 = (int64_t)(x21);
            loc_a86af0:
            operator_delete@plt(x0);
        }
        return (((int32_t)x19) & 1);
        // 0xa86a64..0xa86b78: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa86b78 (328 bytes, 82 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)((arg0 + 0x58)), ((arg0 + 0x58) + 8));
        sub_956fec(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)(((arg0 + 0x58) + 8));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(*(int64_t*)(0x2593760));
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a86c10;
            }
            x0 = (int64_t)(x22);
            loc_a86c10:
            operator_delete@plt(x0);
        }
        sub_a86cc0((arg0 + 32), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)((char*)(arg0) + 0x58), x20);
        auto call_9_2 = sub_5c95e4(arg0, *(int64_t*)((char*)(arg0) + 0x60));
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0xa86b78..0xa86cc0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa86cc0 (1452 bytes, 363 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if (x21 != x20) {
            x8 = (int64_t)(arg2);
            x13 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = (int64_t)(*(int64_t*)(arg0));
            x27 = 0;
            loc_a86d24: // loop header
            x9 = (int64_t)(x27);
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x27 = (int64_t)((x27 + 1));
            if (x10 != 0) {
                do {
                    x8 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)(x10));
                } while (*(int64_t*)(x8) != 0);
                goto loc_a86d70;
            }
            x10 = (int64_t)((x8 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x8 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) != x8) {
                do {
                    bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                    x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                } while (cond_6);
                loc_a86d70:
                if (x8 != arg3) goto loc_a86d24;
                goto loc_a86d88;
            }
            x8 = (int64_t)(x11);
            if (x8 != arg3) goto loc_a86d24;
            loc_a86d88:
            if ((x9 & (1ULL << 63)) == 0) {
                auto v11_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
                x8 = 0xaaaaaaaaaaaaaaab;
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 < v11_1) {
                    x8 = (int64_t)((((int64_t)((x28 - arg1)) >> 3) * x8));
                    x25 = (int64_t)((x28 - arg1));
                    if (x9 >= x8) goto loc_a86e30;
                    x25 = (int64_t)(x28);
                    goto loc_a87050;
                }
                x8 = (int64_t)((x27 + (((int64_t)((x28 - x26)) >> 3) * x8)));
                x25 = 0xaaaaaaaaaaaaaaa;
                if ((uint64_t)(x8) > (uint64_t)(x25)) goto loc_a87214;
                x9 = (int64_t)((arg0 + 16));
                x10 = (int64_t)((((int64_t)((x10 - x26)) >> 3) * 0xaaaaaaaaaaaaaaab));
                if ((uint64_t)(x10) < (uint64_t)(0x555555555555555)) {
                    local_28 = 0;
                    local_30 = (int64_t)(x9);
                    x23 = (int64_t)(((char*)(&local_10) + 24));
                    x25 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                    if (x25 == 0) goto loc_a871bc;
                    x26 = (int64_t)(x13);
                    goto loc_a86eb0;
                }
                local_28 = 0;
                local_30 = (int64_t)(x9);
                x23 = (int64_t)(((char*)(&local_10) + 24));
                x26 = (int64_t)(x13);
                loc_a86eb0:
                auto call_31_1 = operator_new@plt(((x25 + (x25 << 1)) << 3));
                x0 = (int64_t)(call_31_1);
                x13 = (int64_t)(x26);
                loc_a86ec0: // loop header
                local_20 = (int64_t)((x0 + (x13 * 24)));
                local_28 = (int64_t)((x0 + (x25 * 24)));
                local_10 = (int64_t)(x0);
                local_18 = (int64_t)((x0 + (x13 * 24)));
                sub_a8943c(&local_10, arg2, arg3);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(arg3);
                if (x8 != arg1) {
                    x9 = (int64_t)(arg3);
                    x10 = (int64_t)(arg1);
                    do {
                        *(int64_t*)((char*)(x9) - 0x8) = *(int64_t*)((char*)(x10) - 0x8);
                        *(__int128*)((char*)(x9) - 0x18) = *(__int128*)((char*)(x10) - 0x18);
                        *(int64_t*)((char*)(x10) - 0x10) = 0;
                        *(int64_t*)((char*)(x10) - 0x8) = 0;
                        *(int64_t*)((char*)(x10) - 0x18) = 0;
                        local_18 = (int64_t)((local_18 - 24));
                        x9 = (int64_t)((local_18 - 24));
                        x10 = (int64_t)((x10 - 24));
                    } while (x8 != x10);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x8 != arg1) {
                    x10 = (int64_t)(local_20);
                    do {
                        *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)(x10) = *(__int128*)(x19);
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        *(int64_t*)(x19) = 0;
                        local_20 = (int64_t)((local_20 + 24));
                        x10 = (int64_t)((local_20 + 24));
                        x19 = (int64_t)((x19 + 0x18));
                    } while (x8 != x19);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x9 = (int64_t)(local_18);
                    goto loc_a86f7c;
                }
                x10 = (int64_t)(local_20);
                loc_a86f7c:
                *(int64_t*)(arg0) = x9;
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x8 != x19) {
                    do {
                        local_20 = (int64_t)((x8 - 24));
                        x9 = (int64_t)((x8 - 24));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            x9 = (int64_t)(local_20);
                        }
                        x8 = (int64_t)(x9);
                    } while (x8 != x19);
                }
                if (x19 == 0) goto loc_a871dc;
                operator_delete@plt(x19);
                goto loc_a871dc;
            }
        }
        loc_a871d8:
        x20 = (int64_t)(arg1);
        loc_a871dc:
        return x20;
        loc_a86e30:
        if (x25 > -24) {
            if (x25 == 0) goto loc_a871c4;
            local_8 = (int64_t)(x13);
            x9 = (int64_t)(x8);
            x23 = (int64_t)(arg2);
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x10 != 0) {
                    do {
                        int64_t prev_x10_22 = x10;
                        x10 = (int64_t)(*(int64_t*)(x10));
                        x23 = (int64_t)(prev_x10_22);
                    } while (x23 != 0);
                    goto loc_a86e94;
                }
                x10 = (int64_t)((x23 + 0x10));
                x11 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x10)) != x23) {
                    do {
                        bool cond_25 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                        int64_t prev_x10_25 = x10;
                        x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                        x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x10_25) + 0x10)));
                    } while (cond_25);
                    goto loc_a86e94;
                }
                x23 = (int64_t)(x11);
                loc_a86e94:
                x9 = (int64_t)((x9 - 1));
            } while (x9 > 0);
            goto loc_a87028;
        }
        local_8 = (int64_t)(x13);
        x9 = (int64_t)(x8);
        x23 = (int64_t)(arg2);
        loc_a86fec: // loop header
        x10 = (int64_t)(*(int64_t*)(x23));
        if (x10 != 0) {
            loc_a86ff4: // loop header
            int64_t prev_x10_49 = x10;
            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            x23 = (int64_t)(prev_x10_49);
            if (x23 != 0) goto loc_a86ff4;
            goto loc_a8701c;
        }
        x10 = (int64_t)(x23);
        loc_a87008: // loop header
        bool cond_52 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
        int64_t prev_x10_52 = x10;
        x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(prev_x10_52) + 0x10));
        if (cond_52) goto loc_a87008;
        loc_a8701c:
        bool cond_53 = (x9 < -1);
        x9 = (int64_t)((x9 + 1));
        if (cond_53) goto loc_a86fec;
        loc_a87028:
        sub_6bb2e4(arg0, x23, arg3, (x27 - x8));
        if (x25 >= 1) {
            x13 = (int64_t)(local_8);
            x20 = (int64_t)(x23);
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            loc_a87050:
            x8 = (int64_t)((x25 - (arg1 + ((x27 + (x27 << 1)) << 3))));
            x9 = (int64_t)((x25 - ((x27 + (x27 << 1)) << 3)));
            if ((uint64_t)(x9) < (uint64_t)(x28)) {
                x10 = (int64_t)(x25);
                loc_a87070: // loop header
                *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x10) = *(__int128*)(x9);
                *(int64_t*)((char*)(x9) + 0x8) = 0;
                *(int64_t*)((char*)(x9) + 0x10) = 0;
                *(int64_t*)(x9) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x9 = (int64_t)((x9 + 0x18));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                if ((uint64_t)(x9) < (uint64_t)(x28)) goto loc_a87070;
            }
            if (x8 != 0) {
                x23 = 0;
                x26 = (int64_t)(((x26 + ((x13 + (((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab)) * 24)) - 24));
                x27 = (int64_t)(((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) * 0xffffffffffffffe8));
                loc_a870cc: // loop header
                x8 = (int64_t)((x25 + x23));
                x22 = (int64_t)(((x25 + x23) - 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                    *(uint8_t*)((char*)(x8) - 0x17) = 0;
                    *(uint8_t*)(x22) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                    *(int64_t*)((char*)(x8) - 0x10) = 0;
                }
                sub_5c4644(x22, 0);
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x26 + x23)) + 0x10);
                *(__int128*)(x22) = *(__int128*)((x26 + x23));
                *(int64_t*)((x26 + x23)) = 0;
                *(int64_t*)((char*)((x26 + x23)) + 0x8) = 0;
                *(int64_t*)((char*)((x26 + x23)) + 0x10) = 0;
                x23 = (int64_t)((x23 - 24));
                if (x27 != x23) goto loc_a870cc;
            }
            if (arg2 != x20) {
                x22 = (int64_t)(arg1);
                loc_a87134: // loop header
                x8 = (int64_t)((x21 + 32));
                if (x22 != x8) {
                    auto v68_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x8 + 1));
                    auto v68_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                    sub_5afa28(x22, v68_1, v68_2);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    loc_a87168: // loop header
                    int64_t prev_x8_70 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_70);
                    if (x21 != 0) goto loc_a87168;
                    goto loc_a871ac;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    loc_a8718c: // loop header
                    bool cond_73 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_73 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_73) + 0x10)));
                    if (cond_73) goto loc_a8718c;
                    goto loc_a871ac;
                }
                x21 = (int64_t)(x9);
                loc_a871ac:
                x22 = (int64_t)((x22 + 24));
                if (x21 != x20) goto loc_a87134;
            }
        }
        goto loc_a871d8;
        loc_a871bc:
        x0 = 0;
        goto loc_a86ec0;
        loc_a871c4:
        sub_6bb2e4(arg0, arg2, arg3, (x27 - x8));
        goto loc_a871d8;
        loc_a87214:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa86cc0..0xa8726c: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 91 basic blocks (1 unwind)
    }

    // helper @ 0xa8726c (108 bytes, 27 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8726c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_957370(*(int64_t*)(0x2593760), (arg0 + 32));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        // 0xa8726c..0xa872d8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa87308 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a87308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x1e8) - *(int64_t*)((char*)(arg0) + 0x1e0))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
        x8 = (int64_t)(v0_1);
        if (((int32_t)(x8)) >= 1) {
            auto vcall_1_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    auto vcall_3_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x1e0) + x21) - 0x28)))->vfunc_60();
                    x0 = (int64_t)(vcall_3_1);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return x0;
        // 0xa87308..0xa87380: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa87380 (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a87380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x208) - *(int64_t*)((char*)(arg0) + 0x200))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x200));
        x8 = (int64_t)(v0_1);
        if (((int32_t)(x8)) >= 1) {
            auto vcall_1_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    auto vcall_3_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x200) + x21) - 0x28)))->vfunc_64();
                    x0 = (int64_t)(vcall_3_1);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return x0;
        // 0xa87380..0xa873fc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa877d4 (120 bytes, 30 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a877d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - *(int64_t*)((char*)(arg0) + 0xe0))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        x8 = (int64_t)(v0_1);
        if (((int32_t)(x8)) >= 1) {
            auto vcall_1_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    auto vcall_3_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0xe0) + x21) - 0x28)))->vfunc_28();
                    x0 = (int64_t)(vcall_3_1);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return x0;
        // 0xa877d4..0xa8784c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa974e0 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a974e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LootStats";
                x0->vfunc_5(sp, g_data_0xa97614, 28, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 10;
                local_10 = 0;
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xa979a0, 1864, 0);
                x0 = (int64_t)(vcall_6_1);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xa974e0..0xa9760c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa9c100 (1120 bytes, 280 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_a9c100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0;
        std::string sso_20 = "UIPauseButton";
        auto call_0_1 = sub_5beb44(&sso_20);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto vcall_3_1 = x20->vfunc_21();
            if (((vcall_3_1) & 1) != 0) {
                auto call_4_1 = sub_11f9284(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0));
                x24 = 0x2593760;
                if (((call_4_1) & 1) == 0) goto loc_a9c1d4;
            }
        }
        x0 = 0;
        loc_a9c1a8: // loop header
        return x0;
        loc_a9c1d4:
        sub_aa955c(this);
        x0 = (int64_t)(*(int64_t*)(x24));
        if (*(int64_t*)((char*)(x0) + 0xb50) != 0) {
            sub_947a0c();
            sub_7dec74(this->ptr_6c8, this);
        } else {
            sub_947870(x0, 4);
            x21 = (int64_t)((this + 984));
            x22 = (int64_t)(call_10_4);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 984));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, x21);
            auto call_14_5 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_5, &local_10, /* sret_x8= */ &local_20);
            auto call_14_7 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            int64_t prev_x22_14 = x22;
            x22 = (int64_t)(call_14_5);
            x25 = (int64_t)(*(uint8_t*)((char*)(prev_x22_14) + 0x1b6));
            if (((call_14_7) & 1) == 0) {
                auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_15_1)));
                x0 = (int64_t)(call_15_2);
                if (x0 != 0) {
                    auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x22 = (int64_t)(call_16_1);
                    goto loc_a9c2e8;
                }
            }
            x22 = 0;
            loc_a9c2e8:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x22 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x1b4));
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_22_3 = sub_ce4d8c();
            auto call_22_4 = sub_a62efc();
            auto call_22_5 = sub_a84a1c(*(int64_t*)((char*)(call_22_3) + 0x3e0), call_22_4);
            auto call_22_6 = sub_62feb8();
            int64_t prev_x21_22 = x21;
            x21 = (int64_t)(call_22_5);
            x26 = (int64_t)(*(uint8_t*)((char*)(prev_x21_22) + 0x1b5));
            if (((call_22_6) & 1) != 0) {
                x3 = 5;
                x8 = 1;
            } else {
                auto call_24_1 = sub_6300f4();
                auto v24_2 = ((((call_24_1) & 1) != 0) ? 4 : ((int32_t)(((x21 == 0) ? ((int32_t)(((((int32_t)x26) == 0) ? ((int32_t)x22) : 2))) : 3))));
                x3 = (int64_t)(v24_2);
                x8 = (int64_t)((((int32_t)((((int32_t)x25) != 0))) | ((int32_t)(call_24_1))));
            }
            if (((int32_t)(this->i32_708)) != -1) {
                x3 = 6;
                x8 = (int64_t)((((int32_t)(this->i32_e0)) != 5));
            }
            sub_9478ec(*(int64_t*)(x24), (((int32_t)x20) & 1), (((int32_t)x8) & 1), x3, this->i32_504);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_28_1 = operator_new@plt(72);
                memset@plt(call_28_1, 0, 72);
                *(int64_t*)(call_28_1) = &vtable_AudioMgr;
                *(int64_t*)((call_28_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_28_1;
                *(int64_t*)((char*)(call_28_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_28_1) + 0x10) = (call_28_1 + 0x18);
                auto call_28_3 = operator_new@plt(16);
                *(int32_t*)(call_28_3) = 0;
                *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_28_1 + 56)), call_28_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_28_1 + 48)), call_28_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_28_1) + 0x28) = call_28_3;
                *(int64_t*)((char*)(call_28_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_Pause", 0);
            sub_7deb04(this->ptr_6c8, this);
        }
        x0 = 1;
        goto loc_a9c1a8;
        // 0xa9c100..0xa9c560: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0xa9e940 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9e940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x8 = (int64_t)((x0 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_a9e964;
        }
        return x0;
        loc_a9e964:
        return x0->vfunc_2();
        // 0xa9e940..0xa9e970: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa9e970 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9e970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa9e970..0xa9e988: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa9e988 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9e988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abe4a8(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0xa9e988..0xa9e990: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa9e990 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9e990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_a9e9e4;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a9e9e8;
        }
        return x0;
        loc_a9e9e4:
        x0 = (int64_t)(x21);
        loc_a9e9e8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xa9e990..0xa9e9fc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xa9e9fc (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9e9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_a9ea50;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a9ea54;
        }
        return x0;
        loc_a9ea50:
        x0 = (int64_t)(x21);
        loc_a9ea54:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xa9e9fc..0xa9ea68: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xa9ea68 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9ea68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa9ea68..0xa9ea80: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa9ea80 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9ea80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abe4f4(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0xa9ea80..0xa9ea88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa9ea88 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9ea88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_a9eadc;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a9eae0;
        }
        return x0;
        loc_a9eadc:
        x0 = (int64_t)(x21);
        loc_a9eae0:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xa9ea88..0xa9eaf4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xa9eaf4 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9eaf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_a9eb48;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a9eb4c;
        }
        return x0;
        loc_a9eb48:
        x0 = (int64_t)(x21);
        loc_a9eb4c:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xa9eaf4..0xa9eb60: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xa9eb60 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9eb60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_a9ebc0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a9ebc4;
        }
        return x0;
        loc_a9ebc0:
        x0 = (int64_t)(x20);
        loc_a9ebc4:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xa9eb60..0xa9ebd8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xa9f1a8 (848 bytes, 212 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9f1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x4f8))) == ((uint8_t)(((int32_t)(x21))))) {
            if ((((int32_t)x2) & 1) == 0) goto loc_a9f494;
        }
        auto call_2_1 = sub_71a84c((arg0 + 1352));
        *(uint8_t*)((char*)(arg0) + 0x4f8) = ((int32_t)x21);
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)((arg0 + 1352));
        x23 = (int64_t)(((int8_t)(((int32_t)x21))));
        if ((uint64_t)(((int32_t)(x23))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x23)))) { // jump table @ 0x1bcbf3c
                case 0: goto loc_a9f214;
                case 1: goto loc_a9f280;
                case 2: goto loc_a9f244;
                case 3: goto loc_a9f384;
                default: goto loc_a9f494;
            }
            loc_a9f214:
            sub_71aae8(x19, g_data_0x25780b8, g_data_0x25780c8, 8, 0.35f);
            loc_a9f270:
            auto call_6_1 = sub_71ac14(x19, 0);
            x0 = (int64_t)(call_6_1);
        }
        loc_a9f494:
        return x0;
        loc_a9f244:
        sub_71aae8(x19, g_data_0x25780d8, g_data_0x25780e8, 8, 0.65f);
        goto loc_a9f270;
        loc_a9f280:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        sub_a38d18(x8, "Play_Game_150_Speed", 0);
        x19 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x30) = 0x3fc00000;
        std::string sso_0 = "FastForward";
        auto call_11_1 = sub_1687b88(sp, 1);
        x0 = (int64_t)(call_11_1);
        loc_a9f484:
        goto loc_a9f494;
        loc_a9f384:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        sub_a38d18(x8, "Play_Game_Normal_Speed", 0);
        x19 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x30) = 0x3f800000;
        sso_0 = "FastForward";
        auto call_16_1 = sub_1687b88(sp, 0);
        x0 = (int64_t)(call_16_1);
        goto loc_a9f484;
        // 0xa9f1a8..0xa9f4f8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xaa09e0 (608 bytes, 152 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa09e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_0_2 = sub_5d8abc((call_0_1 + 112));
        x21 = (int64_t)((call_0_1 + 112));
        s8 = (float)(0.0f);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_1523624(x20);
            s8 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(call_5_2)))))))));
        }
        auto call_6_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_6_2 = sub_5d8abc((call_6_1 + 96));
        x21 = (int64_t)((call_6_1 + 96));
        if (((call_6_2) & 1) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, x21, /* sret_x8= */ sp);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_aa0af4;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_aa0af4;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_9_1);
            goto loc_aa0af8;
        }
        x20 = 0;
        loc_aa0b0c:
        auto call_13_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_13_2 = sub_5d8abc((call_13_1 + 104));
        x22 = (int64_t)((call_13_1 + 104));
        if (((call_13_2) & 1) != 0) {
            auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, x22, /* sret_x8= */ sp);
            auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_14_1);
            if (((call_14_3) & 1) != 0) goto loc_aa0b74;
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 == 0) goto loc_aa0b74;
            auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_16_1);
            goto loc_aa0b78;
        }
        x0 = 0;
        loc_aa0b88:
        *(int32_t*)((char*)(arg0) + 0x470) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)));
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((((int32_t)x0) + ((int32_t)x20))));
        *(int32_t*)((char*)(arg0) + 0x46c) = ((int32_t)(((int32_t)((s8 * *(float*)((char*)(arg0) + 0x460))))));
        auto v20_1 = (((int32_t)((((int32_t)x0) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x478) = ((int32_t)(v20_1));
        auto call_20_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 235, (s8 * *(float*)((char*)(arg0) + 0x460)));
        auto v20_3 = (((int32_t)((((int32_t)(call_20_2)) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x474) = ((int32_t)(v20_3));
        x0 = (int64_t)(call_20_2);
        return x0;
        loc_aa0af4:
        x20 = 0;
        loc_aa0af8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = sub_1523624(x20);
        x20 = (int64_t)(((int32_t)(call_12_2)));
        goto loc_aa0b0c;
        loc_aa0b74:
        x21 = 0;
        loc_aa0b78:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_19_2 = sub_1523624(x21);
        x0 = (int64_t)(call_19_2);
        goto loc_aa0b88;
        // 0xaa09e0..0xaa0c40: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xaa0c40 (436 bytes, 109 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x440)))));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)))))))));
        *(float*)((char*)(arg0) + 0x464) = fv0_2;
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0cac
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 60, *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(float*)((char*)(arg0) + 0x468) = (s8 - ((float)((int32_t)(((int32_t)(call_0_3))))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44c))); // 0xaa0cd8
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0ce0
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 120.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8), 120.0f);
        *(float*)(&local_14) = (s8 / call_0_4);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x448))); // 0xaa0d08
        s9 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0xaa0d10
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 140.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), 140.0f);
        nzcv = arm64_fcmp_nzcv((s9 / call_0_5), (s8 / call_0_4)); // 0xaa0d24
        *(float*)(&local_10) = (s9 / call_0_5);
        local_c = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)), 1.0f); // 0xaa0d40
        auto v0_6 = ((*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)) > 1.0f) ? (((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14) : &local_c);
        *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(v0_6)));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int32_t*)(v0_6));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        x10 = (int64_t)(*(int64_t*)(0x2593760));
        if (((int32_t)(x9)) >= 1001) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x10) + 0xf4))); // 0xaa0d6c
            nzcv = arm64_fcmp_nzcv((s0 / ((float)((int32_t)x9))), 2.0f); // 0xaa0d78
            if ((s0 / ((float)((int32_t)x9))) > 2.0f) {
                local_c = (int64_t)(((int32_t)(0x3fa28f5c /* 1.27f */)));
                nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x8)), 1.27f); // 0xaa0da0
                *(float*)((char*)(arg0) + 0x464) = (*(float*)((char*)(arg0) + 0x464) + (*(float*)((char*)(arg0) + 0x464) * -0.23f));
                *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(((std::bit_cast<float>(((int32_t)x8)) > 1.27f) ? (arg0 + 1120) : &local_c))));
            }
        }
        return x0;
        // 0xaa0c40..0xaa0df4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaa1ce8 (40 bytes, 10 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1133280(arg0);
        return sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        // 0xaa1ce8..0xaa1d10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa1d10 (256 bytes, 64 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1133280(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((x19 + 32));
        }
        return x19;
        // 0xaa1d10..0xaa1e10: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa5b14 (2264 bytes, 566 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa5b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 13) {
            loc_aa5b50: // loop header
            return x0;
        }
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)x8) == 5) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)), 60.0f); // 0xaa5bf0
                if ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)) < 60.0f) goto loc_aa5c10;
                goto loc_aa5c18;
            }
            loc_aa5c10:
            loc_aa5c18:
            sub_96c79c();
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) != -1) {
            auto call_13_1 = sub_8bf6fc();
            auto call_13_2 = sub_123fdc0(call_13_1, *(int32_t*)((char*)(arg0) + 0x708));
            auto vcall_13_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe720);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_13_3));
            x22 = (int64_t)(((int32_t)(call_13_2)));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_13_3) + 0x8));
            if (x21 != x24) {
                s8 = (float)(((float)((int32_t)x22)));
                do {
                    x21->vfunc_5(d8);
                    x21 = (int64_t)((x21 + 48));
                } while (x24 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        sub_a9b244(arg0, 13);
        auto v19_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c8) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x8 = (int64_t)((((int64_t)(v19_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x1c0) + x22) - 0x28)))->vfunc_56();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe638);
        x20 = (int64_t)((arg0 + 984));
        x22 = 0x2513070;
        x24 = 0;
        loc_aa5d40:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - *(int64_t*)((char*)(x21) + 0xa0))) >> 3)) > (uint64_t)(x24)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x21) + 0xa0) + (x24 << 3)));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 == 0) goto loc_aa5d34;
            auto call_39_1 = sub_1130530();
            auto vcall_39_2 = x21->vfunc_4(call_39_1);
            if (((vcall_39_2) & 1) == 0) goto loc_aa5d34;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 != 0) {
                auto call_45_1 = sub_1131890();
                auto vcall_45_2 = x21->vfunc_4(call_45_1);
                if (((vcall_45_2) & 1) != 0) goto loc_aa5d34;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_50_2 = sub_1130530();
            auto vcall_50_3 = x21->vfunc_4(call_50_2);
            x8 = (int64_t)(*(int64_t*)((char*)(((((vcall_50_3) & 1) != 0) ? x21 : 0)) + 0xa0));
            x21 = (int64_t)(((((vcall_50_3) & 1) != 0) ? x21 : 0));
            if (*(int64_t*)((char*)(x21) + 0xa8) == x8) goto loc_aa5d34;
            x25 = 0;
            x26 = 24;
            do {
                sub_14a0ba8(*(int32_t*)((char*)(x8) + x26));
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa0));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - x8)) >> 5)) > (uint64_t)(x25));
            goto loc_aa5d34;
        }
        auto call_54_1 = sub_6300f4();
        if (((call_54_1) & 1) != 0) {
            sub_96c79c(*(int64_t*)(x22), 0x5fe63c);
            sub_62febc((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) == 1));
            sub_6335c8();
        }
        sub_96cad4(*(int64_t*)(x22), arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_57_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_57_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_57_1;
            *(int64_t*)((char*)(call_57_1) + 0x88) = 0;
            *(int64_t*)(call_57_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_57_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_57_1 + 0x80)) = 0;
            memset@plt((call_57_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_57_1) + 0x78) = (call_57_1 + 0x80);
            *(int64_t*)((call_57_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_57_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_57_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x90) = (call_57_1 + 0x98);
            *(int32_t*)((char*)(call_57_1) + 0xa8) = 141;
            x20 = (int64_t)(call_57_1);
        }
        sub_11bf088(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_59_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_59_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_59_1;
            *(int64_t*)((char*)(call_59_1) + 0x88) = 0;
            *(int64_t*)(call_59_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_59_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_59_1 + 0x80)) = 0;
            memset@plt((call_59_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_59_1) + 0x78) = (call_59_1 + 0x80);
            *(int64_t*)((call_59_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_59_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_59_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_59_1) + 0x90) = (call_59_1 + 0x98);
            *(int32_t*)((char*)(call_59_1) + 0xa8) = 141;
            x20 = (int64_t)(call_59_1);
        }
        sub_11bf240(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_61_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_61_1;
            *(int32_t*)((char*)(call_61_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_61_1) + 0x88) = 0;
            *(int64_t*)(call_61_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_61_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_61_1 + 0x80)) = 0;
            memset@plt((call_61_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_61_1) + 0x78) = (call_61_1 + 0x80);
            *(int64_t*)((call_61_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_61_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_61_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_61_1) + 0x90) = (call_61_1 + 0x98);
            *(int32_t*)((char*)(call_61_1) + 0xa8) = 141;
            x20 = (int64_t)(call_61_1);
        }
        sub_11bf318(x20);
        sub_aa955c(arg0);
        sub_5bf5f8();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e8));
        if (x20 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if (x22 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                if (x21 != x22) {
                    do {
                        ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x22 != x21);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    goto loc_aa620c;
                }
                x0 = (int64_t)(x22);
                loc_aa620c:
                *(int64_t*)((char*)(x20) + 0x20) = x22;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x8) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
            *(int64_t*)((char*)(arg0) + 0x3e8) = 0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_73_1 = operator_new@plt(72);
            memset@plt(call_73_1, 0, 72);
            *(int64_t*)(call_73_1) = &vtable_AudioMgr;
            *(int64_t*)((call_73_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x10) = (call_73_1 + 0x18);
            auto call_73_3 = operator_new@plt(16);
            *(int32_t*)(call_73_3) = 0;
            *(int64_t*)((char*)(call_73_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_73_1 + 56)), call_73_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_73_1 + 48)), call_73_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_73_1) + 0x28) = call_73_3;
            *(int64_t*)((char*)(call_73_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a389cc(x8);
        sub_a8726c(*(int64_t*)((char*)(arg0) + 0x3e0));
        sub_957370(*(int64_t*)(0x2593760), (arg0 + 296));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x130) = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_81_1 = x0->vfunc_3();
        auto call_81_2 = sub_1454458(vcall_81_1, (arg0 + 232));
        x0 = (int64_t)(call_81_2);
        goto loc_aa5b50;
        loc_aa5d34: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x24 = (int64_t)((x24 + 1));
        goto loc_aa5d40;
        // 0xaa5b14..0xaa63ec: 566 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 106 basic blocks (12 unwind)
    }

    // helper @ 0xaab0b8 (200 bytes, 50 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x704) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x454))) == 0) {
                sub_aab180();
                sub_aab3cc();
            }
            sub_a9b244(arg0, 5);
            auto call_5_2 = sub_147d6e4();
            if (((call_5_2) & 1) != 0) {
                auto call_6_1 = sub_12c1e7c();
                sub_aab864(arg0, call_6_1);
            }
            auto call_7_1 = sub_a79dec();
            return sub_aab864(arg0, call_7_1);
        }
        return x0;
        // 0xaab0b8..0xaab180: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xaab180 (588 bytes, 147 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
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
        sub_11beef0(x19, 67, /* sret_x8= */ &local_18);
        loc_aab230: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x1a4))) == -2) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_8aeb28(x19);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aab230;
        }
        auto call_15_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0xaab180..0xaab3cc: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0xaab3cc (584 bytes, 146 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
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
        sub_11beef0(x19, 68, /* sret_x8= */ &local_18);
        loc_aab47c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x7c))) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_8aeb28(x19);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aab47c;
        }
        auto call_15_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0xaab3cc..0xaab614: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0xab0e98 (496 bytes, 124 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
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
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        loc_ab0f48: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19->vfunc_51();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab0f48;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xab0e98..0xab1088: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0xab21dc (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ab21dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_e0);
        if ((uint64_t)(((int32_t)(x0->i32_e0))) <= (uint64_t)(13)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 12102) != 0) {
                loc_ab2224: // loop header
                return x0;
            }
        }
        auto call_4_1 = sub_7dedd8(this->ptr_6c8, this);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) goto loc_ab2224;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x10))); // 0xab2278
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x20);
        d1 = (double)(simd_scvtf_2s(this->f64_44)); // 0xab2298
        double fv5_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((this + 1124))), (simd_lane_f32(d0, 1) - *(float*)((char*)((this + 1124)) + 0x4)));
        float vl5_2_x = ((simd_lane_f32(d0, 0) - *(float*)((this + 1124))) + simd_lane_f32(d1, 0));
        float vl5_3_y = ((simd_lane_f32(d0, 1) - *(float*)((char*)((this + 1124)) + 0x4)) + simd_lane_f32(d1, 1));
        double fv5_4 = simd_pack_f32x2((vl5_2_x / *(float*)((char*)((this + 1120)) + 0)), (vl5_3_y / *(float*)((char*)((this + 1120)) + 0)));
        double fv5_5 = simd_pack_f32x2((*(float*)((this + 1124)) - simd_lane_f32(d1, 0)), (*(float*)((char*)((this + 1124)) + 0x4) - simd_lane_f32(d1, 1)));
        d0 = (double)(simd_frintm_2s(fv5_4)); // 0xab22ac
        float vl5_6_x = ((*(float*)((this + 1124)) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0));
        float vl5_7_y = ((*(float*)((char*)((this + 1124)) + 0x4) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl5_6_x, vl5_7_y))); // 0xab22b4
        *(double*)(&local_10) = d0;
        auto call_5_8 = sub_71ba58(this->ptr_3e8, sp, d0, d1, fv5_5, simd_pack_f32x2(*(float*)((char*)((this + 1120)) + 0), *(float*)((char*)((this + 1120)) + 0)));
        x0 = (int64_t)(call_5_8);
        goto loc_ab2224;
        // 0xab21dc..0xab22cc: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xab2ae0 (3712 bytes, 928 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ab2ae0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_30d)) != 0) {
            loc_ab2b10: // loop header
            x8 = (int64_t)(this->ptr_3f0);
            if (this->ptr_3f8 != x8) {
                x20 = 0;
                do {
                    auto call_3_1 = sub_760c44(*(int64_t*)((char*)(x8) + (x20 << 3)));
                    x0 = (int64_t)(call_3_1);
                    x8 = (int64_t)(this->ptr_3f0);
                    x20 = (int64_t)((x20 + 1));
                } while ((uint64_t)(((int64_t)((this->ptr_3f8 - x8)) >> 3)) > (uint64_t)(x20));
            }
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_7_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_7_1) + 0x8) = 100;
            *(int64_t*)((char*)(x23) + 0xd8) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x88) = 0;
            *(int64_t*)(call_7_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_7_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_7_1 + 0x80)) = 0;
            memset@plt((call_7_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_7_1) + 0x78) = (call_7_1 + 0x80);
            *(int64_t*)((call_7_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_7_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_7_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x90) = (call_7_1 + 0x98);
            *(int32_t*)((char*)(call_7_1) + 0xa8) = 141;
            x20 = (int64_t)(call_7_1);
        }
        sub_11beef0(x20, 70, /* sret_x8= */ &local_18);
        loc_ab2c00: // loop header
        auto call_9_1 = sub_14ea3cc(&local_18);
        if (((call_9_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20->vfunc_17();
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab2c00;
        }
        sub_14ea1fc(&local_18);
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd8));
        if (x20 == 0) {
            auto call_18_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_18_1) + 0x8) = 100;
            *(int64_t*)((char*)(x23) + 0xd8) = call_18_1;
            *(int64_t*)((char*)(call_18_1) + 0x88) = 0;
            *(int64_t*)(call_18_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_18_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_18_1 + 0x80)) = 0;
            memset@plt((call_18_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_18_1) + 0x78) = (call_18_1 + 0x80);
            *(int64_t*)((call_18_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_18_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_18_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x90) = (call_18_1 + 0x98);
            *(int32_t*)((char*)(call_18_1) + 0xa8) = 141;
            x20 = (int64_t)(call_18_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_18);
        loc_ab2d48: // loop header
        auto call_20_1 = sub_14ea3cc(&local_18);
        if (((call_20_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20->vfunc_17();
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab2d48;
        }
        sub_14ea1fc(&local_18);
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd8));
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_29_1) + 0x8) = 100;
            *(int64_t*)((char*)(x23) + 0xd8) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x88) = 0;
            *(int64_t*)(call_29_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_29_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_29_1 + 0x80)) = 0;
            memset@plt((call_29_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_29_1) + 0x78) = (call_29_1 + 0x80);
            *(int64_t*)((call_29_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_29_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_29_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x90) = (call_29_1 + 0x98);
            *(int32_t*)((char*)(call_29_1) + 0xa8) = 141;
            x20 = (int64_t)(call_29_1);
        }
        sub_11beef0(x20, 68, /* sret_x8= */ &local_18);
        loc_ab2e90: // loop header
        auto call_31_1 = sub_14ea3cc(&local_18);
        if (((call_31_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20->vfunc_17();
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab2e90;
        }
        sub_14ea1fc(&local_18);
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd8));
        if (x20 == 0) {
            auto call_40_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_40_1) + 0x8) = 100;
            *(int64_t*)((char*)(x23) + 0xd8) = call_40_1;
            *(int64_t*)((char*)(call_40_1) + 0x88) = 0;
            *(int64_t*)(call_40_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_40_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_40_1 + 0x80)) = 0;
            memset@plt((call_40_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_40_1) + 0x78) = (call_40_1 + 0x80);
            *(int64_t*)((call_40_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_40_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_40_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_40_1) + 0x90) = (call_40_1 + 0x98);
            *(int32_t*)((char*)(call_40_1) + 0xa8) = 141;
            x20 = (int64_t)(call_40_1);
        }
        sub_11beef0(x20, 73, /* sret_x8= */ &local_18);
        loc_ab2fd8: // loop header
        auto call_42_1 = sub_14ea3cc(&local_18);
        if (((call_42_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20->vfunc_17();
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab2fd8;
        }
        sub_14ea1fc(&local_18);
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd8));
        x22 = (int64_t)(x23);
        if (x20 == 0) {
            auto call_51_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_51_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_51_1;
            *(int64_t*)((char*)(call_51_1) + 0x88) = 0;
            *(int64_t*)(call_51_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_51_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_51_1 + 0x80)) = 0;
            memset@plt((call_51_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_51_1) + 0x78) = (call_51_1 + 0x80);
            *(int64_t*)((call_51_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_51_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_51_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_51_1) + 0x90) = (call_51_1 + 0x98);
            *(int32_t*)((char*)(call_51_1) + 0xa8) = 141;
            x20 = (int64_t)(call_51_1);
        }
        sub_11beef0(x20, 74, /* sret_x8= */ &local_18);
        loc_ab3124: // loop header
        auto call_53_1 = sub_14ea3cc(&local_18);
        if (((call_53_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                sub_ac4e80(x20);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab3124;
        }
        sub_14ea1fc(&local_18);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_62_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_62_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_62_1;
            *(int64_t*)((char*)(call_62_1) + 0x88) = 0;
            *(int64_t*)(call_62_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_62_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_62_1 + 0x80)) = 0;
            memset@plt((call_62_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_62_1) + 0x78) = (call_62_1 + 0x80);
            *(int64_t*)((call_62_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_62_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_62_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x90) = (call_62_1 + 0x98);
            *(int32_t*)((char*)(call_62_1) + 0xa8) = 141;
            x20 = (int64_t)(call_62_1);
        }
        sub_11beef0(x20, 69, /* sret_x8= */ &local_18);
        loc_ab3264: // loop header
        auto call_64_1 = sub_14ea3cc(&local_18);
        if (((call_64_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20->vfunc_17();
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab3264;
        }
        sub_14ea1fc(&local_18);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_73_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_73_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x88) = 0;
            *(int64_t*)(call_73_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_73_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_73_1 + 0x80)) = 0;
            memset@plt((call_73_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_73_1) + 0x78) = (call_73_1 + 0x80);
            *(int64_t*)((call_73_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_73_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_73_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x90) = (call_73_1 + 0x98);
            *(int32_t*)((char*)(call_73_1) + 0xa8) = 141;
            x20 = (int64_t)(call_73_1);
        }
        sub_11beef0(x20, 72, /* sret_x8= */ &local_18);
        loc_ab33ac: // loop header
        auto call_75_1 = sub_14ea3cc(&local_18);
        if (((call_75_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20->vfunc_17();
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab33ac;
        }
        sub_14ea1fc(&local_18);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_84_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_84_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_84_1;
            *(int64_t*)((char*)(call_84_1) + 0x88) = 0;
            *(int64_t*)(call_84_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_84_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_84_1 + 0x80)) = 0;
            memset@plt((call_84_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_84_1) + 0x78) = (call_84_1 + 0x80);
            *(int64_t*)((call_84_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_84_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_84_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_84_1) + 0x90) = (call_84_1 + 0x98);
            *(int32_t*)((char*)(call_84_1) + 0xa8) = 141;
            x20 = (int64_t)(call_84_1);
        }
        sub_11beef0(x20, 66, /* sret_x8= */ &local_18);
        loc_ab34f4: // loop header
        auto call_86_1 = sub_14ea3cc(&local_18);
        if (((call_86_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20->vfunc_17();
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab34f4;
        }
        sub_14ea1fc(&local_18);
        x20 = (int64_t)((this + 1208));
        x23 = (int64_t)(this->ptr_4b0);
        loc_ab35c0: // loop header
        if (x23 != x20) {
            ((RtObject*)(*(int64_t*)((char*)(x23) + 0x28)))->vfunc_13();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_98 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_98);
                } while (x23 != 0);
                goto loc_ab35c0;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_ab35bc;
            do {
                bool cond_101 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_101 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_101) + 0x10)));
            } while (cond_101);
            goto loc_ab35c0;
        }
        x20 = (int64_t)(this->ptr_160);
        x24 = (int64_t)(this->ptr_168);
        if (x20 != x24) {
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_14651a4(x23);
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_110_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_110_1;
            *(int32_t*)((char*)(call_110_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_110_1) + 0x88) = 0;
            *(int64_t*)(call_110_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_110_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_110_1 + 0x80)) = 0;
            memset@plt((call_110_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_110_1) + 0x78) = (call_110_1 + 0x80);
            *(int64_t*)((call_110_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_110_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_110_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_110_1) + 0x90) = (call_110_1 + 0x98);
            *(int32_t*)((char*)(call_110_1) + 0xa8) = 141;
            x20 = (int64_t)(call_110_1);
        }
        sub_11beef0(x20, 75, /* sret_x8= */ &local_18);
        loc_ab3740: // loop header
        auto call_112_1 = sub_14ea3cc(&local_18);
        if (((call_112_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                sub_ac4e80(x20);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab3740;
        }
        auto call_121_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_121_1);
        goto loc_ab2b10;
        loc_ab35bc: // loop header
        x23 = (int64_t)(x9);
        goto loc_ab35c0;
        // 0xab2ae0..0xab3960: 928 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 193 basic blocks (59 unwind)
    }

    // helper @ 0xab3960 (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ab3960(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_ab0e98(this);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(this);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            sub_1240f14(x20, /* sret_x8= */ sp);
            if (((int32_t)(this->u8_308)) == 0) {
                auto call_4_1 = sub_1429ba8();
                auto call_4_2 = sub_d95710(call_4_1, sp);
                if (call_4_2 != 0) {
                    sub_958854(*(int64_t*)(0x2593760), sp);
                }
            }
            auto call_6_1 = sub_6300f4();
            if (((call_6_1) & 1) == 0) {
                sub_1241678(x20, sp, 1);
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_10_1 = sub_ce4d8c();
        auto call_10_2 = sub_a62efc();
        auto call_10_3 = sub_a84a1c(*(int64_t*)((char*)(call_10_1) + 0x3e0), call_10_2);
        if (call_10_3 == 0) {
            auto call_11_1 = sub_ce4d8c();
            auto call_11_2 = sub_7eb84c();
            auto call_11_3 = sub_a84a1c(*(int64_t*)((char*)(call_11_1) + 0x3e0), call_11_2);
            if (call_11_3 == 0) {
                if (((int32_t)(this->i32_708)) == -1) goto loc_ab3b94;
            }
        }
        loc_ab3a68: // loop header
        sub_a9b244(this);
        sub_141cb50((this + 232));
        this->i32_3b0 = 1;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe60c);
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        sub_ab3bc8(this);
        sub_a863b4(this->ptr_3e0);
        this->u8_30b = 0;
        auto v14_7 = ((int64_t)((*(int64_t*)((char*)(this->ptr_3e0) + 0x128) - *(int64_t*)((char*)(this->ptr_3e0) + 0x120))) >> 4);
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_3e0) + 0x120));
        x8 = (int64_t)((v14_7 * 0xaaaaaaaaaaaaaaab));
        x20 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(this->ptr_3e0);
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x23 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x23 != 0) {
                x24 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x22) + 0x120) + x24) - 0x28)))->vfunc_36();
                    x23 = (int64_t)((x23 - 1));
                    x24 = (int64_t)((x24 + 48));
                } while (x23 != 0);
            }
        }
        auto v18_1 = ((int64_t)((*(int64_t*)((char*)(this->ptr_3e0) + 0x148) - *(int64_t*)((char*)(this->ptr_3e0) + 0x140))) >> 4);
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_3e0) + 0x140));
        x8 = (int64_t)((v18_1 * x20));
        x19 = (int64_t)(this->ptr_3e0);
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x140) + x22) - 0x28)))->vfunc_40();
                    x20 = (int64_t)((x20 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x20 != 0);
            }
        }
        sub_d6f850();
        auto call_22_2 = sub_d6f728();
        x0 = (int64_t)(call_22_2);
        return x0;
        loc_ab3b94:
        goto loc_ab3a68;
        // 0xab3960..0xab3bc8: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0xab3bc8 (3580 bytes, 895 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab3bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x51a))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51b))) == 0) goto loc_ab3c64;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x518))) != 0) {
            loc_ab3c0c: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x519))) == 0) {
                auto call_4_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_4_2 = strlen@plt(*(int64_t*)(0x25132b0));
                x20 = (int64_t)(call_4_1);
                x21 = (int64_t)(*(int64_t*)(0x25132b0));
                x22 = (int64_t)(call_4_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_ab3d7c;
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab3d9c;
                goto loc_ab3dac;
            }
        }
        loc_ab3d1c:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51e))) != 0) {
            loc_ab3d24: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51f))) == 0) {
                auto call_19_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_19_2 = strlen@plt(*(int64_t*)(0x2513368));
                x20 = (int64_t)(call_19_1);
                x21 = (int64_t)(*(int64_t*)(0x2513368));
                x22 = (int64_t)(call_19_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_ab3e50;
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab3e70;
                goto loc_ab3e80;
            }
        }
        loc_ab3de4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51d))) != 0) {
            loc_ab3dec: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51c))) == 0) {
                sub_8bf6fc();
                sub_12412fc(/* sret_x8= */ sp);
                x20 = (int64_t)(local_0);
                x21 = (int64_t)(sp);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8) == 5) {
                    auto call_31_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_10), "beach", 5);
                    x21 = (int64_t)((((int32_t)(call_31_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_ab3ec4;
                    goto loc_ab3ecc;
                }
                x21 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_ab3ec4:
                    operator_delete@plt(local_10);
                }
                loc_ab3ecc:
                if (((int32_t)x21) != 0) {
                    auto call_42_1 = sub_8a52f4();
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 0;
                    auto call_42_2 = strlen@plt(*(int64_t*)(0x25132f0));
                    x20 = (int64_t)(call_42_1);
                    x21 = (int64_t)(*(int64_t*)(0x25132f0));
                    x22 = (int64_t)(call_42_2);
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x22 << 1))));
                        x23 = (int64_t)((sp | 1));
                        if (x22 != 0) goto loc_ab3f40;
                        goto loc_ab3f50;
                    }
                    auto call_46_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_46_1);
                    loc_ab3f40:
                    memcpy@plt(x23, x21, x22);
                    loc_ab3f50:
                    *(uint8_t*)((char*)(x23) + x22) = 0;
                    sub_8a8538(x20, sp, 100.0f);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    sub_8a52f4();
                    sub_8a8674();
                }
            }
        }
        loc_ab3f80:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x520))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x521))) == 0) goto loc_ab3ff0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x523))) != 0) {
            loc_ab3f98: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x522))) == 0) {
                auto call_55_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_55_2 = strlen@plt(*(int64_t*)(0x2513320));
                x20 = (int64_t)(call_55_1);
                x21 = (int64_t)(*(int64_t*)(0x2513320));
                x22 = (int64_t)(call_55_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_ab4178;
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4198;
                goto loc_ab41a8;
            }
        }
        loc_ab40a8:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x528))) != 0) {
            loc_ab40b0: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x524))) >= 5) {
                auto call_70_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_70_2 = strlen@plt(*(int64_t*)(0x2513318));
                x20 = (int64_t)(call_70_1);
                x21 = (int64_t)(*(int64_t*)(0x2513318));
                x22 = (int64_t)(call_70_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab412c;
                    goto loc_ab413c;
                }
                auto call_74_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_74_1);
                loc_ab412c:
                memcpy@plt(x23, x21, x22);
                loc_ab413c:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x529))) != 0) goto loc_ab41e8;
                goto loc_ab42a0;
            }
        }
        loc_ab41e0:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x529))) != 0) {
            loc_ab41e8:
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x52a))) == 0) {
                auto call_87_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_87_2 = strlen@plt(*(int64_t*)(0x2513338));
                x20 = (int64_t)(call_87_1);
                x21 = (int64_t)(*(int64_t*)(0x2513338));
                x22 = (int64_t)(call_87_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab4260;
                    goto loc_ab4270;
                }
                auto call_91_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_91_1);
                loc_ab4260:
                memcpy@plt(x23, x21, x22);
                loc_ab4270:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
            }
        }
        loc_ab42a0:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x530))) >= 3) {
            auto call_97_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_97_2 = strlen@plt(*(int64_t*)(0x2513348));
            x20 = (int64_t)(call_97_1);
            x21 = (int64_t)(*(int64_t*)(0x2513348));
            x22 = (int64_t)(call_97_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab431c;
                goto loc_ab432c;
            }
            auto call_101_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_101_1);
            loc_ab431c:
            memcpy@plt(x23, x21, x22);
            loc_ab432c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x538))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x539))) == 0) goto loc_ab43cc;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53a))) != 0) {
            loc_ab4374: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53b))) == 0) {
                auto call_110_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_110_2 = strlen@plt(*(int64_t*)(0x2513390));
                x20 = (int64_t)(call_110_1);
                x21 = (int64_t)(*(int64_t*)(0x2513390));
                x22 = (int64_t)(call_110_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab44a8;
                    goto loc_ab44b8;
                }
                auto call_124_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_124_1);
                loc_ab44a8:
                memcpy@plt(x23, x21, x22);
                loc_ab44b8:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
            }
        }
        loc_ab44e8:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x540))) >= 10) {
            auto call_130_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_130_2 = strlen@plt(*(int64_t*)(0x25133a8));
            x20 = (int64_t)(call_130_1);
            x21 = (int64_t)(*(int64_t*)(0x25133a8));
            x22 = (int64_t)(call_130_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4564;
                goto loc_ab4574;
            }
            auto call_134_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_134_1);
            loc_ab4564:
            memcpy@plt(x23, x21, x22);
            loc_ab4574:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x52b))) != 0) {
            auto call_140_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_140_2 = strlen@plt(*(int64_t*)(0x25133c0));
            x20 = (int64_t)(call_140_1);
            x21 = (int64_t)(*(int64_t*)(0x25133c0));
            x22 = (int64_t)(call_140_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab461c;
                goto loc_ab462c;
            }
            auto call_144_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_144_1);
            loc_ab461c:
            memcpy@plt(x23, x21, x22);
            loc_ab462c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53c))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53d))) == 0) {
                auto call_151_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_151_2 = strlen@plt(*(int64_t*)(0x25133d8));
                x20 = (int64_t)(call_151_1);
                x21 = (int64_t)(*(int64_t*)(0x25133d8));
                x22 = (int64_t)(call_151_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab46dc;
                    goto loc_ab46ec;
                }
                auto call_155_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_155_1);
                loc_ab46dc:
                memcpy@plt(x23, x21, x22);
                loc_ab46ec:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
            }
        }
        auto call_160_1 = sub_ab49c4();
        if (((int32_t)(call_160_1)) >= 20) {
            auto call_161_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_161_2 = strlen@plt(*(int64_t*)(0x25133e0));
            x20 = (int64_t)(call_161_1);
            x21 = (int64_t)(*(int64_t*)(0x25133e0));
            x22 = (int64_t)(call_161_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4798;
                goto loc_ab47a8;
            }
            auto call_165_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_165_1);
            loc_ab4798:
            memcpy@plt(x23, x21, x22);
            loc_ab47a8:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        auto call_170_1 = sub_ab4bbc(arg0);
        x0 = (int64_t)(call_170_1);
        if (((x0) & 1) != 0) {
            sub_8bf6fc();
            auto call_171_2 = sub_12412fc(/* sret_x8= */ sp);
            x0 = (int64_t)(call_171_2);
            x20 = (int64_t)(local_0);
            x21 = (int64_t)(sp);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8) == 6) {
                auto call_172_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_10), "modern", 6);
                x0 = (int64_t)(call_172_1);
                if (((int32_t)(x0)) == 0) goto loc_ab4844;
            }
            if ((((int32_t)x20) & 1) != 0) {
                auto call_174_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_174_1);
            }
        }
        loc_ab4930:
        return x0;
        loc_ab3c64:
        auto call_8_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_8_2 = strlen@plt(*(int64_t*)(0x25132c0));
        x20 = (int64_t)(call_8_1);
        x21 = (int64_t)(*(int64_t*)(0x25132c0));
        x22 = (int64_t)(call_8_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab3cd4;
                goto loc_ab3ce4;
            }
            auto call_12_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_12_1);
            loc_ab3cd4:
            memcpy@plt(x23, x21, x22);
            loc_ab3ce4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x518))) != 0) goto loc_ab3c0c;
            goto loc_ab3d1c;
        }
        loc_ab495c:
        throw_length_error_0x5ac64c(sp);
        loc_ab3d7c:
        auto call_23_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_23_1);
        loc_ab3d9c:
        memcpy@plt(x23, x21, x22);
        loc_ab3dac:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, sp, 100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8a52f4();
        sub_8a8674();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51e))) != 0) goto loc_ab3d24;
        goto loc_ab3de4;
        loc_ab3e50:
        auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_33_1);
        loc_ab3e70:
        memcpy@plt(x23, x21, x22);
        loc_ab3e80:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, sp, 100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8a52f4();
        sub_8a8674();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51d))) != 0) goto loc_ab3dec;
        goto loc_ab3f80;
        loc_ab3ff0:
        auto call_59_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_59_2 = strlen@plt(*(int64_t*)(0x25132e8));
        x20 = (int64_t)(call_59_1);
        x21 = (int64_t)(*(int64_t*)(0x25132e8));
        x22 = (int64_t)(call_59_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4060;
                goto loc_ab4070;
            }
            auto call_63_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_63_1);
            loc_ab4060:
            memcpy@plt(x23, x21, x22);
            loc_ab4070:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x523))) != 0) goto loc_ab3f98;
            goto loc_ab40a8;
        }
        goto loc_ab495c;
        loc_ab4178:
        auto call_80_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_80_1);
        loc_ab4198:
        memcpy@plt(x23, x21, x22);
        loc_ab41a8:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, sp, 100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8a52f4();
        sub_8a8674();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x528))) != 0) goto loc_ab40b0;
        goto loc_ab41e0;
        loc_ab43cc:
        auto call_114_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_114_2 = strlen@plt(*(int64_t*)(0x2513378));
        x20 = (int64_t)(call_114_1);
        x21 = (int64_t)(*(int64_t*)(0x2513378));
        x22 = (int64_t)(call_114_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab443c;
                goto loc_ab444c;
            }
            auto call_118_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_118_1);
            loc_ab443c:
            memcpy@plt(x23, x21, x22);
            loc_ab444c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53a))) != 0) goto loc_ab4374;
            goto loc_ab44e8;
        }
        goto loc_ab495c;
        loc_ab4844:
        auto call_175_1 = sub_ce4d8c();
        auto call_175_2 = sub_127f8e0();
        auto call_175_3 = sub_a84a1c(*(int64_t*)((char*)(call_175_1) + 0x3e0), call_175_2);
        x0 = (int64_t)(call_175_3);
        x20 = (int64_t)(call_175_3);
        if (((local_0) & 1) != 0) {
            auto call_176_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_176_1);
        }
        if (x20 == 0) {
            auto call_178_1 = sub_ab4ecc(arg0);
            x0 = (int64_t)(call_178_1);
            if (((x0) & 1) != 0) {
                auto call_179_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_179_2 = strlen@plt(*(int64_t*)(0x25133c8));
                x19 = (int64_t)(call_179_1);
                x20 = (int64_t)(*(int64_t*)(0x25133c8));
                x21 = (int64_t)(call_179_2);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_ab48f0;
                    goto loc_ab4900;
                }
                auto call_183_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_183_1);
                loc_ab48f0:
                memcpy@plt(x22, x20, x21);
                loc_ab4900:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                sub_8a8538(x19, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                auto call_187_2 = sub_8a8674();
                x0 = (int64_t)(call_187_2);
            }
        }
        goto loc_ab4930;
        // 0xab3bc8..0xab49c4: 895 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 210 basic blocks (15 unwind)
    }

    // helper @ 0xab49c4 (504 bytes, 126 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab49c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 70, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_ab4a84:
        auto call_4_1 = sub_14ea3cc(&local_18);
        if (((call_4_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_9_2 = sub_127bbdc(x20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            x20 = (int64_t)(((int32_t)(call_9_2)));
            goto loc_ab4a7c;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_ab4a7c: // loop header
        x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)x20) & 1)))));
        goto loc_ab4a84;
        // 0xab49c4..0xab4bbc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0xab4bbc (784 bytes, 196 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab4bbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        x19 = (int64_t)((arg0 + 984));
        x22 = 0;
        x23 = 0;
        loc_ab4c00:
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0xa8) - *(int64_t*)((char*)(x20) + 0xa0))) >> 3)) > (uint64_t)(x23)) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x20) + 0xa0) + x22));
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x20 == 0) goto loc_ab4bf0;
            auto call_16_1 = sub_1130530();
            auto vcall_16_2 = x20->vfunc_4(call_16_1);
            if (((vcall_16_2) & 1) == 0) goto loc_ab4bf0;
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x20 != 0) {
                auto call_22_1 = sub_1131890();
                auto vcall_22_2 = x20->vfunc_4(call_22_1);
                if (((vcall_22_2) & 1) != 0) goto loc_ab4bf0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = 1;
            goto loc_ab4e18;
        }
        x0 = 0;
        loc_ab4e18:
        return x0;
        loc_ab4bf0: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = (int64_t)((x22 + 8));
        x23 = (int64_t)((x23 + 1));
        goto loc_ab4c00;
        // 0xab4bbc..0xab4ecc: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (8 unwind)
    }

    // helper @ 0xab4ecc (1232 bytes, 308 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab4ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_8 = 0;
        auto call_0_1 = sub_aa1be8();
        local_3c = 0;
        x19 = (int64_t)(call_0_1);
        x21 = 0;
        x23 = (int64_t)(*(int8_t*)((char*)(call_0_1) + 0x1f8));
        if (((int32_t)(*(int8_t*)((char*)(x19) + 0x1f8))) >= 1) {
            do {
                sub_12d2374(x19, &local_3c, /* sret_x8= */ &local_30);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                sub_1225590(x20, /* sret_x8= */ &local_28);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x98));
                if (((x8) & 1) == 0) {
                    x20 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_28);
                if (x20 != 0) {
                    x8 = (int64_t)(local_3c);
                    loc_ab5004:
                    local_24 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                    if (((int32_t)((((int32_t)x8) + 1))) < ((int32_t)x23)) {
                        sub_12d2374(x19, &local_24, /* sret_x8= */ &local_18);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                        sub_1225590(x20, /* sret_x8= */ &local_10);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        sub_1225590(x21, /* sret_x8= */ &local_8);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto v32_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x98)) >> 1) : *(int64_t*)((char*)(x20) + 0xa0));
                        auto v32_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x98))) >> 1) : *(int64_t*)((char*)((x21 + 0x98)) + 0x8));
                        x2 = (int64_t)(v32_2);
                        x8 = (int64_t)((x21 + 0x98));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x20) + 0x98)) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x98));
                        x11 = (int64_t)(*(uint8_t*)((x21 + 0x98)));
                        if (x2 == v32_3) {
                            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xa8) : ((x20 + 152) + 1)));
                            x8 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xa8) : (x8 + 1)));
                            x12 = (int64_t)((x20 + 152));
                            if ((((int32_t)x10) & 1) != 0) goto loc_ab523c;
                            if (x2 == 0) goto loc_ab5290;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)((x12 + 1));
                            loc_ab51fc: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x8)))) {
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_ab51fc;
                                goto loc_ab5290;
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        goto loc_ab5000;
                    }
                    x21 = 1;
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                local_3c = (int64_t)(((int32_t)((((int32_t)(local_3c)) + 1))));
            } while (((int32_t)((((int32_t)(local_3c)) + 1))) < ((int32_t)x23));
        }
        loc_ab52b4:
        return (((int32_t)x21) & 1);
        loc_ab5000: // loop header
        x8 = (int64_t)(local_24);
        goto loc_ab5004;
        loc_ab523c:
        if (x2 != 0) {
            auto call_41_1 = memcmp@plt(x0, x8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((int32_t)(((int32_t)(call_41_1)))) != 0) goto loc_ab5000;
            goto loc_ab52a8;
        }
        loc_ab5290:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_ab52a8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = 0;
        goto loc_ab52b4;
        // 0xab4ecc..0xab539c: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 75 basic blocks (12 unwind)
    }

    // helper @ 0xab6858 (648 bytes, 162 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bcc064
                case 0: goto loc_ab6888;
                case 1: goto loc_ab68b0;
                case 2: goto loc_ab68c8;
                case 3: goto loc_ab6900;
                case 4: goto loc_ab6930;
                case 5: goto loc_ab6950;
                case 6: goto loc_ab6984;
                case 7: goto loc_ab69ac;
                case 8: goto loc_ab69bc;
                case 9: goto loc_ab69fc;
                case 10: goto loc_ab6a3c;
                case 11: goto loc_ab6a68;
                case 12: goto loc_ab6a94;
                case 13: goto loc_ab6aac;
                default: goto loc_ab6a94;
            }
            loc_ab6888:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6c616974696e49;
            goto loc_ab6ad4;
        }
        loc_ab6a94:
        return sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sret_x8);
        loc_ab68b0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("LoadingLevel");
        loc_ab6964:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6c657665;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x9);
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        loc_ab6ad4:
        return x0;
        loc_ab68c8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 101;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 30305;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LoadingSave");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        goto loc_ab6ad4;
        loc_ab6900:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 28530;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LevelIntro");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        goto loc_ab6ad4;
        loc_ab6930:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6169726f747554;
        loc_ab6ac8:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int64_t*)((char*)(sret_x8) + 0x1) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        goto loc_ab6ad4;
        loc_ab6950:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("PlayingLevel");
        goto loc_ab6964;
        loc_ab6984:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 24941;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6943;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        goto loc_ab6ad4;
        loc_ab69ac:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("PlayerWonOutro");
        loc_ab6a74:
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)(x8) + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x8);
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        goto loc_ab6ad4;
        loc_ab69bc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_11_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_11_1) + 0xa) = *(__int128*)((char*)("PlayerLostAwaitingDecision") + 0xa);
        *(__int128*)(call_11_1) = *(__int128*)("PlayerLostAwaitingDecision");
        *(uint8_t*)((char*)(call_11_1) + 0x1a) = 0;
        x0 = (int64_t)(call_11_1);
        goto loc_ab6ad4;
        loc_ab69fc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("PlayerLossAversionPlaying") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("PlayerLossAversionPlaying");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        x0 = (int64_t)(call_12_1);
        goto loc_ab6ad4;
        loc_ab6a3c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("PlayerLostOutro") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("PlayerLostOutro");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_ab6ad4;
        loc_ab6a68:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("SkipBasicOutro");
        goto loc_ab6a74;
        loc_ab6aac:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6576654c646e45;
        goto loc_ab6ac8;
        // 0xab6858..0xab6ae0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xab6ae0 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ab6ae0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            x0->vfunc_21();
        }
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        x21 = 0x2593760;
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x3a8));
        loc_ab6b34:
        if ((x8 + 928) != x22) {
            x0 = (int64_t)(this->ptr_20);
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (x0 == 0) goto loc_ab6b1c;
            x0->vfunc_22(x20);
            goto loc_ab6b1c;
        }
        auto call_7_1 = sub_71a6e0((this + 1352));
        if (((call_7_1) & 1) != 0) {
            x8 = (int64_t)(this->u8_4f8);
            if (((int32_t)(x8)) != 2) {
                if (((int32_t)x8) != 0) goto loc_ab6b94;
                x1 = 1;
                goto loc_ab6b88;
            }
            x1 = 3;
            loc_ab6b88:
            sub_a9f1a8(this, x1, 0);
        }
        loc_ab6b94:
        sub_71a6e0((this + 1480));
        return sub_71a6e0((this + 1608));
        loc_ab6b1c: // loop header
        x20->vfunc_27();
        x8 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        goto loc_ab6b34;
        // 0xab6ae0..0xab6bb0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xab6bb0 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ab6bb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_4c8);
        x9 = (int64_t)(this->ptr_4d0);
        if (x0->ptr_4d0 == x0->ptr_4c8) {
            x8 = (int64_t)(x9);
        } else {
            x10 = (int64_t)(this->ptr_4e8);
            x21 = 0;
            do {
                x20 = (int64_t)(this->ptr_4e0);
                if (x20 != x10) {
                    x11 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                    loc_ab6bf4: // loop header
                    if (*(int64_t*)(x20) != x11) {
                        x20 = (int64_t)((x20 + 8));
                        if (x10 != x20) goto loc_ab6bf4;
                    }
                }
                x22 = (int64_t)(((int64_t)((x10 - (x20 + 8))) >> 3));
                if ((x10 - (x20 + 8)) != 0) {
                    auto call_8_1 = memmove@plt(x20);
                    x0 = (int64_t)(call_8_1);
                    x8 = (int64_t)(this->ptr_4c8);
                    x9 = (int64_t)(this->ptr_4d0);
                }
                this->ptr_4e8 = (x20 + (x22 << 3));
                x10 = (int64_t)((x20 + (x22 << 3)));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x21));
        }
        this->ptr_4d0 = x8;
        x9 = (int64_t)(this->ptr_3f8);
        x20 = (int64_t)(this->ptr_3f0);
        if (x9 != x20) {
            loc_ab6c5c: // loop header
            x0 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) != 0) {
                if (x0 != 0) {
                    auto vcall_13_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_13_1);
                    x9 = (int64_t)(this->ptr_3f8);
                }
                x21 = (int64_t)(((int64_t)((x9 - (x20 + 8))) >> 3));
                if ((x9 - (x20 + 8)) != 0) {
                    auto call_15_1 = memmove@plt(x20);
                    x0 = (int64_t)(call_15_1);
                }
                this->ptr_3f8 = (x20 + (x21 << 3));
                x9 = (int64_t)((x20 + (x21 << 3)));
                if (x9 != x20) goto loc_ab6c5c;
                goto loc_ab6cb4;
            }
            x20 = (int64_t)((x20 + 8));
            if (x9 != x20) goto loc_ab6c5c;
        }
        loc_ab6cb4:
        return x0;
        // 0xab6bb0..0xab6cc4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xab6f34 (2892 bytes, 723 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_5bf5f8(arg0);
        auto call_0_2 = sub_14d8788();
        auto call_0_3 = sub_14d8934(call_0_2, "U");
        local_148 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_4 = sub_14d8788();
        sub_14d89c4(call_0_4, ((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_6 = sub_14d8788();
        auto call_0_7 = sub_14d896c(call_0_6, ((int32_t)(((int32_t)(call_0_3)))));
        local_150 = (int64_t)(call_0_7);
        sub_5beed8(&local_148, 1);
        auto call_0_9 = sub_14d8788();
        sub_14d89ec(call_0_9, local_148);
        local_150 = (int64_t)(g_data_0x1c48058);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d8934(call_0_11, "U");
        local_138 = (int64_t)(((int32_t)(call_0_12)));
        auto call_0_13 = sub_14d8788();
        sub_14d89c4(call_0_13, local_138);
        auto call_0_15 = sub_14d8788();
        auto call_0_16 = sub_14d896c(call_0_15, local_138);
        local_140 = (int64_t)(call_0_16);
        sub_5beed8(&local_138, 1);
        auto call_0_18 = sub_14d8788();
        sub_14d89ec(call_0_18, local_138);
        local_140 = (int64_t)(g_data_0x1c48058);
        auto call_0_20 = sub_14d8788();
        auto call_0_21 = sub_14d8934(call_0_20, "U");
        local_128 = (int64_t)(((int32_t)(call_0_21)));
        auto call_0_22 = sub_14d8788();
        sub_14d89c4(call_0_22, local_128);
        auto call_0_24 = sub_14d8788();
        auto call_0_25 = sub_14d896c(call_0_24, local_128);
        local_130 = (int64_t)(call_0_25);
        auto call_0_26 = sub_5beed8(&local_128, 0);
        auto call_0_27 = sub_14d8788();
        sub_14d89ec(call_0_27, local_128);
        local_130 = (int64_t)(g_data_0x1c48058);
        *(uint16_t*)((char*)(call_0_26) + 0xa9) = 257;
        *(int32_t*)((char*)(call_0_26) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_26) + 0x90))) | 8)));
        auto call_0_29 = sub_14d8788();
        auto call_0_30 = sub_14d8934(call_0_29, "U");
        local_118 = (int64_t)(((int32_t)(call_0_30)));
        auto call_0_31 = sub_14d8788();
        sub_14d89c4(call_0_31, local_118);
        auto call_0_33 = sub_14d8788();
        auto call_0_34 = sub_14d896c(call_0_33, local_118);
        local_120 = (int64_t)(call_0_34);
        auto call_0_35 = sub_5beed8(&local_118, 0);
        auto call_0_36 = sub_14d8788();
        sub_14d89ec(call_0_36, local_118);
        local_120 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_35) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_35) + 0x90))) | 8)));
        auto call_0_38 = sub_6d0e74(*(int64_t*)(0x25a4618), -50);
        auto call_0_39 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        double fv0_40 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_38))))), 1, ((int32_t)(call_0_39)));
        d8 = (double)(simd_scvtf_2s(fv0_40)); // 0xab70f8
        auto call_0_41 = sub_5beae8(fv0_40);
        auto call_0_42 = sub_5bdc04(call_0_35);
        float vl0_43_y = ((simd_lane_f32(d8, 1) * call_0_41) + *(float*)((char*)(call_0_42) + 0x4));
        sub_5c1a08(call_0_35, simd_pack_f32x2(((simd_lane_f32(d8, 0) * call_0_41) + *(float*)(call_0_42)), vl0_43_y), vl0_43_y);
        auto call_0_45 = sub_14d8788();
        auto call_0_46 = sub_14d8934(call_0_45, "U");
        local_108 = (int64_t)(((int32_t)(call_0_46)));
        auto call_0_47 = sub_14d8788();
        sub_14d89c4(call_0_47, local_108);
        auto call_0_49 = sub_14d8788();
        auto call_0_50 = sub_14d896c(call_0_49, local_108);
        local_110 = (int64_t)(call_0_50);
        sub_5beed8(&local_108, 0);
        auto call_0_52 = sub_14d8788();
        sub_14d89ec(call_0_52, local_108);
        local_110 = (int64_t)(g_data_0x1c48058);
        auto call_0_54 = sub_14d8788();
        auto call_0_55 = sub_14d8934(call_0_54, "U");
        local_f8 = (int64_t)(((int32_t)(call_0_55)));
        auto call_0_56 = sub_14d8788();
        sub_14d89c4(call_0_56, local_f8);
        auto call_0_58 = sub_14d8788();
        auto call_0_59 = sub_14d896c(call_0_58, local_f8);
        local_100 = (int64_t)(call_0_59);
        auto call_0_60 = sub_5beed8(&local_f8, 0);
        auto call_0_61 = sub_14d8788();
        sub_14d89ec(call_0_61, local_f8);
        local_100 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_60) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_60) + 0x90))) | 8)));
        sub_5bfbbc(call_0_60, 0);
        auto call_0_64 = sub_14d8788();
        auto call_0_65 = sub_14d8934(call_0_64, "U");
        local_e8 = (int64_t)(((int32_t)(call_0_65)));
        auto call_0_66 = sub_14d8788();
        sub_14d89c4(call_0_66, local_e8);
        auto call_0_68 = sub_14d8788();
        auto call_0_69 = sub_14d896c(call_0_68, local_e8);
        local_f0 = (int64_t)(call_0_69);
        auto call_0_70 = sub_5beed8(&local_e8, 0);
        auto call_0_71 = sub_14d8788();
        sub_14d89ec(call_0_71, local_e8);
        local_f0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_70) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_70) + 0x90))) | 8)));
        auto call_0_73 = sub_14d8788();
        auto call_0_74 = sub_14d8934(call_0_73, "U");
        local_d8 = (int64_t)(((int32_t)(call_0_74)));
        auto call_0_75 = sub_14d8788();
        sub_14d89c4(call_0_75, local_d8);
        auto call_0_77 = sub_14d8788();
        auto call_0_78 = sub_14d896c(call_0_77, local_d8);
        local_e0 = (int64_t)(call_0_78);
        auto call_0_79 = sub_5beed8(&local_d8, 0);
        auto call_0_80 = sub_14d8788();
        sub_14d89ec(call_0_80, local_d8);
        local_e0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_79) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_79) + 0x90))) | 8)));
        auto call_0_82 = sub_14d8788();
        auto call_0_83 = sub_14d8934(call_0_82, "U");
        local_c8 = (int64_t)(((int32_t)(call_0_83)));
        auto call_0_84 = sub_14d8788();
        sub_14d89c4(call_0_84, local_c8);
        auto call_0_86 = sub_14d8788();
        auto call_0_87 = sub_14d896c(call_0_86, local_c8);
        auto call_0_88 = sub_5beed8(&local_c8, 0);
        auto call_0_89 = sub_14d8788();
        sub_14d89ec(call_0_89, local_c8);
        *(int32_t*)((char*)(call_0_88) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_88) + 0x90))) | 8)));
        auto call_0_91 = sub_62feb8();
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(g_data_0x1c48058);
        if (((call_0_91) & 1) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_b8 = (int64_t)(((int32_t)(call_1_2)));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, local_b8);
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, local_b8);
            auto call_1_7 = sub_5beed8(&local_b8, 0);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_b8);
            *(int32_t*)((char*)(call_1_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_7) + 0x90))) | 8)));
            auto call_1_10 = sub_14d8788();
            auto call_1_11 = sub_14d8934(call_1_10, "U");
            local_a8 = (int64_t)(((int32_t)(call_1_11)));
            auto call_1_12 = sub_14d8788();
            sub_14d89c4(call_1_12, local_a8);
            auto call_1_14 = sub_14d8788();
            auto call_1_15 = sub_14d896c(call_1_14, local_a8);
            auto call_1_16 = sub_5beed8(&local_a8, 0);
            auto call_1_17 = sub_14d8788();
            sub_14d89ec(call_1_17, local_a8);
            x20 = (int64_t)(call_1_16);
            x21 = (int64_t)(&local_a8);
        } else {
            auto call_2_1 = sub_74e934();
            auto call_2_2 = sub_14d8788();
            x0 = (int64_t)(call_2_2);
            if ((((int32_t)(((int32_t)(call_2_1)))) & 1) != 0) {
                auto call_3_1 = sub_14d8934(x0, "U");
                local_98 = (int64_t)(((int32_t)(call_3_1)));
                auto call_3_2 = sub_14d8788();
                sub_14d89c4(call_3_2, local_98);
                auto call_3_4 = sub_14d8788();
                auto call_3_5 = sub_14d896c(call_3_4, local_98);
                auto call_3_6 = sub_5beed8(&local_98, 0);
                auto call_3_7 = sub_14d8788();
                sub_14d89ec(call_3_7, local_98);
                *(int32_t*)((char*)(call_3_6) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x90))) | 8)));
                auto call_3_9 = sub_14d8788();
                auto call_3_10 = sub_14d8934(call_3_9, "U");
                local_88 = (int64_t)(((int32_t)(call_3_10)));
                auto call_3_11 = sub_14d8788();
                sub_14d89c4(call_3_11, local_88);
                auto call_3_13 = sub_14d8788();
                auto call_3_14 = sub_14d896c(call_3_13, local_88);
                auto call_3_15 = sub_5beed8(&local_88, 0);
                auto call_3_16 = sub_14d8788();
                sub_14d89ec(call_3_16, local_88);
                x20 = (int64_t)(call_3_15);
                x21 = (int64_t)(&local_88);
            } else {
                auto call_4_1 = sub_14d8934(x0, "U");
                local_78 = (int64_t)(((int32_t)(call_4_1)));
                auto call_4_2 = sub_14d8788();
                sub_14d89c4(call_4_2, local_78);
                auto call_4_4 = sub_14d8788();
                auto call_4_5 = sub_14d896c(call_4_4, local_78);
                auto call_4_6 = sub_5beed8(&local_78, 0);
                auto call_4_7 = sub_14d8788();
                sub_14d89ec(call_4_7, local_78);
                x20 = (int64_t)(call_4_6);
                x21 = (int64_t)(&local_78);
            }
        }
        *(int64_t*)((x21 + 8)) = x22;
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 8)));
        auto call_5_1 = sub_14d8788();
        auto call_5_2 = sub_14d8934(call_5_1, "U");
        local_68 = (int64_t)(((int32_t)(call_5_2)));
        auto call_5_3 = sub_14d8788();
        sub_14d89c4(call_5_3, local_68);
        auto call_5_5 = sub_14d8788();
        auto call_5_6 = sub_14d896c(call_5_5, local_68);
        auto call_5_7 = sub_5beed8(&local_68, 0);
        auto call_5_8 = sub_14d8788();
        sub_14d89ec(call_5_8, local_68);
        *(int32_t*)((char*)(call_5_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x90))) | 8)));
        auto call_5_10 = sub_14d8788();
        auto call_5_11 = sub_14d8934(call_5_10, "U");
        local_58 = (int64_t)(((int32_t)(call_5_11)));
        auto call_5_12 = sub_14d8788();
        sub_14d89c4(call_5_12, local_58);
        auto call_5_14 = sub_14d8788();
        auto call_5_15 = sub_14d896c(call_5_14, local_58);
        sub_5beed8(&local_58, 0);
        auto call_5_17 = sub_14d8788();
        sub_14d89ec(call_5_17, local_58);
        auto call_5_19 = sub_14d8788();
        auto call_5_20 = sub_14d8934(call_5_19, "U");
        local_48 = (int64_t)(((int32_t)(call_5_20)));
        auto call_5_21 = sub_14d8788();
        sub_14d89c4(call_5_21, local_48);
        auto call_5_23 = sub_14d8788();
        auto call_5_24 = sub_14d896c(call_5_23, local_48);
        sub_5beed8(&local_48, 0);
        auto call_5_26 = sub_14d8788();
        sub_14d89ec(call_5_26, local_48);
        auto call_5_28 = sub_14d8788();
        auto call_5_29 = sub_14d8934(call_5_28, "U");
        local_38 = (int64_t)(((int32_t)(call_5_29)));
        auto call_5_30 = sub_14d8788();
        sub_14d89c4(call_5_30, local_38);
        auto call_5_32 = sub_14d8788();
        auto call_5_33 = sub_14d896c(call_5_32, local_38);
        auto call_5_34 = sub_5beed8(&local_38, 0);
        auto call_5_35 = sub_14d8788();
        sub_14d89ec(call_5_35, local_38);
        *(int32_t*)((char*)(call_5_34) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_34) + 0x90))) | 8)));
        auto call_5_37 = sub_14d8788();
        auto call_5_38 = sub_14d8934(call_5_37, "U");
        local_28 = (int64_t)(((int32_t)(call_5_38)));
        auto call_5_39 = sub_14d8788();
        sub_14d89c4(call_5_39, local_28);
        auto call_5_41 = sub_14d8788();
        auto call_5_42 = sub_14d896c(call_5_41, local_28);
        auto call_5_43 = sub_5beed8(&local_28, 0);
        auto call_5_44 = sub_14d8788();
        sub_14d89ec(call_5_44, local_28);
        *(int32_t*)((char*)(call_5_43) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_43) + 0x90))) | 8)));
        auto call_5_46 = sub_ab4bbc(arg0);
        if (((call_5_46) & 1) != 0) {
            auto call_6_1 = sub_14d8788();
            auto call_6_2 = sub_14d8934(call_6_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_3 = sub_14d8788();
            sub_14d89c4(call_6_3, ((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_5 = sub_14d8788();
            auto call_6_6 = sub_14d896c(call_6_5, ((int32_t)(((int32_t)(call_6_2)))));
            sub_5beed8(&local_18, 0);
            auto call_6_8 = sub_14d8788();
            sub_14d89ec(call_6_8, local_18);
        }
        auto call_7_1 = sub_74e934();
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        if (((call_7_1) & 1) != 0) {
            std::string sso_0 = "JoustGameHud";
            auto call_8_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_8_1);
        } else {
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_9_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xab6f34..0xab7a80: 723 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xab7a80 (904 bytes, 226 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x708));
        if (((int32_t)(x0)) != -1) {
            sub_13ff070(/* sret_x8= */ &local_28);
            auto call_1_2 = sub_d6f850();
            local_0 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_1_2);
            if (((local_28) & 1) == 0) {
                local_10 = (int64_t)(local_38);
                *(__int128*)(&local_0) = *(__int128*)(&local_28);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ab7d70;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_ab7b44;
                    goto loc_ab7b54;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_ab7b44:
                memcpy@plt(x23, x22, x21);
                loc_ab7b54:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d7511c(x20, sp, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x20 != 0) {
                auto call_15_1 = sub_68fd80();
                auto vcall_15_2 = x20->vfunc_4(call_15_1);
                x20 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x20 : 0));
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_16_1);
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            if (x20 != 0) {
                auto call_19_1 = sub_68d620(x20);
                auto call_19_2 = sub_13fd538(*(int32_t*)((char*)(arg0) + 0x708), ((int32_t)(call_19_1)));
                auto call_19_3 = sub_8bf6fc();
                auto call_19_4 = sub_123fdc0(call_19_3, *(int32_t*)((char*)(arg0) + 0x708));
                auto vcall_19_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe71c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_19_5);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(((int32_t)(call_19_2)));
                x21 = (int64_t)(call_19_3);
                x22 = (int64_t)(((int32_t)(call_19_4)));
                x23 = (int64_t)(*(int64_t*)(0x2513070));
                x24 = (int64_t)(*(int64_t*)(vcall_19_5));
                x26 = 0x2513070;
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_19_5) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    s8 = (float)(((float)((int32_t)x22)));
                    do {
                        auto vcall_21_1 = x24->vfunc_5(d8);
                        x0 = (int64_t)(vcall_21_1);
                        x24 = (int64_t)((x24 + 48));
                    } while (x27 != x24);
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                }
                *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_24_1 = sub_96c98c(x23);
                    x0 = (int64_t)(call_24_1);
                }
                if (((int32_t)x22) >= ((int32_t)x20)) {
                    auto vcall_26_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe724);
                    *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
                    x22 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(*(int64_t*)(vcall_26_1));
                    x24 = (int64_t)(*(int64_t*)((char*)(vcall_26_1) + 0x8));
                    if (x23 != x24) {
                        s8 = (float)(((float)((int32_t)x20)));
                        do {
                            x23->vfunc_5(d8);
                            x23 = (int64_t)((x23 + 48));
                        } while (x24 != x23);
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                    }
                    *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x22);
                    }
                    auto call_32_1 = sub_123feec(x21, *(int32_t*)((char*)(arg0) + 0x708), ((int32_t)x20));
                    x0 = (int64_t)(call_32_1);
                }
            }
            if (((local_28) & 1) != 0) {
                auto call_34_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_34_1);
            }
        }
        return x0;
        loc_ab7d70:
        throw_length_error_0x5ac64c(sp);
        // 0xab7a80..0xab7e08: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 56 basic blocks (8 unwind)
    }

    // helper @ 0xab7e08 (2072 bytes, 518 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_19 = 0, local_1e = 0, local_20 = 0, local_28 = 0, local_2c = 0;
        *(double*)(&local_28) = 1.5e-323;
        x19 = (int64_t)(*(int64_t*)(g_data_0x2578130));
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2578130) + 0x8));
        if (x19 != x20) {
            do {
                sub_a3ca84(&local_28, x19);
                x19 = (int64_t)((x19 + 24));
            } while (x20 != x19);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 26;
        local_1e = 0;
        auto call_2_1 = sub_a3ca84(&local_28, &local_10);
        x0 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_3_1);
        }
        if (((int32_t)(local_2c)) >= 1) {
            auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 129);
            auto call_5_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 242);
            std::string sso_10 = "UISunBank";
            auto call_5_3 = sub_5beb44(&sso_10);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            x20 = (int64_t)(((int32_t)(call_5_2)));
            x21 = (int64_t)(call_5_3);
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
            x27 = 0x25a4618;
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x19 = (int64_t)((((int32_t)(local_18)) + ((int32_t)(local_10))));
            }
            sso_10 = "UICoinBank";
            auto call_9_1 = sub_5beb44(&sso_10);
            x21 = (int64_t)(call_9_1);
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x8 = (int64_t)(local_10);
            } else {
                x8 = (int64_t)((((int32_t)x22) - ((int32_t)x20)));
            }
            auto call_14_1 = sub_6d0e74(*(int64_t*)(x27), (((int32_t)((((int32_t)(local_2c)) << 3))) + 8));
            x20 = (int64_t)((((int32_t)x8) - ((int32_t)x19)));
            x22 = (int64_t)((((int32_t)((((int32_t)x8) - ((int32_t)x19)))) - ((int32_t)(call_14_1))));
            x24 = 0;
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                do {
                    auto call_16_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    x21 = (int64_t)((((int32_t)x21) + 1));
                    x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_16_1) + 0x60))) + ((int32_t)x24)));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            x22 = (int64_t)((((int32_t)x22) - ((int32_t)x24)));
            if (x22 < 0) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 26;
                local_1e = 0;
                auto call_18_1 = sub_5beb44(&local_10);
                x21 = (int64_t)(call_18_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)((((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x60))))));
                sso_10 = "UIBossProgressBar";
                auto call_20_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_20_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_24_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_24_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIRiftBossProgressBar";
                auto call_28_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_28_1);
                if (x22 != 0) {
                    auto call_31_1 = sub_6d0e74(*(int64_t*)(x27), 30);
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x60))) - ((int32_t)(call_31_1)))));
                }
            }
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                x24 = 1;
                x28 = 16;
                do {
                    auto call_34_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = (int64_t)(((int32_t)x28));
                    local_19 = 0;
                    auto call_34_2 = sub_5beb44(&local_10);
                    sub_5be3c0(call_34_1, call_34_2);
                    x22 = (int64_t)(call_34_1);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x22) + 0x68) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    *(int32_t*)((char*)(x22) + 0x6c) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    x21 = (int64_t)((((int32_t)x21) + 1));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            auto call_37_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            sub_a3cacc(&local_28, 0, ((int32_t)x19), 0, ((int32_t)(call_37_1)), 0, ((int32_t)x20));
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 26;
            local_1e = 0;
            auto call_37_3 = sub_5beb44(&local_10);
            x0 = (int64_t)(call_37_3);
            x19 = (int64_t)(call_37_3);
            x27 = 0x25a4618;
            if (((local_10) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_38_1);
            }
            if (x19 != 0) {
                sso_10 = "UIBossProgressBar";
                auto call_40_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_40_1);
                if (x20 != 0) {
                    auto call_43_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_43_1), *(float*)((char*)(call_43_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_43_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_43_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 42;
                *(__int128*)(&local_0) = *(__int128*)("UIRiftBossProgressBar");
                sso_10 = "UIRiftBossProgressBar";
                auto call_46_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_46_1);
                if (x20 != 0) {
                    auto call_49_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_49_1), *(float*)((char*)(call_49_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_49_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_49_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                    auto call_51_3 = operator_new@plt(32);
                    local_20 = (int64_t)(call_51_3);
                    *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                    *(__int128*)((char*)(call_51_3) + 0x9) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
                    *(__int128*)(call_51_3) = *(__int128*)("UIBattlezBossStageCounter");
                    *(uint8_t*)((char*)(call_51_3) + 0x19) = 0;
                    auto call_51_4 = sub_5beb44(&local_10);
                    x20 = (int64_t)(call_51_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    auto call_53_1 = sub_6d0e74(*(int64_t*)(x27), -50);
                    auto call_53_2 = sub_6d0e74(*(int64_t*)(x27), -6);
                    sub_5c1a08(x20, ((float)((int32_t)(((int32_t)(call_53_1))))), ((float)((int32_t)(((int32_t)(call_53_2))))));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 42;
                    *(__int128*)(&local_11) = *(__int128*)(&local_0);
                    auto call_53_4 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_53_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_56_1 = sub_5beb44(&sso_10);
                x0 = (int64_t)(call_56_1);
                x20 = (int64_t)(call_56_1);
                if (x20 != 0) {
                    auto call_59_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_59_1), *(float*)((char*)(call_59_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_59_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_59_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    auto call_61_2 = sub_5bd7b0(x20);
                    x0 = (int64_t)(call_61_2);
                }
            }
        }
        return x0;
        // 0xab7e08..0xab8620: 518 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 83 basic blocks (15 unwind)
    }

    // helper @ 0xab8670 (4592 bytes, 1148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ab8670(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_118 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_88 = 0, local_b8 = 0, local_e8 = 0;
        local_38 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        auto call_0_1 = operator_new@plt(0x38000);
        local_40 = (int64_t)(call_0_1);
        local_48 = (int64_t)(call_0_1);
        local_18 = 0;
        local_28 = 0;
        local_30 = 0;
        local_50 = (int64_t)((call_0_1 + 0x38000));
        local_20 = 0;
        auto call_0_2 = operator_new@plt(0x3800);
        local_20 = (int64_t)(call_0_2);
        local_28 = (int64_t)(call_0_2);
        local_30 = (int64_t)((call_0_2 + 0x3800));
        sub_14a232c("creating render list");
        x22 = (int64_t)(&local_88);
        if (((int32_t)(this->u8_30e)) != 0) {
            loc_ab8700: // loop header
            *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xab9c10);
            local_88 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            sub_135a5cc(&local_18, 0xf4240, &local_88);
            sub_14a232c("start sort");
            auto call_1_3 = sub_135a674(&local_38);
            auto call_1_4 = sub_135a674(&local_18);
            sub_14a232c("end sort, start draw");
            sub_7bc090(this->f32_460, this->f32_464, this->f32_468, /* sret_x8= */ &local_60);
            sub_ab9c18(call_1_3, call_1_4, &local_60, arg1);
            sub_14a232c("end draw");
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_40);
            if (x0 != 0) {
                local_48 = (int64_t)(x0);
                auto call_4_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_4_1);
            }
            return x0;
        }
        auto v7_1 = ((int64_t)((*(int64_t*)((char*)(this->ptr_3e0) + 0x288) - *(int64_t*)((char*)(this->ptr_3e0) + 0x280))) >> 4);
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_3e0) + 0x280));
        x21 = 0xaaaaaaaaaaaaaaab;
        x24 = (int64_t)(this->ptr_3e0);
        x25 = (int64_t)((v7_1 * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)((v7_1 * x21))) >= 1) {
            x0->vfunc_5(&local_38);
            x25 = (int64_t)(((x25 & 0xffffffff) - 1));
            if (x25 != 0) {
                x26 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x24) + 0x280) + x26) - 0x28)))->vfunc_80(&local_38);
                    x25 = (int64_t)((x25 - 1));
                    x26 = (int64_t)((x26 + 48));
                } while (x25 != 0);
            }
        }
        auto v11_1 = ((int64_t)((*(int64_t*)((char*)(this->ptr_3e0) + 0x2a8) - *(int64_t*)((char*)(this->ptr_3e0) + 0x2a0))) >> 4);
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_3e0) + 0x2a0));
        x21 = (int64_t)((v11_1 * x21));
        x24 = (int64_t)(this->ptr_3e0);
        if (((int32_t)(x21)) >= 1) {
            x0->vfunc_5(&local_18);
            x21 = (int64_t)(((x21 & 0xffffffff) - 1));
            if (x21 != 0) {
                x25 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x24) + 0x2a0) + x25) - 0x28)))->vfunc_84(&local_18);
                    x21 = (int64_t)((x21 - 1));
                    x25 = (int64_t)((x25 + 48));
                } while (x21 != 0);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve((this + 800));
        x21->vfunc_13(&local_38);
        auto call_19_3 = sub_8e19d0();
        auto call_19_4 = sub_aab864(this, call_19_3);
        call_19_4->vfunc_14(&local_38);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_20_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_20_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_20_1;
            *(int64_t*)((char*)(call_20_1) + 0x88) = 0;
            *(int64_t*)(call_20_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_20_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_20_1 + 0x80)) = 0;
            memset@plt((call_20_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_20_1) + 0x78) = (call_20_1 + 0x80);
            *(int64_t*)((call_20_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_20_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_20_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x90) = (call_20_1 + 0x98);
            *(int32_t*)((char*)(call_20_1) + 0xa8) = 141;
            x21 = (int64_t)(call_20_1);
        }
        sub_11beef0(x21, 70, /* sret_x8= */ &local_60);
        loc_ab89e0: // loop header
        auto call_22_1 = sub_14ea3cc(&local_60);
        if (((call_22_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21->vfunc_14(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_60);
            goto loc_ab89e0;
        }
        sub_14ea1fc(&local_60);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_29_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_29_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x88) = 0;
            *(int64_t*)(call_29_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_29_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_29_1 + 0x80)) = 0;
            memset@plt((call_29_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_29_1) + 0x78) = (call_29_1 + 0x80);
            *(int64_t*)((call_29_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_29_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_29_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x90) = (call_29_1 + 0x98);
            *(int32_t*)((char*)(call_29_1) + 0xa8) = 141;
            x21 = (int64_t)(call_29_1);
        }
        sub_11beef0(x21, 72, /* sret_x8= */ &local_60);
        loc_ab8b28: // loop header
        auto call_31_1 = sub_14ea3cc(&local_60);
        if (((call_31_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21->vfunc_14(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_60);
            goto loc_ab8b28;
        }
        sub_14ea1fc(&local_60);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_38_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_38_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_38_1;
            *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
            *(int64_t*)(call_38_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_38_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_38_1 + 0x80)) = 0;
            memset@plt((call_38_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_38_1) + 0x78) = (call_38_1 + 0x80);
            *(int64_t*)((call_38_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_38_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_38_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_38_1) + 0x90) = (call_38_1 + 0x98);
            *(int32_t*)((char*)(call_38_1) + 0xa8) = 141;
            x21 = (int64_t)(call_38_1);
        }
        sub_11beef0(x21, 67, /* sret_x8= */ &local_60);
        loc_ab8c70: // loop header
        auto call_40_1 = sub_14ea3cc(&local_60);
        if (((call_40_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21->vfunc_14(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_60);
            goto loc_ab8c70;
        }
        sub_14ea1fc(&local_60);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_47_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_47_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_47_1;
            *(int64_t*)((char*)(call_47_1) + 0x88) = 0;
            *(int64_t*)(call_47_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_47_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_47_1 + 0x80)) = 0;
            memset@plt((call_47_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_47_1) + 0x78) = (call_47_1 + 0x80);
            *(int64_t*)((call_47_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_47_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_47_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x90) = (call_47_1 + 0x98);
            *(int32_t*)((char*)(call_47_1) + 0xa8) = 141;
            x21 = (int64_t)(call_47_1);
        }
        sub_11beef0(x21, 68, /* sret_x8= */ &local_60);
        loc_ab8db8: // loop header
        auto call_49_1 = sub_14ea3cc(&local_60);
        if (((call_49_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21->vfunc_14(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_60);
            goto loc_ab8db8;
        }
        sub_14ea1fc(&local_60);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_56_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_56_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_56_1;
            *(int64_t*)((char*)(call_56_1) + 0x88) = 0;
            *(int64_t*)(call_56_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_56_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_56_1 + 0x80)) = 0;
            memset@plt((call_56_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_56_1) + 0x78) = (call_56_1 + 0x80);
            *(int64_t*)((call_56_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_56_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_56_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x90) = (call_56_1 + 0x98);
            *(int32_t*)((char*)(call_56_1) + 0xa8) = 141;
            x21 = (int64_t)(call_56_1);
        }
        sub_11beef0(x21, 69, /* sret_x8= */ &local_60);
        loc_ab8f00: // loop header
        auto call_58_1 = sub_14ea3cc(&local_60);
        if (((call_58_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21->vfunc_14(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_60);
            goto loc_ab8f00;
        }
        sub_14ea1fc(&local_60);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_65_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_65_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_65_1;
            *(int64_t*)((char*)(call_65_1) + 0x88) = 0;
            *(int64_t*)(call_65_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_65_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_65_1 + 0x80)) = 0;
            memset@plt((call_65_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_65_1) + 0x78) = (call_65_1 + 0x80);
            *(int64_t*)((call_65_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_65_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_65_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_65_1) + 0x90) = (call_65_1 + 0x98);
            *(int32_t*)((char*)(call_65_1) + 0xa8) = 141;
            x21 = (int64_t)(call_65_1);
        }
        sub_11beef0(x21, 73, /* sret_x8= */ &local_60);
        loc_ab9048: // loop header
        auto call_67_1 = sub_14ea3cc(&local_60);
        if (((call_67_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21->vfunc_14(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_60);
            goto loc_ab9048;
        }
        sub_14ea1fc(&local_60);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_74_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_74_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_74_1;
            *(int64_t*)((char*)(call_74_1) + 0x88) = 0;
            *(int64_t*)(call_74_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_74_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_74_1 + 0x80)) = 0;
            memset@plt((call_74_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_74_1) + 0x78) = (call_74_1 + 0x80);
            *(int64_t*)((call_74_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_74_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_74_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_74_1) + 0x90) = (call_74_1 + 0x98);
            *(int32_t*)((char*)(call_74_1) + 0xa8) = 141;
            x21 = (int64_t)(call_74_1);
        }
        sub_11beef0(x21, 74, /* sret_x8= */ &local_60);
        loc_ab9190: // loop header
        auto call_76_1 = sub_14ea3cc(&local_60);
        if (((call_76_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21->vfunc_15(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_60);
            goto loc_ab9190;
        }
        sub_14ea1fc(&local_60);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_83_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_83_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_83_1;
            *(int64_t*)((char*)(call_83_1) + 0x88) = 0;
            *(int64_t*)(call_83_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_83_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_83_1 + 0x80)) = 0;
            memset@plt((call_83_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_83_1) + 0x78) = (call_83_1 + 0x80);
            *(int64_t*)((call_83_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_83_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_83_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_83_1) + 0x90) = (call_83_1 + 0x98);
            *(int32_t*)((char*)(call_83_1) + 0xa8) = 141;
            x21 = (int64_t)(call_83_1);
        }
        sub_11beef0(x21, 66, /* sret_x8= */ &local_60);
        loc_ab92d8: // loop header
        auto call_85_1 = sub_14ea3cc(&local_60);
        if (((call_85_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21->vfunc_14(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_60);
            goto loc_ab92d8;
        }
        sub_14ea1fc(&local_60);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_92_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_92_1;
            *(int32_t*)((char*)(call_92_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_92_1) + 0x88) = 0;
            *(int64_t*)(call_92_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_92_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_92_1 + 0x80)) = 0;
            memset@plt((call_92_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_92_1) + 0x78) = (call_92_1 + 0x80);
            *(int64_t*)((call_92_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_92_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_92_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x90) = (call_92_1 + 0x98);
            *(int32_t*)((char*)(call_92_1) + 0xa8) = 141;
            x21 = (int64_t)(call_92_1);
        }
        sub_11beef0(x21, 75, /* sret_x8= */ &local_60);
        loc_ab9420: // loop header
        auto call_94_1 = sub_14ea3cc(&local_60);
        if (((call_94_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21->vfunc_15(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_60);
            goto loc_ab9420;
        }
        sub_14ea1fc(&local_60);
        x21 = (int64_t)((this + 1208));
        x24 = (int64_t)(this->ptr_4b0);
        loc_ab94f0: // loop header
        if (x24 != x21) {
            ((RtObject*)(*(int64_t*)((char*)(x24) + 0x28)))->vfunc_14(&local_38);
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_105 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x24 = (int64_t)(prev_x8_105);
                } while (x24 != 0);
                goto loc_ab94f0;
            }
            x8 = (int64_t)((x24 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x24) goto loc_ab94ec;
            do {
                bool cond_108 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_108 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_108) + 0x10)));
            } while (cond_108);
            goto loc_ab94f0;
        }
        *(__int128*)((char*)(x22) + 0x98) = simd_insert_u64(0.0, 0, g_data_0xab9860);
        local_118 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        sub_135a5cc(&local_38, 400000, &local_118);
        sub_5c1128(&local_18);
        *(__int128*)((char*)(x22) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xab9a2c);
        local_e8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        sub_135a5cc(&local_18, 800000, &local_e8);
        auto call_110_4 = sub_142f5ec(this->ptr_318);
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xab9bc8);
        local_b8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        sub_135a5cc(&local_18, ((int32_t)(call_110_4)), &local_b8);
        goto loc_ab8700;
        loc_ab94ec: // loop header
        x24 = (int64_t)(x9);
        goto loc_ab94f0;
        // 0xab8670..0xab9860: 1148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 205 basic blocks (79 unwind)
    }

    // helper @ 0xab9c18 (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab9c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) == *(int64_t*)(arg1)));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) == *(int64_t*)(arg0)));
        if (*(int64_t*)((char*)(arg1) + 0x8) == x24) {
            if (x8 == x23) {
                loc_ab9d1c:
                return x0;
            }
        }
        x8 = 0;
        loc_ab9ca4: // loop header
        if ((((int32_t)x25) & 1) != 0) goto loc_ab9c6c;
        if ((((int32_t)x26) & 1) != 0) goto loc_ab9c6c;
        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x30))) >= ((int32_t)(*(int32_t*)((char*)(x24) + 0x30)))) goto loc_ab9c70;
        loc_ab9cbc:
        if ((((int32_t)x8) & 1) == 0) {
            sub_1554064(*(int64_t*)((char*)(arg3) + 0x70), arg2, 1);
        }
        auto vcall_12_1 = x23->vfunc_5(arg3);
        x0 = (int64_t)(vcall_12_1);
        x8 = 1;
        int64_t prev_x23_12 = x23;
        x23 = (int64_t)((x23 + 56));
        x26 = (int64_t)(((prev_x23_12 + 56) == *(int64_t*)((char*)(arg0) + 0x8)));
        if ((((int32_t)x25) & 1) == 0) goto loc_ab9ca4;
        loc_ab9cf8:
        if ((((int32_t)x26) & 1) == 0) goto loc_ab9ca4;
        if (((int32_t)x8) != 0) {
            return sub_15540b8(*(int64_t*)((char*)(arg3) + 0x70));
        }
        goto loc_ab9d1c;
        loc_ab9c6c: // loop header
        if ((((int32_t)x26) & 1) != 0) {
            loc_ab9c70: // loop header
            if ((((int32_t)x8) & 1) != 0) {
                sub_15540b8(*(int64_t*)((char*)(arg3) + 0x70));
            }
            auto vcall_6_1 = x24->vfunc_5(arg3);
            bool cond_6 = ((((int32_t)(((x24 + 56) == *(int64_t*)((char*)(arg1) + 0x8)))) & 1) != 0);
            x0 = (int64_t)(vcall_6_1);
            x8 = 0;
            int64_t prev_x24_6 = x24;
            x24 = (int64_t)((x24 + 56));
            x25 = (int64_t)(((prev_x24_6 + 56) == *(int64_t*)((char*)(arg1) + 0x8)));
            if (cond_6) goto loc_ab9cf8;
            goto loc_ab9ca4;
        }
        goto loc_ab9cbc;
        // 0xab9c18..0xab9d34: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xabc7a8 (16 bytes, 4 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x408) == arg1);
        // 0xabc7a8..0xabc7b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabe4a8 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe4a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_abe4a8(arg0, *(int64_t*)(arg1));
            sub_abe4a8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xabe4a8..0xabe4f4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xabe4f4 (92 bytes, 23 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_abe4f4(arg0, *(int64_t*)(arg1));
            sub_abe4f4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xabe4f4..0xabe550: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_14 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 40));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_10b026c(x20, &local_14, /* sret_x8= */ sp);
                x0 = (int64_t)(call_10_2);
                if (((int32_t)(local_14)) != 0) {
                    *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)(&local_0);
                }
            }
        }
        return x0;
        // 0xac4b64..0xac4cac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) != 0) {
            sub_ac4f8c(arg0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 2)) != 0) {
                sub_ac4b64(arg0);
            }
        }
        arg0->vfunc_18();
        auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x28));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((arg0 + 0x28));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_8_1);
            if (x20 != 0) goto loc_ac4f4c;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) & 1) != 0) {
            auto call_10_1 = sub_8aeb28(arg0);
            x0 = (int64_t)(call_10_1);
        }
        loc_ac4f4c:
        return x0;
        // 0xac4e80..0xac4f8c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xcabd54 (272 bytes, 68 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x76e768);
        std::string sso_0 = "menu_carousel";
        sub_104f22c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0), sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = 0x2593760;
        sub_104fc24(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0));
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_2_2 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 9, ((int32_t)x20), ((int32_t)x19));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xcabd54..0xcabe64: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xcae010 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 12, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        // 0xcae010..0xcae038: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcae5c4 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 14, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        // 0xcae5c4..0xcae5ec: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcae9e0 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_987368(arg1, (arg0 + 4872));
        auto call_0_2 = sub_9757f4(arg1);
        *(uint8_t*)((char*)(arg0) + 4904) = ((int32_t)(*(uint8_t*)((char*)(call_0_2) + 0x8)));
        auto call_0_3 = sub_9864f0(arg1);
        *(uint8_t*)((char*)(arg0) + 4920) = ((int32_t)(*(uint8_t*)((char*)(call_0_3) + 0x8)));
        return call_0_3;
        // 0xcae9e0..0xcaea38: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce46a4 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce46a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((*(int64_t*)(0x2593760) + 1812));
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((*(int64_t*)(0x2593760) + 1820));
        return;
        // 0xce46a4..0xce46c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce6f3c (1248 bytes, 312 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x40)))->vfunc_6(3);
        x20 = 0x2599998;
        x21 = (int64_t)(((uint64_t)(vcall_0_1)));
        if (x21 == 0) {
            auto call_1_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_1_1) + 0x128))); // 0xce6fa8
            x21 = (int64_t)(((uint64_t)((d0) * 1048576.0)));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(2);
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(1);
        x22 = (int64_t)(((uint64_t)(vcall_2_2)));
        x25 = (int64_t)(&local_90);
        d8 = (double)(vcall_2_1);
        if (x22 == 0) {
            auto call_3_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_3_1) + 0x128))); // 0xce6ffc
            x22 = (int64_t)((((uint64_t)((d0) * 1048576.0)) - ((uint64_t)(d8))));
        }
        auto call_4_1 = sub_87d38c();
        auto call_4_2 = sub_87d38c();
        auto call_4_3 = sub_87d38c();
        auto call_4_4 = sub_87d38c();
        auto call_4_5 = sub_75c2b8();
        auto call_4_6 = operator_new@plt(32);
        local_a0 = (int64_t)(call_4_6);
        *(__int128*)(x25) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_6) + 0x10) = *(int64_t*)((char*)("DraperMemoryLimitAndroid") + 0x10);
        *(__int128*)(call_4_6) = *(__int128*)("DraperMemoryLimitAndroid");
        *(uint8_t*)((char*)(call_4_6) + 0x18) = 0;
        auto call_4_7 = sub_75c7c0(call_4_5, &local_90);
        x20 = (int64_t)(((int32_t)(call_4_7)));
        d9 = (double)(*(double*)((char*)(call_4_4) + 0x110));
        d10 = (double)(*(double*)((char*)(call_4_1) + 0x120));
        d11 = (double)(*(double*)((char*)(call_4_2) + 0x128));
        d12 = (double)(*(double*)((char*)(call_4_3) + 0x118));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if ((((int32_t)x20) & 1) != 0) {
            d2 = (double)(simd_ucvtf(d10)); // 0xce7088
            d3 = (double)(simd_ucvtf(d11)); // 0xce708c
            d4 = (double)(simd_ucvtf(d12)); // 0xce7090
            nzcv = arm64_fcmp_nzcv((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))), d9); // 0xce70b4
            d0 = (double)(((double)((uint64_t)(x21))));
            d1 = (double)(((double)((uint64_t)(x22))));
            d2 = (double)(((double)((uint64_t)(((uint64_t)((d2) * 1048576.0))))));
            d3 = (double)(((double)((uint64_t)(((uint64_t)((d3) * 1048576.0))))));
            double prev_d4_7 = d4;
            d4 = (double)((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))));
            d5 = (double)(((double)((uint64_t)(((uint64_t)((prev_d4_7) * 1048576.0))))));
            if ((d1 / d0) < d9) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce70c0
            if (d8 > d2) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce70c8
            if (d0 < d3) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce70d0
            if (d1 < d5) goto loc_ce70e0;
        }
        x0 = 1;
        loc_ce72a0:
        return x0;
        loc_ce70e0:
        auto v12_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        if (v12_1 != 0) {
            nzcv = arm64_fcmp_nzcv(d4, d9); // 0xce70f8
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce7100
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce7108
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce7114
            sub_1688c38("enabledDraperMemoryLimit", 1);
            sub_1688c38("appMemoryUseTooHigh", ((int32_t)((d8 > d2))));
            sub_1688c38("appTooLowMaxMemory", ((int32_t)((d0 < d3))));
            sub_1688c38("appTooLowAvailableMemory", ((int32_t)((d1 < d5))));
            sub_1688c38("appTooLowAvailablePercent", ((int32_t)((d4 < d9))));
            auto call_13_6 = operator_new@plt(96);
            *(__int128*)(&local_50) = *(__int128*)(&"a") /* rodata 0x1beb6b0: i32x4={97, 0, 85, 0} */;
            memcpy@plt(call_13_6, "bool LawnAppUtils::PlayerMeetsMemoryRequirementsForInterstitials(const std::string &)", 85);
            *(uint8_t*)((char*)(call_13_6) + 0x55) = 0;
            local_38 = 0;
            local_48 = 0;
            local_38 = 14;
            auto call_13_8 = sub_60fb50(&local_50, (&local_38 | 1), 7);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_13_8) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_13_8);
            *(int64_t*)(call_13_8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x10) = 0;
            std_to_string@plt(949, /* sret_x8= */ &local_20);
            auto call_13_10 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_13_10) + 0x10));
            *(__int128*)(x25) = *(__int128*)(call_13_10);
            *(int64_t*)(call_13_10) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x10) = 0;
            sub_14d5764("Player does not meet memory requirements for interstitial ad: %s placement", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_8);
            sub_1687f68(10, &local_90, &local_8);
            if (((local_8) & 1) != 0) goto loc_ce72d8;
            if (((local_90) & 1) != 0) goto loc_ce72e8;
            loc_ce7274: // loop header
            if (((local_20) & 1) != 0) goto loc_ce72f8;
            loc_ce727c: // loop header
            if (((local_70) & 1) != 0) goto loc_ce7308;
            loc_ce7284: // loop header
            if (((local_38) & 1) != 0) goto loc_ce7318;
            loc_ce728c: // loop header
            if (((local_50) & 1) != 0) {
                loc_ce7294: // loop header
                operator_delete@plt(local_60);
            }
        }
        loc_ce729c: // loop header
        x0 = 0;
        goto loc_ce72a0;
        loc_ce72d8:
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_ce7274;
        loc_ce72e8:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_ce727c;
        loc_ce72f8:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_ce7284;
        loc_ce7308:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_ce728c;
        loc_ce7318:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_ce7294;
        goto loc_ce729c;
        // 0xce6f3c..0xce741c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 54 basic blocks (7 unwind)
    }

    // helper @ 0xd74ec4 (336 bytes, 84 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != x22) {
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x78))) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    *(uint8_t*)((char*)(x20) + 0x78) = 0;
                    x23 = 1;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            goto loc_d74fc4;
        }
        x23 = 0;
        loc_d74fc4:
        return (((int32_t)x23) & 1);
        // 0xd74ec4..0xd75014: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xd75014 (264 bytes, 66 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584d00));
            if (x0 == 0) {
                operator_new@plt(88);
                sub_1433214();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            sub_1433290(x0, arg1, g_data_0x2584ca0, /* sret_x8= */ sp);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            if (x0 == 0) {
                auto call_4_1 = operator_new@plt(88);
                sub_1433214(call_4_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            auto call_5_1 = sub_14345dc(x0, sp);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return (((int32_t)x19) & 1);
        // 0xd75014..0xd7511c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xd7511c (356 bytes, 89 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7511c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        x21 = (int64_t)(arg1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)((char*)(x22) + 0xcf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d7525c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_d751f8;
                goto loc_d75208;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_d751f8:
            memcpy@plt(x23, x21, x22);
            loc_d75208:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto call_11_1 = sub_d7104c(x20, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_d7525c:
        throw_length_error_0x5ac64c(sp);
        // 0xd7511c..0xd75280: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xd9560c (260 bytes, 65 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1429ba8();
        auto call_0_2 = sub_d95a3c(call_0_1, 1, arg1);
        auto call_0_3 = sub_1429ba8();
        auto call_0_4 = sub_d95a3c(call_0_3, 1, arg1);
        x0 = (int64_t)(call_0_4);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            x10 = (int64_t)((*(int64_t*)((char*)(x23) + 0x10) - *(int64_t*)((char*)(x23) + 0x8)));
            if ((*(int64_t*)((char*)(x23) + 0x10) - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                x11 = (int64_t)((x0 + 384));
                x12 = 0xaaaaaaaaaaaaaaab;
                do {
                    x13 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (x13 != 0) {
                        x15 = (int64_t)((*(int64_t*)((char*)(x13) + 0x28) - *(int64_t*)((char*)(x13) + 0x20)));
                        x16 = (int64_t)(*(int64_t*)((char*)(x13) + 0x20));
                        if (x15 != 0) {
                            x14 = 0;
                            x15 = (int64_t)((((int64_t)(x15) >> 7) * x12));
                            x16 = (int64_t)((x11 - x16));
                            do {
                                x16 = (int64_t)((x16 - 384));
                                if (x16 == 0) goto loc_d956c0;
                                x14 = (int64_t)((x14 + 1));
                            } while ((uint64_t)(x15) > (uint64_t)(x14));
                        }
                    }
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
            }
        }
        loc_d956dc:
        sub_14d5a1c("Unable to find world data & event data for %s\n", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x0 = 0;
        loc_d956fc:
        return x0;
        loc_d956c0:
        if (x22 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(*(uint8_t*)((char*)(x13) + 0x6c)));
            *(int32_t*)(arg3) = ((int32_t)(*(uint16_t*)((char*)(x22) + 0x11e)));
            x0 = 1;
            goto loc_d956fc;
        }
        goto loc_d956dc;
        // 0xd9560c..0xd95710: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x104f22c (568 bytes, 142 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_104f2c8: // loop header
        if (x23 != x22) {
            bool cond_5 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
            x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
            x23 = (int64_t)((x23 - 16));
            if (cond_5) goto loc_104f2c8;
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_104f2c8;
            goto loc_104f2b0;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        auto call_10_1 = sub_ce6f3c(x20);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x20);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104f420;
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_104f380;
                    goto loc_104f390;
                }
                auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_17_1);
                loc_104f380:
                memcpy@plt(x22, x20, x21);
                loc_104f390:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            std::string sso_8 = "Persistent";
            auto call_20_1 = sub_104f464(arg0, arg0, &local_20, &sso_8);
            x0 = (int64_t)(call_20_1);
            if (((local_20) & 1) != 0) {
                auto call_23_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        loc_104f2b0: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104f2c8;
        loc_104f420:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104f22c..0x104f464: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x104f464 (1860 bytes, 465 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_110 = 0, local_120 = 0, local_140 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) == 0) {
            sub_104dfd0(arg1, arg2);
            sub_104ef8c(arg1, /* sret_x8= */ &local_b0);
            sub_66f5bc(arg3, "Request", /* sret_x8= */ &local_98);
            sub_8f5008(*(int64_t*)(0x2513070), g_data_0x1045670, g_data_0x1c7dc30, 0, &local_98);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            *(int32_t*)((char*)(arg0) + 0x1c) = 2;
            *(uint8_t*)((char*)(arg0) + 0x18) = 1;
            x22 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x25 != x22) {
                loc_104f530: // loop header
                bool cond_4 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                x25 = (int64_t)((x25 - 16));
                if (!cond_4) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                        x9 = (int64_t)(excl_6_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_104f560;
                }
                if (x25 != x22) goto loc_104f530;
            }
            loc_104f580:
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x240));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x238));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                } while (0 != 0);
            }
            local_90 = 0;
            local_80 = 0;
            local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x28));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(arg2);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_104fa18;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x25 << 1))));
                    x26 = (int64_t)((&local_80 | 1));
                    if (x25 != 0) goto loc_104f624;
                    goto loc_104f634;
                }
                auto call_20_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_20_1);
                x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
                loc_104f624:
                memcpy@plt(x26, x24, x25);
                loc_104f634:
                *(uint8_t*)((char*)(x26) + x25) = 0;
            }
            sub_1048054(arg1, /* sret_x8= */ &local_68);
            local_58 = 0;
            local_60 = 0;
            x23 = (int64_t)(((char*)(&local_50) + 8));
            x26 = (int64_t)(((char*)(&local_b0) + 8));
            if (x27 != x26) {
                loc_104f668: // loop header
                auto call_24_1 = sub_655e70(&local_50, x23, &local_d0, &local_c8, (x27 + 32));
                x24 = (int64_t)(call_24_1);
                x25 = (int64_t)((x27 + 32));
                if (*(int64_t*)(x24) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) goto loc_104f6ec;
                    goto loc_104f6fc;
                }
                sub_656138(&local_50, x25, /* sret_x8= */ &local_d8);
                *(int64_t*)(local_d8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x10) = local_d0;
                *(int64_t*)(x24) = local_d8;
                x8 = (int64_t)(*(int64_t*)(local_50));
                if (x8 != 0) {
                    local_50 = (int64_t)(x8);
                }
                sub_5ad004(local_58);
                local_60 = (int64_t)((local_60 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    loc_104f6ec: // loop header
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_30);
                    if (x27 != 0) goto loc_104f6ec;
                    goto loc_104f728;
                }
                loc_104f6fc:
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_33 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_33 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_33) + 0x10)));
                    } while (cond_33);
                    loc_104f728:
                    if (x27 != x26) goto loc_104f668;
                    goto loc_104f740;
                }
                x27 = (int64_t)(x9);
                if (x27 != x26) goto loc_104f668;
            }
            loc_104f740:
            local_48 = 0;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg3);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_104fa20;
                x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_38 = (int64_t)(((int32_t)((x24 << 1))));
                    x26 = (int64_t)((x23 + 1));
                    if (x24 != 0) goto loc_104f7b8;
                    goto loc_104f7c8;
                }
                auto call_43_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_38 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_43_1);
                loc_104f7b8:
                memcpy@plt(x26, x25, x24);
                loc_104f7c8:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            local_140 = 0;
            auto call_46_1 = operator_new@plt(40);
            auto v46_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_void_std_vector_std_shared_ptr_PopCap_ServicePlatform_PersistentAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_PersistentAd;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            local_140 = (int64_t)(call_46_1);
            local_28 = 0;
            *(int64_t*)(call_46_1) = (v46_2 + 16);
            *(int64_t*)((char*)(call_46_1) + 0x8) = local_30;
            *(int64_t*)((char*)(call_46_1) + 0x20) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)((char*)(call_46_1) + 0x10) = *(__int128*)(x23);
            x21 = (int64_t)(((char*)(&local_10) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg3);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_104fa28;
                x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)((x21 + 1));
                    if (x23 != 0) goto loc_104f880;
                    goto loc_104f890;
                }
                auto call_52_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_52_1);
                loc_104f880:
                memcpy@plt(x24, x20, x23);
                loc_104f890:
                *(uint8_t*)((char*)(x24) + x23) = 0;
            }
            local_110 = 0;
            auto call_55_1 = operator_new@plt(40);
            auto v55_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_void_PopCap_ServicePlatform_DRAPER_ERROR;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(int64_t*)(call_55_1) = (v55_2 + 16);
            *(int64_t*)((char*)(call_55_1) + 0x8) = local_10;
            *(int64_t*)((char*)(call_55_1) + 0x20) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)((char*)(call_55_1) + 0x10) = *(__int128*)(x21);
            local_110 = (int64_t)(call_55_1);
            ((auto(*)(...))(local_8))(x22, &local_80, &local_68, &local_50, &local_120, &local_f0);
            x0 = (int64_t)(local_110);
            if (&local_f0 != x0) {
                if (x0 == 0) goto loc_104f91c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f918;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f918:
            ((auto(*)(...))(x8))(x0);
            loc_104f91c:
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x0 = (int64_t)(local_140);
            if (&local_120 != x0) {
                if (x0 == 0) goto loc_104f958;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f954;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f954:
            ((auto(*)(...))(x8))(x0);
            loc_104f958:
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_5afb78(&local_50, local_58);
            if (((local_68) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_104f99c;
                loc_104f984: // loop header
                if (x19 != 0) goto loc_104f9a8;
                goto loc_104f9d8;
            }
            operator_delete@plt(local_78);
            if (((local_80) & 1) == 0) goto loc_104f984;
            loc_104f99c:
            operator_delete@plt(local_90);
            if (x19 != 0) {
                loc_104f9a8:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_76_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_76_1 - 1);
                    x9 = (int64_t)(excl_76_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            loc_104f9d8:
            auto call_79_1 = sub_5afb78(&local_b0, local_b8);
            x0 = (int64_t)(call_79_1);
        }
        return x0;
        loc_104f560:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x25 != x22) goto loc_104f530;
        goto loc_104f580;
        loc_104fa18:
        throw_length_error_0x5ac64c(&local_80);
        loc_104fa20:
        throw_length_error_0x5ac64c(x23);
        loc_104fa28:
        throw_length_error_0x5ac64c(x21);
        // 0x104f464..0x104fba8: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
    }

    // helper @ 0x104fc24 (772 bytes, 193 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104fc24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x48));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)((x0 + 0x48)) + 0x8) - *(int64_t*)((x0 + 0x48)))) >> 4))) <= 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
            }
            auto call_3_1 = sub_75c2b8();
            std::string sso_40 = "DraperFeaturePlacement";
            auto call_3_2 = sub_75c7c0(call_3_1, &sso_40);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(((int32_t)(call_3_2)));
            if ((((int32_t)x21) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                loc_104fd24: // loop header
                if (x23 != x22) {
                    bool cond_9 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                    x23 = (int64_t)((x23 - 16));
                    if (cond_9) goto loc_104fd24;
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                        x9 = (int64_t)(excl_11_1);
                    } while (0 != 0);
                    if (x9 != 0) goto loc_104fd24;
                    goto loc_104fd0c;
                }
                *(int64_t*)((char*)(arg0) + 0x50) = x22;
                *(int32_t*)((char*)(arg0) + 0x64) = 0;
                sso_40 = "PopCap_Franchise";
                auto call_14_1 = sub_ce6f3c(&sso_40);
                x0 = (int64_t)(call_14_1);
                if (((x0) & 1) != 0) {
                    local_20 = 0;
                    local_30 = 0;
                    if (((local_40) & 1) == 0) {
                        local_30 = (int64_t)(local_50);
                        *(__int128*)(&local_20) = *(__int128*)(&sso_40);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104feac;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)((&local_20 | 1));
                            if (x21 != 0) goto loc_104fe00;
                            goto loc_104fe10;
                        }
                        auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_21_1);
                        loc_104fe00:
                        memcpy@plt(x23, x22, x21);
                        loc_104fe10:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    local_8 = 0;
                    local_18 = 0;
                    local_8 = 14;
                    auto call_24_1 = sub_104f464(x20, arg0, &local_20, &local_8);
                    x0 = (int64_t)(call_24_1);
                    if (((local_8) & 1) != 0) {
                        auto call_25_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_25_1);
                    }
                    if (((local_20) & 1) != 0) {
                        auto call_27_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_27_1);
                    }
                }
            }
        }
        return x0;
        loc_104fd0c: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104fd24;
        loc_104feac:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104fc24..0x104ff28: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // helper @ 0x10eaaf4 (1932 bytes, 483 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eaaf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 97, /* sret_x8= */ &local_28);
        auto call_2_2 = sub_14ea3cc(&local_28);
        if (((call_2_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
            x19 = 1;
            x20 = (int64_t)(&local_18);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            x19 = 0;
            x20 = (int64_t)(&local_18);
        }
        sub_14d91c8(&local_20, x20);
        RtWeakPtr_Reset_0x14d9154(x20);
        if (((int32_t)x19) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        sub_14ea1fc(&local_28);
        auto call_7_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_7_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x19 != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                auto call_17_2 = sub_8bf6fc();
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x38))) != ((int32_t)(*(int32_t*)((char*)(call_17_2) + 0xec)))) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    sub_14d91c8(&local_20, &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                }
            }
        }
        auto call_19_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_19_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x19 != 0) goto loc_10eb0d0;
        }
        sub_10ea8c0(/* sret_x8= */ &local_28);
        auto call_25_2 = sub_ce4eb4(&local_28);
        x19 = (int64_t)(((int32_t)(call_25_2)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if ((((int32_t)x19) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x19 == 0) {
                auto call_29_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_29_1) + 0x8) = 100;
                *(int64_t*)((char*)(x22) + 0xd8) = call_29_1;
                *(int64_t*)((char*)(call_29_1) + 0x88) = 0;
                *(int64_t*)(call_29_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_29_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_29_1 + 0x80)) = 0;
                memset@plt((call_29_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_29_1) + 0x78) = (call_29_1 + 0x80);
                *(int64_t*)((call_29_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_29_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_29_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_29_1) + 0x90) = (call_29_1 + 0x98);
                *(int32_t*)((char*)(call_29_1) + 0xa8) = 141;
                x19 = (int64_t)(call_29_1);
            }
            sub_10ea8c0(/* sret_x8= */ &local_28);
            sub_11bd548(x19, 97, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x19 == 0) {
                auto call_33_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_33_1) + 0x8) = 100;
                *(int64_t*)((char*)(x22) + 0xd8) = call_33_1;
                *(int64_t*)((char*)(call_33_1) + 0x88) = 0;
                *(int64_t*)(call_33_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_33_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_33_1 + 0x80)) = 0;
                memset@plt((call_33_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_33_1) + 0x78) = (call_33_1 + 0x80);
                *(int64_t*)((call_33_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_33_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_33_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x90) = (call_33_1 + 0x98);
                *(int32_t*)((char*)(call_33_1) + 0xa8) = 141;
                x19 = (int64_t)(call_33_1);
            }
            sub_11beef0(x19, 97, /* sret_x8= */ &local_28);
            auto call_34_2 = sub_14ea3cc(&local_28);
            if (((call_34_2) & 1) != 0) {
                RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
                x19 = 1;
                x20 = (int64_t)(&local_18);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                x19 = 0;
                x20 = (int64_t)(&local_18);
            }
            sub_14d91c8(&local_20, x20);
            RtWeakPtr_Reset_0x14d9154(x20);
            if (((int32_t)x19) != 0) {
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
            sub_14ea1fc(&local_28);
        }
        auto call_40_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x0 = (int64_t)(call_40_1);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            x0 = (int64_t)(call_45_1);
            if (x19 != 0) goto loc_10eb0d0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258af98));
        if (x8 == 0) {
            auto call_47_1 = sub_163a068();
            *(int64_t*)((char*)(x20) + 0xf98) = call_47_1;
            auto call_47_2 = sub_1639f80();
            call_47_1->vfunc_8("DraperSaveData", call_47_2, g_data_0x10e9784);
            auto call_47_4 = sub_10e97f4();
            x0 = (int64_t)(call_47_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xf98));
        }
        auto vcall_48_1 = x0->vfunc_3();
        auto call_48_2 = sub_8bf6fc();
        *(int32_t*)((char*)(vcall_48_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(call_48_2) + 0xec)));
        x19 = (int64_t)(vcall_48_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_49_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_49_1;
            *(int32_t*)((char*)(call_49_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_49_1) + 0x88) = 0;
            *(int64_t*)(call_49_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_49_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_49_1 + 0x80)) = 0;
            memset@plt((call_49_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_49_1) + 0x78) = (call_49_1 + 0x80);
            *(int64_t*)((call_49_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_49_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_49_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_49_1) + 0x90) = (call_49_1 + 0x98);
            *(int32_t*)((char*)(call_49_1) + 0xa8) = 141;
            x20 = (int64_t)(call_49_1);
        }
        auto call_50_1 = sub_11beda0(x20, 97);
        sub_14eb07c(call_50_1, 0);
        sub_14edb24(call_50_1, x19, 1, 1, 0, /* sret_x8= */ &local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        loc_10eb0d0:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return x19;
        // 0x10eaaf4..0x10eb280: 483 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 98 basic blocks (30 unwind)
    }

    // helper @ 0x10ebc90 (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x80) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x7c) = 0;
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
        }
        x20 = (int64_t)((arg0 + 192));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b374(x21);
        local_8 = (int64_t)(call_5_1);
        sub_10ebff8(x20, *(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 4));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 4)) <= (uint64_t)(4)) {
            sub_10ecab0(x20, (5 - x9));
        } else {
            if (x10 != 80) {
                *(int64_t*)((char*)(arg0) + 0xc8) = (x8 + 80);
            }
        }
        auto call_9_1 = sub_10ea9e0();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10ebc90..0x10ebda0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ebda0 (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebda0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x88) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x84) = 0;
            *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) + 1)));
        }
        x20 = (int64_t)((arg0 + 192));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b374(x21);
        local_8 = (int64_t)(call_5_1);
        sub_10ebff8(x20, *(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 4));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 4)) <= (uint64_t)(4)) {
            sub_10ecab0(x20, (5 - x9));
        } else {
            if (x10 != 80) {
                *(int64_t*)((char*)(arg0) + 0xc8) = (x8 + 80);
            }
        }
        auto call_9_1 = sub_10ea9e0();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10ebda0..0x10ebeb0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1130530 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1130530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bc20) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("SeedBankProperties", call_1_2, g_data_0x1130600);
            sub_1130674();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
        }
        return x0;
        // 0x1130530..0x1130598: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1130674 (1720 bytes, 430 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x1131890 (176 bytes, 44 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x11319c4 (568 bytes, 142 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x114d1f0 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114d1f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c2e0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("ZombossBattleModule", call_1_2, g_data_0x114d2c0);
            sub_114d370();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        }
        return x0;
        // 0x114d1f0..0x114d258: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11bf088 (440 bytes, 110 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf0b8: // loop header
            return x0;
        }
        x22 = 0;
        do {
            if (((int32_t)(*(uint8_t*)((char*)((x8 + (x22 << 7))) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)((char*)(x8) + (x22 << 7)))));
                sub_14ea0e8(&local_18, call_5_2, (call_5_2 + 248));
                loc_11bf114: // loop header
                auto call_6_1 = sub_14ea3cc(&local_18);
                if (((call_6_1) & 1) != 0) {
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x20 != 0) {
                        sub_8aeb28(x20);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    sub_14ea3b0(&local_18);
                    goto loc_11bf114;
                }
                auto call_14_1 = sub_14ea1fc(&local_18);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            }
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 7)) > (uint64_t)(x22));
        goto loc_11bf0b8;
        // 0x11bf088..0x11bf240: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x11bf240 (216 bytes, 54 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x21 = 0;
            x22 = 0;
            do {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetTable_0x14f31a4(call_2_1, ((int32_t)(*(int32_t*)((char*)(x8) + x21))));
                auto call_2_3 = sub_14ec6cc();
                x0 = (int64_t)(call_2_3);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x21 = (int64_t)((x21 + 128));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x8)) >> 7)) > (uint64_t)(x22));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa8));
        if (((int32_t)(x8)) >= 142) {
            x20 = 142;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                if (x9 == x10) goto loc_11bf2ac;
                loc_11bf2dc: // loop header
                if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x20)) {
                    x10 = (int64_t)((x10 + 4));
                    if (x9 != x10) goto loc_11bf2dc;
                }
                if (x9 == x10) goto loc_11bf2b8;
                loc_11bf2fc:
                bool cond_11 = (((int32_t)x20) < ((int32_t)x8));
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (cond_11);
        }
        return x0;
        loc_11bf2ac: // loop header
        if (x9 == x9) {
            loc_11bf2b8: // loop header
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetTable_0x14f31a4(call_6_1, ((int32_t)x20));
            auto call_6_3 = sub_14ec6cc();
            x0 = (int64_t)(call_6_3);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa8));
        }
        goto loc_11bf2fc;
        // 0x11bf240..0x11bf318: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x11bf318 (936 bytes, 234 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf354: // loop header
            return x0;
        }
        x21 = (int64_t)((&local_10 | 1));
        x27 = 0;
        do {
            x20 = (int64_t)((x28 + (x27 << 7)));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)(x20))));
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x80))) != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_6_1, ((int32_t)(*(int32_t*)(x20))));
                    sub_14ea0e8(&local_48, call_6_2, (call_6_2 + 248));
                    loc_11bf3ec: // loop header
                    auto call_7_1 = sub_14ea3cc(&local_48);
                    if (((call_7_1) & 1) != 0) {
                        auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_28);
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_28, /* sret_x8= */ &local_10);
                        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x22 = (int64_t)(call_8_1);
                        if (((call_8_4) & 1) == 0) {
                            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                            x0 = (int64_t)(call_9_2);
                            if (x0 != 0) {
                                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x22 = (int64_t)(call_10_1);
                                goto loc_11bf454;
                            }
                        }
                        x22 = 0;
                        loc_11bf454:
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        if (x22 != 0) {
                            auto vcall_13_1 = x22->vfunc_0();
                            x23 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
                        } else {
                            x23 = (int64_t)("##NULLPTR##");
                        }
                        local_10 = 0;
                        local_18 = 0;
                        local_20 = 0;
                        auto call_15_1 = strlen@plt(x23);
                        x22 = (int64_t)(call_15_1);
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11bf600;
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)(x21);
                            if (x22 != 0) goto loc_11bf4e0;
                            goto loc_11bf4f0;
                        }
                        auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_19_1);
                        loc_11bf4e0:
                        memcpy@plt(x24, x23, x22);
                        loc_11bf4f0:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                            sub_60fb50(&local_30, ", ", 2);
                        }
                        sub_60fb50(&local_30, ((((local_10) & 1) == 0) ? x21 : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                        sub_14ea3b0(&local_48);
                        goto loc_11bf3ec;
                    }
                    sub_14ea1fc(&local_48);
                    auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetTable_0x14f31a4(call_26_2, ((int32_t)(*(int32_t*)(x20))));
                    x8 = (int64_t)((x28 + (x27 << 7)));
                    x9 = (int64_t)(((x28 + (x27 << 7)) + 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
                    } else {
                    }
                    sub_14d5764("PVZDB::VerifyGameObjectTablesAreEmpty failed! There are %d object(s) (%s) remaining in table %d (%s)!", /* sret_x8= */ &local_48);
                    auto call_29_2 = sub_1687d10(&local_48);
                    x0 = (int64_t)(call_29_2);
                    if (((local_48) & 1) != 0) {
                        auto call_30_1 = operator_delete@plt(local_58);
                        x0 = (int64_t)(call_30_1);
                    }
                    if (((local_30) & 1) != 0) {
                        auto call_32_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_32_1);
                    }
                }
            }
            x27 = (int64_t)((x27 + 1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x28)) >> 7)) > (uint64_t)(x27));
        goto loc_11bf354;
        loc_11bf600:
        throw_length_error_0x5ac64c(&local_10);
        // 0x11bf318..0x11bf6c0: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (8 unwind)
    }

    // helper @ 0x11f9284 (16 bytes, 4 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) != 7);
        // 0x11f9284..0x11f9294: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1237e50 (228 bytes, 57 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1237e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x19 = 0;
            x22 = 0;
            x23 = (int64_t)((arg0 + 1));
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_1237f34((x8 + x22));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                auto v2_3 = (((((int32_t)(*(uint8_t*)(call_2_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_2_1)) >> 1) : *(int64_t*)((char*)(call_2_1) + 0x8));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)(*(uint8_t*)(call_2_1));
                x25 = (int64_t)(v2_2);
                x26 = (int64_t)(v2_3);
                if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), (((((int32_t)x8) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)));
                    if (((int32_t)(call_3_1)) != 0) goto loc_1237ef4;
                }
                if (x26 == x25) {
                    loc_1237f18:
                    return ((int32_t)x19);
                }
                loc_1237ef4:
                x8 = (int64_t)(*(int64_t*)(arg1));
                x19 = (int64_t)((x19 + 1));
                x22 = (int64_t)((x22 + 48));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x19));
        }
        x19 = -1;
        goto loc_1237f18;
        // 0x1237e50..0x1237f34: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x123fdc0 (60 bytes, 15 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x9 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(v0_1) > (uint64_t)(x9)) {
            return *(int32_t*)((char*)((x8 + (x9 * 24))) + 0x4);
        }
        return 0;
        // 0x123fdc0..0x123fdfc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123feec (424 bytes, 106 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123feec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(v0_1) > (uint64_t)(((int32_t)(x19)))) {
            x21 = (int64_t)(*(int32_t*)((char*)((x8 + (x23 * 24))) + 0x4));
        } else {
            x21 = 0;
        }
        auto call_3_1 = sub_13fd330(((int32_t)x19));
        x22 = (int64_t)(((((int32_t)x21) < ((int32_t)x2)) ? ((int32_t)x21) : ((int32_t)x2)));
        if (((int32_t)x21) >= ((int32_t)(call_3_1))) {
            auto call_4_1 = sub_13fd330(((int32_t)x19));
            if (((int32_t)((((int32_t)x21) - ((int32_t)x22)))) < ((int32_t)(call_4_1))) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_7_1 = sub_111b374(x21);
                sub_14571c4(arg0, ((int32_t)x19), call_7_1);
            }
        }
        auto v8_1 = (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x23 * 24))) + 0x4))) - ((int32_t)x22));
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x23 * 24))) + 0x4) = ((int32_t)(v8_1));
        auto vcall_8_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ce4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_8_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_8_2) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((-((int32_t)x22)));
            do {
                x21->vfunc_5(((int32_t)x22), ((int32_t)x19));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123feec..0x1240094: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x12412fc (568 bytes, 142 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12412fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((arg0 + 0xf0));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0xf0)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12414fc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x100));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_12413a4;
                goto loc_12413b4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_12413a4:
            memcpy@plt(x22, x21, x20);
            loc_12413b4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            if (((local_20) & 1) != 0) goto loc_12413c8;
        }
        local_20 = 0;
        loc_12413d4:
        auto call_11_1 = sub_5c4644(&local_20, 0);
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        local_30 = (int64_t)(local_10);
        x0 = (int64_t)(call_11_1);
        if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            auto call_12_1 = sub_1429ba8();
            x0 = (int64_t)(call_12_1);
            if (x0 != 0) {
                auto call_13_1 = sub_1429ba8();
                auto call_13_2 = sub_d95720(call_13_1, &local_20);
                x0 = (int64_t)(call_13_2);
                if (x0 != 0) {
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(int64_t*)(sret_x8) = 0;
                    x8 = (int64_t)((x0 + 0x38));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1241490;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(sret_x8) = *(__int128*)(x8);
                    if (((local_20) & 1) != 0) goto loc_1241460;
                    goto loc_1241468;
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (((local_20) & 1) != 0) {
            loc_1241460: // loop header
            auto call_18_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_18_1);
        }
        loc_1241468: // loop header
        return x0;
        loc_12413c8:
        *(uint8_t*)(local_30) = 0;
        local_28 = 0;
        goto loc_12413d4;
        loc_1241490:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_12414d8;
                goto loc_12414e8;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_12414d8:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_26_1);
            loc_12414e8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_20) & 1) != 0) goto loc_1241460;
            goto loc_1241468;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_12414fc:
        throw_length_error_0x5ac64c(sp);
        // 0x12412fc..0x1241534: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x1241678 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1241678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95710(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            return sub_12416e0(arg0, (x0 + 32), arg1, (((((int32_t)x21) & 1) != 0) ? 3 : (0 + 1)), 1);
        }
        return x0;
        // 0x1241678..0x12416e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12416e0 (820 bytes, 205 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12416e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        auto call_0_1 = sub_12421c0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(((int32_t)(arg3)));
        if (((x0) & 1) != 0) {
            sub_14cf3cc(arg1, /* sret_x8= */ &local_28);
            auto call_1_2 = sub_1429ba8();
            auto call_1_3 = sub_d95908(call_1_2, &local_28);
            x0 = (int64_t)(call_1_3);
            if (x0 != 0) {
                x24 = 0;
                x25 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
                if ((uint64_t)(((int32_t)(x25))) > (uint64_t)(12)) goto loc_1241910;
                x8 = (int64_t)((1 << (((int32_t)x25) & 31)));
                if ((((int32_t)(x8)) & 6400) == 0) {
                    if ((((int32_t)x8) & 12) == 0) goto loc_12417a0;
                    x1 = (int64_t)((x0 + 56));
                    if (((int32_t)x23) < 3) goto loc_12417e4;
                    auto call_6_1 = sub_1242314(arg0, x1, 2, 0);
                    x0 = (int64_t)(call_6_1);
                    x24 = 0;
                    goto loc_1241910;
                }
                if (((int32_t)x23) == 2) {
                    goto loc_12418f4;
                }
            }
            loc_12417d4:
            x24 = 0;
            if (((local_28) & 1) == 0) {
            } else {
                loc_1241918:
                auto call_33_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_33_1);
            }
            loc_1241920:
            if (((int32_t)x24) == 0) {
                if ((((int32_t)x19) & 1) != 0) {
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                    }
                    auto call_38_1 = sub_9ebcec();
                    x0 = (int64_t)(call_38_1);
                }
            }
        }
        return x0;
        loc_12417a0:
        if (((int32_t)x25) == 4) {
            if (((int32_t)x23) == 2) {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_1241808;
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
                goto loc_124186c;
            }
            goto loc_12417d4;
        }
        loc_1241910:
        if (((local_28) & 1) == 0) goto loc_1241920;
        goto loc_1241918;
        loc_12417e4:
        auto call_15_1 = sub_1242534(arg0);
        x0 = (int64_t)(call_15_1);
        x24 = 0;
        if (((int32_t)x23) == 2) {
            if (((int32_t)((((int32_t)x25) & 0xfffffffe))) != 2) {
            } else {
                loc_12418f4:
                auto call_31_1 = sub_12416e0(arg0, arg1, arg2, 3, 1);
                x0 = (int64_t)(call_31_1);
                x24 = 1;
            }
        }
        goto loc_1241910;
        loc_1241808:
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_1241858;
                goto loc_1241868;
            }
            auto call_22_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_22_1);
            loc_1241858:
            memcpy@plt(x25, x24, x23);
            loc_1241868:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_124186c:
            sub_10813b4(sp, /* sret_x8= */ &local_20);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_12425fc(arg0, *(int32_t*)((char*)(x23) + 0x68));
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            goto loc_12418f4;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x12416e0..0x1241a14: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 58 basic blocks (6 unwind)
    }

    // helper @ 0x1244094 (184 bytes, 46 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x270) != *(int64_t*)((char*)(x0) + 0x278)) {
            loc_12440b8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x1)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_12440b8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x278) = (x20 + (x21 << 2));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x1244094..0x124414c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1245760 (380 bytes, 95 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        sub_14cf3cc(arg1, /* sret_x8= */ &local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
        }
        auto call_2_1 = sub_9f0a80();
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d9560c(call_3_1, arg1, &local_8, &local_c);
            if (((call_3_2) & 1) == 0) goto loc_1245830;
            auto call_4_1 = sub_1455dac(arg0, local_c, local_8);
            x0 = (int64_t)(call_4_1);
            if (x0 == 0) goto loc_1245830;
            *(int32_t*)((char*)(x0) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + 1)));
            if (*(int64_t*)(&g_data_0x2569fa8) != 0) goto loc_1245850;
            goto loc_1245838;
        }
        auto call_7_1 = sub_1237e50(&local_10, (arg0 + 440));
        x0 = (int64_t)(call_7_1);
        x19 = (int64_t)((arg0 + 440));
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v8_1 = *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10);
            *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10) = ((int32_t)((((int32_t)(v8_1)) + 1)));
        }
        loc_1245830:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            loc_1245838:
            auto call_10_1 = operator_new@plt(232);
            sub_9ea554(call_10_1);
        }
        loc_1245850:
        auto call_11_1 = sub_9ebcec();
        x0 = (int64_t)(call_11_1);
        if (((local_10) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x1245760..0x12458dc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x127f8e0 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127f8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e780) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("BeghouledModule", call_1_2, g_data_0x1280eec);
            sub_1280f2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        }
        return x0;
        // 0x127f8e0..0x127f948: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c1e7c (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c1e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fb10) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PlantLevelBoardDisplaySubSystem", call_1_2, g_data_0x12c1f4c);
            sub_12c1f9c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb10));
        }
        return x0;
        // 0x12c1e7c..0x12c1ee4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c60c8 (564 bytes, 141 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c60c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x116))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x116) = 1;
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258fc38, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258fc10, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_9_2 = sub_9d8dac();
            auto call_9_3 = sub_9da30c(x20, call_9_2);
            *(int64_t*)((char*)(arg0) + 0xb8) = call_9_3;
            auto call_9_4 = sub_9d8dac();
            auto call_9_5 = sub_9da30c(x21, call_9_4);
            *(int64_t*)((char*)(arg0) + 0xc0) = call_9_5;
            *(int32_t*)((char*)(arg0) + 0xc8) = 0;
            *(int32_t*)((char*)(arg0) + 0xe8) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = *(int64_t*)((char*)(arg0) + 0xd0);
            *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(arg0) + 0xf0);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_9_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_9_7);
        }
        return x0;
        // 0x12c60c8..0x12c62fc: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (8 unwind)
    }

    // helper @ 0x12c6544 (936 bytes, 234 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c6544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        auto call_0_1 = sub_14ceebc();
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = ((((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) * 0.4f) + 0.0f) * 0.6f);
        auto call_0_12 = sub_14ceebc(((fv0_11 + 0.6f) - ((fv0_11 + 0.6f) * 0.618034f)), 0.6f, 0.618034f);
        auto v0_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_15 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624)) << 3));
        auto v0_16 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397) - (((uint64_t)(v0_14) >> 1) * 624)) << 3));
        auto v0_17 = ((v0_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_15)) & 1)))) & 0x9908b0df) ^ v0_16) ^ ((uint64_t)(v0_17) >> 1));
        *(int64_t*)((char*)(call_0_12) + 0x1380) = ((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624));
        auto v0_18 = (((uint64_t)(*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_19 = (0x9d2c5680 & ((v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) << 7));
        auto v0_20 = (0xefc60000 & ((v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))) << 15));
        auto v0_21 = (v0_20 ^ (v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))));
        float fv0_22 = (((((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f) * 0.120000005f) + 0.0f);
        auto call_0_23 = sub_14ceebc((fv0_22 + 1.2f), 1.2f, -0.060000002f);
        auto v0_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_25 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_26 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624)) << 3));
        auto v0_27 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397) - (((uint64_t)(v0_25) >> 1) * 624)) << 3));
        auto v0_28 = ((v0_26 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_26)) & 1)))) & 0x9908b0df) ^ v0_27) ^ ((uint64_t)(v0_28) >> 1));
        *(int64_t*)((char*)(call_0_23) + 0x1380) = ((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624));
        *(int32_t*)(arg1) = 0;
        auto v0_29 = (((uint64_t)(*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_30 = (0x9d2c5680 & ((v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) << 7));
        auto v0_31 = (0xefc60000 & ((v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))) << 15));
        auto v0_32 = (v0_31 ^ (v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))));
        float fv0_33 = (((((float)((uint64_t)((v0_32 ^ ((uint64_t)(v0_32) >> 18))))) * 2.3283064e-10f) * 0.089999996f) + 0.0f);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((arg1 + 0x8));
        auto call_0_34 = sub_a171bc((arg1 + 0x8), 1, fv0_33, (((float)((uint64_t)((v0_32 ^ ((uint64_t)(v0_32) >> 18))))) * 2.3283064e-10f), 0.9f);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) - 0xc) = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) - 0x4) = 5;
        x0 = (int64_t)(call_0_34);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
        x20 = (int64_t)((arg1 + 0x8));
        s8 = (float)((fv0_11 + 0.6f));
        s9 = (float)(((fv0_11 + 0.6f) * 0.618034f));
        s10 = (float)((((fv0_11 + 0.6f) - ((fv0_11 + 0.6f) * 0.618034f)) * 0.618034f));
        s11 = (float)((fv0_33 + 0.9f));
        s12 = (float)(-0.044999998f);
        s13 = (float)(((fv0_22 + 1.2f) + -0.060000002f));
        if ((*(int64_t*)((char*)(arg1) + 0x10) - x8) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x8;
            x9 = (int64_t)(x8);
        } else {
            auto call_2_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        *(float*)((char*)((x9 + (x8 - x9))) - 0xc) = s13;
        *(float*)((char*)((x9 + (x8 - x9))) - 0x8) = s9;
        *(int32_t*)((char*)((x9 + (x8 - x9))) - 0x4) = 5;
        s10 = (float)((s9 + s10));
        s11 = (float)((s11 + s12));
        if ((x8 - x9) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x9;
            x8 = (int64_t)(x9);
        } else {
            auto call_5_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        *(float*)((char*)((x8 + (x9 - x8))) - 0xc) = s11;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x8) = s10;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 5;
        if ((x9 - x8) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x8;
            x9 = (int64_t)(x8);
        } else {
            auto call_8_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0xc) = 0x3f800000;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x8) = s8;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 0;
        return x0;
        // 0x12c6544..0x12c68ec: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x12d3cf8 (10360 bytes, 2590 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d3cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_129 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_180 = 0, local_188 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_1b8 = 0, local_1c8 = 0, local_1d0 = 0, local_1e0 = 0, local_1e8 = 0, local_1f8 = 0, local_210 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_248 = 0, local_258 = 0, local_260 = 0, local_268 = 0, local_270 = 0, local_288 = 0, local_298 = 0, local_2a0 = 0, local_2a8 = 0, local_2b0 = 0, local_2bc = 0, local_2c0 = 0, local_2c8 = 0, local_2d0 = 0, local_2d8 = 0, local_2e0 = 0, local_2f0 = 0, local_30 = 0, local_34 = 0, local_3ac = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_5c = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d4 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        local_6c = (int64_t)(((int32_t)(arg3)));
        local_5c = (int64_t)(((int32_t)(arg2)));
        local_50 = (int64_t)(((int32_t)(arg1)));
        sub_14cbe14(arg0);
        *(__int128*)((arg0 + 0xb8)) = simd_insert_u64(std::bit_cast<double>((&vtable_PauseDialog + 816)), 1, (&vtable_PauseDialog + 904));
        *(int64_t*)(arg0) = &vtable_PauseDialog;
        *(int64_t*)((char*)(arg0) + 0xc8) = (&vtable_PauseDialog + 952);
        sub_7da4ac((arg0 + 208));
        local_70 = (int64_t)((arg0 + 424));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        local_78 = (int64_t)((arg0 + 560));
        *(uint8_t*)((char*)(arg0) + 0x269) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int32_t*)((char*)(arg0) + 0x260) = ((int32_t)(((int32_t)(arg4))));
        *(__int128*)((char*)(arg0) + 0x200) = 0.0;
        *(__int128*)((char*)(arg0) + 0x210) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1f0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x230) = 0.0;
        local_2c0 = 0;
        local_2c0 = 24;
        local_2c8 = 0;
        local_2d0 = 0;
        *(int32_t*)((char*)(&local_228) + 0xa1) = 0x756e654d;
        *(int64_t*)((char*)(&local_228) + 0x99) = *(int64_t*)("UI_PauseMenu");
        sub_949798(*(int64_t*)(0x2593760), &local_2c0);
        x21 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(&local_228);
        x25 = (int64_t)((arg0 + 0xb8));
        x26 = (int64_t)((arg0 + 584));
        x28 = 0x2593760;
        if (((local_2c0) & 1) != 0) {
            operator_delete@plt(local_2d0);
        }
        local_2d0 = 0;
        local_2c0 = 28;
        *(int64_t*)((char*)(x24) + 0x99) = *(int64_t*)("UI_AwardDialog");
        *(int64_t*)((char*)(x24) + 0x9f) = *(int64_t*)((char*)("UI_AwardDialog") + 0x6);
        sub_949798(*(int64_t*)(x28), &local_2c0);
        local_4c = (int64_t)(((int32_t)x21));
        if (((local_2c0) & 1) != 0) {
            operator_delete@plt(local_2d0);
        }
        auto call_4_1 = sub_1674d14();
        *(int64_t*)((char*)(arg0) + 0x220) = ((((call_4_1) & 1) != 0) ? g_data_0x25901d0 : g_data_0x2590200);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(((((call_4_1) & 1) != 0) ? g_data_0x25901d0 : g_data_0x2590200)) + 0x20));
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(call_4_2));
        auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x220)) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_4_3));
        auto call_4_4 = sub_78dc64(*(int64_t*)(0x25759b8));
        *(int64_t*)((char*)(arg0) + 0x1e0) = call_4_4;
        auto call_4_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((-((int32_t)(call_4_5)))));
        auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)((-((int32_t)(call_4_6)))));
        auto call_4_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((-((int32_t)(call_4_7)))));
        auto call_4_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x9c) = ((int32_t)((-((int32_t)(call_4_8)))));
        sub_12d6570(call_4_8, (arg0 + 616), local_78, x26);
        sub_12d6bfc(arg0);
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        x21 = 0x25a4618;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x268))) != 0) {
            local_230 = 0;
            local_228 = 0;
            local_238 = 0;
            local_270 = 0;
            local_268 = 0;
            local_260 = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            if (x20 == x23) {
            } else {
                do {
                    local_2d0 = 0;
                    local_2c8 = 0;
                    local_2c0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_2d0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)((char*)(x24) + 0x98) = *(__int128*)(x20);
                    } else {
                        sub_5b5b84(&local_2c0, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
                    }
                    local_2d8 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x20) + 0x18))));
                    x0 = (int64_t)(local_230);
                    if (x0 != local_238) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_2c0) & 1) != 0) goto loc_12d3f68;
                        *(int64_t*)((char*)(x0) + 0x10) = local_2d0;
                        *(__int128*)(x0) = *(__int128*)((char*)(x24) + 0x98);
                        goto loc_12d3f74;
                    }
                    sub_6efb8c(&local_228, &local_2c0);
                    if (((local_2c0) & 1) != 0) {
                        loc_12d4010:
                        operator_delete@plt(local_2d0);
                    }
                    loc_12d4018:
                    x20 = (int64_t)((x20 + 32));
                } while (x23 != x20);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (x20 == x23) {
            } else {
                do {
                    local_2d0 = 0;
                    local_2c8 = 0;
                    local_2c0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_2d0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)((char*)(x24) + 0x98) = *(__int128*)(x20);
                    } else {
                        sub_5b5b84(&local_2c0, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
                    }
                    local_2d8 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x20) + 0x18))));
                    x0 = (int64_t)(local_268);
                    if (x0 != local_270) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_2c0) & 1) != 0) goto loc_12d4038;
                        *(int64_t*)((char*)(x0) + 0x10) = local_2d0;
                        *(__int128*)(x0) = *(__int128*)((char*)(x24) + 0x98);
                        goto loc_12d4044;
                    }
                    sub_6efb8c(&local_260, &local_2c0);
                    if (((local_2c0) & 1) != 0) {
                        loc_12d40e0:
                        operator_delete@plt(local_2d0);
                    }
                    loc_12d40e8:
                    x20 = (int64_t)((x20 + 32));
                } while (x23 != x20);
            }
            sub_12d6d44(arg0, &local_228, &local_260, 0);
            if (x20 == 0) goto loc_12d4160;
            x8 = (int64_t)(local_268);
            if (x8 == x20) goto loc_12d4154;
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x20 != x8);
            x0 = (int64_t)(local_260);
            goto loc_12d4158;
        }
        x22 = (int64_t)(x28);
        x23 = (int64_t)((arg0 + 568));
        x28 = (int64_t)(x26);
        loc_12d41b4:
        if (*(int64_t*)(x23) != *(int64_t*)(local_78)) {
            x26 = 0;
            do {
                auto call_54_1 = operator_new@plt(208);
                sub_1650e44(call_54_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                x20 = (int64_t)(call_54_1);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1b8))) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg0) + 0x1b0) = (*(int64_t*)((char*)(arg0) + 0x1b0) + 8);
                } else {
                    sub_12dd7f4(local_70, &local_2c0);
                }
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)(x23) - *(int64_t*)(local_78))) >> 5)) > (uint64_t)(x26));
        }
        int64_t prev_x22_58 = x22;
        x22 = (int64_t)(x25);
        x28 = (int64_t)(prev_x22_58);
        if (*(int64_t*)((char*)(arg0) + 0x280) != *(int64_t*)((char*)(arg0) + 0x248)) {
            x23 = 0;
            do {
                auto call_60_1 = operator_new@plt(208);
                sub_1650e44(call_60_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                x20 = (int64_t)(call_60_1);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1b8))) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg0) + 0x1b0) = (*(int64_t*)((char*)(arg0) + 0x1b0) + 8);
                } else {
                    sub_12dd7f4(local_70, &local_2c0);
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x250) - *(int64_t*)((char*)(arg0) + 0x248))) >> 5)) > (uint64_t)(x23));
        }
        auto call_64_1 = operator_new@plt(208);
        sub_1650e44(call_64_1);
        *(int64_t*)((char*)(arg0) + 0x1d0) = call_64_1;
        auto call_64_3 = operator_new@plt(208);
        sub_1650e44(call_64_3);
        *(int64_t*)((char*)(arg0) + 0x1d8) = call_64_3;
        sub_153bc10(&local_2c0, 255, 255, 100);
        arg0->vfunc_47(3, &local_2c0);
        auto call_64_7 = operator_new@plt(368);
        auto call_64_8 = sub_5e7aa4(g_data_0x258feb0);
        auto call_64_9 = sub_5e7aa4(g_data_0x2590040);
        sub_163b934(call_64_7, call_64_8, call_64_9, 9, (arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0x1c0) = call_64_7;
        auto vcall_64_11 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_59();
        local_228 = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(((float)(vcall_64_11)), 1.0f); // 0x12d4384
        *(float*)(&local_2bc) = ((float)(vcall_64_11));
        local_2c0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228)), 0.0f); // 0x12d439c
        auto v64_12 = ((*(float*)(((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228)) > 0.0f) ? ((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228) : &local_2c0);
        local_2bc = (int64_t)(((int32_t)(*(int32_t*)(v64_12))));
        auto call_64_13 = sub_5e7aa4(g_data_0x258fed8, *(float*)(((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228)), 1.0f);
        auto call_64_14 = sub_6d0e74(*(int64_t*)(x21), 3);
        sub_163baac(*(int64_t*)((char*)(arg0) + 0x1c0), call_64_13, ((int32_t)(call_64_14)));
        auto call_64_16 = sub_6d0e74(*(int64_t*)(x21), 4);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c0)) + 0x164) = ((int32_t)(call_64_16));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1c0)))->vfunc_92(((double)(std::bit_cast<float>(((int32_t)(*(int32_t*)(v64_12)))))));
        sub_163beec(*(int64_t*)((char*)(arg0) + 0x1c0), -8.0f);
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0x1c0), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0x1c0), 1);
        auto call_64_21 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto call_64_22 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto v64_23 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_64_21)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_64_22)))) << 32));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c0)) + 0x158) = v64_23;
        auto call_64_24 = operator_new@plt(368);
        auto call_64_25 = sub_5e7aa4(g_data_0x258feb0);
        auto call_64_26 = sub_5e7aa4(g_data_0x2590040);
        sub_163b934(call_64_24, call_64_25, call_64_26, 10, (arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0x1c8) = call_64_24;
        auto call_64_28 = sub_5e7aa4(g_data_0x258fed8);
        auto call_64_29 = sub_6d0e74(*(int64_t*)(x21), 3);
        sub_163baac(call_64_24, call_64_28, ((int32_t)(call_64_29)));
        auto call_64_31 = sub_6d0e74(*(int64_t*)(x21), 4);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c8)) + 0x164) = ((int32_t)(call_64_31));
        ((RtObject*)(*(int64_t*)(x28)))->vfunc_60();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1c8)))->vfunc_92();
        sub_163beec(*(int64_t*)((char*)(arg0) + 0x1c8), -8.0f);
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0x1c8), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0x1c8), 1);
        auto call_64_37 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto call_64_38 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto v64_39 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_64_37)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_64_38)))) << 32));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c8)) + 0x158) = v64_39;
        x8 = (int64_t)((((int32_t)(local_6c)) - 1));
        x25 = (int64_t)((arg0 + 544));
        x27 = (int64_t)(*(int32_t*)(v64_12));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c312f8) + (x8 << 2)) + g_data_0x1c312f8)))))) { // jump table @ 0x1c312f8
                case 0: goto loc_12d4578;
                case 1: goto loc_12d4828;
                case 2: goto loc_12d49c4;
                case 3: goto loc_12d4c0c;
                case 4: goto loc_12d4e5c;
                case 5: goto loc_12d50ac;
                default: goto loc_12d4828;
            }
            loc_12d4578:
            local_2a8 = 0;
            local_2a0 = 0;
            local_2b0 = 0;
            sub_5b5b84(&local_2a0, "[", 27);
            auto call_66_2 = sub_ce4d8c();
            auto call_66_3 = sub_13df8c8();
            auto call_66_4 = sub_a84a1c(*(int64_t*)((char*)(call_66_2) + 0x3e0), call_66_3);
            if (call_66_4 != 0) {
                auto call_67_1 = sub_13e0798();
                if (((int32_t)(call_67_1)) == 0) goto loc_12d45e8;
            }
            if (*(int64_t*)(&g_data_0x2574820) == 0) {
                auto call_69_1 = operator_new@plt(280);
                sub_d7f154(call_69_1);
            }
            auto call_70_1 = sub_d80c3c();
            if (((call_70_1) & 1) != 0) {
                loc_12d45e8:
                sub_5ba964(&local_2a0, "[", 28);
            }
            auto call_72_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
            auto call_72_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
            auto call_72_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_72_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
            auto call_72_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2e4c(&local_2a0, /* sret_x8= */ &local_288);
            sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_72_1)))), ((int32_t)(((int32_t)(call_72_2)))), ((int32_t)(*(int32_t*)((char*)(call_72_3) + 0x4c))), ((int32_t)(((int32_t)(call_72_4)))), ((int32_t)(((int32_t)(call_72_5)))), 5);
            x20 = (int64_t)(*(int32_t*)((char*)(call_72_3) + 0x4c));
            x22 = (int64_t)(x25);
            if (((local_288) & 1) != 0) {
                operator_delete@plt(local_298);
            }
            sub_637758(&local_228, g_data_0x258ffa0, 3);
            sub_637758(&local_260, g_data_0x258fff0, 3);
            auto call_74_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
            sub_7da510(x20, call_74_3, local_50);
            auto call_74_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
            auto call_74_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
            auto call_74_7 = sub_5d7904(g_data_0x258ffa0);
            auto call_74_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
            auto call_74_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_210);
            sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_74_5)))), ((int32_t)(((int32_t)(call_74_6)))), ((int32_t)(*(int32_t*)((char*)(call_74_7) + 0x4c))), ((int32_t)(((int32_t)(call_74_8)))), ((int32_t)(((int32_t)(call_74_9)))), 1001);
            x20 = (int64_t)(*(int32_t*)((char*)(call_74_7) + 0x4c));
            x28 = 0x2593760;
            if (((local_210) & 1) != 0) {
                operator_delete@plt(local_220);
            }
            sub_637758(&local_260, g_data_0x258ffc8, 3);
            sub_637758(&local_1e8, g_data_0x2590018, 3);
            auto call_76_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
            sub_7da510(x20, call_76_3, x22);
            goto loc_12d5de8;
        }
        loc_12d4828:
        if (((local_50) & 1) != 0) {
            local_1e8 = 0;
            local_1f8 = 0;
            sub_5b5b84(&local_1e8, "[", 13);
            if (*(int64_t*)(&g_data_0x2574820) == 0) {
                auto call_79_1 = operator_new@plt(280);
                sub_d7f154(call_79_1);
            }
            auto call_80_1 = sub_d80c3c();
            if (((call_80_1) & 1) != 0) {
                sub_5ba964(&local_1e8, "[", 28);
            }
            auto call_82_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
            local_50 = (int64_t)(((int32_t)(call_82_1)));
            auto call_82_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
            local_34 = (int64_t)(((int32_t)(call_82_2)));
            auto call_82_3 = sub_5d7904(g_data_0x258ffa0);
            local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_82_3) + 0x4c))));
            auto call_82_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
            auto call_82_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2e4c(&local_1e8, /* sret_x8= */ &local_f0);
            sub_7da40c(&local_2c0, local_50, local_34, local_30, ((int32_t)(((int32_t)(call_82_4)))), ((int32_t)(((int32_t)(call_82_5)))), 0);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_637758(&local_228, g_data_0x258ffa0, 3);
            sub_637758(&local_260, g_data_0x258fff0, 3);
            auto call_84_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
            sub_7da510(x27, call_84_3, x22);
            if (((local_2e0) & 1) != 0) {
                operator_delete@plt(local_2f0);
            }
            x27 = (int64_t)(x25);
            if (((local_1e8) & 1) == 0) goto loc_12d53a4;
            operator_delete@plt(local_1f8);
            if (((local_5c) & 1) == 0) goto loc_12d53ac;
            goto loc_12d590c;
        }
        auto call_116_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_116_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        local_34 = (int64_t)(((int32_t)(call_116_2)));
        auto call_116_3 = sub_5d7904(g_data_0x258ffa0);
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_116_3) + 0x4c))));
        auto call_116_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_116_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_d8);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_116_1)))), local_34, local_30, ((int32_t)(((int32_t)(call_116_4)))), ((int32_t)(((int32_t)(call_116_5)))), 1);
        x22 = (int64_t)(x25);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_118_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x27, call_118_3, local_50);
        if (((local_2e0) & 1) != 0) {
            operator_delete@plt(local_2f0);
        }
        x27 = (int64_t)(x22);
        loc_12d53a4:
        if (((local_5c) & 1) == 0) {
            loc_12d53ac:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
            if (x20 == 0) {
                auto call_123_1 = operator_new@plt(24);
                sub_dd9274(call_123_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd38));
            }
            auto call_124_1 = sub_8bf6fc();
            sub_ddbfa0(x20, call_124_1, &local_2a0, &local_d4, /* sret_x8= */ &local_2c0);
            if (((int32_t)(local_d4)) != 0) {
                sub_8bf6fc();
                auto call_125_2 = sub_1245070();
                if (((int32_t)(local_3ac)) > ((int32_t)(call_125_2))) {
                    sub_8bf6fc();
                    auto call_126_2 = sub_1244f48();
                    x0 = (int64_t)(call_126_2);
                    x20 = (int64_t)(local_2a0);
                    if (((int32_t)(local_6c)) == 2) {
                        if (((int32_t)x20) == ((int32_t)x0)) {
                            local_230 = 0;
                            local_228 = 0;
                            local_238 = 0;
                            sub_5b5b84(&local_228, "[", 26);
                            auto call_128_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
                            auto call_128_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
                            auto call_128_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
                            auto call_128_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
                            auto call_128_6 = sub_5e7aa4(g_data_0x258ffc8);
                            sub_5e7aa4(g_data_0x2590018);
                            auto call_128_8 = sub_78dc64(*(int64_t*)(0x2575a10));
                            local_8 = -1;
                            local_0 = (int64_t)(call_128_8);
                            auto call_128_9 = sub_12bf9d8(&local_228, local_4c, ((int32_t)(((int32_t)(call_128_2)))), ((int32_t)(((int32_t)(call_128_3)))), ((int32_t)(((int32_t)(call_128_4)))), ((int32_t)(((int32_t)(call_128_5)))), call_128_6);
                            x20 = (int64_t)(call_128_9);
                            int64_t prev_x22_128 = x22;
                            x22 = (int64_t)(x27);
                            x24 = (int64_t)(prev_x22_128);
                            if (((local_228) & 1) != 0) {
                                operator_delete@plt(local_238);
                            }
                            *(int32_t*)((char*)(x20) + 0xb8) = 2;
                            sub_7da510(local_40, x20, x24);
                            int64_t prev_x22_130 = x22;
                            x22 = (int64_t)(x24);
                            x27 = (int64_t)(prev_x22_130);
                            goto loc_12d5904;
                        }
                    }
                }
            }
            if (((int32_t)(local_4c)) != 0) {
                auto call_132_1 = sub_75c2b8();
                local_228 = 0;
                local_230 = 0;
                local_238 = 0;
                local_228 = 24;
                *(int32_t*)((char*)(x24) + 0x9) = 0x73644172;
                *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("ReplayForAds");
                auto call_132_2 = sub_75c7c0(call_132_1, &local_228);
                x20 = (int64_t)(((int32_t)(call_132_2)));
                if (((local_228) & 1) != 0) {
                    operator_delete@plt(local_238);
                }
                if ((((int32_t)x20) & 1) == 0) goto loc_12d57f0;
                auto call_135_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
                auto call_135_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
                auto call_135_3 = sub_5d7904(g_data_0x258ffc8);
                auto call_135_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
                auto call_135_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
                sub_78dc64(*(int64_t*)(0x2575a10));
                sub_14a2f54("[", /* sret_x8= */ &local_b8);
                sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_135_1)))), ((int32_t)(((int32_t)(call_135_2)))), ((int32_t)(*(int32_t*)((char*)(call_135_3) + 0x4c))), ((int32_t)(((int32_t)(call_135_4)))), ((int32_t)(((int32_t)(call_135_5)))), 3);
                x20 = (int64_t)(*(int32_t*)((char*)(call_135_3) + 0x4c));
                x22 = (int64_t)(x27);
                if (((local_b8) & 1) != 0) {
                    operator_delete@plt(local_c8);
                }
                sub_637758(&local_260, g_data_0x258ffc8, 3);
                sub_637758(&local_1e8, g_data_0x2590018, 3);
                auto call_137_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
                sub_7da510(x20, call_137_3, x22);
                goto loc_12d57dc;
            }
            auto call_138_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
            auto call_138_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
            auto call_138_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_138_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
            auto call_138_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_a0);
            sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_138_1)))), ((int32_t)(((int32_t)(call_138_2)))), ((int32_t)(*(int32_t*)((char*)(call_138_3) + 0x4c))), ((int32_t)(((int32_t)(call_138_4)))), ((int32_t)(((int32_t)(call_138_5)))), 2);
            x20 = (int64_t)(*(int32_t*)((char*)(call_138_3) + 0x4c));
            x22 = (int64_t)(x27);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            sub_637758(&local_260, g_data_0x258ffa0, 3);
            sub_637758(&local_1e8, g_data_0x258fff0, 3);
            auto call_140_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
            sub_7da510(x20, call_140_3, x22);
            loc_12d57dc:
            if (((local_248) & 1) != 0) {
                operator_delete@plt(local_258);
            }
            loc_12d5904:
            LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_2c0);
        }
        loc_12d590c:
        auto call_147_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
        auto call_147_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
        auto call_147_3 = sub_5d7904(g_data_0x258ffa0);
        auto call_147_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
        auto call_147_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_88);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_147_1)))), ((int32_t)(((int32_t)(call_147_2)))), ((int32_t)(*(int32_t*)((char*)(call_147_3) + 0x4c))), ((int32_t)(((int32_t)(call_147_4)))), ((int32_t)(((int32_t)(call_147_5)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_147_3) + 0x4c));
        x28 = 0x2593760;
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        sub_637758(&local_228, g_data_0x258ffc8, 3);
        sub_637758(&local_260, g_data_0x2590018, 3);
        auto call_149_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_149_3, x22);
        loc_12d5a20:
        if (((local_2e0) & 1) != 0) {
            loc_12d5a28:
            x0 = (int64_t)(local_2f0);
            loc_12d5e28:
            operator_delete@plt(x0);
        }
        loc_12d5e2c:
        auto call_189_1 = sub_6d0e74(*(int64_t*)(x21), 18);
        auto v189_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0xf4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto v189_3 = ((int32_t)(((int32_t)(((((int32_t)(v189_2)) >= 0) ? ((int32_t)(v189_2)) : (((int32_t)(v189_2)) + 1))))) >> 1);
        auto v189_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0xf8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))));
        auto v189_5 = (((int32_t)(call_189_1)) + ((int32_t)(((int32_t)(((((int32_t)(v189_4)) >= 0) ? ((int32_t)(v189_4)) : (((int32_t)(v189_4)) + 1))))) >> 1));
        arg0->vfunc_52(v189_3, v189_5, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_189_7 = sub_93f998(*(int64_t*)(x28));
        x0 = (int64_t)(call_189_7);
        return x0;
        loc_12d3f68: // loop header
        sub_5b5b84(x0, local_2d0, local_2c8);
        loc_12d3f74: // loop header
        local_230 = (int64_t)((local_230 + 24));
        if (((local_2c0) & 1) == 0) {
            goto loc_12d4018;
        }
        goto loc_12d4010;
        loc_12d4038: // loop header
        sub_5b5b84(x0, local_2d0, local_2c8);
        loc_12d4044: // loop header
        local_268 = (int64_t)((local_268 + 24));
        if (((local_2c0) & 1) == 0) {
            goto loc_12d40e8;
        }
        goto loc_12d40e0;
        loc_12d4154:
        x0 = (int64_t)(x20);
        loc_12d4158:
        operator_delete@plt(x0);
        loc_12d4160:
        x22 = (int64_t)(x28);
        x23 = (int64_t)((arg0 + 568));
        x28 = (int64_t)(x26);
        if (x20 != 0) {
            x8 = (int64_t)(local_230);
            if (x8 != x20) {
                x26 = (int64_t)(x8);
                do {
                    x26 = (int64_t)((x26 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x26);
                } while (x20 != x8);
                x0 = (int64_t)(local_228);
                goto loc_12d41ac;
            }
            x0 = (int64_t)(x20);
            loc_12d41ac:
            operator_delete@plt(x0);
        }
        goto loc_12d41b4;
        loc_12d49c4:
        auto call_89_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_89_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        auto call_89_3 = sub_5d7904(g_data_0x258ffa0);
        auto call_89_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_89_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_1d0);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_89_1)))), ((int32_t)(((int32_t)(call_89_2)))), ((int32_t)(*(int32_t*)((char*)(call_89_3) + 0x4c))), ((int32_t)(((int32_t)(call_89_4)))), ((int32_t)(((int32_t)(call_89_5)))), 6);
        x20 = (int64_t)(*(int32_t*)((char*)(call_89_3) + 0x4c));
        x22 = (int64_t)(x25);
        if (((local_1d0) & 1) != 0) {
            operator_delete@plt(local_1e0);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_91_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_91_3, local_50);
        auto call_91_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
        auto call_91_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
        auto call_91_7 = sub_5d7904(g_data_0x258ffa0);
        auto call_91_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
        auto call_91_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_1b8);
        sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_91_5)))), ((int32_t)(((int32_t)(call_91_6)))), ((int32_t)(*(int32_t*)((char*)(call_91_7) + 0x4c))), ((int32_t)(((int32_t)(call_91_8)))), ((int32_t)(((int32_t)(call_91_9)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_91_7) + 0x4c));
        x28 = 0x2593760;
        if (((local_1b8) & 1) != 0) {
            operator_delete@plt(local_1c8);
        }
        sub_637758(&local_260, g_data_0x258ffc8, 3);
        sub_637758(&local_1e8, g_data_0x2590018, 3);
        auto call_93_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
        sub_7da510(x20, call_93_3, x22);
        if (((local_248) & 1) != 0) {
            operator_delete@plt(local_258);
            if (((local_2e0) & 1) != 0) goto loc_12d5a28;
            goto loc_12d5e2c;
        }
        goto loc_12d5a20;
        loc_12d4c0c:
        local_2a8 = 0;
        local_2a0 = 0;
        local_2b0 = 0;
        sub_5b5b84(&local_2a0, "[", 27);
        auto call_96_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_96_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        auto call_96_4 = sub_5d7904(g_data_0x258ffa0);
        auto call_96_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_96_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_1a0);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_96_2)))), ((int32_t)(((int32_t)(call_96_3)))), ((int32_t)(*(int32_t*)((char*)(call_96_4) + 0x4c))), ((int32_t)(((int32_t)(call_96_5)))), ((int32_t)(((int32_t)(call_96_6)))), 7);
        x20 = (int64_t)(*(int32_t*)((char*)(call_96_4) + 0x4c));
        x22 = (int64_t)(x25);
        if (((local_1a0) & 1) != 0) {
            operator_delete@plt(local_1b0);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_98_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_98_3, local_50);
        auto call_98_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
        auto call_98_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
        auto call_98_7 = sub_5d7904(g_data_0x258ffa0);
        auto call_98_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
        auto call_98_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_188);
        sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_98_5)))), ((int32_t)(((int32_t)(call_98_6)))), ((int32_t)(*(int32_t*)((char*)(call_98_7) + 0x4c))), ((int32_t)(((int32_t)(call_98_8)))), ((int32_t)(((int32_t)(call_98_9)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_98_7) + 0x4c));
        x28 = 0x2593760;
        if (((local_188) & 1) != 0) {
            operator_delete@plt(local_198);
        }
        sub_637758(&local_260, g_data_0x258ffc8, 3);
        sub_637758(&local_1e8, g_data_0x2590018, 3);
        auto call_100_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
        sub_7da510(x20, call_100_3, x22);
        loc_12d5de8:
        if (((local_248) & 1) == 0) {
            if (((local_2e0) & 1) != 0) goto loc_12d5e14;
            loc_12d5df8: // loop header
            if (((local_2a0) & 1) != 0) goto loc_12d5e24;
            goto loc_12d5e2c;
        }
        operator_delete@plt(local_258);
        if (((local_2e0) & 1) == 0) goto loc_12d5df8;
        loc_12d5e14:
        operator_delete@plt(local_2f0);
        if (((local_2a0) & 1) != 0) {
            loc_12d5e24:
            x0 = (int64_t)(local_2b0);
            goto loc_12d5e28;
        }
        goto loc_12d5e2c;
        loc_12d4e5c:
        local_2a8 = 0;
        local_2a0 = 0;
        local_2b0 = 0;
        sub_5b5b84(&local_2a0, "[", 27);
        auto call_101_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_101_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        auto call_101_4 = sub_5d7904(g_data_0x258ffa0);
        auto call_101_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_101_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_170);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_101_2)))), ((int32_t)(((int32_t)(call_101_3)))), ((int32_t)(*(int32_t*)((char*)(call_101_4) + 0x4c))), ((int32_t)(((int32_t)(call_101_5)))), ((int32_t)(((int32_t)(call_101_6)))), 8);
        x20 = (int64_t)(*(int32_t*)((char*)(call_101_4) + 0x4c));
        x22 = (int64_t)(x25);
        if (((local_170) & 1) != 0) {
            operator_delete@plt(local_180);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_103_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_103_3, local_50);
        auto call_103_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
        auto call_103_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
        auto call_103_7 = sub_5d7904(g_data_0x258ffa0);
        auto call_103_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
        auto call_103_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_158);
        sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_103_5)))), ((int32_t)(((int32_t)(call_103_6)))), ((int32_t)(*(int32_t*)((char*)(call_103_7) + 0x4c))), ((int32_t)(((int32_t)(call_103_8)))), ((int32_t)(((int32_t)(call_103_9)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_103_7) + 0x4c));
        x28 = 0x2593760;
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        sub_637758(&local_260, g_data_0x258ffc8, 3);
        sub_637758(&local_1e8, g_data_0x2590018, 3);
        auto call_105_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
        sub_7da510(x20, call_105_3, x22);
        goto loc_12d5de8;
        loc_12d50ac:
        auto call_106_1 = sub_a9f6f0(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8));
        if (((call_106_1) & 1) != 0) {
            local_2a8 = 0;
            local_2a0 = 0;
            local_2b0 = 0;
            sub_5b5b84(&local_2a0, "[", 13);
            if (*(int64_t*)(&g_data_0x2574820) == 0) {
                auto call_108_1 = operator_new@plt(280);
                sub_d7f154(call_108_1);
            }
            auto call_109_1 = sub_d80c3c();
            if (((call_109_1) & 1) != 0) {
                sub_5ba964(&local_2a0, "[", 28);
            }
            auto call_111_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
            local_6c = (int64_t)(((int32_t)(call_111_1)));
            auto call_111_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
            auto call_111_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_111_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
            auto call_111_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2e4c(&local_2a0, /* sret_x8= */ &local_140);
            sub_7da40c(&local_2c0, local_6c, ((int32_t)(((int32_t)(call_111_2)))), ((int32_t)(*(int32_t*)((char*)(call_111_3) + 0x4c))), ((int32_t)(((int32_t)(call_111_4)))), ((int32_t)(((int32_t)(call_111_5)))), 0);
            x20 = (int64_t)(*(int32_t*)((char*)(call_111_3) + 0x4c));
            x24 = (int64_t)(x25);
            x26 = (int64_t)(&local_140);
            x27 = (int64_t)(x25);
            if (((local_140) & 1) != 0) {
                operator_delete@plt(local_150);
            }
            sub_637758(&local_228, g_data_0x258ffa0, 3);
            sub_637758(&local_260, g_data_0x258fff0, 3);
            auto call_113_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
            sub_7da510(x20, call_113_3, x22);
            if (((local_5c) & 1) == 0) {
                auto call_114_1 = sub_ce4d8c();
                sub_13ff070(((int32_t)(*(int32_t*)((char*)(call_114_1) + 0x708))), /* sret_x8= */ &local_228);
                auto call_114_3 = sub_d6f850();
                local_120 = 0;
                local_130 = 0;
                x23 = (int64_t)(call_114_3);
                x25 = (int64_t)(*(int32_t*)((char*)(call_114_1) + 0x708));
                if (((local_228) & 1) == 0) {
                    local_130 = (int64_t)(local_238);
                    *(__int128*)(&local_120) = *(__int128*)((char*)(&local_129) + 0xff);
                } else {
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12d5ebc;
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_120 = (int64_t)(((int32_t)((x20 << 1))));
                        x27 = (int64_t)((&local_120 | 1));
                        if (x20 != 0) goto loc_12d5a80;
                        goto loc_12d5a90;
                    }
                    auto call_156_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_120 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_156_1);
                    loc_12d5a80:
                    memcpy@plt(x27, x26, x20);
                    loc_12d5a90:
                    *(uint8_t*)((char*)(x27) + x20) = 0;
                }
                sub_d7511c(x23, &local_120, /* sret_x8= */ &local_1e8);
                x27 = (int64_t)(x24);
                if (((local_120) & 1) != 0) {
                    operator_delete@plt(local_130);
                }
                auto call_161_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_1e8);
                if (((call_161_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_1e8);
                    if (x20 != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_1e8);
                        if (x20 != 0) {
                            auto call_172_1 = sub_68fd80();
                            auto vcall_172_2 = x20->vfunc_4(call_172_1);
                            if (((vcall_172_2) & 1) != 0) {
                                auto call_173_1 = sub_68d620(x20);
                                auto call_173_2 = sub_13fd538(((int32_t)x25), ((int32_t)(call_173_1)));
                                *(int32_t*)((char*)(arg0) + 0x264) = ((int32_t)(call_173_2));
                                local_268 = 0;
                                local_260 = 0;
                                local_270 = 0;
                                sub_5b5b84(&local_260, "[", 13);
                                local_6c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x264))));
                                auto call_173_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x220)) + 0x4));
                                local_5c = (int64_t)(((int32_t)(call_173_4)));
                                auto call_173_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x4));
                                auto call_173_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0xc));
                                auto call_173_7 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x10));
                                sub_5e7aa4(g_data_0x258ffc8);
                                sub_5e7aa4(g_data_0x2590018);
                                sub_78dc64(*(int64_t*)(0x2575a10));
                                auto call_173_11 = sub_12bfe7c(((int32_t)x25), &local_260, local_6c, local_5c, ((int32_t)(((int32_t)(call_173_5)))), ((int32_t)(((int32_t)(call_173_6)))), ((int32_t)(((int32_t)(call_173_7)))));
                                x20 = (int64_t)(call_173_11);
                                if (((local_260) & 1) != 0) {
                                    operator_delete@plt(local_270);
                                }
                                *(int32_t*)((char*)(x20) + 0xb8) = 2;
                                sub_7da510(local_40, x20, x22);
                                x27 = (int64_t)(x24);
                            }
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_1e8);
                if (((local_228) & 1) != 0) {
                    operator_delete@plt(local_238);
                }
            }
            auto call_178_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
            auto call_178_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
            auto call_178_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_178_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
            auto call_178_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_108);
            sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_178_1)))), ((int32_t)(((int32_t)(call_178_2)))), ((int32_t)(*(int32_t*)((char*)(call_178_3) + 0x4c))), ((int32_t)(((int32_t)(call_178_4)))), ((int32_t)(((int32_t)(call_178_5)))), 1001);
            x20 = (int64_t)(*(int32_t*)((char*)(call_178_3) + 0x4c));
            x28 = 0x2593760;
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            sub_637758(&local_260, g_data_0x258ffc8, 3);
            sub_637758(&local_1e8, g_data_0x2590018, 3);
            auto call_180_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
            sub_7da510(x20, call_180_3, x22);
            goto loc_12d5de8;
        }
        goto loc_12d5e2c;
        loc_12d57f0:
        local_230 = 0;
        local_228 = 0;
        local_238 = 0;
        sub_5b5b84(&local_228, "[", 26);
        auto call_143_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
        auto call_143_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
        auto call_143_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
        auto call_143_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
        auto call_143_6 = sub_5e7aa4(g_data_0x258ffc8);
        sub_5e7aa4(g_data_0x2590018);
        auto call_143_8 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_8 = -1;
        local_0 = (int64_t)(call_143_8);
        auto call_143_9 = sub_12bf9d8(&local_228, local_4c, ((int32_t)(((int32_t)(call_143_2)))), ((int32_t)(((int32_t)(call_143_3)))), ((int32_t)(((int32_t)(call_143_4)))), ((int32_t)(((int32_t)(call_143_5)))), call_143_6);
        x20 = (int64_t)(call_143_9);
        int64_t prev_x22_143 = x22;
        x22 = (int64_t)(x27);
        x24 = (int64_t)(prev_x22_143);
        if (((local_228) & 1) != 0) {
            operator_delete@plt(local_238);
        }
        *(int32_t*)((char*)(x20) + 0xb8) = 2;
        sub_7da510(local_40, x20, x24);
        int64_t prev_x22_145 = x22;
        x22 = (int64_t)(x24);
        x27 = (int64_t)(prev_x22_145);
        goto loc_12d5904;
        loc_12d5ebc:
        throw_length_error_0x5ac64c(&local_120);
        // 0x12d3cf8..0x12d6570: 2590 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 79 stack-frame save/restore/adjust; 418 basic blocks (95 unwind)
    }

    // helper @ 0x135a674 (112 bytes, 28 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(uint8_t*)(arg0))) == 0) {
            sub_135a8c4(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(arg0) + 0x10), sp);
            *(uint8_t*)(arg0) = 1;
        }
        return (arg0 + 8);
        // 0x135a674..0x135a6e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x135a8c4 (1784 bytes, 446 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x25 = 0x2492492492492493;
        x26 = 56;
        x27 = 0x6db6db6db6db6db7;
        loc_135a94c: // loop header
        x22 = (int64_t)((x20 - 56));
        x28 = (int64_t)((x20 - 112));
        loc_135a97c:
        x8 = (int64_t)((x20 - x21));
        x9 = (int64_t)((((int64_t)((x20 - x21)) >> 3) * x27));
        if ((uint64_t)((((int64_t)(x8) >> 3) * x27)) > (uint64_t)(5)) {
            if (x8 <= 391) goto loc_135ae3c;
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x8) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
            x23 = (int64_t)((x21 + (v6_1 * x26)));
            if (x8 >= 55945) {
                auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x8) >> 5)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                auto call_7_2 = sub_135b3dc(x21, (x21 + (v7_1 * x26)), x23, (x23 + (v7_1 * x26)), x22, arg2);
                x0 = (int64_t)(call_7_2);
            } else {
                auto call_8_1 = sub_135afbc(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x23);
            x24 = (int64_t)(((int32_t)x0));
            if (((vcall_9_1) & 1) != 0) {
                x26 = (int64_t)(x22);
            } else {
                x26 = (int64_t)(x28);
                if (x21 == x26) goto loc_135ac20;
                loc_135aa1c: // loop header
                auto vcall_12_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x26, x23);
                if (((vcall_12_1) & 1) == 0) {
                    x26 = (int64_t)((x26 - 56));
                    if (x21 != x26) goto loc_135aa1c;
                    goto loc_135ac20;
                }
                *(__int128*)(&local_1c) = *(__int128*)((char*)(x21) + 0x14);
                *(__int128*)(&local_10) = *(__int128*)((char*)(x21) + 0x8);
                *(__int128*)((char*)(x21) + 0x14) = *(__int128*)((char*)(x26) + 0x14);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(x26) + 0x8);
                *(int64_t*)((char*)(x21) + 0x28) = *(int64_t*)((char*)(x26) + 0x28);
                *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x30)));
                *(__int128*)((char*)(x26) + 0x14) = *(__int128*)(&local_1c);
                *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x21) + 0x28);
                *(int32_t*)((char*)(x26) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x30)));
                *(__int128*)((char*)(x26) + 0x8) = *(__int128*)(&local_10);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x25 = (int64_t)((x21 + 56));
            if ((uint64_t)(x25) >= (uint64_t)(x26)) {
            } else {
                loc_135ab00:
                x27 = (int64_t)((x25 - 56));
                do {
                    auto vcall_20_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((x27 + 56), x23);
                    x27 = (int64_t)((x27 + 56));
                } while (((vcall_20_1) & 1) != 0);
                x25 = (int64_t)((x27 + 56));
                do {
                    auto vcall_22_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((x26 - 56), x23);
                    x26 = (int64_t)((x26 - 56));
                } while (((vcall_22_1) & 1) == 0);
                if ((uint64_t)(x27) <= (uint64_t)(x26)) goto loc_135aaa4;
                x25 = (int64_t)(x27);
                x27 = 0x6db6db6db6db6db7;
            }
            x26 = 56;
            if (x25 != x23) {
                auto vcall_26_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x23, x25);
                if (((vcall_26_1) & 1) != 0) {
                    *(__int128*)(&local_1c) = *(__int128*)((char*)(x25) + 0x14);
                    *(__int128*)(&local_10) = *(__int128*)((char*)(x25) + 0x8);
                    *(__int128*)((char*)(x25) + 0x14) = *(__int128*)((char*)(x23) + 0x14);
                    *(__int128*)((char*)(x25) + 0x8) = *(__int128*)((char*)(x23) + 0x8);
                    *(int64_t*)((char*)(x25) + 0x28) = *(int64_t*)((char*)(x23) + 0x28);
                    *(int32_t*)((char*)(x25) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x30)));
                    *(__int128*)((char*)(x23) + 0x14) = *(__int128*)(&local_1c);
                    *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x25) + 0x28);
                    *(int32_t*)((char*)(x23) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x30)));
                    *(__int128*)((char*)(x23) + 0x8) = *(__int128*)(&local_10);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_135b614(x21, x25, arg2);
                auto call_29_2 = sub_135b614((x25 + 56), x20, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x25 + 56));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_135ad80;
                if ((((int32_t)x24) & 1) != 0) goto loc_135ada4;
            }
            if ((((int64_t)((x25 - x21)) >> 3) * x27) < (((int64_t)((x20 - x25)) >> 3) * x27)) goto loc_135a958;
            goto loc_135a928;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c380f4) + (x9 << 2)) + g_data_0x1c380f4)))(x0);
        loc_135a928: // loop header
        auto call_1_1 = sub_135a8c4((x25 + 56), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x25);
        x25 = 0x2492492492492493;
        goto loc_135a94c;
        loc_135a958: // loop header
        auto call_3_1 = sub_135a8c4(x21, x25, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x25 + 56));
        x25 = 0x2492492492492493;
        goto loc_135a97c;
        loc_135aaa4: // loop header
        *(__int128*)(&local_1c) = *(__int128*)((char*)(x27) + 0x14);
        *(__int128*)(&local_10) = *(__int128*)((char*)(x27) + 0x8);
        *(__int128*)((char*)(x27) + 0x14) = *(__int128*)((char*)(x26) + 0x14);
        *(__int128*)((char*)(x27) + 0x8) = *(__int128*)((char*)(x26) + 0x8);
        *(int64_t*)((char*)(x27) + 0x28) = *(int64_t*)((char*)(x26) + 0x28);
        *(int32_t*)((char*)(x27) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x30)));
        *(__int128*)((char*)(x26) + 0x14) = *(__int128*)(&local_1c);
        *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x27) + 0x28);
        *(int32_t*)((char*)(x26) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x27) + 0x30)));
        *(__int128*)((char*)(x26) + 0x8) = *(__int128*)(&local_10);
        x23 = (int64_t)(((x23 == x27) ? x26 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_135ab00;
        loc_135ac20:
        auto vcall_33_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x22);
        x0 = (int64_t)(vcall_33_1);
        x23 = (int64_t)((x21 + 56));
        x26 = 56;
        if (((x0) & 1) == 0) {
            if (x23 == x22) goto loc_135af80;
            x23 = (int64_t)((x21 + 112));
            loc_135ac48: // loop header
            auto vcall_36_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, (x23 - 56));
            x0 = (int64_t)(vcall_36_1);
            if (((x0) & 1) == 0) {
                x23 = (int64_t)((x23 + 56));
                if (x20 != x23) goto loc_135ac48;
                goto loc_135af80;
            }
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x23) - 0x24);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x30);
            *(__int128*)((char*)(x23) - 0x24) = *(__int128*)((char*)(x20) - 0x24);
            *(__int128*)((char*)(x23) - 0x30) = *(__int128*)((char*)(x20) - 0x30);
            *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((char*)(x20) - 0x10);
            *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x8)));
            *(__int128*)((char*)(x20) - 0x24) = *(__int128*)(&local_1c);
            *(int64_t*)((char*)(x20) - 0x10) = *(int64_t*)((char*)(x23) - 0x10);
            *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x8)));
            *(__int128*)((char*)(x20) - 0x30) = *(__int128*)(&local_10);
        }
        if (x23 == x22) {
        } else {
            loc_135ad18: // loop header
            auto vcall_43_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x23);
            x23 = (int64_t)((x23 + 56));
            if (((vcall_43_1) & 1) == 0) goto loc_135ad18;
            x24 = (int64_t)((x23 - 56));
            do {
                auto vcall_45_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, (x22 - 56));
                x0 = (int64_t)(vcall_45_1);
                x22 = (int64_t)((x22 - 56));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x24) < (uint64_t)(x22)) goto loc_135acc8;
            x8 = 4;
            x21 = (int64_t)(x24);
            loc_135ad5c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_135a94c;
            }
        }
        loc_135af80:
        return x0;
        loc_135acc8: // loop header
        *(__int128*)(&local_1c) = *(__int128*)((char*)(x23) - 0x24);
        *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x30);
        *(__int128*)((char*)(x23) - 0x24) = *(__int128*)((char*)(x22) + 0x14);
        *(__int128*)((char*)(x23) - 0x30) = *(__int128*)((char*)(x22) + 0x8);
        *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((char*)(x22) + 0x28);
        *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x30)));
        *(__int128*)((char*)(x22) + 0x14) = *(__int128*)(&local_1c);
        *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x23) - 0x10);
        *(int32_t*)((char*)(x22) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x8)));
        *(__int128*)((char*)(x22) + 0x8) = *(__int128*)(&local_10);
        goto loc_135ad18;
        loc_135ad80:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x25));
        x25 = 0x2492492492492493;
        goto loc_135ad5c;
        loc_135ada4:
        x8 = 2;
        x21 = (int64_t)(x23);
        x25 = 0x2492492492492493;
        goto loc_135ad5c;
        loc_135ae3c:
        auto call_56_1 = sub_135afbc(x21, (x21 + 56), (x21 + 112), arg2);
        x0 = (int64_t)(call_56_1);
        x22 = (int64_t)((x21 + 168));
        x23 = (int64_t)((x21 + 112));
        if (x22 != x20) {
            x24 = 0;
            x25 = (int64_t)(((char*)(&local_10) + 8));
            do {
                auto vcall_58_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x22, x23);
                x0 = (int64_t)(vcall_58_1);
                if (((x0) & 1) != 0) {
                    *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(x22) + 0x14);
                    *(__int128*)(x25) = *(__int128*)((char*)(x22) + 0x8);
                    local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x30))));
                    x27 = (int64_t)(x24);
                    loc_135aeb4: // loop header
                    *(__int128*)((char*)((x21 + x27)) + 0xbc) = *(__int128*)((char*)((x21 + x27)) + 0x84);
                    *(__int128*)((char*)((x21 + x27)) + 0xb0) = *(__int128*)((char*)((x21 + x27)) + 0x78);
                    *(int64_t*)((char*)((x21 + x27)) + 0xd0) = *(int64_t*)((char*)((x21 + x27)) + 0x98);
                    *(int32_t*)((char*)((x21 + x27)) + 0xd8) = ((int32_t)(*(int32_t*)((char*)((x21 + x27)) + 0xa0)));
                    x23 = (int64_t)((x21 + x27));
                    if (x27 != -112) {
                        auto vcall_61_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_10, (x23 + 56));
                        x0 = (int64_t)(vcall_61_1);
                        x27 = (int64_t)((x27 - 56));
                        if (((x0) & 1) != 0) goto loc_135aeb4;
                    }
                    *(__int128*)((char*)(x23) + 0x84) = *(__int128*)((char*)(x25) + 0xc);
                    *(__int128*)((char*)(x23) + 0x78) = *(__int128*)(x25);
                    *(int64_t*)((char*)(x23) + 0x98) = local_38;
                    *(int32_t*)((char*)(x23) + 0xa0) = ((int32_t)(local_40));
                }
                int64_t prev_x22_63 = x22;
                x22 = (int64_t)((x22 + 56));
                x23 = (int64_t)(prev_x22_63);
                x24 = (int64_t)((x24 + 56));
            } while (x23 != x20);
        }
        goto loc_135af80;
        // 0x135a8c4..0x135afbc: 446 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 71 basic blocks (4 unwind)
    }

    // helper @ 0x13fd538 (592 bytes, 148 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_13fd054(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_13fd434(&local_8);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x22 = (int64_t)(((int32_t)(x19)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x70) - *(int64_t*)((char*)(x20) + 0x68))) >> 2)) > (uint64_t)(x22)) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_8, /* sret_x8= */ &local_10);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_13fd680;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_13fd680;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_9_1);
            goto loc_13fd684;
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x70) - *(int64_t*)((char*)(x20) + 0x68))) >> 2) - 1));
        loc_13fd704:
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x68)) + (x22 << 2)));
        goto loc_13fd70c;
        loc_13fd680:
        x19 = 0;
        loc_13fd684:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_13fd704;
        // 0x13fd538..0x13fd788: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0x13ff070 (188 bytes, 47 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_13fe2a8();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_13ff0b8;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            goto loc_13ff114;
        }
        *(uint16_t*)(sret_x8) = 0;
        loc_13ff114:
        return x0;
        loc_13ff0b8:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_13ff100;
                goto loc_13ff110;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_13ff100:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_13ff110:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_13ff114;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x13ff070..0x13ff12c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x141cb50 (424 bytes, 106 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141cb50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
        x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "egypt7", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_8c538c(52);
                x0 = (int64_t)(call_2_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 7) {
            auto call_4_1 = memcmp@plt(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "egypt14", 7);
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(x0)) == 0) {
                auto call_5_1 = sub_8c538c(53);
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 8) {
            if (*(int64_t*)(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) == 0x3231657461726970) {
                auto call_8_1 = sub_8c538c(54);
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 8) {
            if (*(int64_t*)(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) == 0x3631796f62776f63) {
                auto call_11_1 = sub_8c538c(55);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 7) {
            auto call_13_1 = memcmp@plt(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "iceage4", 7);
            x0 = (int64_t)(call_13_1);
            if (((int32_t)(x0)) == 0) goto loc_141cce4;
        }
        return x0;
        loc_141cce4:
        return sub_8c538c(56);
        // 0x141cb50..0x141ccf8: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x142f4e4 (264 bytes, 66 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142f4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x210))) == 29) {
            auto call_1_1 = wcslen@plt((arg0 + 8));
            x0 = (int64_t)(call_1_1);
            if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
                x22 = (int64_t)((((int32_t)x0) + 1));
                x23 = (int64_t)((arg0 + 536));
                x25 = (int64_t)(&vtable_TimeMgr);
                do {
                    x20 = (int64_t)(*(int64_t*)(x23));
                    if (x20 != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        if (x21 == 0) {
                            auto call_5_1 = operator_new@plt(104);
                            memset@plt(call_5_1, 0, 104);
                            *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
                            *(int64_t*)(call_5_1) = x25;
                            x21 = (int64_t)(call_5_1);
                        }
                        auto call_6_1 = sub_9dcc10(x20, *(float*)((char*)(x21) + 0x24), *(float*)((char*)(x21) + 0x28));
                        x0 = (int64_t)(call_6_1);
                    }
                    x22 = (int64_t)((x22 - 1));
                    x23 = (int64_t)((x23 + 8));
                } while (x22 != 0);
            }
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20c), 0.0f); // 0x142f57c
        if (*(float*)((char*)(arg0) + 0x20c) > 0.0f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x208)); // 0x142f5c4
            if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(arg0) + 0x208)) {
                *(int64_t*)((arg0 + 524)) = 0;
            }
        }
        return x0;
        // 0x142f4e4..0x142f5ec: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x142f5ec (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142f5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) & 0xfffffffe))) == 6) ? 900010 : 800000);
        // 0x142f5ec..0x142f610: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14457c8 (1624 bytes, 406 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14457c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x14))) != 0) {
            loc_14457f8: // loop header
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
            if (x8 != 0) {
                auto v2_1 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3) + ((int64_t)(x8) >> 3));
                auto call_2_2 = sub_1445e20((arg0 + 0x18), v2_1);
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x18));
                x21 = (int64_t)((arg0 + 0x18));
                x24 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x20));
                if (x20 != *(int64_t*)((char*)(x21) + 0x20)) {
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        if (x22 != *(int64_t*)((char*)(arg0) + 0x28)) {
                            RtWeakPtr_InitNull_0x14d90dc(x22);
                            auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
                            x0 = (int64_t)(call_4_2);
                        } else {
                            auto call_5_1 = sub_14466e8(x21, x20);
                            x0 = (int64_t)(call_5_1);
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x24 != x20);
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    if (x21 != x20) {
                        do {
                            auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x0 = (int64_t)(call_8_1);
                            x21 = (int64_t)((x21 - 8));
                        } while (x20 != x21);
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x38) = x20;
            }
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != x24) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x18), 0.0f); // 0x1445944
                s0 = (float)(*(float*)((char*)(arg0) + 0x10));
                if (*(float*)((char*)(x21) + 0x18) == 0.0f) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x14), s0); // 0x1445950
                    if (*(float*)((char*)(x21) + 0x14) <= s0) goto loc_1445964;
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x10), s0); // 0x144595c
                if (*(float*)((char*)(x21) + 0x10) <= s0) {
                    loc_1445964:
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    x21->vfunc_14(*(float*)((char*)(arg0) + 0x10));
                }
                auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_25_1);
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (x24 == x20) {
            loc_14459f0: // loop header
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x10) = (((TimeMgr*)(x20))->m_deltaTime + *(float*)((char*)(arg0) + 0x10));
            goto loc_14457f8;
        }
        if (x20 != x24) {
            loc_1445a44: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_36_2 = x21->vfunc_13(*(float*)((char*)(arg0) + 0x10));
            if (((vcall_36_2) & 1) == 0) {
                auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_37_1);
                x20 = (int64_t)((x20 + 8));
                if (x24 != x20) goto loc_1445a44;
                goto loc_1445ba8;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c))) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_8aeb28(x21);
            }
            auto call_49_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_49_1);
        }
        loc_1445ba8:
        if (x20 != x24) {
            x21 = (int64_t)((x20 + 8));
            if (x21 != x24) {
                do {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto vcall_56_2 = x22->vfunc_13(*(float*)((char*)(arg0) + 0x10));
                    if (((vcall_56_2) & 1) != 0) {
                        auto call_57_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_57_1, &local_8, /* sret_x8= */ &local_10);
                        auto call_57_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x22 = (int64_t)(call_57_1);
                        if (((call_57_3) & 1) != 0) goto loc_1445ca8;
                        auto call_58_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_58_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_58_1)));
                        x0 = (int64_t)(call_58_2);
                        if (x0 == 0) goto loc_1445ca8;
                        auto call_59_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x22 = (int64_t)(call_59_1);
                        goto loc_1445cac;
                    }
                    auto call_60_2 = sub_14d91c8(x20, x21);
                    x0 = (int64_t)(call_60_2);
                    x20 = (int64_t)((x20 + 8));
                    loc_1445d24:
                    x21 = (int64_t)((x21 + 8));
                } while (x24 != x21);
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 == x21) goto loc_14459f0;
        if (x21 != x21) {
            int64_t prev_x21_72 = x21;
            x21 = (int64_t)((x21 - (((int64_t)((x21 - x20)) >> 3) << 3)));
            x22 = (int64_t)((((int64_t)((prev_x21_72 - x20)) >> 3) << 3));
            do {
                auto call_73_1 = sub_14d91c8(x20, (x20 + x22));
                x0 = (int64_t)(call_73_1);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (x21 != x20) {
            do {
                auto call_76_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x0 = (int64_t)(call_76_1);
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        goto loc_14459f0;
        loc_1445ca8:
        x22 = 0;
        loc_1445cac:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1c))) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x22);
        }
        auto call_68_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_68_1);
        goto loc_1445d24;
        // 0x14457c8..0x1445e20: 406 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 103 basic blocks (21 unwind)
    }

    // helper @ 0x1445e20 (392 bytes, 98 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1445e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 61) != 0) goto loc_1445f0c;
            auto call_2_1 = operator_new@plt((x1 << 3));
            x0 = (int64_t)(call_2_1);
            x19 = (int64_t)(call_2_1);
            x21 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x20)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)((x1 << 3));
            x26 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x20)));
            if ((x22 - x20) != 0) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x26 - 8));
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c((x26 - 8), (x22 - 8));
                    x0 = (int64_t)(call_3_2);
                    x22 = (int64_t)((x22 - 8));
                    x26 = (int64_t)((x26 - 8));
                } while (x20 != x22);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x26;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + x24);
            if (x20 != x22) {
                do {
                    auto call_6_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_6_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x22 != x20);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
        }
        return x0;
        loc_1445f0c:
        auto call_10_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_10_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_10_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_10_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1445e20..0x1445fa8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x14466e8 (520 bytes, 130 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14466e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_144685c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1446794;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1446794:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_14467a0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_14467fc;
            }
            x24 = (int64_t)(x23);
            loc_14467fc:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_144685c:
        x19 = 0;
        goto loc_14467a0;
        // 0x14466e8..0x14468f0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1454458 (72 bytes, 18 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)((call_0_1 + 24));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        return sub_1453978();
        // 0x1454458..0x14544a0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1455dac (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1455dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1455b78(arg0, ((int32_t)(arg2)));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x19 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)((x19 + 0x8)) + 0x8));
            x21 = (int64_t)((x19 + 0x8));
            x22 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            if (*(int64_t*)(x21) != x8) {
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) == ((int32_t)x20)) goto loc_1455e78;
                    x22 = (int64_t)((x22 + 16));
                } while (x8 != x22);
            }
            Sexy_RtObject_InitVtable_0x1639f68(&local_8);
            local_8 = (int64_t)(&vtable_PlayerInfoLocalEventData);
            local_10 = (int64_t)(((int32_t)x20));
            x8 = (int64_t)(&vtable_PlayerInfoLocalEventData);
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if (x9 == *(int64_t*)((char*)(x19) + 0x18)) goto loc_1455e5c;
            *(int64_t*)(x9) = x8;
            *(int64_t*)((char*)(x9) + 0x8) = local_10;
            *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x10) + 16));
            goto loc_1455e6c;
        }
        x22 = 0;
        loc_1455e78:
        return x22;
        loc_1455e5c:
        sub_145d80c(x21, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        loc_1455e6c:
        Sexy_RtObject_vfunc_2_0x163b344(&local_8);
        x22 = (int64_t)((x8 - 16));
        goto loc_1455e78;
        // 0x1455dac..0x1455ebc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14562a4 (120 bytes, 30 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14562a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1453a98();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x110));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x19) + 0x110) != x8) {
            loc_14562cc: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x21)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_14562cc;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(x19) + 0x118) = (x20 + (x21 << 2));
        }
        return sub_1453978();
        // 0x14562a4..0x145631c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x145ec00 (224 bytes, 56 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145ec00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x1));
            x19 = (int64_t)(v1_1);
            if (x19 == 0) goto loc_145eccc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x22 != x21) {
                x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x21));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                    if (v4_1 == x19) {
                        if ((((int32_t)x8) & 1) == 0) {
                            x8 = (int64_t)((x21 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x20);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_145ecac;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_145ecb8;
                        }
                        auto call_10_1 = memcmp@plt(*(int64_t*)((char*)(x21) + 0x10), x20, x19);
                        if (((int32_t)(call_10_1)) == 0) goto loc_145ecb8;
                    }
                    loc_145ecac:
                    x21 = (int64_t)((x21 + 24));
                } while (x21 != x22);
            }
            loc_145ecb8:
            x0 = (int64_t)((x22 == x21));
            goto loc_145ecd0;
        }
        x0 = 0;
        loc_145ecd0:
        return x0;
        loc_145eccc:
        x0 = 1;
        goto loc_145ecd0;
        // 0x145ec00..0x145ece0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x14651a4 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14651a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_17();
        // 0x14651a4..0x14651b0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1482b60 (92 bytes, 23 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1482b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569da0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(40);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)(&g_data_0x2569da0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_TutorialInputManager;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            x8 = (int64_t)(call_1_1);
        }
        return sub_145ec00(x8, (arg0 + 8));
        // 0x1482b60..0x1482bbc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14a0ba8 (124 bytes, 31 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_14a0588();
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) == *(int64_t*)((char*)(x0) + 0x30)) {
        } else {
            loc_14a0be8:
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) != ((int32_t)x19)) goto loc_14a0bdc;
            sub_1244094(x20, ((int32_t)x19));
            auto call_4_2 = sub_14562a4(x20, ((int32_t)x19));
            x0 = (int64_t)(call_4_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            goto loc_14a0bdc;
        }
        do {
            return x0;
            loc_14a0bdc: // loop header
            x22 = (int64_t)((x22 + 144));
        } while (x22 == x8);
        goto loc_14a0be8;
        // 0x14a0ba8..0x14a0c24: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14a232c (44 bytes, 11 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a232c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x14a232c..0x14a2358: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a2358 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a2358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x14a2358..0x14a2380: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a2384 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a2384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14a2384..0x14a2388: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ec6cc (116 bytes, 29 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ec6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x21 = (int64_t)((arg0 + 136));
        if (*(int64_t*)((char*)(x0) + 0x90) == (x0 + 136)) {
        } else {
            loc_14ec710:
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x0 == 0) goto loc_14ec6f4;
            x0->vfunc_3();
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            goto loc_14ec6f4;
        }
        do {
            *(int32_t*)((char*)(arg0) + 0xb8) = 0;
            return x0;
            loc_14ec6f4: // loop header
            auto call_2_1 = sub_14e9f2c(arg0, x20, 0);
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        } while (x20 == x21);
        goto loc_14ec710;
        // 0x14ec6cc..0x14ec740: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x153bd64 (68 bytes, 17 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bd64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c5253c
                case 0: break;
                case 1: {
                    return (x0 + 4);
                }
                case 2: {
                    return (x0 + 8);
                }
                case 3: {
                    x0 = (int64_t)((x0 + 12));
                    break;
                }
                default: goto loc_153bd8c;
            }
            return x0;
        }
        loc_153bd8c:
        return g_data_0x2599e90;
        // 0x153bd64..0x153bda8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x154e3d4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154e3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return memcpy@plt(arg0, arg1, 88);
        // 0x154e3d4..0x154e3dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1554138 (68 bytes, 17 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1554138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_6((arg0 + 16));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_46(arg1);
        // 0x1554138..0x155417c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1641e8c (284 bytes, 71 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4560) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = sub_1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::RenderEffectRes", x2, g_data_0x1641fac);
            sub_1642004();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        }
        return x0;
        // 0x1641e8c..0x1641fa8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1687b88 (44 bytes, 11 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((arg1) & 1) != 0) ? "true" : "false"));
        // 0x1687b88..0x1687bb4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x23caef0) ---
    //   [0] 0xa97438  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa9760c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa9ebd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa9f500  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0xab6064  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xabab44  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0xabaa54  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xab2684  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0xaa96cc  own implementation (rendered above); introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0xaa96b4  own implementation (rendered above); introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0xabad90  own implementation (rendered above); introduced by Sexy::Widget
    //   [62] 0xabad8c  own implementation (rendered above); introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0xab21d8  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0xab24c8  own implementation (rendered above); introduced by Sexy::Widget
    //   [78] 0xab22cc  own implementation (rendered above); introduced by Sexy::Widget
    //   [79] 0xab25dc  own implementation (rendered above); introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0xab25fc  own implementation (rendered above); introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0xab2174  own implementation (rendered above); introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
};
