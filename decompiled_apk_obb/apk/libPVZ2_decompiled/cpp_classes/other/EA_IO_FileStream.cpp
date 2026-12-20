// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::IO::FileStream | VTable: 0x24e5eb0 (25 virtual slots) | type_info 0x24e5f80
// C++ name: EA::IO::FileStream
// Inheritance (RTTI primary bases): EA::IO::FileStream -> EA::IO::IStream
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_IO_FileStream : public EA_IO_IStream {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int32_t i32_c0; // +0xc0
    int32_t i32_c4; // +0xc4
    int32_t i32_c8; // +0xc8
    int64_t ptr_cc; // +0xcc
    int32_t i32_d0; // +0xd0
    int32_t i32_d4; // +0xd4
    int32_t i32_d8; // +0xd8

    // vtable[0] @ 0x16cb27c (136 bytes, 34 instructions) - destructor (called by the deleting destructor in slot 1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        this->vtable = &vtable_EA_IO_FileStream;
        auto call_0_1 = EA_IO_FileStream_vfunc_7_0x16cb304(this);
        x0 = (int64_t)(call_0_1);
        x1 = (int64_t)(this->ptr_30);
        if (x1 != (this + 57)) {
            if (x1 != 0) {
                if ((this->ptr_40 - x1) >= 2) {
                    if (this->ptr_58 != x1) {
                        auto vcall_4_1 = ((RtObject*)(this->ptr_48))->vfunc_4();
                        x0 = (int64_t)(vcall_4_1);
                    }
                }
            }
        }
        return x0;
        // 0x16cb27c..0x16cb304: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x16cb4c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_IO_FileStream_vfunc_0_0x16cb27c(this);
        return operator_delete@plt(this);
        // 0x16cb4c8..0x16cb4ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16cb55c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_c0 = ((int32_t)((((int32_t)(this->i32_c0)) + 1)));
        return ((int32_t)((((int32_t)(this->i32_c0)) + 1)));
        // 0x16cb55c..0x16cb570: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16cb570 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(this->i32_c0);
        if (((int32_t)(x8)) >= 2) {
            this->i32_c0 = ((int32_t)((((int32_t)x8) - 1)));
            x0 = (int64_t)((((int32_t)x8) - 1));
        } else {
            x8 = (int64_t)(this->vtable);
            if (this->ptr_8 != 0) {
                ((auto(*)(...))(*(int64_t*)(x8)))(this);
                ((RtObject*)(this->ptr_8))->vfunc_4(this, 0);
            } else {
                this->vfunc_1();
            }
            x0 = 0;
        }
        return x0;
        // 0x16cb570..0x16cb5e4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16cc40c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x34722300;
        // 0x16cc40c..0x16cc418: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16cb9b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_c4;
        // 0x16cb9b4..0x16cb9bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16cb9bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_d4;
        // 0x16cb9bc..0x16cb9c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16cb304 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->i32_d8)) == 1) {
            if (this->ptr_10 == 0) goto loc_16cb440;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25a6550)))->vfunc_6(&local_8, 65538);
            if (((int32_t)(vcall_2_1)) == 0) goto loc_16cb3b0;
            ((RtObject*)(*(int64_t*)((char*)(x23) + 0x550)))->vfunc_4(&local_8, 0);
            x8 = 1;
            goto loc_16cb3b4;
        }
        if (((int32_t)(this->i32_28)) != -1) {
            close@plt();
            this->ptr_cc = 0;
            this->ptr_c4 = 0;
            this->i32_28 = -1;
            this->i32_d4 = 0xfffffffe;
        }
        loc_16cb440:
        return 1;
        loc_16cb3b0:
        x8 = 0;
        loc_16cb3b4:
        local_10 = (int64_t)(((int32_t)x8));
        local_8->vfunc_19(16);
        sub_16684dc(x21, this->ptr_10, *(int64_t*)(&g_data_0x25a6d60));
        x21->vfunc_22(this->ptr_10);
        this->ptr_10 = 0;
        local_8->vfunc_20(0);
        if (((int32_t)(local_10)) != 0) {
            auto call_8_1 = sub_17049d8();
            if (*(int64_t*)(&g_data_0x25a6548) != call_8_1) {
                ((RtObject*)(*(int64_t*)((char*)(x23) + 0x550)))->vfunc_5();
            }
        }
        goto loc_16cb440;
        // 0x16cb304..0x16cb4c8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x16cb9c4 (488 bytes, 122 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (((int32_t)(this->i32_d8)) == 1) {
            if (this->ptr_10 == 0) goto loc_16cba98;
            x20 = (int64_t)(this->ptr_18);
            if (x20 != -1) goto loc_16cbb28;
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25a6550)))->vfunc_6(&local_8, 65538);
            if (((int32_t)(vcall_3_1)) == 0) goto loc_16cbab4;
            ((RtObject*)(*(int64_t*)((char*)(x20) + 0x550)))->vfunc_4(&local_8, 0);
            x8 = 1;
            goto loc_16cbab8;
        }
        x0 = (int64_t)(this->i32_28);
        if (((int32_t)(x0)) != -1) {
            auto call_6_1 = lseek@plt(x0, 0, 1);
            x21 = (int64_t)(call_6_1);
            if ((x21 & (1ULL << 63)) != 0) goto loc_16cbaa0;
            auto call_7_1 = lseek@plt(this->i32_28, 0, 2);
            x20 = (int64_t)(call_7_1);
            if ((x20 & (1ULL << 63)) != 0) goto loc_16cbaa0;
            lseek@plt(this->i32_28, x21, 0);
            goto loc_16cbb28;
        }
        loc_16cba98:
        x20 = 0xffffffffffffffff;
        loc_16cbb28:
        return x20;
        loc_16cbaa0:
        auto call_10_1 = __errno@plt();
        this->i32_d4 = ((int32_t)(*(int32_t*)(call_10_1)));
        x20 = 0xffffffffffffffff;
        goto loc_16cbb28;
        loc_16cbab4:
        x8 = 0;
        loc_16cbab8:
        local_10 = (int64_t)(((int32_t)x8));
        local_8->vfunc_19(16);
        auto call_12_2 = sub_16caa98(&local_8, (this->ptr_30 + 11));
        this->ptr_18 = call_12_2;
        local_8->vfunc_20(0);
        if (((int32_t)(local_10)) != 0) {
            auto call_13_1 = sub_17049d8();
            if (*(int64_t*)(&g_data_0x25a6548) != call_13_1) {
                ((RtObject*)(*(int64_t*)((char*)(x20) + 0x550)))->vfunc_5();
            }
        }
        x20 = (int64_t)(this->ptr_18);
        goto loc_16cbb28;
        // 0x16cb9c4..0x16cbbac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[9] @ 0x16cbbac (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->i32_28)) != -1) {
            auto call_1_1 = ftruncate@plt();
            if (((int32_t)(call_1_1)) == 0) goto loc_16cbbf0;
            auto call_2_1 = __errno@plt();
            this->i32_d4 = ((int32_t)(*(int32_t*)(call_2_1)));
            x0 = 0;
            goto loc_16cbbf4;
        }
        x0 = 0;
        loc_16cbbf4:
        return x0;
        loc_16cbbf0:
        x0 = 1;
        goto loc_16cbbf4;
        // 0x16cbbac..0x16cbc00: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16cbc00 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(this->i32_d8)) == 1) {
            if (this->ptr_10 == 0) goto loc_16cbc64;
            if (((int32_t)x1) == 2) goto loc_16cbc74;
            if (((int32_t)x1) != 0) goto loc_16cbc6c;
            x0 = (int64_t)(this->ptr_20);
            goto loc_16cbccc;
        }
        x0 = (int64_t)(this->i32_28);
        if (((int32_t)(x0)) != -1) {
            if (((int32_t)x1) == 2) goto loc_16cbc98;
            if (((int32_t)x1) != 0) goto loc_16cbc6c;
            return lseek@plt(x0, 0, 1);
        }
        loc_16cbc64:
        x0 = 0xffffffffffffffff;
        loc_16cbccc:
        return x0;
        loc_16cbc6c:
        x0 = 0;
        goto loc_16cbccc;
        loc_16cbc74:
        auto vcall_11_1 = this->vfunc_8() /* EA::IO::FileStream::vfunc_8 */;
        x0 = (int64_t)(vcall_11_1);
        if (x0 != -1) {
            x0 = (int64_t)((this->ptr_20 - x0));
        }
        goto loc_16cbccc;
        loc_16cbc98:
        auto call_13_1 = lseek@plt(x0, 0, 1);
        x0 = (int64_t)(call_13_1);
        x20 = (int64_t)(call_13_1);
        if (x0 != -1) {
            auto vcall_14_1 = this->vfunc_8() /* EA::IO::FileStream::vfunc_8 */;
            x0 = (int64_t)((x20 - ((vcall_14_1 == -1) ? 0 : vcall_14_1)));
        }
        goto loc_16cbccc;
        // 0x16cbc00..0x16cbcd8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x16cbcd8 (736 bytes, 184 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x19->i32_d8)) == 1) {
            if (((int32_t)x2) == 2) goto loc_16cbd68;
            if (((int32_t)x2) != 1) goto loc_16cbd78;
            x8 = (int64_t)(this->ptr_20);
            goto loc_16cbd74;
        }
        x0 = (int64_t)(this->i32_28);
        if (((int32_t)(x0)) != -1) {
            auto call_5_1 = lseek@plt(x0, arg1, ((((int32_t)x2) == 2) ? ((int32_t)x2) : ((int32_t)((((int32_t)x2) == 1)))));
            if (call_5_1 == -1) {
                auto call_6_1 = __errno@plt();
                this->i32_d4 = ((int32_t)(*(int32_t*)(call_6_1)));
                x20 = 0;
                goto loc_16cbf30;
            }
            loc_16cbd84:
            x20 = 1;
            goto loc_16cbf30;
        }
        loc_16cbd8c:
        x20 = 0;
        loc_16cbf30:
        return ((int32_t)x20);
        loc_16cbd68:
        x8 = (int64_t)(this->ptr_18);
        if (x8 != -1) {
            loc_16cbd74:
            x20 = (int64_t)((x8 + arg1));
            loc_16cbd78:
            if (x20 != this->ptr_20) goto loc_16cbd94;
            goto loc_16cbd84;
        }
        goto loc_16cbd8c;
        loc_16cbd94:
        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25a6550)))->vfunc_6(&local_8, 65538);
        if (((int32_t)(vcall_12_1)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x24) + 0x550)))->vfunc_4(&local_8, 0);
            x8 = 1;
        } else {
            x8 = 0;
        }
        local_10 = (int64_t)(((int32_t)x8));
        local_8->vfunc_19(16);
        x22 = (int64_t)(this->ptr_10);
        if ((x20 - this->ptr_20) > 0) {
            auto call_16_1 = sub_166b870(x21, x22, *(int64_t*)(&g_data_0x25a6d68));
            auto vcall_16_2 = x21->vfunc_15();
            x22 = (int64_t)(call_16_1);
            if (vcall_16_2 != 0) {
                x21->vfunc_17();
                x22 = 0xffffffffffffffff;
            }
            x21 = (int64_t)((this->ptr_20 + x22));
            goto loc_16cbee4;
        }
        sub_16684dc(x21, x22, *(int64_t*)(&g_data_0x25a6d60));
        x21->vfunc_22(x22);
        auto call_19_3 = sub_16ca7f8(&local_8, (this->ptr_30 + 11), sp);
        this->ptr_10 = call_19_3;
        auto call_19_4 = sub_166b870(x22, call_19_3, *(int64_t*)(&g_data_0x25a6d68), x20);
        auto vcall_19_5 = x22->vfunc_15();
        x21 = (int64_t)(call_19_4);
        if (vcall_19_5 != 0) {
            x22->vfunc_17();
            x21 = 0xffffffffffffffff;
        }
        loc_16cbee4:
        this->ptr_20 = x21;
        local_8->vfunc_20(0);
        x20 = (int64_t)((x21 == x20));
        if (((int32_t)(local_10)) != 0) {
            auto call_22_1 = sub_17049d8();
            if (*(int64_t*)(&g_data_0x25a6548) != call_22_1) {
                ((RtObject*)(*(int64_t*)((char*)(x24) + 0x550)))->vfunc_5();
            }
        }
        goto loc_16cbf30;
        // 0x16cbcd8..0x16cbfb8: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[12] @ 0x16cbfb8 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_10(2) /* EA::IO::FileStream::vfunc_10 */;
        return ((vcall_0_1 == -1) ? 0xffffffffffffffff : (-vcall_0_1));
        // 0x16cbfb8..0x16cbfe4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x16cbff4 (612 bytes, 153 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (((int32_t)(this->i32_d8)) == 1) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25a6550)))->vfunc_6(&local_8, 65538);
            if (((int32_t)(vcall_1_1)) == 0) goto loc_16cc0a8;
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x550)))->vfunc_4(&local_8, 0);
            x8 = 1;
            goto loc_16cc0ac;
        }
        x0 = (int64_t)(this->i32_28);
        if (((int32_t)(x0)) != -1) {
            auto call_4_1 = read@plt(x0, arg1, arg2);
            x19 = (int64_t)(call_4_1);
            if (x19 != -1) goto loc_16cc1c4;
        }
        x19 = 0xffffffffffffffff;
        loc_16cc1c4:
        return x19;
        loc_16cc0a8:
        x8 = 0;
        loc_16cc0ac:
        local_10 = (int64_t)(((int32_t)x8));
        local_8->vfunc_19(16);
        x19 = 0;
        x28 = 0x10000;
        loc_16cc0d4: // loop header
        x23->vfunc_217(*(int64_t*)((char*)(x27) + 0xda0));
        auto call_8_2 = sub_1669014(x23, this->ptr_10, *(int64_t*)((char*)(x26) + 0xd58), *(int64_t*)((char*)(x27) + 0xda0), 0, (((uint64_t)((arg2 - x19)) < (uint64_t)(65536)) ? (arg2 - x19) : x28));
        x24 = (int64_t)(((int32_t)(call_8_2)));
        if (((int32_t)(x24)) >= 1) {
            x23->vfunc_200(*(int64_t*)((char*)(x27) + 0xda0), 0, ((int32_t)x24), x22);
        }
        x23->vfunc_218(*(int64_t*)((char*)(x27) + 0xda0));
        if (((int32_t)x24) != -1) {
            x8 = (int64_t)(((int32_t)(x24)));
            x19 = (int64_t)((x19 + ((int32_t)(x24))));
            if (((int32_t)x24) != 0) {
                x22 = (int64_t)((x22 + x8));
                if ((uint64_t)(x19) < (uint64_t)(arg2)) goto loc_16cc0d4;
            }
        }
        this->ptr_20 = (this->ptr_20 + x19);
        local_8->vfunc_20(0);
        if (((int32_t)(local_10)) != 0) {
            auto call_14_1 = sub_17049d8();
            if (*(int64_t*)(&g_data_0x25a6548) != call_14_1) {
                ((RtObject*)(*(int64_t*)(&g_data_0x25a6550)))->vfunc_5();
            }
        }
        goto loc_16cc1c4;
        // 0x16cbff4..0x16cc258: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x16cc28c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->i32_28)) != -1) {
            fsync@plt();
        }
        return 1;
        // 0x16cc28c..0x16cc2b0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x16cc258 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->i32_28)) != -1) {
            auto call_1_1 = write@plt();
            if (call_1_1 != -1) {
                return 1;
            }
        }
        return 0;
        // 0x16cc258..0x16cc28c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x16cad60 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) == -1) {
                auto call_2_1 = strlen@plt(arg1);
                sub_16cc63c((x0 + 48), arg1, (arg1 + call_2_1));
                auto call_2_3 = sub_1798138((x0 + 48));
                x0 = (int64_t)(call_2_3);
            }
        }
        return x0;
        // 0x16cad60..0x16cadb0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x16caef0 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) == -1) {
                sub_16c8388((x0 + 48));
                auto call_2_2 = sub_1798138((x0 + 48));
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0x16caef0..0x16caf2c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x16cb018 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) == -1) {
                sub_16c856c((x0 + 48));
                auto call_2_2 = sub_1798138((x0 + 48));
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0x16cb018..0x16cb054: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x16cb140 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) == -1) {
                sub_16c8940((x0 + 48));
                auto call_2_2 = sub_1798138((x0 + 48));
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0x16cb140..0x16cb17c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x16cb5e4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_StdC_Strlcpy@plt(arg1, this->ptr_30);
        // 0x16cb5e4..0x16cb5f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x16cb5f4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((this + 0x30)));
        x9 = (int64_t)((this + 0x30));
        if (*(int64_t*)((x0 + 0x30)) != ((x0 + 0x30) + 9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        } else {
            x9 = (int64_t)(((x9 + *(uint8_t*)((char*)(x0) + 0x38)) + 9));
        }
        auto call_3_1 = EA_StdC_Strlcpy@plt(x1, x8, x2, (x9 - x8));
        return ((int32_t)(call_3_1));
        // 0x16cb5f4..0x16cb640: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x16cb640 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((this + 0x30)));
        x9 = (int64_t)((this + 0x30));
        if (*(int64_t*)((x0 + 0x30)) != ((x0 + 0x30) + 9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        } else {
            x9 = (int64_t)(((x9 + *(uint8_t*)((char*)(x0) + 0x38)) + 9));
        }
        auto call_3_1 = EA_StdC_Strlcpy@plt(x1, x8, x2, (x9 - x8));
        return ((int32_t)(call_3_1));
        // 0x16cb640..0x16cb68c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x16cb68c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((this + 0x30)));
        x9 = (int64_t)((this + 0x30));
        if (*(int64_t*)((x0 + 0x30)) != ((x0 + 0x30) + 9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        } else {
            x9 = (int64_t)(((x9 + *(uint8_t*)((char*)(x0) + 0x38)) + 9));
        }
        auto call_3_1 = EA_StdC_Strlcpy@plt(x1, x8, x2, (x9 - x8));
        return ((int32_t)(call_3_1));
        // 0x16cb68c..0x16cb6d8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x16cb6d8 (732 bytes, 183 instructions)
    // strings: ["appbundle:/"]
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_16cc7bc((this + 48), "appbundle:/", 0, 11);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((this + 48));
        if (call_0_1 != 0) {
            this->i32_d8 = 0;
            x24 = (int64_t)(this->i32_28);
            if (((int32_t)x23) == 0) goto loc_16cb920;
            if (((int32_t)x24) != -1) goto loc_16cb920;
            x1 = (int64_t)(((((int32_t)x23) == 3) ? 2 : ((int32_t)((((int32_t)x23) == 2)))));
            if (((int32_t)x22) == 6) {
                x22 = (int64_t)((((int32_t)((((uint32_t)(((int32_t)x23)) >> 1) & 0x1))) + 3));
            }
            x8 = (int64_t)((((int32_t)x22) - 1));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(4)) goto loc_16cb8e8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5facc) + (x8 << 2)) + g_data_0x1c5facc)))))) { // jump table @ 0x1c5facc
                case 0: {
                    x1 = (int64_t)((((int32_t)x1) | 192));
                    break;
                }
                case 1: {
                    x1 = (int64_t)((((int32_t)x1) | 576));
                    break;
                }
                case 2: break;
                case 3: {
                    x1 = (int64_t)((((int32_t)x1) | 64));
                    break;
                }
                case 4: {
                    x1 = (int64_t)((((int32_t)x1) | 0x200));
                    break;
                }
                default: break;
            }
            loc_16cb8e8:
            auto call_24_1 = open@plt(this->ptr_30, x1, 438);
            this->i32_28 = ((int32_t)(((int32_t)(call_24_1))));
            x24 = (int64_t)(((int32_t)(call_24_1)));
            if (((int32_t)(x24)) == -1) goto loc_16cb914;
            this->i32_c4 = ((int32_t)x23);
            this->i32_c8 = ((int32_t)x22);
            this->i32_cc = ((int32_t)x21);
            this->i32_d0 = ((int32_t)x20);
            x8 = 0;
            goto loc_16cb91c;
        }
        this->i32_d8 = 1;
        if (((int32_t)x23) == 1) {
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25a6550)))->vfunc_6(&local_8, 65538);
            if (((int32_t)(vcall_9_1)) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(x23) + 0x550)))->vfunc_4(&local_8, 0);
                x8 = 1;
            } else {
                x8 = 0;
            }
            local_10 = (int64_t)(((int32_t)x8));
            local_8->vfunc_19(16);
            auto call_12_2 = sub_16ca7f8(&local_8, (*(int64_t*)(x24) + 11), sp);
            this->ptr_20 = 0;
            this->ptr_10 = call_12_2;
            this->ptr_18 = local_0;
            if (call_12_2 != 0) {
                this->i32_cc = ((int32_t)x21);
                this->i32_d0 = ((int32_t)x20);
                this->i32_c4 = 1;
                this->i32_c8 = ((int32_t)x22);
                this->i32_d4 = 0;
                local_8->vfunc_20(0);
                if (((int32_t)(local_10)) != 0) {
                    auto call_14_1 = sub_17049d8();
                    if (*(int64_t*)(&g_data_0x25a6548) != call_14_1) {
                        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x550)))->vfunc_5();
                    }
                }
                x0 = 1;
                goto loc_16cb928;
            }
            local_8->vfunc_20(0);
            if (((int32_t)(local_10)) != 0) {
                auto call_18_1 = sub_17049d8();
                if (*(int64_t*)(&g_data_0x25a6548) != call_18_1) {
                    ((RtObject*)(*(int64_t*)((char*)(x23) + 0x550)))->vfunc_5();
                }
            }
        }
        this->i32_d4 = -1;
        x0 = 0;
        loc_16cb928:
        return x0;
        loc_16cb914:
        auto call_26_1 = __errno@plt();
        x8 = (int64_t)(*(int32_t*)(call_26_1));
        loc_16cb91c:
        this->i32_d4 = ((int32_t)x8);
        loc_16cb920:
        x0 = (int64_t)((((int32_t)x24) != -1));
        goto loc_16cb928;
        // 0x16cb6d8..0x16cb9b4: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x166529c (160 bytes, 40 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166529c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_35(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166529c..0x166533c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16684dc (160 bytes, 40 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16684dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_62(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x16684dc..0x166857c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1669014 (160 bytes, 40 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_50(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1669014..0x16690b4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166b870 (160 bytes, 40 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_53(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166b870..0x166b910: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16c5b7c (544 bytes, 136 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c5b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)((arg0 + 0x9));
            if (x8 != x25) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x20 = (int64_t)((x2 - arg1));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9) - x8));
                x11 = (int64_t)((arg0 + 24));
                x20 = (int64_t)((x2 - arg1));
            }
            x10 = (int64_t)((x10 + x20));
            x11 = (int64_t)(((x11 - x8) - 1));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                auto v5_1 = (((uint64_t)((((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8));
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((v5_1 + 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                x1 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((v5_1 + 1));
                x23 = (int64_t)(vcall_5_2);
                if (x1 == x25) goto loc_16c5c54;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c5c60;
            }
            x1 = (int64_t)((arg1 + 1));
            if (x8 != x25) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)(((arg0 + (((int32_t)x9) & 255)) + 9));
            }
            memmove@plt((x8 + 1), x1, (x2 - x1));
            if (*(int64_t*)(arg0) != x25) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            }
            *(uint8_t*)((char*)(x8) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (*(int64_t*)(arg0) != x25) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            }
            *(uint8_t*)(x9) = ((int32_t)x8);
            if (*(int64_t*)(arg0) != x25) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x20);
            } else {
                auto v27_1 = (((int32_t)((((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)x20)))) + 9);
                x8 = (int64_t)((((int32_t)(v27_1)) - ((int32_t)x25)));
                loc_16c5d7c:
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x8);
            }
        }
        loc_16c5d80:
        return arg0;
        loc_16c5c54:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_16c5c60:
        memmove@plt(x23, x1, (x8 - x1));
        memmove@plt((x23 + (x8 - x1)), arg1, x20);
        *(uint8_t*)(((x23 + (x8 - x1)) + x20)) = 0;
        int64_t prev_x1_10 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((x23 + (x8 - prev_x1_10)) + x20));
        if (x1 != x25) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 2) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x23;
        if (x23 != x25) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x23 + x22);
        } else {
            x8 = (int64_t)((((int32_t)x20) - ((int32_t)x25)));
            goto loc_16c5d7c;
        }
        goto loc_16c5d80;
        // 0x16c5b7c..0x16c5d9c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x16c8388 (236 bytes, 59 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0, 0xffffffffffffffff);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)((v0_2 - *(int64_t*)(arg0)));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((uint64_t)((v0_2 - x0)) > (uint64_t)(x21)) {
            auto v1_1 = ((x0 == x8) ? ((arg0 + ((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x9) : ((int32_t)x10))))))) + 9) : x10);
            x9 = (int64_t)((x0 + x21));
            x10 = (int64_t)(v1_1);
            x11 = (int64_t)(((x0 + x21) - v1_1));
            if ((x9 - x10) == 0) goto loc_16c8458;
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c8438;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x11);
            goto loc_16c8458;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c93d4(arg0, (x21 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_16c8458:
        return EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x21) + 1), 0xffffffffffffffff);
        loc_16c8438:
        auto v6_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v6_1)) + 9))) - ((int32_t)x8))));
        x0 = (int64_t)(x8);
        goto loc_16c8458;
        // 0x16c8388..0x16c8474: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c856c (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c856c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0, 0xffffffffffffffff);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)((v0_2 - *(int64_t*)(arg0)));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((uint64_t)((v0_2 - x0)) > (uint64_t)(x21)) {
            auto v1_1 = ((x0 == x8) ? ((arg0 + ((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x9) : ((int32_t)x10))))))) + 9) : x10);
            x9 = (int64_t)((x0 + x21));
            x10 = (int64_t)(v1_1);
            x11 = (int64_t)(((x0 + x21) - v1_1));
            if ((x9 - x10) == 0) goto loc_16c863c;
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c861c;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x11);
            goto loc_16c863c;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c93d4(arg0, (x21 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_16c863c:
        return EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x21) + 1), 0xffffffffffffffff);
        loc_16c861c:
        auto v6_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v6_1)) + 9))) - ((int32_t)x8))));
        x0 = (int64_t)(x8);
        goto loc_16c863c;
        // 0x16c856c..0x16c8658: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c8940 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0, 0xffffffffffffffff);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)((v0_2 - *(int64_t*)(arg0)));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((uint64_t)((v0_2 - x0)) > (uint64_t)(x21)) {
            auto v1_1 = ((x0 == x8) ? ((arg0 + ((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x9) : ((int32_t)x10))))))) + 9) : x10);
            x9 = (int64_t)((x0 + x21));
            x10 = (int64_t)(v1_1);
            x11 = (int64_t)(((x0 + x21) - v1_1));
            if ((x9 - x10) == 0) goto loc_16c8a10;
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c89f0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x11);
            goto loc_16c8a10;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c93d4(arg0, (x21 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_16c8a10:
        return EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x21) + 1), 0xffffffffffffffff);
        loc_16c89f0:
        auto v6_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v6_1)) + 9))) - ((int32_t)x8))));
        x0 = (int64_t)(x8);
        goto loc_16c8a10;
        // 0x16c8940..0x16c8a2c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c93d4 (376 bytes, 94 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c93d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)(((x10 - x12) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)(((prev_x10_3 - x12) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) > (uint64_t)(x10)) ? (*(int64_t*)((char*)(arg0) + 0x8) - x8) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)(((arg0 + (((int32_t)x9) & 255)) + 9));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)((x11 - x9))) {
                sub_16c954c(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((arg1 - 1) != 0) {
                    loc_16c94b4: // loop header
                    memset@plt((x9 + 1), ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                loc_16c94c4: // loop header
                if (x8 == arg0) goto loc_16c94ec;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c94f8;
            }
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            if ((arg1 - 1) != 0) goto loc_16c94b4;
            goto loc_16c94c4;
        }
        loc_16c9538:
        return arg0;
        loc_16c94ec:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_16c94f8:
        *(uint8_t*)(x8) = ((int32_t)x21);
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + arg1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + arg1));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) + arg1) - arg0)));
            auto v20_1 = ((arg0 + 9) + ((uint8_t)(((int32_t)(((((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) + arg1) - arg0))))));
            x8 = (int64_t)(v20_1);
        }
        *(uint8_t*)(x8) = 0;
        goto loc_16c9538;
        // 0x16c93d4..0x16c954c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x16c954c (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c954c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        x9 = (int64_t)((x9 - x8));
        if (x1 != -1) {
            if ((uint64_t)(x9) <= (uint64_t)(x1)) goto loc_16c95b4;
            if (x8 == arg0) goto loc_16c95c4;
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + x1);
            goto loc_16c95bc;
        }
        x1 = (int64_t)(x9);
        loc_16c95b4:
        if (x8 != arg0) {
            loc_16c95bc:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            loc_16c95c8:
            x9 = (int64_t)((arg0 + 24));
        }
        if (x1 != ((~x8) + x9)) {
            if (x1 != 0) {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x1 + 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                int64_t prev_x1_14 = x1;
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((prev_x1_14 + 1));
                x21 = (int64_t)(vcall_14_1);
                if (x1 == arg0) goto loc_16c9660;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c966c;
            }
            if (x8 != arg0) {
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) >= 2) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) != x8) {
                            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x8);
                            x0 = (int64_t)(vcall_20_1);
                        }
                    }
                }
            }
            *(int64_t*)(arg0) = arg0;
            *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        }
        loc_16c96dc:
        return x0;
        loc_16c95c4:
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x1);
        goto loc_16c95c8;
        loc_16c9660:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_16c966c:
        auto call_23_1 = memmove@plt(x21, x1, (x8 - x1));
        *(uint8_t*)((x21 + (x8 - x1))) = 0;
        x0 = (int64_t)(call_23_1);
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x8 - prev_x1_23));
        x24 = (int64_t)((x21 + (x8 - prev_x1_23)));
        if (x1 != arg0) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 2) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        auto vcall_27_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_27_1);
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x21;
        if (x21 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x20);
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x22);
        }
        goto loc_16c96dc;
        // 0x16c954c..0x16c96f0: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x16ca7f8 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ca7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg2) = 0xffffffffffffffff;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_167();
        auto call_0_2 = sub_166529c(*(int64_t*)(arg0), *(int64_t*)(&g_data_0x25a6d70), *(int64_t*)(&g_data_0x25a6d78), vcall_0_1);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_15();
        x19 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(vcall_0_1);
        if (vcall_0_3 != 0) {
            x19->vfunc_17();
            return 0;
        }
        auto call_2_1 = sub_166529c(x19, *(int64_t*)(&g_data_0x25a6d70), *(int64_t*)(&g_data_0x25a6d80), x22);
        auto vcall_2_2 = x19->vfunc_15();
        x22 = (int64_t)(call_2_1);
        if (vcall_2_2 != 0) {
            x19->vfunc_17();
        } else {
            auto call_4_1 = sub_166b870(x19, x22, *(int64_t*)(&g_data_0x25a6d90));
            *(int64_t*)(arg2) = call_4_1;
            sub_16684dc(x19, x22, *(int64_t*)(&g_data_0x25a6d98));
            x19->vfunc_23(x22);
        }
        return x19->vfunc_21(x21);
        // 0x16ca7f8..0x16ca934: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16caa98 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16caa98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_167();
        auto call_0_2 = sub_166529c(*(int64_t*)(arg0), *(int64_t*)(&g_data_0x25a6d70), *(int64_t*)(&g_data_0x25a6d78), vcall_0_1);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_15();
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(call_0_2);
        if (vcall_0_3 != 0) {
            x19->vfunc_17();
            x22 = 0xffffffffffffffff;
        } else {
            auto call_2_1 = sub_166b870(*(int64_t*)(arg0), x20, *(int64_t*)(&g_data_0x25a6d68), 0x40000);
            auto vcall_2_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_15();
            x22 = 0;
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(call_2_1);
            if (vcall_2_2 == 0) goto loc_16cab8c;
            loc_16cab4c: // loop header
            x23->vfunc_17();
            loc_16cab5c: // loop header
            sub_16684dc(x19, x20, *(int64_t*)(&g_data_0x25a6d60));
        }
        return x22;
        loc_16cab8c: // loop header
        x22 = (int64_t)((((x24 < 1) ? 0 : x24) + x22));
        if (x24 <= 0) goto loc_16cab5c;
        auto call_7_1 = sub_166b870(*(int64_t*)(arg0), x20, *(int64_t*)((char*)(x25) + 0xd68), 0x40000);
        auto vcall_7_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_15();
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(call_7_1);
        if (vcall_7_2 == 0) goto loc_16cab8c;
        goto loc_16cab4c;
        // 0x16caa98..0x16cabd4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16cadb0 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cadb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(x0) + 0x10) - x1) >= 2) {
                    if (*(int64_t*)((char*)(x0) + 0x28) != x1) {
                        auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_4_1);
                    }
                }
            }
        }
        return x0;
        // 0x16cadb0..0x16cae04: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16cc63c (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cc63c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg2 - arg1));
        x23 = (int64_t)((arg0 + 0x9));
        if (x0 != x23) {
            x8 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        if ((uint64_t)(x22) > (uint64_t)((x9 - x0))) {
            if (x0 == arg0) goto loc_16cc6e0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_16cc6ec;
        }
        memmove@plt(x0, arg1, x22);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)((*(int64_t*)(arg0) + x22));
        if (x8 != arg0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)((x20 - *(int64_t*)((char*)(arg0) + 0x8)));
            if ((x20 - x9) == 0) {
                loc_16cc7a4:
                return arg0;
            }
            loc_16cc6d0: // loop header
            if (x8 == arg0) goto loc_16cc748;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_16cc754;
        }
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        x22 = (int64_t)((x20 - ((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9)));
        if ((x20 - ((arg0 + x9) + 9)) != 0) goto loc_16cc6d0;
        goto loc_16cc7a4;
        loc_16cc6e0:
        x8 = (int64_t)(((arg0 + (((int32_t)x8) & 255)) + 9));
        loc_16cc6ec:
        memmove@plt(x0, arg1, (x8 - x0));
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != arg0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        sub_16c5b7c(arg0, (arg1 + (x9 - x8)), arg2);
        goto loc_16cc7a4;
        loc_16cc748:
        x8 = (int64_t)(((arg0 + (((int32_t)x9) & 255)) + 9));
        loc_16cc754:
        memmove@plt(x20, x21, ((1 - x21) + x8));
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x22);
        } else {
            auto v20_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x20) - ((int32_t)x21)))));
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v20_1)) + 9))) - ((int32_t)(arg0)))));
        }
        goto loc_16cc7a4;
        // 0x16cc63c..0x16cc7bc: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x16cc7bc (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cc7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if ((uint64_t)((~x3)) >= (uint64_t)(x2)) {
            x8 = (int64_t)(*(int64_t*)(x0));
            x9 = (int64_t)((x0 + 0x9));
            x11 = (int64_t)((x3 + x2));
            if (x8 != x9) {
                x10 = (int64_t)(((int32_t)(*(int64_t*)((char*)(x0) + 0x8))));
                x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            } else {
                x10 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x8));
                x12 = (int64_t)(((x0 + *(uint8_t*)((char*)(x0) + 0x8)) + 9));
            }
            if ((uint64_t)(x11) > (uint64_t)((x12 - x8))) {
                return 0xffffffffffffffff;
            }
            x11 = (int64_t)((x8 + x2));
            if (x8 != x9) {
                x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if (x3 == 0) goto loc_16cc8e4;
                loc_16cc818: // loop header
                if (x3 != 1) goto loc_16cc85c;
                if (x11 == x12) goto loc_16cc8e4;
                x13 = (int64_t)(*(uint8_t*)(x1));
                do {
                    if (((int32_t)(*(uint8_t*)(x11))) == ((int32_t)x13)) goto loc_16cc8e4;
                    x11 = (int64_t)((x11 + 1));
                } while (x12 != x11);
                goto loc_16cc8e0;
            }
            x12 = (int64_t)(((x0 + (((int32_t)x10) & 255)) + 9));
            if (x3 != 0) goto loc_16cc818;
            loc_16cc8e4:
            if (x8 != x9) {
                loc_16cc8ec: // loop header
                x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if (x3 == 0) {
                    loc_16cc920:
                    return (x11 - x8);
                }
                loc_16cc8f4: // loop header
                if (x11 != x9) goto loc_16cc920;
                return 0xffffffffffffffff;
            }
            loc_16cc910:
            x9 = (int64_t)(((x0 + (((int32_t)x10) & 255)) + 9));
            if (x3 != 0) goto loc_16cc8f4;
            goto loc_16cc920;
        }
        return 0xffffffffffffffff;
        loc_16cc85c:
        if (x11 != x12) {
            x13 = (int64_t)((x1 + 0x2));
            x14 = (int64_t)(*(uint8_t*)(x1));
            x15 = (int64_t)((x3 - 2));
            x16 = (int64_t)(((x8 + x2) + 2));
            loc_16cc880:
            bool cond_18 = (((int32_t)(*(uint8_t*)(x11))) != ((int32_t)x14));
            int64_t prev_x11_18 = x11;
            x11 = (int64_t)((x11 + 0x1));
            x17 = (int64_t)(prev_x11_18);
            if (!cond_18) {
                if (x11 == x12) goto loc_16cc8e0;
                x2 = (int64_t)(x15);
                x4 = (int64_t)(x13);
                x18 = (int64_t)(x16);
                if (((int32_t)(*(uint8_t*)(x11))) != ((int32_t)(*(uint8_t*)((char*)(x1) + 0x1)))) goto loc_16cc87c;
                do {
                    if (x2 == 0) goto loc_16cc904;
                    if (x12 == x18) goto loc_16cc8e0;
                    bool cond_23 = (((int32_t)(*(uint8_t*)(x18))) == ((int32_t)(*(uint8_t*)(x4))));
                    x2 = (int64_t)((x2 - 1));
                    x4 = (int64_t)((x4 + 0x1));
                    x18 = (int64_t)((x18 + 0x1));
                } while (cond_23);
                goto loc_16cc87c;
            }
            if (x11 != x12) goto loc_16cc87c;
            loc_16cc8e0:
            x11 = (int64_t)(x12);
        }
        goto loc_16cc8e4;
        loc_16cc87c: // loop header
        x16 = (int64_t)((x16 + 1));
        goto loc_16cc880;
        loc_16cc904:
        x11 = (int64_t)(x17);
        if (x8 != x9) goto loc_16cc8ec;
        goto loc_16cc910;
        // 0x16cc7bc..0x16cc938: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x17049d8 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_17049d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return pthread_self@plt(arg0);
        // 0x17049d8..0x17049dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1798138 (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1798138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1798150(arg0, 0);
        return call_0_1;
        // 0x1798138..0x1798150: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1798150 (944 bytes, 236 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1798150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(v0_1);
        x22 = (int64_t)((arg0 + 9));
        if ((uint64_t)((x9 + 2)) <= (uint64_t)(x20)) {
            if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x1))) == 92) goto loc_17981dc;
            }
        }
        if ((uint64_t)(x9) < (uint64_t)(x20)) {
            x8 = (int64_t)(x9);
            loc_17981b0: // loop header
            x10 = (int64_t)(*(uint8_t*)(x8));
            if (((int32_t)(x10)) == 0) goto loc_17981dc;
            if (((int32_t)x10) != 47) {
                x8 = (int64_t)((x8 + 1));
                if ((uint64_t)(x8) < (uint64_t)(x20)) goto loc_17981b0;
            }
        }
        x8 = 1;
        if ((uint64_t)(x9) < (uint64_t)(x20)) {
            loc_17981e8:
            x10 = (int64_t)((((((int32_t)x1) & 1) != 0) ? 47 : 92));
            loc_17981f8: // loop header
            if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                *(uint8_t*)(x9) = ((int32_t)x10);
                x9 = (int64_t)((x9 + 0x1));
                if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_17981f8;
            }
        }
        do {
            if ((uint64_t)(x9) < (uint64_t)(x20)) {
                x10 = 47;
                x12 = (int64_t)(x9);
                loc_1798414: // loop header
                x11 = (int64_t)((x9 + 1));
                if ((uint64_t)(x11) >= (uint64_t)(x20)) goto loc_1798224;
                if (((int32_t)(*(uint8_t*)(x9))) != 46) goto loc_1798224;
                if (((int32_t)(*(uint8_t*)(x11))) != 47) goto loc_1798224;
                x9 = (int64_t)((x9 + 2));
                if ((uint64_t)(x9) < (uint64_t)(x20)) {
                    loc_1798444: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) == 47) {
                        x9 = (int64_t)((x9 + 1));
                        if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_1798444;
                    }
                }
                if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_1798414;
                x21 = (int64_t)(x12);
                loc_1798468:
                x23 = (int64_t)((x21 - x20));
                if (x23 != 0) goto loc_1798480;
                goto loc_17984e8;
            }
            x21 = (int64_t)(x9);
            x23 = (int64_t)((x9 - x20));
            if ((x21 - x20) != 0) {
                loc_1798480:
                auto v76_1 = ((*(int64_t*)(arg0) == x22) ? ((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9) : *(int64_t*)((char*)(arg0) + 0x8));
                memmove@plt(x21, x20, ((1 - x20) + v76_1));
                if (*(int64_t*)(arg0) != x22) {
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x23);
                } else {
                    auto v78_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x21) - ((int32_t)x20)))));
                    *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v78_1)) + 9))) - ((int32_t)x22))));
                }
            }
            loc_17984e8:
            return arg0;
            loc_17981dc:
            x8 = 0;
        } while ((uint64_t)(x9) >= (uint64_t)(x20));
        goto loc_17981e8;
        loc_1798224: // loop header
        x13 = (int64_t)((x9 + 2));
        if ((uint64_t)(x13) < (uint64_t)(x20)) {
            if (((int32_t)(*(uint8_t*)(x9))) == 46) {
                if (((int32_t)(*(uint8_t*)(x11))) == 46) {
                    if (((int32_t)(*(uint8_t*)(x13))) == 47) {
                        x13 = (int64_t)(*(int64_t*)(arg0));
                        if ((uint64_t)(x12) > (uint64_t)(x13)) {
                            x14 = (int64_t)(x12);
                            if (x14 == 0) {
                                x14 = (int64_t)((x13 - 1));
                                do {
                                    x14 = (int64_t)((x14 + 0x1));
                                } while (((int32_t)(*(uint8_t*)(x14))) != 0);
                            }
                            if ((uint64_t)(x14) > (uint64_t)(x13)) {
                                x14 = (int64_t)(((((int32_t)(*(uint8_t*)((x14 - 0x1)))) == 47) ? (x14 - 0x1) : x14));
                                if ((uint64_t)(x14) > (uint64_t)(x13)) goto loc_17982a8;
                                loc_1798294: // loop header
                                if ((uint64_t)(x14) > (uint64_t)(x13)) goto loc_17982c0;
                                goto loc_17982e4;
                            }
                            if ((uint64_t)(x14) <= (uint64_t)(x13)) goto loc_1798294;
                            loc_17982a8:
                            x14 = (int64_t)(((((int32_t)(*(uint8_t*)((x14 - 0x1)))) == 0) ? (x14 - 0x1) : x14));
                            if ((uint64_t)(x14) > (uint64_t)(x13)) {
                                loc_17982c0:
                                x21 = (int64_t)(x14);
                                loc_17982c4: // loop header
                                x15 = (int64_t)(*(uint8_t*)((x21 - 0x1)));
                                x21 = (int64_t)((x21 - 0x1));
                                if (((int32_t)(x15)) != 0) {
                                    if (((int32_t)x15) != 47) {
                                        x14 = (int64_t)(x21);
                                        if ((uint64_t)(x14) > (uint64_t)(x13)) goto loc_17982c4;
                                        goto loc_17982e8;
                                    }
                                }
                            }
                            loc_17982e4:
                            x21 = (int64_t)(x14);
                            loc_17982e8:
                            if (x21 == (x13 + 2)) {
                                if (((int32_t)(*(uint8_t*)(x13))) == 47) {
                                    x21 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x13) + 0x1))) == 47) ? x13 : x21));
                                }
                            }
                            if (((int32_t)((((int32_t)x8) | ((int32_t)(((uint64_t)(x21) > (uint64_t)(x13))))))) == 1) {
                                x13 = (int64_t)((x21 + 2));
                                if ((uint64_t)(x13) >= (uint64_t)(x20)) goto loc_17983ec;
                                if (((int32_t)(*(uint8_t*)(x21))) != 46) goto loc_17983ec;
                                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1))) != 46) goto loc_17983ec;
                                if (((int32_t)(*(uint8_t*)(x13))) != 47) goto loc_17983ec;
                            }
                        }
                    }
                }
            }
        }
        if ((uint64_t)(x9) < (uint64_t)(x20)) {
            x9 = (int64_t)(*(uint8_t*)(x9));
            if (((int32_t)(x9)) != 47) {
                x21 = (int64_t)((x12 + 1));
                do {
                    *(uint8_t*)((char*)(x21) - 0x1) = ((int32_t)x9);
                    if ((((int32_t)x9) & 255) != 0) {
                        if ((uint64_t)(x11) < (uint64_t)(x20)) goto loc_1798394;
                        goto loc_17983d0;
                    }
                    if ((uint64_t)(x11) >= (uint64_t)(x20)) goto loc_17983d0;
                    if (((int32_t)(*(uint8_t*)(x21))) != 47) goto loc_17983d0;
                    loc_1798394:
                    bool cond_52 = (((int32_t)(*(uint8_t*)(x11))) != 47);
                    x9 = (int64_t)(*(uint8_t*)(x11));
                    x11 = (int64_t)((x11 + 0x1));
                    x21 = (int64_t)((x21 + 1));
                } while (cond_52);
                x12 = (int64_t)((x21 - 1));
            }
            *(uint8_t*)(x12) = ((int32_t)x10);
            x21 = (int64_t)((x12 + 0x1));
            if ((uint64_t)(x11) < (uint64_t)(x20)) {
                loc_17983b8: // loop header
                if (((int32_t)(*(uint8_t*)(x11))) == 47) {
                    x11 = (int64_t)((x11 + 1));
                    if ((uint64_t)(x11) < (uint64_t)(x20)) goto loc_17983b8;
                }
            }
            loc_17983d0:
            x9 = (int64_t)(x11);
            goto loc_17983dc;
        }
        x21 = (int64_t)(x12);
        loc_17983dc: // loop header
        x12 = (int64_t)(x21);
        if ((uint64_t)(x9) >= (uint64_t)(x20)) {
            goto loc_1798468;
        }
        goto loc_1798414;
        loc_17983ec:
        x9 = (int64_t)((x9 + 3));
        if ((uint64_t)(x9) >= (uint64_t)(x20)) goto loc_17983dc;
        do {
            if (((int32_t)(*(uint8_t*)(x9))) != 47) goto loc_17983dc;
            x9 = (int64_t)((x9 + 1));
        } while ((uint64_t)(x9) < (uint64_t)(x20));
        goto loc_17983dc;
        // 0x1798150..0x1798500: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 80 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (25 slots of 0x24e5eb0) ---
    //   [0] 0x16cb27c  own implementation (rendered above); introduced by EA::IO::FileStream; destructor (called by the deleting destructor in slot 1)
    //   [1] 0x16cb4c8  own implementation (rendered above); introduced by EA::IO::FileStream; deleting destructor (calls operator delete)
    //   [2] 0x16cb55c  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [3] 0x16cb570  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [4] 0x16cc40c  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [5] 0x16cb9b4  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [6] 0x16cb9bc  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [7] 0x16cb304  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [8] 0x16cb9c4  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [9] 0x16cbbac  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [10] 0x16cbc00  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [11] 0x16cbcd8  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [12] 0x16cbfb8  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [13] 0x16cbff4  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [14] 0x16cc28c  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [15] 0x16cc258  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [16] 0x16cad60  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [17] 0x16caef0  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [18] 0x16cb018  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [19] 0x16cb140  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [20] 0x16cb5e4  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [21] 0x16cb5f4  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [22] 0x16cb640  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [23] 0x16cb68c  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [24] 0x16cb6d8  own implementation (rendered above); introduced by EA::IO::FileStream
};
