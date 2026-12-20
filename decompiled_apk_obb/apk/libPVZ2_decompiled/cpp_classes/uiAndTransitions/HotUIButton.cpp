// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIButton | VTable: 0x23c42c0 (105 virtual slots) | type_info 0x23c4710
// C++ name: HotUIButton
// Inheritance (RTTI primary bases): HotUIButton -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIWidget@+0x0, Sexy::ButtonListener@+0x210
// Secondary vtable 0x23c4618 (offset_to_top -528, 9 slots): 0xa3a320, 0xa3a34c, 0xa3b794, 0x5afa04, 0xa3b8a4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIButton : public HotUIWidget {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint8_t u8_65; // +0x65
    int64_t ptr_210; // +0x210
    uint8_t u8_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_248; // +0x248
    int32_t i32_250; // +0x250
    uint8_t u8_278; // +0x278
    int64_t ptr_288; // +0x288
    uint8_t u8_290; // +0x290
    int64_t ptr_2a0; // +0x2a0
    uint8_t u8_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    uint8_t u8_2c0; // +0x2c0
    int64_t ptr_2c8; // +0x2c8
    int64_t ptr_2d0; // +0x2d0
    int64_t ptr_2d8; // +0x2d8

    // vtable[0] @ 0xa39e28 (104 bytes, 26 instructions)
    // strings: ["HotUIButton"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25774d8) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIButton", call_1_2, g_data_0xa39e90);
            sub_a39ed0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d8));
        }
        return x0;
        // 0xa39e28..0xa39e90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa39f98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa39f98..0xa39fa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa3a200 (288 bytes, 72 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUIButton;
        this->ptr_210 = (&vtable_HotUIButton + 872);
        HotUIWidget_vfunc_12_0x8bd900(this, this->ptr_248);
        x0 = (int64_t)(this->ptr_248);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_248 = 0;
        }
        if (((this->u8_2c0) & 1) == 0) {
            if (((this->u8_2a8) & 1) != 0) goto loc_a3a2b0;
            loc_a3a258: // loop header
            if (((this->u8_290) & 1) != 0) goto loc_a3a2c0;
            loc_a3a260: // loop header
            if (((this->u8_278) & 1) != 0) {
                loc_a3a268: // loop header
                operator_delete@plt(this->ptr_288);
            }
            loc_a3a270: // loop header
            RtWeakPtr_Reset_0x14d9154((this + 608));
            RtWeakPtr_Reset_0x14d9154((this + 600));
            if (((this->u8_218) & 1) != 0) {
                operator_delete@plt(this->ptr_228);
            }
            return HotUIWidget_vfunc_2_0x69d5cc(this);
        }
        operator_delete@plt(this->ptr_2d0);
        if (((this->u8_2a8) & 1) == 0) goto loc_a3a258;
        loc_a3a2b0:
        operator_delete@plt(this->ptr_2b8);
        if (((this->u8_290) & 1) == 0) goto loc_a3a260;
        loc_a3a2c0:
        operator_delete@plt(this->ptr_2a0);
        if (((this->u8_278) & 1) != 0) goto loc_a3a268;
        goto loc_a3a270;
        // 0xa3a200..0xa3a320: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa3a328 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIButton_vfunc_2_0xa3a200(this);
        return operator_delete@plt(this);
        // 0xa3a328..0xa3a34c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xa3b548 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_50_0x14cc450(this, ((int32_t)((((int32_t)(arg1)) & 1))));
        return ((RtObject*)(this->ptr_248))->vfunc_50(((int32_t)((((int32_t)(arg1)) & 1))));
        // 0xa3b548..0xa3b580: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xa3b61c (112 bytes, 28 instructions)
    // strings: ["l6\\"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        return HotUIWidget_vfunc_94_0x8bda40(this);
        // 0xa3b61c..0xa3b68c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[95] @ 0xa3a6a4 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        auto call_0_1 = sub_6b0520(this);
        sub_a3a7b0(this);
        auto call_0_3 = operator_new@plt(712);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_3, 0, 0, (this + 536), (this + 568), call_0_4);
        this->ptr_248 = call_0_3;
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_3);
        if (this->ptr_230 != 0) {
            x21->vfunc_95();
            x21 = (int64_t)(this->ptr_248);
        }
        sub_12bae4c(x21, (((int32_t)(*(int32_t*)((char*)(x20) + 0x2b0))) - 1));
        sub_a3a864(this);
        if (((int32_t)(this->u8_65)) == 0) {
            *(uint8_t*)((char*)(this->ptr_248) + 0x65) = 0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2e8))) != 0) {
            sub_12baac4(this->ptr_248);
        }
        this->vfunc_11(this->ptr_248) /* HotUIWidget::vfunc_11 */;
        this->vfunc_98() /* HotUIButton::vfunc_98 */;
        return sub_1482b10((this->ptr_248 + 384), (x20 + 856));
        // 0xa3a6a4..0xa3a7b0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[96] @ 0xa3a374 (816 bytes, 204 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_6b0520(this);
        local_30 = 0;
        local_40 = 0;
        auto call_0_2 = sub_8baa5c(this, (call_0_1 + 536), arg1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        if (&local_30 != x0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(&local_30, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v1_1);
        }
        sub_14cfa34(&local_30, /* sret_x8= */ sp);
        sub_14a2e4c(sp, /* sret_x8= */ &local_18);
        x22 = (int64_t)((this + 536));
        if (((this->u8_218) & 1) == 0) {
            *(int32_t*)((char*)(x22) + 0x4) = 0;
            *(uint8_t*)(x22) = 0;
        } else {
            *(int32_t*)(this->ptr_228) = 0;
            this->ptr_220 = 0;
        }
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_28;
        *(__int128*)(x22) = *(__int128*)(&local_18);
        local_18 = 0;
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_8baa5c(this, (x20 + 696), arg1);
        x0 = (int64_t)(call_7_1);
        x8 = (int64_t)((this + 632));
        if (x8 != x0) {
            auto v8_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(x8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v8_1);
        }
        auto call_9_1 = sub_8baa5c(this, (x20 + 720), arg1);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((this + 656));
        if (x8 != x0) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(x8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v10_1);
        }
        auto call_11_1 = sub_8baa5c(this, (x20 + 752), arg1);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((this + 680));
        if (x8 != x0) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(x8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v12_1);
        }
        auto call_13_1 = sub_8baa5c(this, (x20 + 776), arg1);
        x0 = (int64_t)(call_13_1);
        x8 = (int64_t)((this + 704));
        if (x8 != x0) {
            auto v14_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(x8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v14_1);
        }
        x0 = (int64_t)((x20 + 808));
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x328));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_a3a574;
            loc_a3a560: // loop header
            sub_78e2bc();
            auto call_17_2 = sub_78dc64();
            x0 = (int64_t)(call_17_2);
            goto loc_a3a578;
        }
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) goto loc_a3a560;
        loc_a3a574:
        x0 = 0;
        loc_a3a578:
        this->ptr_230 = x0;
        x0 = (int64_t)((x20 + 832));
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x340));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_a3a5ac;
            loc_a3a590: // loop header
            auto call_22_1 = sub_d25ed8();
            auto call_22_2 = sub_153bb9c(&local_18, call_22_1);
            x0 = (int64_t)(call_22_2);
            goto loc_a3a5b8;
        }
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) goto loc_a3a590;
        loc_a3a5ac:
        auto call_24_1 = sub_153bc90(&local_18, 1);
        x0 = (int64_t)(call_24_1);
        loc_a3a5b8:
        *(__int128*)((this + 568)) = *(__int128*)(&local_18);
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x324));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                x8 = 2;
                loc_a3a5e8: // loop header
                this->i32_250 = ((int32_t)x8);
                if (((local_30) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_29_1);
                }
                return x0;
            }
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x320));
        if (((int32_t)(x8)) != 0) {
            x8 = (int64_t)(((((int32_t)x8) == 4) ? 5 : 3));
            goto loc_a3a5e8;
        }
        x8 = 1;
        goto loc_a3a5e8;
        // 0xa3a374..0xa3a6a4: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // vtable[98] @ 0xa3ab18 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a3a9c4(this);
        // 0xa3ab18..0xa3ab1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xa3aed8 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        HotUIWidget_vfunc_99_0x8bbf18(this, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_6b0520(this);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) == 2) {
            *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) & ((int32_t)(((int32_t)(*(int32_t*)(sret_x8)))) >> 31))));
            x22 = (int64_t)RtWeakPtr_Resolve((this + 600));
            auto call_5_2 = sub_1523624(x22);
            auto v5_3 = ((((int32_t)(call_5_2)) < ((int32_t)(*(int32_t*)(sret_x8)))) ? ((int32_t)(*(int32_t*)(sret_x8))) : ((int32_t)(call_5_2)));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v5_3));
            x0 = (int64_t)(call_5_2);
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x78))) == 2) {
            auto v7_1 = (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) & ((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))) >> 31));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v7_1));
            x21 = (int64_t)RtWeakPtr_Resolve((this + 600));
            auto call_11_2 = sub_152362c(x20);
            auto v11_3 = ((((int32_t)(call_11_2)) < ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc)))) ? ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) : ((int32_t)(call_11_2)));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v11_3));
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0xa3aed8..0xa3b06c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[100] @ 0xa3b06c (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 600));
        x19 = (int64_t)((this + 600));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_11_2 = sub_1523624(x19);
        x0 = (int64_t)(call_11_2);
        goto loc_a3b158;
        // 0xa3b06c..0xa3b1a0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[101] @ 0xa3b1a0 (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 600));
        x19 = (int64_t)((this + 600));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_11_2 = sub_152362c(x19);
        x0 = (int64_t)(call_11_2);
        goto loc_a3b28c;
        // 0xa3b1a0..0xa3b2d4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[103] @ 0xa3b68c (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        x8 = (int64_t)(this->u8_2c0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_a3b6e0;
            loc_a3b6b4: // loop header
            x0 = (int64_t)(this->ptr_2d8);
            if (x0 == 0) {
                loc_a3b76c:
                return x0;
            }
            loc_a3b6bc: // loop header
            return x0->vfunc_2(((int32_t)x19));
        }
        if (this->ptr_2c8 == 0) goto loc_a3b6b4;
        loc_a3b6e0:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_6_1 = operator_new@plt(72);
            memset@plt(call_6_1, 0, 72);
            *(int64_t*)(call_6_1) = &vtable_AudioMgr;
            *(int64_t*)((call_6_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
            auto call_6_3 = operator_new@plt(16);
            *(int32_t*)(call_6_3) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
            *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38b88(x8, (this + 704), 0);
        x0 = (int64_t)(this->ptr_2d8);
        if (x0 != 0) goto loc_a3b6bc;
        goto loc_a3b76c;
        // 0xa3b68c..0xa3b794: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[104] @ 0xa3b79c (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        x8 = (int64_t)(this->u8_2a8);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_a3b7f0;
            loc_a3b7c4: // loop header
            x0 = (int64_t)(this->ptr_2d8);
            if (x0 == 0) {
                loc_a3b87c:
                return x0;
            }
            loc_a3b7cc: // loop header
            return x0->vfunc_4(((int32_t)x19));
        }
        if (this->ptr_2b0 == 0) goto loc_a3b7c4;
        loc_a3b7f0:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_6_1 = operator_new@plt(72);
            memset@plt(call_6_1, 0, 72);
            *(int64_t*)(call_6_1) = &vtable_AudioMgr;
            *(int64_t*)((call_6_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
            auto call_6_3 = operator_new@plt(16);
            *(int32_t*)(call_6_3) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
            *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38b88(x8, (this + 680), 0);
        x0 = (int64_t)(this->ptr_2d8);
        if (x0 != 0) goto loc_a3b7cc;
        goto loc_a3b87c;
        // 0xa3b79c..0xa3b8a4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b3490 (252 bytes, 63 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b3490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_155dfd0(sret_x8, 0, 0, 0, 0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 0) goto loc_5b350c;
            loc_5b34cc: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) == 0) goto loc_5b3530;
            loc_5b34d4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) == 0) goto loc_5b3560;
            loc_5b34dc: // loop header
            return x0;
        }
        auto call_5_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x1c));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(call_5_1))));
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 0) goto loc_5b34cc;
        loc_5b350c:
        auto call_6_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x5c));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(call_6_1))));
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) != 0) goto loc_5b34d4;
        loc_5b3530:
        auto call_7_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x3c));
        s1 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0x4))); // 0x5b3548
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((call_7_1 + s1)))));
        x0 = (int64_t)(call_7_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) != 0) goto loc_5b34dc;
        loc_5b3560:
        auto call_8_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x7c));
        s1 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0xc))); // 0x5b3578
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((call_8_1 + s1)))));
        x0 = (int64_t)(call_8_1);
        goto loc_5b34dc;
        // 0x5b3490..0x5b358c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x65632c (272 bytes, 68 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65632c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_6563b4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6563b4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_656420;
                        goto loc_656424;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_656424:
                    return x20;
                }
            }
        }
        loc_656420:
        x20 = (int64_t)(arg0);
        goto loc_656424;
        // 0x65632c..0x65643c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8baa5c (56 bytes, 14 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8baa5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_65632c(arg2);
        return (((arg2 + 8) == call_0_1) ? arg1 : (call_0_1 + 56));
        // 0x8baa5c..0x8baa94: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3a7b0 (172 bytes, 43 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a7b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5b3d24((arg0 + 632), /* sret_x8= */ &local_10);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 600), &local_10);
        sub_5b3d24((arg0 + 656), /* sret_x8= */ &local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 608), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xa3a7b0..0xa3a85c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 600), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_a3a8d8;
            }
        }
        x21 = 0;
        loc_a3a8d8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_63773c(&local_30, x21, *(int32_t*)((char*)(arg0) + 0x250));
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 608));
        sub_63773c(&local_8, x21, *(int32_t*)((char*)(arg0) + 0x250));
        auto call_8_3 = sub_12ba628(x19, &local_30, &local_8);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xa3a864..0xa3a9b4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa3a9c4 (340 bytes, 85 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        local_34 = 0;
        local_30 = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0xa3a9f4
        *(float*)(&local_2c) = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0xa3aa00
        *(float*)(&local_28) = s0;
        auto call_0_1 = sub_6b0520(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 600));
        sub_a3ab1c(arg0, ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x324))), &local_20, &local_2c, &local_28, &local_34, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_52(((int32_t)(*(float*)(&local_34))), ((int32_t)(*(float*)(&local_30))), ((int32_t)(*(float*)(&local_2c))), ((int32_t)(*(float*)(&local_28))), *(float*)(&local_34), *(float*)(&local_30), *(float*)(&local_2c), *(float*)(&local_28));
        auto call_0_7 = sub_6b0520(arg0);
        sub_5b3490((call_0_7 + 560), /* sret_x8= */ &local_10);
        d0 = (double)(simd_add_4s(*(__int128*)(&local_10), *(__int128*)((arg0 + 616)))); // 0xa3aa9c
        *(__int128*)(&local_10) = d0;
        auto v0_9 = (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 3)))) + ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))));
        auto v0_10 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 2)))) + ((int32_t)(std::bit_cast<uint32_t>(d0)))))));
        *(double*)(&local_0) = d0;
        auto call_0_11 = sub_12ba960(*(int64_t*)((char*)(arg0) + 0x248), sp, d0, *(__int128*)((arg0 + 616)));
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0xa3a9c4..0xa3ab18: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa3ab1c (956 bytes, 239 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ab1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(arg5);
        x25 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(x23)) | 1))) == 7) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, arg2, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x26 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_a3abcc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_a3abcc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x26 = (int64_t)(call_3_1);
            goto loc_a3abd0;
        }
        x8 = (int64_t)(((int32_t)x23));
        if (x8 != 4) {
        } else {
            loc_a3ac6c:
            x25 = (int64_t)RtWeakPtr_Resolve(arg2);
            auto call_16_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_2, arg2, /* sret_x8= */ sp);
            auto call_16_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x25_16 = x25;
            x25 = (int64_t)(call_16_2);
            s8 = (float)(*(float*)((char*)(prev_x25_16) + 0x48));
            if (((call_16_4) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x25 = (int64_t)(call_18_1);
                    goto loc_a3ad10;
                }
            }
            x25 = 0;
            loc_a3ad10:
            s8 = (float)(simd_scvtf(s8)); // 0xa3ad14
            auto call_20_1 = RtWeakPtr_Reset_0x14d9154(sp);
            s0 = (float)(simd_scvtf(*(float*)((char*)(x25) + 0x4c))); // 0xa3ad2c
            *(float*)(arg5) = (*(float*)(arg5) + ((*(float*)(arg3) - (*(float*)(arg4) * (s8 / s0))) * 0.5f));
            *(float*)(arg3) = (*(float*)(arg4) * (s8 / s0));
            x0 = (int64_t)(call_20_1);
            x8 = 4;
        }
        x24 = (int64_t)((((int32_t)x23) == 5));
        if (((int32_t)x23) != 5) {
            if (((int32_t)x8) != 3) goto loc_a3ae60;
        }
        loc_a3ad74:
        x23 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_29_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_29_2, arg2, /* sret_x8= */ sp);
        auto call_29_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x23_29 = x23;
        x23 = (int64_t)(call_29_2);
        s8 = (float)(*(float*)((char*)(prev_x23_29) + 0x4c));
        if (((call_29_4) & 1) == 0) {
            auto call_30_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_30_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_30_1)));
            x0 = (int64_t)(call_30_2);
            if (x0 != 0) {
                auto call_31_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_31_1);
                goto loc_a3ae18;
            }
        }
        x22 = 0;
        loc_a3ae18:
        s8 = (float)(simd_scvtf(s8)); // 0xa3ae1c
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x48))); // 0xa3ae34
        s1 = (float)(((((int32_t)x24) != 0) ? (*(float*)(arg4) - (*(float*)(arg3) * (s8 / s0))) : ((*(float*)(arg4) - (*(float*)(arg3) * (s8 / s0))) * 0.5f))); // 0xa3ae50
        *(float*)(arg6) = (*(float*)(arg6) + s1);
        *(float*)(arg4) = (*(float*)(arg3) * (s8 / s0));
        x0 = (int64_t)(call_33_1);
        loc_a3ae60:
        return x0;
        loc_a3abcc:
        x26 = 0;
        loc_a3abd0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, arg2, /* sret_x8= */ sp);
        auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x26_7 = x26;
        x26 = (int64_t)(call_7_2);
        s8 = (float)(*(float*)((char*)(prev_x26_7) + 0x4c));
        s9 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (((call_7_4) & 1) == 0) {
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 != 0) {
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x26 = (int64_t)(call_9_1);
                goto loc_a3ac2c;
            }
        }
        x26 = 0;
        loc_a3ac2c:
        s0 = (float)(simd_scvtf(s8)); // 0xa3ac2c
        s1 = (float)(simd_scvtf(s9)); // 0xa3ac30
        RtWeakPtr_Reset_0x14d9154(sp, s0, s1);
        float prev_s0_11_2 = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x48))); // 0xa3ac50
        float prev_s1_11_3 = s1;
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0xa3ac54
        nzcv = arm64_fcmp_nzcv((prev_s0_11_2 / prev_s1_11_3), (s0 / s1)); // 0xa3ac5c
        if ((((int32_t)((((int32_t)((((int32_t)x23) == 7))) ^ ((int32_t)(((prev_s0_11_2 / prev_s1_11_3) > (s0 / s1))))))) & 1) == 0) goto loc_a3ad6c;
        goto loc_a3ac6c;
        loc_a3ad6c:
        x24 = (int64_t)((((int32_t)x23) == 5));
        goto loc_a3ad74;
        // 0xa3ab1c..0xa3aed8: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 48 basic blocks (10 unwind)
    }

    // helper @ 0xd25ed8 (1196 bytes, 299 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d25ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574870));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x870) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_HotUIColorAlias;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d26494((x20 + 8), arg0);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
        }
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x20 != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
                if (x20 == 0) {
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x868) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_HotUIColor;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_12_1);
                }
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_10, /* sret_x8= */ &local_20);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_d2611c;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_d2611c;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_15_1);
                goto loc_d26120;
            }
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
        if (x20 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x868) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_HotUIColor;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x20 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_d265a4((x20 + 8), arg0);
        x21 = (int64_t)(call_18_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        sub_14d91c8(&local_18, &local_20);
        loc_d26174:
        RtWeakPtr_Reset_0x14d9154();
        auto call_27_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_27_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x20 != 0) goto loc_d26278;
        }
        auto v33_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2583c70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2583c70)) >> 1) : *(int64_t*)((char*)(g_data_0x2583c70) + 0x8));
        x2 = (int64_t)(v33_1);
        x8 = (int64_t)(g_data_0x2583c70);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2583c70));
        if (x2 != 0) {
            auto v34_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg0));
            if (v34_1 == x2) {
                x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                if ((((int32_t)x11) & 1) == 0) {
                    x8 = (int64_t)((arg0 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d26264;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_d26278;
                }
                auto call_40_1 = memcmp@plt(*(int64_t*)((char*)(arg0) + 0x10));
                if (((int32_t)(call_40_1)) == 0) goto loc_d26278;
            }
            loc_d26264:
            auto call_41_1 = sub_d25ed8(g_data_0x2583c70);
            x19 = (int64_t)(call_41_1);
            goto loc_d262d4;
        }
        loc_d26278:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x19 = (int64_t)((x19 + 32));
        loc_d262d4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return x19;
        loc_d2611c:
        x21 = 0;
        loc_d26120:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_23_2 = sub_d265a4((x20 + 8), (x21 + 32));
        x21 = (int64_t)(call_23_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        sub_14d91c8(&local_18, &local_8);
        goto loc_d26174;
        // 0xd25ed8..0xd26384: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 69 basic blocks (14 unwind)
    }

    // helper @ 0xd26494 (272 bytes, 68 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d26494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_d2651c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_d2651c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d26588;
                        goto loc_d2658c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_d2658c:
                    return x20;
                }
            }
        }
        loc_d26588:
        x20 = (int64_t)(arg0);
        goto loc_d2658c;
        // 0xd26494..0xd265a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd265a4 (272 bytes, 68 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d265a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_d2662c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_d2662c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d26698;
                        goto loc_d2669c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_d2669c:
                    return x20;
                }
            }
        }
        loc_d26698:
        x20 = (int64_t)(arg0);
        goto loc_d2669c;
        // 0xd265a4..0xd266b4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12ba058 (152 bytes, 38 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_12ba0d8;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x88))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x78));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_12ba0dc;
        }
        return x0;
        loc_12ba0d8:
        x0 = (int64_t)(x20);
        loc_12ba0dc:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x12ba058..0x12ba0f0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x12baac4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1a4) = 0;
        return;
        // 0x12baac4..0x12baacc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bae4c (40 bytes, 10 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bae4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)(arg0) + 0x254) = ((int32_t)(arg1));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return sub_16517a0(x0, (((uint64_t)(((int32_t)((((int32_t)x1) + 1)))) >= (uint64_t)(3)) ? 1 : (((int32_t)x1) + 1)));
        }
        return x0;
        // 0x12bae4c..0x12bae74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14829e8 (148 bytes, 37 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14829e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1babde0) /* rodata 0x1babde0: i32x4={16, 0, 1, 0} */;
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x145e8e8, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14829e8..0x1482a7c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1482b10 (80 bytes, 20 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1482b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        return arg0->vfunc_2();
        // 0x1482b10..0x1482b60: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155dfd0 (12 bytes, 3 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg3));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg4));
        return;
        // 0x155dfd0..0x155dfdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16517a0 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16517a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)x1);
        }
        return x0;
        // 0x16517a0..0x16517b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x165d8c0 (208 bytes, 52 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165d8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(int64_t*)(arg0) = &vtable_Sexy_ButtonWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = arg2;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0xcc) = 0.0;
        *(__int128*)((char*)(arg0) + 0xbc) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2555588, 6);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        return call_0_2;
        // 0x165d8c0..0x165d990: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (105 slots of 0x23c42c0) ---
    //   [0] 0xa39e28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa39f98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa3a200  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa3a328  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [33] 0x8bda14  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0xa3b548  own implementation (rendered above); introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x8bc26c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [93] 0x69d36c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [94] 0xa3b61c  own implementation (rendered above); introduced by HotUIWidget
    //   [95] 0xa3a6a4  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0xa3a374  own implementation (rendered above); introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0xa3ab18  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0xa3aed8  own implementation (rendered above); introduced by HotUIWidget
    //   [100] 0xa3b06c  own implementation (rendered above); introduced by HotUIWidget
    //   [101] 0xa3b1a0  own implementation (rendered above); introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [103] 0xa3b68c  own implementation (rendered above); introduced by HotUIButton
    //   [104] 0xa3b79c  own implementation (rendered above); introduced by HotUIButton
};
