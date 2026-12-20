// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::DescParser | VTable: 0x24e9778 (15 virtual slots) | type_info 0x24e9840
// C++ name: Sexy::DescParser
// Inheritance (RTTI primary bases): Sexy::DescParser -> Sexy::EncodingParser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_DescParser : public Sexy_EncodingParser {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint8_t u8_3c; // +0x3c
    uint8_t u8_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int32_t i32_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x174d810 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_DescParser;
        sub_1750cec((this + 120), this->ptr_80);
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        if (((this->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        return Sexy_EncodingParser_vfunc_0_0x1549a10(this);
        // 0x174d810..0x174d86c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x174d86c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x174d86c..0x174d870: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x174d870 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)((this + 0x40));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this);
        x9 = (int64_t)(*(uint8_t*)((this + 0x40)));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x9) >> 1));
            if (x0 == x1) {
                loc_174d8cc:
                return 0;
            }
            loc_174d888: // loop header
            if (x8 != 0) goto loc_174d8cc;
            auto v3_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v3_1);
            return 0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
        if (x0 != x1) goto loc_174d888;
        goto loc_174d8cc;
        // 0x174d870..0x174d8d4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x174d8d4 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf268(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_174b83c((this + 120), sp);
        x0 = (int64_t)(call_0_2);
        if ((this + 128) != x0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (((local_0) & 1) != 0) {
                loc_174d924: // loop header
                operator_delete@plt(local_10);
            }
            loc_174d92c: // loop header
            return x19;
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_174d924;
        goto loc_174d92c;
        // 0x174d8d4..0x174d980: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[12] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[13] @ 0x174fd4c (1748 bytes, 437 instructions)
    // strings: ["U","I","I"]
    // floats: [4.55e-322]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        *(int32_t*)((char*)((this + 0x40)) + 0x18) = 0;
        x8 = (int64_t)((this + 0x40));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint8_t*)(x8) = 0;
            x8 = (int64_t)((x8 + 0x4));
        } else {
            this->ptr_48 = 0;
            x8 = (int64_t)(this->ptr_50);
        }
        *(int32_t*)(x8) = 0;
        sub_5ba964((this + 96), g_data_0x1c48058, 0);
        auto call_3_2 = Sexy_EncodingParser_vfunc_3_0x154a280(this, arg1);
        x20 = (int64_t)((this + 96));
        if (((call_3_2) & 1) != 0) {
            auto vcall_4_1 = this->vfunc_5() /* Sexy::EncodingParser::vfunc_5 */;
            if (((vcall_4_1) & 1) == 0) goto loc_174fe70;
            loc_174fde4: // loop header
            x21 = 1;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_1750370;
            loc_174fdf0: // loop header
            *(uint8_t*)(x20) = 0;
            x20 = (int64_t)((x20 + 0x4));
            goto loc_1750378;
        }
        sub_14cfa34(arg1, /* sret_x8= */ &local_28);
        auto call_7_2 = sub_7bd5d8(&local_28, 0, "U", 21);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_7_2) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_7_2);
        *(int64_t*)(call_7_2) = 0;
        *(int64_t*)((char*)(call_7_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_7_2) + 0x10) = 0;
        auto vcall_7_3 = this->vfunc_10(&local_40) /* Sexy::DescParser::vfunc_10 */;
        x21 = (int64_t)(((int32_t)(vcall_7_3)));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        loc_1750390:
        return (((int32_t)x21) & 1);
        loc_174fe70:
        x23 = 0;
        x24 = 1;
        x25 = 0x100000600;
        x26 = (int64_t)(g_data_0x1c6c2f0);
        d8 = (double)(4.55e-322);
        loc_174fe98: // loop header
        local_1c = 0;
        local_20 = 0;
        x22 = 0;
        x27 = 0;
        x28 = 1;
        loc_1750204: // loop header
        auto vcall_75_1 = this->vfunc_7(&local_28) /* Sexy::EncodingParser::vfunc_7 */;
        x0 = (int64_t)(vcall_75_1);
        if (((int32_t)(x0)) != 0) {
            if (((int32_t)x0) != 2) {
                if (((int32_t)x0) != 1) goto loc_174feb0;
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                sub_5b5b84(&local_40, "I", 17);
                auto vcall_78_2 = this->vfunc_10(&local_40) /* Sexy::DescParser::vfunc_10 */;
                x21 = (int64_t)(((int32_t)(vcall_78_2)));
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                x8 = 1;
                x9 = (int64_t)((1 & 7));
                if (x9 == 0) goto loc_1750204;
                goto loc_17502e0;
            }
            x8 = 4;
            x9 = (int64_t)((4 & 7));
            if (x9 == 0) goto loc_1750204;
            goto loc_17502e0;
        }
        x8 = (int64_t)((((int32_t)(local_28)) - 9));
        x9 = (int64_t)(local_28);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(23)) {
            return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
        }
        loc_17502b4:
        if ((((int32_t)x28) & 1) == 0) goto loc_174ff0c;
        loc_17502b8:
        if ((uint64_t)(((int32_t)x9)) > (uint64_t)(32)) goto loc_174ff54;
        if (((x24 << (((int32_t)x9) & 63)) & x25) == 0) goto loc_174ff54;
        x8 = 0;
        x9 = (int64_t)((0 & 7));
        x28 = 1;
        if (x9 == 0) goto loc_1750204;
        loc_17502e0:
        if (((int32_t)x9) == 4) {
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) != 0) goto loc_1750304;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_175030c;
            goto loc_175033c;
        }
        if (((int32_t)x8) != 0) {
        } else {
            loc_175033c:
            auto vcall_103_1 = this->vfunc_5() /* Sexy::EncodingParser::vfunc_5 */;
            if (((vcall_103_1) & 1) == 0) goto loc_174fe98;
            goto loc_174fde4;
        }
        goto loc_1750390;
        loc_174feb0: // loop header
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, "I", 14);
        auto vcall_13_2 = this->vfunc_10(&local_40) /* Sexy::DescParser::vfunc_10 */;
        x21 = (int64_t)(((int32_t)(vcall_13_2)));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x8 = 1;
        x9 = (int64_t)((1 & 7));
        if (x9 != 0) {
            goto loc_17502e0;
        }
        goto loc_1750204;
        loc_174ff0c: // loop header
        x27 = (int64_t)((((int32_t)x27) & ((int32_t)((((int32_t)x9) != 10)))));
        x28 = (int64_t)((((int32_t)x9) == 10));
        if ((((int32_t)((((int32_t)x22) & ((int32_t)(x28))))) & 1) != 0) {
            x8 = 0;
            x9 = (int64_t)((0 & 7));
            x22 = 0;
            x28 = 1;
            if (x9 == 0) goto loc_1750204;
            goto loc_17502e0;
        }
        if ((((int32_t)x22) & 1) != 0) {
            x8 = 0;
            x9 = (int64_t)((0 & 7));
            x22 = 1;
            if (x9 == 0) goto loc_1750204;
            goto loc_17502e0;
        }
        loc_174ffa8:
        if (((int32_t)x9) == 92) {
            x9 = (int64_t)(local_24);
            if ((((int32_t)((((int32_t)(x9)) | (~((int32_t)((((int32_t)(local_1c)) | ((int32_t)(local_20))))))))) & 1) != 0) goto loc_1750060;
            local_24 = 1;
            x8 = 0;
            x9 = (int64_t)((0 & 7));
            x22 = 0;
            if (x9 == 0) goto loc_1750204;
            goto loc_17502e0;
        }
        if ((((int32_t)((((int32_t)(local_20)) | ((int32_t)((((int32_t)x9) != 39)))))) & 1) != 0) {
            if ((((int32_t)((((int32_t)((((int32_t)x9) != 34))) | ((int32_t)(local_1c))))) & 1) == 0) goto loc_17501e0;
            if (((int32_t)x9) != 59) goto loc_17501f8;
            auto v39_1 = (((int32_t)(local_20)) | ((int32_t)((((int32_t)(local_1c)) | ((int32_t)((((this->u8_3c) & 1) == 0)))))));
            x9 = (int64_t)(local_24);
            if (((v39_1) & 1) != 0) goto loc_1750060;
            local_1c = 0;
            local_20 = 0;
            x8 = 4;
            x9 = (int64_t)((4 & 7));
            x22 = 0;
            if (x9 == 0) goto loc_1750204;
            goto loc_17502e0;
        }
        local_1c = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_1c)) ^ ((int32_t)(local_24))))) ^ 1))));
        x9 = (int64_t)(local_24);
        loc_1750060:
        if ((((int32_t)x9) & 1) != 0) {
            loc_1750064: // loop header
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) != 0) {
                x1 = (int64_t)(((this->ptr_60 & 0xfffffffffffffffe) - 1));
                x22 = (int64_t)(this->ptr_68);
                if (x22 == x1) goto loc_17500c8;
                goto loc_17500e8;
            }
            x1 = 4;
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x22 == 4) {
                loc_17500c8:
                sub_9a8328(x20, x1, 1, x1, x1, 0, 0);
                x8 = (int64_t)(*(uint8_t*)(x20));
            }
            loc_17500e8:
            if ((((int32_t)x8) & 1) != 0) {
                this->ptr_68 = (x22 + 1);
                x8 = (int64_t)(this->ptr_70);
            } else {
                *(uint8_t*)(x20) = ((int32_t)((((int32_t)((((int32_t)x22) << 1))) + 2)));
                x8 = (int64_t)(local_10);
            }
            *(double*)((char*)(x8) + (x22 << 2)) = d8;
        }
        loc_1750114: // loop header
        x8 = (int64_t)(*(uint8_t*)(x20));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1750138;
            goto loc_1750130;
        }
        if (this->ptr_68 == 0) {
            loc_1750130:
            this->i32_58 = ((int32_t)((((int32_t)x23) + 1)));
        }
        loc_1750138:
        int64_t prev_x23_61 = x23;
        x23 = (int64_t)(local_28);
        x25 = (int64_t)(((int32_t)prev_x23_61));
        if ((((int32_t)x8) & 1) != 0) {
            x1 = (int64_t)(((this->ptr_60 & 0xfffffffffffffffe) - 1));
            x24 = (int64_t)(this->ptr_68);
            if (x24 == x1) goto loc_175016c;
            goto loc_175018c;
        }
        x1 = 4;
        x24 = (int64_t)(((uint64_t)(x8) >> 1));
        if (x24 == 4) {
            loc_175016c:
            sub_9a8328(x20, x1, 1, x1, x1, 0, 0);
            x8 = (int64_t)(*(uint8_t*)(x20));
        }
        loc_175018c:
        if ((((int32_t)x8) & 1) != 0) {
            this->ptr_68 = (x24 + 1);
            x9 = (int64_t)(this->ptr_70);
        } else {
            *(uint8_t*)(x20) = ((int32_t)((((int32_t)((((int32_t)x24) << 1))) + 2)));
            x9 = (int64_t)(local_10);
        }
        local_24 = 0;
        *(int32_t*)((x9 + (x24 << 2))) = ((int32_t)x23);
        *(int32_t*)((char*)((x9 + (x24 << 2))) + 0x4) = 0;
        x8 = 0;
        x9 = (int64_t)((0 & 7));
        x22 = 0;
        x23 = (int64_t)(((int32_t)x25));
        x24 = 1;
        x25 = 0x100000600;
        if (x9 != 0) {
            goto loc_17502e0;
        }
        goto loc_1750204;
        loc_174ff54: // loop header
        if ((((int32_t)((((int32_t)x27) | ((int32_t)(((((int32_t)(this->u8_3c)) & 2) == 0)))))) & 1) != 0) {
            loc_174ff68: // loop header
            if ((((int32_t)((((int32_t)x22) | ((int32_t)((((int32_t)x9) == 35)))))) & 1) == 0) goto loc_174ffa4;
            x8 = 0;
            x9 = (int64_t)((0 & 7));
            x22 = 1;
            x28 = 0;
            if (x9 == 0) goto loc_1750204;
            goto loc_17502e0;
        }
        x8 = (int64_t)(*(uint8_t*)(x20));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_175008c;
            goto loc_174ff68;
        }
        if (this->ptr_68 == 0) goto loc_174ff68;
        loc_175008c:
        this->vfunc_8(&local_28) /* Sexy::EncodingParser::vfunc_8 */;
        x8 = 4;
        x9 = (int64_t)((4 & 7));
        x27 = 0;
        x28 = 1;
        if (x9 != 0) {
            goto loc_17502e0;
        }
        goto loc_1750204;
        loc_174ffa4:
        x28 = 0;
        goto loc_174ffa8;
        loc_17501e0:
        local_20 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_20)) ^ ((int32_t)(local_24))))) ^ 1))));
        if (((local_24) & 1) != 0) goto loc_1750064;
        goto loc_1750114;
        loc_17501f8:
        if (((local_24) & 1) != 0) goto loc_1750064;
        goto loc_1750114;
        loc_1750304:
        if (this->ptr_68 != 0) {
            loc_175030c:
            auto call_98_1 = sub_174fb80(this, x20);
            if (((call_98_1) & 1) == 0) goto loc_1750360;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(uint8_t*)(x20) = 0;
                x8 = (int64_t)(local_10);
            } else {
                this->ptr_68 = 0;
                x8 = (int64_t)(this->ptr_70);
            }
            *(int32_t*)(x8) = 0;
        }
        goto loc_175033c;
        loc_1750360:
        x21 = 0;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_174fdf0;
        loc_1750370:
        this->ptr_68 = 0;
        x20 = (int64_t)(this->ptr_70);
        loc_1750378:
        *(int32_t*)(x20) = 0;
        this->i32_58 = 0;
        this->vfunc_4() /* Sexy::EncodingParser::vfunc_4 */;
        goto loc_1750390;
        // 0x174fd4c..0x1750420: 437 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 122 basic blocks (5 unwind)
    }

    // vtable[14] @ 0x1750420 (2252 bytes, 563 instructions)
    // strings: ["U","I","I"]
    // floats: [4.55e-322]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        *(int32_t*)((this + 0x58)) = 0;
        x8 = (int64_t)(((this + 0x58) - 0x18));
        x20 = (int64_t)((this + 0x58));
        x22 = (int64_t)(arg1);
        x25 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint8_t*)(x8) = 0;
            x8 = (int64_t)((x8 + 0x4));
        } else {
            this->ptr_48 = 0;
            x8 = (int64_t)(this->ptr_50);
        }
        *(int32_t*)(x8) = 0;
        sub_5ba964((this + 96), g_data_0x1c48058, 0);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        auto call_3_2 = Sexy_EncodingParser_vfunc_3_0x154a280(this, arg1);
        x21 = (int64_t)((this + 96));
        if (((call_3_2) & 1) != 0) {
            local_8 = (int64_t)((x21 + 4));
            local_24 = 0;
            d8 = (double)(4.55e-322);
        } else {
            sub_14cfa34(arg1, /* sret_x8= */ &local_28);
            auto call_5_2 = sub_7bd5d8(&local_28, 0, "U", 21);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_5_2) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_5_2);
            *(int64_t*)(call_5_2) = 0;
            *(int64_t*)((char*)(call_5_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_5_2) + 0x10) = 0;
            auto vcall_5_3 = this->vfunc_10(&local_40) /* Sexy::DescParser::vfunc_10 */;
            x22 = (int64_t)(((int32_t)(vcall_5_3)));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            loc_1750548: // loop header
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                loc_1750550: // loop header
                local_60 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_1750558: // loop header
            if (this != 0) {
                x8 = (int64_t)(local_78);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_70);
                    goto loc_1750598;
                }
                x0 = (int64_t)(this);
                loc_1750598:
                operator_delete@plt(x0);
            }
            return (((int32_t)x22) & 1);
        }
        loc_17505e4: // loop header
        auto vcall_23_1 = this->vfunc_5() /* Sexy::EncodingParser::vfunc_5 */;
        if (((vcall_23_1) & 1) == 0) {
            local_1c = 0;
            local_20 = 0;
            x23 = 0;
            x24 = 0;
            x26 = 1;
            x27 = 0;
            loc_1750944: // loop header
            auto vcall_82_1 = this->vfunc_7(&local_28) /* Sexy::EncodingParser::vfunc_7 */;
            x0 = (int64_t)(vcall_82_1);
            if (((int32_t)(x0)) != 0) {
                if (((int32_t)x0) != 1) {
                    if (((int32_t)x0) != 2) goto loc_1750610;
                    x8 = 4;
                    x9 = (int64_t)((4 & 7));
                    if (x9 == 0) goto loc_1750944;
                    goto loc_1750a34;
                }
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                sub_5b5b84(&local_40, "I", 17);
                auto vcall_87_2 = this->vfunc_10(&local_40) /* Sexy::DescParser::vfunc_10 */;
                x22 = (int64_t)(((int32_t)(vcall_87_2)));
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                x8 = 1;
                x9 = (int64_t)((1 & 7));
                if (x9 == 0) goto loc_1750944;
                goto loc_1750a34;
            }
            x8 = (int64_t)((((int32_t)(local_28)) - 9));
            x9 = (int64_t)(local_28);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(23)) {
                x8 = 0;
                switch (((uint32_t)(0))) { // jump table @ 0x1c6c350
                    case 0: case 23: goto loc_17509f8;
                    case 1: goto loc_1750664;
                    case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: goto loc_17509fc;
                    case 4: goto loc_1750a2c;
                    default: goto loc_17509fc;
                }
                loc_17509f8:
                x24 = (int64_t)((((int32_t)x26) | ((int32_t)x24)));
            }
            loc_17509fc:
            if ((((int32_t)x26) & 1) == 0) goto loc_1750674;
            loc_1750a00:
            if ((uint64_t)(((int32_t)x9)) > (uint64_t)(32)) goto loc_17506bc;
            if (((1 << (((int32_t)x9) & 63)) & 0x100000600) == 0) goto loc_17506bc;
            x8 = 0;
            x26 = 1;
            loc_1750a2c:
            x9 = (int64_t)((((int32_t)x8) & 7));
            if (x9 == 0) goto loc_1750944;
            loc_1750a34:
            if (((int32_t)x9) == 4) {
                x8 = (int64_t)(*(uint8_t*)(x21));
                if (((x8) & 1) != 0) goto loc_1750a60;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1750a68;
                goto loc_17505e4;
            }
            if (((int32_t)x8) == 0) goto loc_17505e4;
            goto loc_1750548;
        }
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint8_t*)(x21) = 0;
            x8 = (int64_t)(local_8);
        } else {
            this->ptr_68 = 0;
            x8 = (int64_t)(this->ptr_70);
        }
        *(int32_t*)(x8) = 0;
        this->i32_58 = 0;
        this->vfunc_4() /* Sexy::EncodingParser::vfunc_4 */;
        x8 = (int64_t)(local_70);
        x9 = (int64_t)((((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)((((int64_t)((local_78 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab))) >= 1) {
            x22 = 0;
            x23 = 0;
            x24 = (int64_t)(((int32_t)(x9)));
            loc_1750b70:
            this->i32_58 = ((int32_t)(*(int32_t*)((char*)(local_58) + (x23 << 2))));
            if (((this - x8) + 96) != x22) {
                auto v124_1 = (((((int32_t)(*(uint8_t*)((x8 + x22)))) & 1) == 0) ? ((x8 + x22) + 4) : *(int64_t*)((char*)((x8 + x22)) + 0x10));
                auto v124_2 = (((((int32_t)(*(uint8_t*)((x8 + x22)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x8 + x22))) >> 1) : *(int64_t*)((char*)((x8 + x22)) + 0x8));
                sub_5ba964(x21, v124_1, v124_2);
            }
            auto call_125_1 = sub_174fb80(this, x21);
            if (((call_125_1) & 1) == 0) goto loc_1750be8;
            x23 = (int64_t)((x23 + 1));
            if (x23 < x24) goto loc_1750b68;
        }
        x22 = 1;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            loc_1750bdc: // loop header
            *(uint8_t*)(x21) = 0;
            x8 = (int64_t)(local_8);
        } else {
            loc_1750bf4:
            this->ptr_68 = 0;
            x8 = (int64_t)(this->ptr_70);
        }
        *(int32_t*)(x8) = 0;
        *(int32_t*)(x20) = 0;
        x0 = (int64_t)(local_58);
        if (x0 != 0) goto loc_1750550;
        goto loc_1750558;
        loc_17505d8: // loop header
        this->ptr_68 = 0;
        *(int32_t*)(this->ptr_70) = 0;
        goto loc_17505e4;
        loc_1750610: // loop header
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, "I", 14);
        auto vcall_25_2 = this->vfunc_10(&local_40) /* Sexy::DescParser::vfunc_10 */;
        x22 = (int64_t)(((int32_t)(vcall_25_2)));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x8 = 1;
        x9 = (int64_t)((1 & 7));
        if (x9 != 0) {
            goto loc_1750a34;
        }
        goto loc_1750944;
        loc_1750664:
        local_24 = (int64_t)(((int32_t)((((int32_t)(local_24)) + 1))));
        if ((((int32_t)x26) & 1) == 0) {
            loc_1750674: // loop header
            x24 = (int64_t)((((int32_t)x24) & ((int32_t)((((int32_t)x9) != 10)))));
            x26 = (int64_t)((((int32_t)x9) == 10));
            if ((((int32_t)((((int32_t)x27) & ((int32_t)(x26))))) & 1) != 0) {
                x8 = 0;
                x9 = (int64_t)((0 & 7));
                x26 = 1;
                x27 = 0;
                if (x9 == 0) goto loc_1750944;
                goto loc_1750a34;
            }
            if ((((int32_t)x27) & 1) != 0) {
                x8 = 0;
                x9 = (int64_t)((0 & 7));
                x27 = 1;
                if (x9 == 0) goto loc_1750944;
                goto loc_1750a34;
            }
            loc_1750710:
            if (((int32_t)x9) == 92) {
                if ((((int32_t)((((int32_t)x23) | (~((int32_t)((((int32_t)(local_20)) | ((int32_t)(local_1c))))))))) & 1) != 0) goto loc_17507b8;
                x8 = 0;
                x9 = (int64_t)((0 & 7));
                x23 = 1;
                x27 = 0;
                if (x9 == 0) goto loc_1750944;
                goto loc_1750a34;
            }
            if ((((int32_t)((((int32_t)(local_1c)) | ((int32_t)((((int32_t)x9) != 39)))))) & 1) != 0) {
                if ((((int32_t)((((int32_t)((((int32_t)x9) != 34))) | ((int32_t)(local_20))))) & 1) == 0) goto loc_175092c;
                if (((int32_t)x9) != 59) goto loc_17507b8;
                auto v51_1 = (((int32_t)(local_1c)) | ((int32_t)((((int32_t)(local_20)) | ((int32_t)((((this->u8_3c) & 1) == 0)))))));
                if (((v51_1) & 1) != 0) goto loc_17507b8;
                local_1c = 0;
                local_20 = 0;
                x8 = 4;
                x9 = (int64_t)((4 & 7));
                x27 = 0;
                if (x9 == 0) goto loc_1750944;
                goto loc_1750a34;
            }
            local_20 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_20)) ^ ((int32_t)x23)))) ^ 1))));
            loc_17507b8:
            if ((((int32_t)x23) & 1) != 0) {
                loc_17507bc: // loop header
                x8 = (int64_t)(*(uint8_t*)(x21));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((this->ptr_60 & 0xfffffffffffffffe) - 1));
                    x23 = (int64_t)(this->ptr_68);
                    if (x23 == x1) goto loc_1750830;
                    loc_17507d8: // loop header
                    if ((((int32_t)x8) & 1) == 0) goto loc_1750854;
                    loc_17507dc: // loop header
                    this->ptr_68 = (x23 + 1);
                    x8 = (int64_t)(this->ptr_70);
                    goto loc_1750864;
                }
                x1 = 4;
                x23 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x23 != 4) goto loc_17507d8;
                loc_1750830:
                sub_9a8328(x21, x1, 1, x1, x1, 0, 0);
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_17507dc;
                loc_1750854:
                *(uint8_t*)(x21) = ((int32_t)((((int32_t)((((int32_t)x23) << 1))) + 2)));
                x8 = (int64_t)(local_8);
                loc_1750864:
                *(double*)((char*)(x8) + (x23 << 2)) = d8;
            }
            loc_175086c: // loop header
            x8 = (int64_t)(*(uint8_t*)(x21));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_17508b4;
                loc_175087c: // loop header
                x25 = (int64_t)(local_28);
                if ((((int32_t)x8) & 1) == 0) goto loc_17508c8;
                loc_1750884: // loop header
                x1 = (int64_t)(((this->ptr_60 & 0xfffffffffffffffe) - 1));
                x28 = (int64_t)(this->ptr_68);
                if (x28 == x1) goto loc_17508d8;
                loc_1750898: // loop header
                if ((((int32_t)x8) & 1) == 0) goto loc_17508fc;
                loc_175089c: // loop header
                this->ptr_68 = (x28 + 1);
                x9 = (int64_t)(this->ptr_70);
                goto loc_175090c;
            }
            if (this->ptr_68 != 0) goto loc_175087c;
            loc_17508b4:
            *(int32_t*)(x20) = ((int32_t)((((int32_t)(local_24)) + 1)));
            x25 = (int64_t)(local_28);
            if ((((int32_t)x8) & 1) != 0) goto loc_1750884;
            loc_17508c8:
            x1 = 4;
            x28 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x28 != 4) goto loc_1750898;
            loc_17508d8:
            sub_9a8328(x21, x1, 1, x1, x1, 0, 0);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_175089c;
            loc_17508fc:
            *(uint8_t*)(x21) = ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + 2)));
            x9 = (int64_t)(local_8);
            loc_175090c:
            *(int32_t*)((x9 + (x28 << 2))) = ((int32_t)x25);
            *(int32_t*)((char*)((x9 + (x28 << 2))) + 0x4) = 0;
            x8 = 0;
            x9 = (int64_t)((0 & 7));
            x23 = 0;
            x27 = 0;
            if (x9 != 0) {
                goto loc_1750a34;
            }
            goto loc_1750944;
        }
        goto loc_1750a00;
        loc_17506bc: // loop header
        if ((((int32_t)((((int32_t)x24) | ((int32_t)(((((int32_t)(this->u8_3c)) & 2) == 0)))))) & 1) != 0) {
            loc_17506d0: // loop header
            if ((((int32_t)((((int32_t)x27) | ((int32_t)((((int32_t)x9) == 35)))))) & 1) == 0) goto loc_175070c;
            x8 = 0;
            x9 = (int64_t)((0 & 7));
            x26 = 0;
            x27 = 1;
            if (x9 == 0) goto loc_1750944;
            goto loc_1750a34;
        }
        x8 = (int64_t)(*(uint8_t*)(x21));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_17507f4;
            goto loc_17506d0;
        }
        if (this->ptr_68 == 0) goto loc_17506d0;
        loc_17507f4:
        this->vfunc_8(&local_28) /* Sexy::EncodingParser::vfunc_8 */;
        x8 = 4;
        x9 = (int64_t)((4 & 7));
        x24 = 0;
        x26 = 1;
        if (x9 != 0) {
            goto loc_1750a34;
        }
        goto loc_1750944;
        loc_175070c:
        x26 = 0;
        goto loc_1750710;
        loc_175092c:
        local_1c = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_1c)) ^ ((int32_t)x23)))) ^ 1))));
        if ((((int32_t)x23) & 1) != 0) goto loc_17507bc;
        goto loc_175086c;
        loc_1750a60:
        if (this->ptr_68 == 0) goto loc_17505e4;
        loc_1750a68:
        x0 = (int64_t)(local_78);
        if (x0 != local_80) {
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)(x0) = 0;
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_1750aa8;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x21);
            goto loc_1750ab0;
        }
        sub_6efb8c(&local_70, x21);
        loc_1750abc:
        x8 = (int64_t)(local_60);
        if (x8 != local_68) {
            *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x20)));
            local_60 = (int64_t)((x8 + 0x4));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_17505d8;
            goto loc_1750af4;
        }
        sub_5ff174(&local_58, x20);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_17505d8;
        loc_1750af4:
        *(uint8_t*)(x21) = 0;
        *(int32_t*)(local_8) = 0;
        goto loc_17505e4;
        loc_1750aa8:
        sub_5b5b84(x0, this->ptr_70, this->ptr_68);
        loc_1750ab0:
        local_78 = (int64_t)((local_78 + 24));
        goto loc_1750abc;
        loc_1750b68: // loop header
        x8 = (int64_t)(local_70);
        x22 = (int64_t)((x22 + 24));
        goto loc_1750b70;
        loc_1750be8:
        x22 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_1750bdc;
        goto loc_1750bf4;
        // 0x1750420..0x1750cec: 563 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 164 basic blocks (10 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6efb8c (412 bytes, 103 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6efb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_6efd00;
            }
            auto call_3_1 = operator_new@plt(((x25 + (x25 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_6efc1c: // loop header
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x10) = 0;
            *(int64_t*)((x23 + (x21 * 24))) = 0;
            x21 = (int64_t)((x23 + (x21 * 24)));
            x26 = 24;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg1);
            } else {
                auto call_6_1 = sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_1);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x23 + (x25 * x26)));
            x9 = (int64_t)((x21 + 24));
            if (x24 != x19) {
                do {
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x24) - 0x8);
                    *(__int128*)((char*)(x21) - 0x18) = *(__int128*)((char*)(x24) - 0x18);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x8) = 0;
                    x21 = (int64_t)((x21 - 24));
                    x24 = (int64_t)((x24 - 24));
                } while (x19 != x24);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x19) {
                x20 = (int64_t)(x24);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_13_1);
                    }
                    x24 = (int64_t)(x20);
                } while (x19 != x24);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6efd00:
        x23 = 0;
        goto loc_6efc1c;
        // 0x6efb8c..0x6efd28: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x14cf268 (356 bytes, 89 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cf268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_5b5f6c(sret_x8, v0_1);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_0_2);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (v0_3 != 0) {
            x8 = 0;
            x22 = (int64_t)((arg0 + 4));
            x23 = (int64_t)((sret_x8 + 4));
            x24 = 1;
            do {
                auto call_2_1 = towupper@plt(*(int32_t*)((char*)((((((int32_t)x9) & 1) != 0) ? x22 : *(int64_t*)((char*)(arg0) + 0x10))) + (x8 << 2)));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(uint8_t*)(sret_x8));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)(sret_x8) & 0xfffffffffffffffe) - 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x25 == x1) goto loc_14cf330;
                    loc_14cf30c: // loop header
                    if ((((int32_t)x8) & 1) == 0) goto loc_14cf354;
                    loc_14cf310: // loop header
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x25 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                    goto loc_14cf364;
                }
                x1 = 4;
                x25 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x25 != 4) goto loc_14cf30c;
                loc_14cf330:
                auto call_7_1 = sub_9a8328(sret_x8, x1, 1, x1, x1, 0, 0);
                x0 = (int64_t)(call_7_1);
                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_14cf310;
                loc_14cf354:
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                x8 = (int64_t)(x23);
                loc_14cf364:
                *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x21);
                *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                auto v9_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                bool cond_9 = ((uint64_t)(v9_1) > (uint64_t)(((int32_t)x24)));
                x8 = (int64_t)(((int32_t)x24));
                x9 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (cond_9);
        }
        return x0;
        // 0x14cf268..0x14cf3cc: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x174b83c (328 bytes, 82 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            x20 = (int64_t)(arg0);
            x22 = (int64_t)((arg1 + 4));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x9 = (int64_t)(*(uint8_t*)(arg1));
                x10 = (int64_t)((x23 + 0x20));
                x24 = (int64_t)(v2_1);
                x25 = (int64_t)(v2_2);
                if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) != 0) {
                    auto call_3_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (x10 + 4) : *(int64_t*)((char*)(x23) + 0x30)), (((((int32_t)x9) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_174b8d8;
                }
                x0 = (int64_t)((((uint64_t)(x25) >= (uint64_t)(x24)) ? ((int32_t)(((uint64_t)(x24) < (uint64_t)(x25)))) : (~0)));
                loc_174b8d8:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                auto v7_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                x23 = (int64_t)(v7_1);
                x24 = (int64_t)(v7_2);
                if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) != 0) {
                    auto call_8_1 = wmemcmp@plt((((((int32_t)x10) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)), (((((int32_t)x9) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(x20) + 0x30)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) {
                            loc_174b968:
                            return x20;
                        }
                        goto loc_174b964;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x23)) goto loc_174b968;
            }
        }
        loc_174b964:
        x20 = (int64_t)(arg0);
        goto loc_174b968;
        // 0x174b83c..0x174b984: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x174bbf8 (324 bytes, 81 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174bbf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_174bd18;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_174bca4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_174bca4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_174bcb0: // loop header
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
        loc_174bd18:
        x23 = 0;
        goto loc_174bcb0;
        // 0x174bbf8..0x174bd3c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x174f5b8 (1480 bytes, 370 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174f5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_c = 0;
        local_64 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        local_30 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x10 = (int64_t)(*(int32_t*)(((arg4 == 0) ? &local_64 : arg4)));
        x19 = (int64_t)(__tp_idr_el0());
        x23 = (int64_t)(((arg4 == 0) ? &local_64 : arg4));
        if (((int32_t)(x10)) < ((int32_t)(v0_1))) {
            local_40 = (int64_t)((arg1 + 4));
            local_20 = (int64_t)((x2 + 16));
            local_28 = (int64_t)(x2);
            local_38 = (int64_t)(&vtable_Sexy_SingleDataElement);
            local_c = (int64_t)(((int32_t)x3));
            local_18 = (int64_t)(&vtable_Sexy_ListDataElement);
            x8 = 0;
            x9 = 0;
            x19 = 0;
            x20 = 0;
            x25 = 0;
            x26 = 0;
            do {
                *(int32_t*)(x23) = ((int32_t)((((int32_t)x10) + 1)));
                auto v29_1 = *(int32_t*)((char*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? local_40 : *(int64_t*)((char*)(arg1) + 0x10))) + (((int64_t)(int32_t)(((int32_t)x10))) << 2));
                x10 = (int64_t)((((int32_t)(v29_1)) - 9));
                x28 = (int64_t)(v29_1);
                if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(35)) {
                    x10 = (int64_t)((((int32_t)(((uint64_t)(0x800800003) >> (((int32_t)x10) & 63)))) & 1));
                    if ((((int32_t)x9) & 1) != 0) goto loc_174f8dc;
                    loc_174f874: // loop header
                    if ((((int32_t)((((int32_t)x25) | ((int32_t)((((int32_t)x28) != 39)))))) & 1) == 0) goto loc_174f670;
                    if (((int32_t)x28) == 92) goto loc_174f6e0;
                    if (((int32_t)x28) != 34) goto loc_174f674;
                    x25 = (int64_t)((((int32_t)((((int32_t)x25) ^ ((int32_t)x20)))) ^ 1));
                    if ((((int32_t)x20) & 1) != 0) goto loc_174f678;
                    loc_174f8a0:
                    if ((((int32_t)x25) & 1) != 0) goto loc_174f678;
                    if (((int32_t)x28) == 40) goto loc_174f704;
                    if (((int32_t)x28) == 61) goto loc_174f6ec;
                    if (((int32_t)x28) == 41) goto loc_174faa0;
                    if (((int32_t)x10) == 0) goto loc_174f790;
                    if (x26 == 0) goto loc_174f7d0;
                    x9 = (int64_t)(*(uint8_t*)((char*)(x26) + 0x10));
                    if (((x9) & 1) != 0) goto loc_174f80c;
                    x10 = (int64_t)(((uint64_t)(x9) >> 1));
                    goto loc_174f810;
                }
                x10 = 0;
                if ((((int32_t)x9) & 1) == 0) goto loc_174f874;
                loc_174f8dc:
                x27 = 1;
                loc_174f8e0:
                if (x26 == 0) goto loc_174f688;
                x21 = (int64_t)(((int32_t)x8));
                if (((int32_t)x27) != 0) {
                    loc_174f8ec:
                    sub_5b7308((x26 + 16), "\\", 1);
                }
                loc_174f900:
                x8 = (int64_t)(*(uint8_t*)((x26 + 0x10)));
                x27 = (int64_t)((x26 + 0x10));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)((char*)(x26) + 0x10) & 0xfffffffffffffffe) - 1));
                    x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                    if (x24 == x1) goto loc_174f934;
                    goto loc_174f954;
                }
                x1 = 4;
                x24 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x24 == 4) {
                    loc_174f934:
                    sub_9a8328(x27, x1, 1, x1, x1, 0, 0);
                    x8 = (int64_t)(*(uint8_t*)(x27));
                }
                loc_174f954:
                if ((((int32_t)x8) & 1) != 0) {
                    *(int64_t*)((char*)(x26) + 0x18) = (x24 + 1);
                    x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                } else {
                    *(uint8_t*)(x27) = ((int32_t)((((int32_t)((((int32_t)x24) << 1))) + 2)));
                    x27 = (int64_t)((x27 + 0x4));
                }
                *(int32_t*)((x27 + (x24 << 2))) = ((int32_t)x28);
                *(int32_t*)((char*)((x27 + (x24 << 2))) + 0x4) = 0;
                x9 = 0;
                loc_174f980:
                auto v57_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
                x8 = (int64_t)(((int32_t)x21));
                x10 = (int64_t)(*(int32_t*)(x23));
            } while (((int32_t)(x10)) < ((int32_t)(v57_1)));
            if ((((int32_t)x20) & 1) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_58 = 0;
                sub_5b5b84(&local_48, "U", 26);
                x20->vfunc_10(&local_48);
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x50));
                loc_174f9dc: // loop header
                if (((local_48) & 1) != 0) goto loc_174fa90;
                goto loc_174fa98;
            }
            x3 = (int64_t)(local_c);
            if ((((int32_t)x25) & 1) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_58 = 0;
                sub_5b5b84(&local_48, "U", 26);
                x20->vfunc_10(&local_48);
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x50));
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                loc_174fa3c:
                x0 = 0;
                goto loc_174fab0;
            }
        }
        if ((((int32_t)x3) & 1) != 0) {
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            sub_5b5b84(&local_48, "U", 17);
            x21->vfunc_10(&local_48);
            if (((local_48) & 1) != 0) {
                loc_174fa90:
                operator_delete@plt(local_58);
            }
            loc_174fa98:
            x0 = 0;
            goto loc_174fab0;
        }
        loc_174faac:
        x0 = 1;
        loc_174fab0:
        return x0;
        loc_174f670: // loop header
        x20 = (int64_t)((((int32_t)x20) ^ 1));
        loc_174f674: // loop header
        if ((((int32_t)x20) & 1) != 0) {
            loc_174f678: // loop header
            x21 = 0;
            x27 = 0;
            if ((((int32_t)x8) & 1) == 0) goto loc_174f8e0;
            loc_174f68c: // loop header
            auto call_7_1 = operator_new@plt(48);
            *(uint8_t*)((char*)(call_7_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
            *(int64_t*)(call_7_1) = local_38;
            *(int64_t*)((char*)(call_7_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
            x26 = (int64_t)(call_7_1);
            if (x19 != 0) {
                *(int64_t*)((char*)(x19) + 0x28) = x26;
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x18));
                x10 = (int64_t)(local_28);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x10) + 0x20))) {
                    *(int64_t*)(x8) = x26;
                    *(int64_t*)((char*)(x10) + 0x18) = (*(int64_t*)((char*)(x10) + 0x18) + 8);
                } else {
                    sub_174bbf8(local_20, &local_48);
                }
            }
            x19 = 0;
            if ((((int32_t)x27) & 1) != 0) goto loc_174f8ec;
            goto loc_174f900;
        }
        goto loc_174f8a0;
        loc_174f688: // loop header
        x21 = (int64_t)(((int32_t)x8));
        goto loc_174f68c;
        loc_174f6e0: // loop header
        x9 = 1;
        x21 = (int64_t)(((int32_t)x8));
        goto loc_174f980;
        loc_174f6ec: // loop header
        x9 = 0;
        x19 = (int64_t)(x26);
        x20 = 0;
        x21 = 1;
        x25 = 0;
        goto loc_174f980;
        loc_174f704: // loop header
        if ((((int32_t)((((int32_t)x8) | ((int32_t)((x26 == 0)))))) & 1) != 0) {
            auto call_14_1 = operator_new@plt(40);
            *(int64_t*)(call_14_1) = local_18;
            *(int64_t*)((char*)(call_14_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = 0;
            *(uint8_t*)((char*)(call_14_1) + 0x8) = 1;
            auto call_14_2 = sub_174f5b8(local_30, arg1, call_14_1, 1, x23);
            x27 = (int64_t)(call_14_1);
            if (((call_14_2) & 1) != 0) {
                if (x19 != 0) {
                    *(int64_t*)((char*)(x19) + 0x28) = x27;
                    x9 = 0;
                    x19 = 0;
                    x20 = 0;
                    x21 = 0;
                    x25 = 0;
                    x26 = 0;
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x18));
                    x10 = (int64_t)(local_28);
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x10) + 0x20))) {
                        *(int64_t*)(x8) = x27;
                        *(int64_t*)((char*)(x10) + 0x18) = (*(int64_t*)((char*)(x10) + 0x18) + 8);
                    } else {
                        sub_174bbf8(local_20, &local_48);
                    }
                    x9 = 0;
                    x19 = 0;
                    x20 = 0;
                    x21 = 0;
                    x25 = 0;
                    x26 = 0;
                }
                goto loc_174f980;
            }
            goto loc_174fa3c;
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "U", 21);
        x20->vfunc_10(&local_48);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x50));
        goto loc_174f9dc;
        loc_174f790: // loop header
        x20 = 0;
        x21 = 0;
        x25 = 0;
        x27 = 0;
        if ((((int32_t)x8) & 1) != 0) goto loc_174f68c;
        goto loc_174f8e0;
        loc_174f7d0: // loop header
        x9 = 0;
        x20 = 0;
        x21 = (int64_t)(((int32_t)x8));
        x25 = 0;
        goto loc_174f980;
        loc_174f80c: // loop header
        x10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
        loc_174f810: // loop header
        x9 = 0;
        x20 = 0;
        x21 = (int64_t)((((int32_t)x8) | ((int32_t)((x10 != 0)))));
        x25 = 0;
        goto loc_174f980;
        loc_174faa0:
        if (((local_c) & 1) != 0) {
            goto loc_174faac;
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "U", 19);
        x20->vfunc_10(&local_48);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x50));
        goto loc_174f9dc;
        // 0x174f5b8..0x174fb80: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 84 basic blocks (3 unwind)
    }

    // helper @ 0x174fb80 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_174fb80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = (int64_t)(&vtable_Sexy_ListDataElement);
        local_38 = 0;
        local_30 = 0;
        auto call_0_1 = sub_174f5b8(this, arg1, &local_20, 0, 0);
        x19 = (int64_t)(this);
        x21 = (int64_t)(&vtable_Sexy_ListDataElement);
        if (((call_0_1) & 1) != 0) {
            x8 = (int64_t)(local_30);
            if (local_38 == x8) {
                loc_174fbe4: // loop header
                x19 = 1;
                goto loc_174fc58;
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x8)) + 0x8))) != 0) {
                local_8 = 0;
                local_18 = 0;
                sub_5b5b84(&local_8, "M", 15);
                this->vfunc_10(&local_8) /* Sexy::DescParser::vfunc_10 */;
                if (((local_8) & 1) == 0) goto loc_174fc54;
                operator_delete@plt(local_18);
                goto loc_174fc54;
            }
            auto vcall_6_1 = this->vfunc_12(&local_20) /* Sexy::DescParser::vfunc_12 */;
            if (((vcall_6_1) & 1) != 0) goto loc_174fbe4;
        }
        loc_174fc54:
        x19 = 0;
        loc_174fc58:
        local_20 = (int64_t)((x21 + 16));
        x0 = (int64_t)(local_30);
        x9 = (int64_t)(local_38);
        if (x9 != x0) {
            x21 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x21 << 3)));
                if (x8 != 0) {
                    x8->vfunc_1();
                    x0 = (int64_t)(local_30);
                    x9 = (int64_t)(local_38);
                }
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((x9 - x0)) >> 3)));
        }
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        // 0x174fb80..0x174fd4c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x1750cec (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1750cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1750cec(arg0, *(int64_t*)(arg1));
            sub_1750cec(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1750cec..0x1750d48: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24e9778) ---
    //   [0] 0x174d810  own implementation (rendered above); introduced by Sexy::EncodingParser; deleting destructor (calls operator delete)
    //   [1] 0x174d86c  own implementation (rendered above); introduced by Sexy::EncodingParser
    //   [2] 0x1549b14  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [3] 0x154a280  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [4] 0x154a79c  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [5] 0x154a808  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [6] 0x154a878  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [7] 0x154a9cc  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [8] 0x154aad0  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [9] 0x154ab0c  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [10] 0x174d870  own implementation (rendered above); introduced by Sexy::DescParser
    //   [11] 0x174d8d4  own implementation (rendered above); introduced by Sexy::DescParser
    //   [12] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::DescParser
    //   [13] 0x174fd4c  own implementation (rendered above); introduced by Sexy::DescParser
    //   [14] 0x1750420  own implementation (rendered above); introduced by Sexy::DescParser
};
