// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::XMLParser | VTable: 0x24e9870 (11 virtual slots) | type_info 0x24e98d0
// C++ name: Sexy::XMLParser
// Inheritance (RTTI primary bases): Sexy::XMLParser -> Sexy::EncodingParser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_XMLParser : public Sexy_EncodingParser {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int32_t i32_70; // +0x70
    uint8_t u8_74; // +0x74
    uint8_t u8_75; // +0x75
    uint8_t u8_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88

    // vtable[0] @ 0x175145c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_XMLParser;
        if (((this->u8_78) & 1) == 0) {
            if (((this->u8_58) & 1) != 0) goto loc_17514bc;
            loc_175148c: // loop header
            if (((this->u8_40) & 1) != 0) {
                loc_1751494: // loop header
                operator_delete@plt(this->ptr_50);
            }
            loc_175149c: // loop header
            return Sexy_EncodingParser_vfunc_0_0x1549a10(this);
        }
        operator_delete@plt(this->ptr_88);
        if (((this->u8_58) & 1) == 0) goto loc_175148c;
        loc_17514bc:
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) != 0) goto loc_1751494;
        goto loc_175149c;
        // 0x175145c..0x17514d0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x17514d0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_XMLParser;
        if (((this->u8_78) & 1) == 0) {
            if (((this->u8_58) & 1) != 0) goto loc_1751538;
            loc_1751500: // loop header
            if (((this->u8_40) & 1) != 0) {
                loc_1751508: // loop header
                operator_delete@plt(this->ptr_50);
            }
            loc_1751510: // loop header
            Sexy_EncodingParser_vfunc_0_0x1549a10(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_88);
        if (((this->u8_58) & 1) == 0) goto loc_1751500;
        loc_1751538:
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) != 0) goto loc_1751508;
        goto loc_1751510;
        // 0x17514d0..0x175154c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x17519c0 (452 bytes, 113 instructions) - deleting destructor (calls operator delete)
    // strings: ["Unable to open file "]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = Sexy_EncodingParser_vfunc_3_0x154a280(this);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)((this + 64));
            if (x0 != arg1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v2_1);
            }
            x8 = (int64_t)((this + 0x78));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1751ab4;
            x9 = (int64_t)((x8 + 4));
            goto loc_1751ab8;
        }
        this->i32_70 = 0;
        sub_695840("Unable to open file ", arg1, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        this->u8_74 = 1;
        x0 = (int64_t)((this + 88));
        if (x0 != &local_20) {
            sub_5ba964(x0, ((((local_20) & 1) == 0) ? (&local_20 | 4) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = 0;
        loc_1751b10:
        return x0;
        loc_1751ab4:
        x9 = (int64_t)(this->ptr_88);
        loc_1751ab8:
        *(int32_t*)(x9) = 0;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint8_t*)(x8) = 0;
        } else {
            this->ptr_80 = 0;
        }
        *(int32_t*)((char*)((this + 0x58)) + 0x18) = 1;
        *(uint8_t*)((char*)((this + 0x58)) + 0x1c) = 0;
        x8 = (int64_t)((this + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x9 = (int64_t)((x8 + 4));
        } else {
            x9 = (int64_t)(this->ptr_68);
        }
        *(int32_t*)(x9) = 0;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint8_t*)(x8) = 0;
        } else {
            this->ptr_60 = 0;
        }
        x0 = 1;
        goto loc_1751b10;
        // 0x17519c0..0x1751b84: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x1753c14 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x78));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x78)))) & 1) == 0) {
            x9 = (int64_t)((x8 + 4));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
        }
        *(int32_t*)(x9) = 0;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint8_t*)(x8) = 0;
        } else {
            *(int64_t*)((char*)(x0) + 0x80) = 0;
        }
        *(int32_t*)((char*)((x0 + 0x58)) + 0x18) = 1;
        *(uint8_t*)((char*)((x0 + 0x58)) + 0x1c) = 0;
        x8 = (int64_t)((x0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x9 = (int64_t)((x8 + 4));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
        }
        *(int32_t*)(x9) = 0;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint8_t*)(x8) = 0;
            return Sexy_EncodingParser_vfunc_6_0x154a878();
        }
        *(int64_t*)((char*)(x0) + 0x60) = 0;
        return Sexy_EncodingParser_vfunc_6_0x154a878(x0);
        // 0x1753c14..0x1753c84: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1751b84 (8092 bytes, 2023 instructions)
    // strings: ["/","U","I","U","U","E","'","'","<",">","/"," ","!","I","I","U"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_8c = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m68 = 0, local_m6c = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0;
        local_70 = (int64_t)((arg1 + 104));
        local_68 = (int64_t)((arg1 + 112));
        local_78 = (int64_t)((arg1 + 128));
        local_60 = (int64_t)((arg1 + 136));
        local_50 = (int64_t)((this + 124));
        local_98 = (int64_t)((arg1 + 84));
        local_80 = (int64_t)((arg1 + 36));
        local_28 = (int64_t)((&local_m90 | 4));
        local_30 = (int64_t)((this + 88));
        local_18 = (int64_t)((&local_m20 | 4));
        local_10 = (int64_t)((&local_100 | 4));
        x12 = (int64_t)((this + 120));
        x22 = (int64_t)((this + 88));
        x24 = (int64_t)((arg1 + 56));
        x25 = (int64_t)((arg1 + 32));
        x26 = (int64_t)((arg1 + 8));
        x27 = (int64_t)((arg1 + 80));
        x28 = (int64_t)((arg1 + 152));
        loc_1752cc0: // loop header
        *(int32_t*)(arg1) = 0;
        if (x26 != x12) {
            sub_5ba964(x26, ((((this->u8_78) & 1) == 0) ? local_50 : this->ptr_88), ((((this->u8_78) & 1) == 0) ? ((uint64_t)(this->u8_78) >> 1) : this->ptr_80));
        }
        sub_5ba964(x25, g_data_0x1c48058, 0);
        sub_5ba964(x24, g_data_0x1c48058, 0);
        sub_1730004(local_70, *(int64_t*)((char*)(arg1) + 0x70));
        *(int64_t*)((char*)(arg1) + 0x70) = 0;
        *(int64_t*)((char*)(arg1) + 0x78) = 0;
        *(int64_t*)((char*)(arg1) + 0x68) = local_68;
        sub_1730004(local_78, *(int64_t*)((char*)(arg1) + 0x88));
        *(int64_t*)((char*)(arg1) + 0x88) = 0;
        *(int64_t*)((char*)(arg1) + 0x90) = 0;
        *(int64_t*)((char*)(arg1) + 0x80) = local_60;
        x21 = (int64_t)(g_data_0x1c48058);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) == 0) {
            *(uint8_t*)(x27) = 0;
            x8 = (int64_t)(local_98);
        } else {
            *(int64_t*)((char*)(arg1) + 0x58) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
        }
        *(int32_t*)(x8) = 0;
        if (*(int64_t*)((char*)(arg1) + 0xa8) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg1) + 0xa0))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x98)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x98)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg1) + 0xa0));
            *(int64_t*)((char*)(arg1) + 0xa8) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if (x0 != x28) {
                do {
                    operator_delete@plt(x0);
                    int64_t prev_x0_210 = x0;
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                    x21 = (int64_t)(*(int64_t*)((char*)(prev_x0_210) + 0x8));
                } while (x0 != x28);
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0xc0) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg1) + 0xb8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0xb0)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0xb0)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg1) + 0xb8));
            *(int64_t*)((char*)(arg1) + 0xc0) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            if (x0 != x22) {
                do {
                    operator_delete@plt(x0);
                    int64_t prev_x0_213 = x0;
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                    x21 = (int64_t)(*(int64_t*)((char*)(prev_x0_213) + 0x8));
                } while (x0 != x22);
            }
        }
        local_90 = 0;
        local_8c = 0;
        local_m20 = 0;
        local_m18 = 0;
        local_m10 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m28 = 0;
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m68 = 0;
        local_m58 = 0;
        x23 = 0;
        x26 = 0;
        loc_1752e24: // loop header
        auto vcall_216_1 = this->vfunc_7(&local_m6c) /* Sexy::EncodingParser::vfunc_7 */;
        x0 = (int64_t)(vcall_216_1);
        if (((int32_t)(x0)) == 0) {
            x22 = (int64_t)(x28);
            x28 = (int64_t)(local_m6c);
            if (((int32_t)(x28)) == 10) {
                this->i32_70 = ((int32_t)((((int32_t)(this->i32_70)) + 1)));
            }
            x8 = (int64_t)(*(int32_t*)(arg1));
            if (((int32_t)(x8)) != 4) {
                if (((int32_t)x8) != 5) goto loc_1752eb0;
                x8 = (int64_t)(*(uint8_t*)(x27));
                if (((x8) & 1) == 0) goto loc_1752f38;
                x1 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x50) & 0xfffffffffffffffe) - 1));
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
                if (x21 == x1) goto loc_1752f48;
                loc_1752e88: // loop header
                if ((((int32_t)x8) & 1) == 0) goto loc_1752f6c;
                loc_1752e8c: // loop header
                *(int64_t*)((char*)(arg1) + 0x58) = (x21 + 1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
                goto loc_1752f7c;
            }
            x8 = (int64_t)(*(uint8_t*)(x27));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1752fac;
                goto loc_1752f9c;
            }
            if (*(int64_t*)((char*)(arg1) + 0x58) == 0) {
                loc_1752f9c:
                auto call_246_1 = iswspace@plt(((int32_t)x28));
                if (((int32_t)(call_246_1)) == 0) goto loc_1753230;
            }
            loc_1752fac:
            x21 = (int64_t)(x27);
            x28 = (int64_t)(x27);
            loc_1752fb4: // loop header
            x8 = (int64_t)(*(uint8_t*)(x21));
            x25 = (int64_t)(local_m6c);
            if (((x8) & 1) != 0) {
                x1 = (int64_t)(((*(int64_t*)(x28) & 0xfffffffffffffffe) - 1));
                x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                if (x24 == x1) goto loc_1753070;
                loc_1752fd4: // loop header
                if ((((int32_t)x8) & 1) == 0) goto loc_1753094;
                loc_1752fd8: // loop header
                *(int64_t*)((char*)(x28) + 0x8) = (x24 + 1);
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                goto loc_17530a4;
            }
            x1 = 4;
            x24 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x24 != 4) goto loc_1752fd4;
            loc_1753070:
            sub_9a8328(x28, x1, 1, x1, x1, 0, 0);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_1752fd8;
            loc_1753094:
            *(uint8_t*)(x21) = ((int32_t)((((int32_t)((((int32_t)x24) << 1))) + 2)));
            x8 = (int64_t)((x28 + 4));
            loc_17530a4:
            *(int32_t*)((x8 + (x24 << 2))) = ((int32_t)x25);
            *(int32_t*)((char*)((x8 + (x24 << 2))) + 0x4) = 0;
            x8 = (int64_t)(*(uint8_t*)(x21));
            if (((x8) & 1) == 0) {
                x9 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x9 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
            }
            if (((int32_t)(local_m6c)) != 62) goto loc_1752e20;
            if (((int32_t)x9) < 2) goto loc_1752e20;
            x9 = (int64_t)(((int64_t)((0xfffffffe00000000 + (x9 << 32))) >> 32));
            if ((((int32_t)x8) & 1) == 0) {
                x10 = (int64_t)((x28 + 4));
            } else {
                x10 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            }
            if (((int32_t)(*(int32_t*)((char*)(x10) + (x9 << 2)))) != 63) goto loc_1752e20;
            goto loc_1751c90;
        }
        if (((int32_t)x0) != 1) {
            if (((int32_t)x0) != 3) goto loc_17536ec;
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            sub_5b5b84(&local_m90, "I", 14);
            this->u8_74 = 1;
            x21 = (int64_t)(x13);
            if (x22 == &local_m90) goto loc_175374c;
            sub_5ba964(x22, ((((local_m90) & 1) == 0) ? local_28 : local_m80), ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
            goto loc_175374c;
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        sub_5b5b84(&local_m90, "I", 17);
        this->u8_74 = 1;
        if (x22 != &local_m90) {
            sub_5ba964(x22, ((((local_m90) & 1) == 0) ? local_28 : local_m80), ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
        }
        if (((local_m90) & 1) != 0) {
            x0 = (int64_t)(local_m80);
            x21 = (int64_t)(x13);
            loc_1753758:
            operator_delete@plt(x0);
            loc_175375c:
            x13 = (int64_t)(x21);
        }
        loc_1753760:
        local_c = 0;
        loc_1753764:
        x21 = 1;
        loc_1753768:
        x23 = (int64_t)(x13);
        if (((local_m68) & 1) != 0) goto loc_1751c4c;
        if (((local_m50) & 1) != 0) goto loc_1751c5c;
        loc_175377c:
        if (((local_m38) & 1) != 0) goto loc_1751c6c;
        loc_1753784:
        if (((local_m20) & 1) != 0) goto loc_1751c7c;
        loc_175378c:
        x12 = (int64_t)(x23);
        if (((int32_t)x21) == 0) goto loc_1752cc0;
        loc_1753794:
        return (((int32_t)(local_c)) & 1);
        loc_1751c4c: // loop header
        operator_delete@plt(local_m58);
        if (((local_m50) & 1) != 0) {
            loc_1751c5c: // loop header
            operator_delete@plt(local_m40);
            if (((local_m38) & 1) == 0) goto loc_1753784;
            loc_1751c6c: // loop header
            operator_delete@plt(local_m28);
            if (((local_m20) & 1) == 0) goto loc_175378c;
            loc_1751c7c: // loop header
            operator_delete@plt(local_m10);
            x12 = (int64_t)(x23);
            if (((int32_t)x21) != 0) {
                goto loc_1753794;
            }
            goto loc_1752cc0;
        }
        goto loc_175377c;
        loc_1751c90: // loop header
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        auto v6_1 = (((uint64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x28) + 0x8))) < (uint64_t)(x9)) ? (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x28) + 0x8)) : x9);
        sub_5b5b84(&local_m90, (((((int32_t)x8) & 1) == 0) ? (x28 + 4) : *(int64_t*)((char*)(x28) + 0x10)), v6_1);
        x23 = (int64_t)((x28 + 4));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int32_t*)(x23) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x28) + 0x10)) = 0;
            *(int64_t*)((char*)(x28) + 0x8) = 0;
        }
        sub_5b5f6c(x28, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_m80;
        *(__int128*)(x21) = *(__int128*)(&local_m90);
        x28 = (int64_t)(x22);
        loc_1751e20: // loop header
        if (((((local_m20) & 1) == 0) ? ((uint64_t)(local_m20) >> 1) : local_m18) != 0) {
            sub_14d6b78(&local_m20, /* sret_x8= */ &local_100);
            sub_14cfd20(&local_100, /* sret_x8= */ &local_m90);
            sub_14d6b78(&local_m38, /* sret_x8= */ &local_c0);
            auto call_23_4 = sub_14cfd20(&local_c0, /* sret_x8= */ &local_e0);
            sub_17515e0(call_23_4, arg1, &local_m90, &local_e0);
            if (((local_e0) & 1) != 0) goto loc_1751f90;
            if (((local_c0) & 1) != 0) goto loc_1751fa0;
            loc_1751e88: // loop header
            if (((local_m90) & 1) != 0) goto loc_1751fb0;
            loc_1751e90: // loop header
            if (((local_100) & 1) != 0) {
                loc_1751e98: // loop header
                operator_delete@plt(local_110);
            }
            loc_1751ea0: // loop header
            sub_14cfd20(&local_m20, /* sret_x8= */ &local_m90);
            auto call_28_2 = sub_14cfd20(&local_m38, /* sret_x8= */ &local_100);
            sub_17515e0(call_28_2, arg1, &local_m90, &local_100);
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
        }
        auto v32_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
        auto v32_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? local_80 : *(int64_t*)((char*)(arg1) + 0x30));
        sub_5ba964(x24, v32_2, v32_1);
        sub_14d6b78(x25, /* sret_x8= */ &local_m90);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(int32_t*)((char*)(x25) + 0x4) = 0;
            *(uint8_t*)(x25) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x30)) = 0;
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
        }
        sub_5b5f6c(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = local_m80;
        *(__int128*)(x25) = *(__int128*)(&local_m90);
        if (((int32_t)(*(int32_t*)(arg1))) == 5) {
            local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) | ((int32_t)((((int32_t)(this->u8_75)) != 0)))))));
            x21 = (int64_t)(this->u8_75);
        } else {
            local_c = 1;
            x21 = 1;
        }
        x13 = (int64_t)(local_40);
        goto loc_1753768;
        loc_1751cd4:
        if (((int32_t)x8) != 2) {
            if (((int32_t)x8) != 1) goto loc_1751fe8;
            x8 = (int64_t)(local_m18);
            x9 = (int64_t)(((uint64_t)(local_m20) >> 1));
            x10 = (int64_t)((((int32_t)(local_m20)) & 1));
            x28 = (int64_t)(x22);
            if (((x10 == 0) ? x9 : x8) == 1) {
                auto call_11_1 = wmemcmp@plt(((((int32_t)x10) == 0) ? local_18 : local_m10), "/", 1);
                if (((int32_t)(call_11_1)) == 0) goto loc_1752b68;
                x8 = (int64_t)(local_m18);
                x9 = (int64_t)(((uint64_t)(local_m20) >> 1));
                x10 = (int64_t)((((int32_t)(local_m20)) & 1));
            }
            if (((((int32_t)x10) == 0) ? x9 : x8) == 0) goto loc_1752344;
            sub_14d6b78(&local_m20, /* sret_x8= */ &local_m90);
            if (((local_m50) & 1) != 0) goto loc_1752220;
            local_m50 = 0;
            goto loc_175222c;
        }
        x8 = (int64_t)(*(uint8_t*)(x13));
        if (((x8) & 1) == 0) {
            x9 = (int64_t)(local_50);
            x10 = (int64_t)(((uint64_t)(x8) >> 1));
            x28 = (int64_t)(x22);
            if (x10 != 0) goto loc_175210c;
            goto loc_1752128;
        }
        x9 = (int64_t)(this->ptr_88);
        x10 = (int64_t)(this->ptr_80);
        x28 = (int64_t)(x22);
        if (x10 != 0) {
            loc_175210c:
            x10 = (int64_t)((x10 << 2));
            do {
                x11 = (int64_t)((x9 + x10));
                if (((int32_t)(*(int32_t*)((char*)(x11) - 0x4))) == 47) goto loc_17521a4;
                x10 = (int64_t)((x10 - 4));
            } while (x10 != 0);
        }
        loc_1752128:
        x21 = 0xffffffffffffffff;
        if (x21 == -1) {
            loc_17521b8:
            if ((((int32_t)x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_175242c;
                loc_17521c4: // loop header
                local_m90 = 0;
                local_m88 = 0;
                local_m80 = 0;
                sub_5b5b84(&local_m90, "U", 14);
                this->u8_74 = 1;
                if (x22 == &local_m90) goto loc_1752044;
                sub_5ba964(x22, ((((local_m90) & 1) == 0) ? local_28 : local_m80), ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
                goto loc_1752044;
            }
            if (this->ptr_80 == 0) goto loc_17521c4;
        }
        loc_175242c:
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        auto v96_1 = ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_80) - ((int64_t)(((x21 << 32) + 0x100000000)) >> 32));
        x9 = (int64_t)(((int64_t)(((x21 << 32) + 0x100000000)) >> 32));
        x24 = (int64_t)((x21 << 32));
        if true {
            sub_5b5b84(&local_m90, ((((((int32_t)x8) & 1) == 0) ? local_50 : this->ptr_88) + (x9 << 2)));
            auto v97_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            x2 = (int64_t)(((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
            x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1));
            x11 = (int64_t)(local_m90);
            if (x2 == v97_2) {
                if (x2 == 0) goto loc_1752664;
                auto call_99_1 = wmemcmp@plt((((((int32_t)x11) & 1) == 0) ? local_28 : local_m80), ((((int32_t)x8) == 0) ? local_80 : *(int64_t*)((char*)(arg1) + 0x30)));
                if (((int32_t)(call_99_1)) == 0) goto loc_1752664;
                x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1));
            }
            local_a8 = 0;
            local_b8 = 0;
            sub_8b6794(&local_a8, "E", 5, (((((int32_t)x8) == 0) ? x10 : x9) + 5));
            auto v101_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? local_80 : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5b7308(&local_a8, v101_2, ((((int32_t)x8) == 0) ? x10 : x9));
            auto call_101_4 = sub_5b7308(&local_a8, "'", 23);
            local_d0 = (int64_t)(*(int64_t*)((char*)(call_101_4) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(call_101_4);
            *(int64_t*)((char*)(call_101_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_101_4) + 0x10) = 0;
            *(int64_t*)(call_101_4) = 0;
            auto call_101_5 = sub_5b7308(&local_c0, ((((local_m90) & 1) == 0) ? local_28 : local_m80), ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
            local_f0 = (int64_t)(*(int64_t*)((char*)(call_101_5) + 0x10));
            *(__int128*)(&local_e0) = *(__int128*)(call_101_5);
            *(int64_t*)(call_101_5) = 0;
            *(int64_t*)((char*)(call_101_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_101_5) + 0x10) = 0;
            auto call_101_6 = sub_5b7308(&local_e0, "'", 1);
            local_110 = (int64_t)(*(int64_t*)((char*)(call_101_6) + 0x10));
            *(__int128*)(&local_100) = *(__int128*)(call_101_6);
            *(int64_t*)((char*)(call_101_6) + 0x8) = 0;
            *(int64_t*)((char*)(call_101_6) + 0x10) = 0;
            *(int64_t*)(call_101_6) = 0;
            this->u8_74 = 1;
            x25 = (int64_t)(((((int32_t)x8) == 0) ? x10 : x9));
            if (x22 != &local_100) {
                sub_5ba964(x22, ((((local_100) & 1) == 0) ? local_10 : local_110), ((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108));
            }
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            if (((local_e0) & 1) == 0) {
                if (((local_c0) & 1) != 0) goto loc_17526a0;
                loc_1752628: // loop header
                if (((local_a8) & 1) != 0) {
                    loc_1752630: // loop header
                    operator_delete@plt(local_b8);
                }
                loc_1752638: // loop header
                local_c = 0;
                x13 = (int64_t)(local_40);
                x21 = 1;
                if (((local_m90) & 1) != 0) {
                    loc_175264c: // loop header
                    operator_delete@plt(local_m80);
                    x13 = (int64_t)(local_40);
                }
                loc_1752658: // loop header
                if (((int32_t)x21) == 4) goto loc_1751e20;
                goto loc_1753764;
            }
            operator_delete@plt(local_f0);
            if (((local_c0) & 1) == 0) goto loc_1752628;
            loc_17526a0:
            operator_delete@plt(local_d0);
            if (((local_a8) & 1) != 0) goto loc_1752630;
            goto loc_1752638;
        }
        throw_length_error_0x6aab58(&local_m90);
        loc_1751d70: // loop header
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        auto v16_1 = (((uint64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x58))) < (uint64_t)(x9)) ? (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x58)) : x9);
        sub_5b5b84(&local_m90, (((((int32_t)x8) & 1) == 0) ? local_98 : *(int64_t*)((char*)(arg1) + 0x60)), v16_1);
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
            *(int32_t*)((char*)(x27) + 0x4) = 0;
            *(uint8_t*)(x27) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x60)) = 0;
            *(int64_t*)((char*)(arg1) + 0x58) = 0;
        }
        sub_5b5f6c(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = local_m80;
        *(__int128*)(x27) = *(__int128*)(&local_m90);
        x28 = (int64_t)(x22);
        goto loc_1751e20;
        loc_1751f90:
        operator_delete@plt(local_f0);
        if (((local_c0) & 1) == 0) goto loc_1751e88;
        loc_1751fa0:
        operator_delete@plt(local_d0);
        if (((local_m90) & 1) == 0) goto loc_1751e90;
        loc_1751fb0:
        operator_delete@plt(local_m80);
        if (((local_100) & 1) != 0) goto loc_1751e98;
        goto loc_1751ea0;
        loc_1751fe8:
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        sub_5b5b84(&local_m90, "U", 14);
        this->u8_74 = 1;
        x28 = (int64_t)(x22);
        if (x28 != &local_m90) {
            sub_5ba964(x22, ((((local_m90) & 1) == 0) ? local_28 : local_m80), ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
        }
        loc_1752044: // loop header
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        x13 = (int64_t)(local_40);
        goto loc_1753760;
        do {
            if (((int32_t)x8) == 3) {
                this->vfunc_8(&local_m6c) /* Sexy::EncodingParser::vfunc_8 */;
                x28 = (int64_t)(x22);
                goto loc_1751e20;
            }
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            sub_5b5b84(&local_m90, "U", 14);
            this->u8_74 = 1;
            x0 = (int64_t)(local_30);
            if (x0 != &local_m90) {
                sub_5ba964(x0, ((((local_m90) & 1) == 0) ? local_28 : local_m80), ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
            }
            x28 = (int64_t)(x22);
            if (((local_m90) & 1) == 0) {
            } else {
                loc_1753754:
                x0 = (int64_t)(local_m80);
                goto loc_1753758;
            }
            goto loc_175375c;
            do {
                local_m90 = 0;
                local_m88 = 0;
                local_m80 = 0;
                sub_5b5b84(&local_m90, "I", 17);
                this->u8_74 = 1;
                x0 = (int64_t)(local_30);
                if (x0 != &local_m90) {
                    sub_5ba964(x0, ((((local_m90) & 1) == 0) ? local_28 : local_m80), ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
                }
                if (((local_m90) & 1) != 0) {
                    operator_delete@plt(local_m80);
                }
                x28 = (int64_t)(x22);
                goto loc_1753760;
                loc_17521a4:
                x21 = (int64_t)(((int64_t)(((x11 - 4) - x9)) >> 2));
                if (((int32_t)(x21)) != -1) goto loc_175242c;
                goto loc_17521b8;
                loc_1752220:
                *(int32_t*)(local_m40) = 0;
                local_m48 = 0;
                loc_175222c:
                sub_5b5f6c(&local_m50, 0);
                local_m40 = (int64_t)(local_m80);
                *(__int128*)(&local_m50) = *(__int128*)(&local_m90);
                sub_5ba964(&local_m68, ((((local_m20) & 1) == 0) ? local_18 : local_m10), ((((local_m20) & 1) == 0) ? ((uint64_t)(local_m20) >> 1) : local_m18));
                sub_14d6b78(&local_m20, /* sret_x8= */ &local_100);
                sub_14cfd20(&local_100, /* sret_x8= */ &local_m90);
                sub_14d6b78(&local_m38, /* sret_x8= */ &local_c0);
                auto call_74_6 = sub_14cfd20(&local_c0, /* sret_x8= */ &local_e0);
                sub_17515e0(call_74_6, arg1, &local_m90, &local_e0);
                if (((local_e0) & 1) == 0) {
                    if (((local_c0) & 1) != 0) goto loc_1752400;
                    loc_17522bc: // loop header
                    if (((local_m90) & 1) != 0) goto loc_1752410;
                    loc_17522c4: // loop header
                    if (((local_100) & 1) != 0) {
                        loc_17522cc: // loop header
                        operator_delete@plt(local_110);
                    }
                    loc_17522d4: // loop header
                    sub_14cfd20(&local_m20, /* sret_x8= */ &local_m90);
                    auto call_79_2 = sub_14cfd20(&local_m38, /* sret_x8= */ &local_100);
                    sub_17517d0(call_79_2, arg1, &local_m90, &local_100);
                    if (((local_100) & 1) != 0) {
                        operator_delete@plt(local_110);
                    }
                    if (((local_m90) & 1) != 0) {
                        operator_delete@plt(local_m80);
                    }
                    sub_5ba964(&local_m20, g_data_0x1c48058, 0);
                    sub_5ba964(&local_m38, g_data_0x1c48058, 0);
                    loc_1752344:
                    if (((((local_m50) & 1) == 0) ? ((uint64_t)(local_m50) >> 1) : local_m48) != 0) {
                        sub_14cfd20(&local_m50, /* sret_x8= */ &local_100);
                        auto call_85_2 = sub_1730070(x21, &local_e0, &local_100);
                        x25 = (int64_t)(*(int64_t*)(call_85_2));
                        x28 = (int64_t)(call_85_2);
                        if (x25 != 0) goto loc_17527c8;
                        auto call_86_1 = operator_new@plt(80);
                        local_108 = 0;
                        local_110 = 0;
                        local_100 = 0;
                        *(int64_t*)((char*)(call_86_1) + 0x40) = 0;
                        *(int64_t*)((char*)(call_86_1) + 0x48) = 0;
                        *(int64_t*)(call_86_1) = 0;
                        *(int64_t*)((char*)(call_86_1) + 0x8) = 0;
                        *(__int128*)((char*)(call_86_1) + 0x20) = *(__int128*)(&local_100);
                        *(int64_t*)((char*)(call_86_1) + 0x30) = local_110;
                        *(int64_t*)((char*)(call_86_1) + 0x38) = 0;
                        *(int64_t*)((char*)(call_86_1) + 0x10) = local_e0;
                        *(int64_t*)(x28) = call_86_1;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                        x25 = (int64_t)(call_86_1);
                        if (x8 == 0) goto loc_17527b0;
                        *(int64_t*)(x21) = x8;
                        goto loc_17527b4;
                    }
                    x8 = (int64_t)(*(uint8_t*)(x25));
                    if (((x8) & 1) != 0) goto loc_17526b4;
                    x9 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (((int32_t)(x9)) >= 1) goto loc_17526c0;
                    goto loc_1752c34;
                }
                operator_delete@plt(local_f0);
                if (((local_c0) & 1) == 0) goto loc_17522bc;
                loc_1752400:
                operator_delete@plt(local_d0);
                if (((local_m90) & 1) == 0) goto loc_17522c4;
                loc_1752410:
                operator_delete@plt(local_m80);
                if (((local_100) & 1) != 0) goto loc_17522cc;
                goto loc_17522d4;
                loc_1752664:
                x8 = (int64_t)(*(uint8_t*)(local_40));
                x13 = (int64_t)(local_40);
                if (((int32_t)x21) != -1) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_1752740;
                    x9 = (int64_t)(((x13 + 4) + ((int64_t)(x24) >> 30)));
                    x10 = (int64_t)(local_50);
                    x11 = (int64_t)(((x13 + 4) + (((uint64_t)(x8) >> 1) << 2)));
                    x21 = (int64_t)(((uint64_t)(x8) >> 1));
                    goto loc_175274c;
                }
                if ((((int32_t)x8) & 1) == 0) {
                    x9 = (int64_t)(((uint64_t)(x8) >> 1));
                    x10 = (int64_t)(((x13 + (((uint64_t)(x8) >> 1) << 2)) + 4));
                    x11 = (int64_t)(local_50);
                } else {
                    x9 = (int64_t)(this->ptr_80);
                    x10 = (int64_t)((this->ptr_88 + (this->ptr_80 << 2)));
                    x11 = (int64_t)(this->ptr_88);
                }
                x10 = (int64_t)((x10 - x11));
                if (x10 != 0) {
                    x10 = (int64_t)(((int64_t)(x10) >> 2));
                    if ((((int32_t)x8) & 1) != 0) {
                        x25 = (int64_t)(this->ptr_88);
                    }
                    int64_t prev_x10_164 = x10;
                    x10 = (int64_t)((((uint64_t)(x9) < (uint64_t)(x10)) ? x9 : x10));
                    x28 = (int64_t)((x9 - (((uint64_t)(x9) < (uint64_t)(prev_x10_164)) ? x9 : prev_x10_164)));
                    if ((x9 - x10) != 0) {
                        wmemmove@plt(x25, (x25 + (x10 << 2)), x28);
                        x8 = (int64_t)(*(uint8_t*)(local_40));
                        x13 = (int64_t)(local_40);
                    }
                    if ((((int32_t)x8) & 1) != 0) goto loc_1752ca0;
                    *(uint8_t*)(x13) = ((int32_t)((x28 << 1)));
                    goto loc_1752ca4;
                }
                loc_1752c90:
                x21 = 4;
                if (((local_m90) & 1) != 0) goto loc_175264c;
                goto loc_1752658;
                loc_17526b4:
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                if (((int32_t)(x9)) >= 1) {
                    loc_17526c0:
                    x9 = (int64_t)(((int64_t)((0xffffffff00000000 + (x9 << 32))) >> 32));
                    x10 = (int64_t)(local_80);
                    if ((((int32_t)x8) & 1) != 0) {
                        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x10) + (x9 << 2)))) == 47) {
                        local_m90 = 0;
                        local_m88 = 0;
                        local_m80 = 0;
                        auto v123_1 = (((uint64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x28))) < (uint64_t)(x9)) ? (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x28)) : x9);
                        sub_5b5b84(&local_m90, (((((int32_t)x8) & 1) == 0) ? local_80 : *(int64_t*)((char*)(arg1) + 0x30)), v123_1);
                        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                            *(int32_t*)((char*)(x25) + 0x4) = 0;
                            *(uint8_t*)(x25) = 0;
                        } else {
                            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x30)) = 0;
                            *(int64_t*)((char*)(arg1) + 0x28) = 0;
                        }
                        sub_5b5f6c(x25, 0);
                        *(int64_t*)((char*)(x25) + 0x10) = local_m80;
                        *(__int128*)(x25) = *(__int128*)(&local_m90);
                        loc_1752b68:
                        local_100 = 0;
                        local_108 = 0;
                        local_110 = 0;
                        auto v187_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
                        sub_8b6794(&local_100, "<", 2, (v187_1 + 2));
                        auto v187_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? local_80 : *(int64_t*)((char*)(arg1) + 0x30));
                        sub_5b7308(&local_100, v187_3, v187_1);
                        auto call_187_5 = sub_5b7308(&local_100, ">", 1);
                        local_m80 = (int64_t)(*(int64_t*)((char*)(call_187_5) + 0x10));
                        *(__int128*)(&local_m90) = *(__int128*)(call_187_5);
                        *(int64_t*)((char*)(call_187_5) + 0x8) = 0;
                        *(int64_t*)((char*)(call_187_5) + 0x10) = 0;
                        *(int64_t*)(call_187_5) = 0;
                        x25 = (int64_t)(v187_1);
                        if (((local_100) & 1) != 0) {
                            operator_delete@plt(local_110);
                        }
                        this->vfunc_9(&local_m90) /* Sexy::EncodingParser::vfunc_9 */;
                        sub_5ba964(&local_m20, g_data_0x1c48058, 0);
                        if (((local_m90) & 1) != 0) {
                            operator_delete@plt(local_m80);
                        }
                    }
                }
                loc_1752c34:
                x0 = (int64_t)(local_40);
                x8 = (int64_t)(*(uint8_t*)(local_40));
                if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_1752c54;
                    goto loc_1752c68;
                }
                if (this->ptr_80 != 0) {
                    loc_1752c54:
                    sub_5b7308(x0, "/", 1);
                    x0 = (int64_t)(local_40);
                }
                loc_1752c68:
                auto v196_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
                auto v196_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? local_80 : *(int64_t*)((char*)(arg1) + 0x30));
                sub_5b7308(x0, v196_2, v196_1);
                goto loc_1751e20;
                loc_1752740:
                x9 = (int64_t)((this->ptr_88 + ((int64_t)(x24) >> 30)));
                x10 = (int64_t)(this->ptr_88);
                x11 = (int64_t)((this->ptr_88 + (this->ptr_80 << 2)));
                x21 = (int64_t)(this->ptr_80);
                loc_175274c:
                int64_t prev_x10_128 = x10;
                x10 = (int64_t)(((int64_t)((x9 - x10)) >> 2));
                x12 = (int64_t)((x21 - ((int64_t)((x9 - prev_x10_128)) >> 2)));
                if true {
                    x9 = (int64_t)((x11 - x9));
                    if (x9 != 0) {
                        x9 = (int64_t)(((int64_t)(x9) >> 2));
                        if ((((int32_t)x8) & 1) != 0) {
                            x22 = (int64_t)(this->ptr_88);
                        }
                        x23 = (int64_t)((((uint64_t)(x12) < (uint64_t)(x9)) ? x12 : x9));
                        if ((x12 - x23) != 0) {
                            wmemmove@plt((x22 + (x10 << 2)), ((x22 + (x10 << 2)) + (x23 << 2)));
                            x8 = (int64_t)(*(uint8_t*)(local_40));
                            x13 = (int64_t)(local_40);
                        }
                        x9 = (int64_t)((x21 - x23));
                        if ((((int32_t)x8) & 1) == 0) {
                            *(uint8_t*)(x13) = ((int32_t)((x9 << 1)));
                        } else {
                            this->ptr_80 = x9;
                        }
                        *(int32_t*)((char*)(x22) + (x9 << 2)) = 0;
                        x21 = 4;
                        if (((local_m90) & 1) != 0) goto loc_175264c;
                        goto loc_1752658;
                    }
                    goto loc_1752c90;
                }
                throw_length_error_0x6aab58(x13);
                loc_17527b0:
                loc_17527b4:
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x70));
                *(int64_t*)((char*)(arg1) + 0x78) = (*(int64_t*)((char*)(arg1) + 0x78) + 1);
                loc_17527c8:
                local_m88 = 0;
                local_m80 = 0;
                local_m90 = 0;
                x8 = (int64_t)((x25 + 0x38));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_m80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_m90) = *(__int128*)(x8);
                    if (((local_100) & 1) != 0) goto loc_175280c;
                    goto loc_1752814;
                }
                sub_5b5b84(&local_m90, *(int64_t*)((char*)(x25) + 0x48), *(int64_t*)((char*)(x25) + 0x40));
                if (((local_100) & 1) != 0) {
                    loc_175280c:
                    operator_delete@plt(local_110);
                }
                loc_1752814:
                x8 = (int64_t)(local_m90);
                x9 = (int64_t)(((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
                if (((int32_t)(((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_m88))) >= 1) {
                    auto v144_1 = *(int32_t*)((char*)((((((int32_t)x8) & 1) == 0) ? local_28 : local_m80)) + ((int64_t)((0xffffffff00000000 + (x9 << 32))) >> 30));
                    x21 = (int64_t)((0xffffffff00000000 + (x9 << 32)));
                    if (((int32_t)(v144_1)) == 47) {
                        sub_14cfd20(&local_m50, /* sret_x8= */ &local_100);
                        local_c0 = 0;
                        local_d0 = 0;
                        auto v145_2 = (((uint64_t)(((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88)) < (uint64_t)(((int64_t)(x21) >> 32))) ? ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88) : ((int64_t)(x21) >> 32));
                        sub_5b5b84(&local_c0, ((((local_m90) & 1) == 0) ? local_28 : local_m80), v145_2);
                        auto call_145_4 = sub_14d6b78(&local_c0, /* sret_x8= */ &local_e0);
                        sub_17515e0(call_145_4, arg1, &local_100, &local_e0);
                        if (((local_e0) & 1) != 0) goto loc_1752960;
                        if (((local_c0) & 1) != 0) goto loc_1752970;
                        loc_17528c8: // loop header
                        if (((local_100) & 1) != 0) {
                            loc_17528d0: // loop header
                            operator_delete@plt(local_110);
                        }
                        loc_17528d8: // loop header
                        x21 = 1;
                        goto loc_17528e4;
                    }
                }
                x21 = 0;
                loc_17528e4:
                sub_14cfd20(&local_m68, /* sret_x8= */ &local_100);
                auto call_151_2 = sub_1730070(local_78, &local_e0, &local_100);
                x25 = (int64_t)(*(int64_t*)(call_151_2));
                x28 = (int64_t)(call_151_2);
                if (x25 == 0) {
                    auto call_152_1 = operator_new@plt(80);
                    local_108 = 0;
                    local_110 = 0;
                    *(int64_t*)((char*)(call_152_1) + 0x10) = local_e0;
                    local_100 = 0;
                    *(int64_t*)((char*)(call_152_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_152_1) + 0x48) = 0;
                    *(int64_t*)(call_152_1) = 0;
                    *(int64_t*)((char*)(call_152_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_152_1) + 0x20) = *(__int128*)(&local_100);
                    *(int64_t*)((char*)(call_152_1) + 0x30) = local_110;
                    *(int64_t*)((char*)(call_152_1) + 0x38) = 0;
                    *(int64_t*)(x28) = call_152_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(local_78)));
                    x9 = (int64_t)(local_78);
                    x25 = (int64_t)(call_152_1);
                    if (x8 != 0) {
                        *(int64_t*)(x9) = x8;
                    } else {
                    }
                    sub_5ad004(*(int64_t*)((char*)(arg1) + 0x88));
                    *(int64_t*)((char*)(arg1) + 0x90) = (*(int64_t*)((char*)(arg1) + 0x90) + 1);
                }
                x8 = (int64_t)((x25 + 56));
                if (&local_m90 != x8) {
                    auto v171_1 = (((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(x25) + 0x48));
                    auto v171_2 = (((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x25) + 0x38)) >> 1) : *(int64_t*)((char*)(x25) + 0x40));
                    sub_5ba964(&local_m90, v171_1, v171_2);
                }
                if (((local_100) & 1) != 0) {
                    operator_delete@plt(local_110);
                }
                x8 = (int64_t)((((int32_t)(local_m90)) & 1));
                x9 = (int64_t)(((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
                x28 = (int64_t)(x22);
                if (((int32_t)(((x8 == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88))) >= 1) {
                    auto v175_1 = *(int32_t*)((char*)(((((int32_t)x8) == 0) ? local_28 : local_m80)) + ((int64_t)((0xffffffff00000000 + (x9 << 32))) >> 30));
                    x22 = (int64_t)((0xffffffff00000000 + (x9 << 32)));
                    if (((int32_t)(v175_1)) == 47) {
                        sub_14cfd20(&local_m68, /* sret_x8= */ &local_100);
                        local_e0 = 0;
                        local_f0 = 0;
                        auto v176_2 = (((uint64_t)(((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88)) < (uint64_t)(((int64_t)(x22) >> 32))) ? ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88) : ((int64_t)(x22) >> 32));
                        auto call_176_3 = sub_5b5b84(&local_e0, ((((local_m90) & 1) == 0) ? local_28 : local_m80), v176_2);
                        sub_17517d0(call_176_3, arg1, &local_100, &local_e0);
                        if (((local_e0) & 1) != 0) {
                            operator_delete@plt(local_f0);
                        }
                        if (((local_100) & 1) != 0) {
                            operator_delete@plt(local_110);
                        }
                        x8 = (int64_t)((((int32_t)(local_m90)) & 1));
                        x21 = 1;
                    }
                }
                if (((int32_t)x8) != 0) {
                    operator_delete@plt(local_m80);
                }
                if (((int32_t)x21) == 0) {
                    goto loc_1752c34;
                }
                goto loc_1752b68;
                loc_1752960:
                operator_delete@plt(local_f0);
                if (((local_c0) & 1) == 0) goto loc_17528c8;
                loc_1752970:
                operator_delete@plt(local_d0);
                if (((local_100) & 1) != 0) goto loc_17528d0;
                goto loc_17528d8;
                loc_1752ca0:
                this->ptr_80 = x28;
                loc_1752ca4:
                *(int32_t*)((char*)(x25) + (x28 << 2)) = 0;
                x21 = 4;
                x28 = (int64_t)(x22);
                if (((local_m90) & 1) != 0) goto loc_175264c;
                goto loc_1752658;
                loc_1752e20: // loop header
                x28 = (int64_t)(x22);
                goto loc_1752e24;
                loc_1752eb0:
                if (((int32_t)x28) == 34) {
                    x21 = (int64_t)((((int32_t)x23) ^ 1));
                    if (((int32_t)x8) != 3) {
                        if (((int32_t)x8) != 0) goto loc_1753218;
                    }
                    local_94 = (int64_t)(((int32_t)((((int32_t)(local_94)) | ((int32_t)x23)))));
                    x28 = 34;
                    if (((int32_t)x8) == 1) goto loc_1752ff8;
                    loc_1752ee0: // loop header
                    if (((int32_t)x8) == 0) {
                        *(int32_t*)(arg1) = 3;
                    }
                    if ((((int32_t)x26) & 1) != 0) {
                        sub_5b7308(x25, " ", 1);
                        x28 = (int64_t)(local_m6c);
                    }
                    x8 = (int64_t)(*(uint8_t*)(x25));
                    if (((x8) & 1) == 0) goto loc_17531bc;
                    x1 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x20) & 0xfffffffffffffffe) - 1));
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                    if (x23 == x1) goto loc_17531cc;
                    loc_1752f24: // loop header
                    if ((((int32_t)x8) & 1) == 0) goto loc_17531f0;
                    loc_1752f28: // loop header
                    *(int64_t*)((char*)(arg1) + 0x28) = (x23 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
                    goto loc_1753200;
                }
                if ((((int32_t)x23) & 1) != 0) {
                    x21 = 1;
                    if (((int32_t)x8) != 1) goto loc_1752ee0;
                    loc_1752ff8: // loop header
                    x8 = (int64_t)((((int32_t)(local_8c)) | ((int32_t)x26)));
                    x9 = (int64_t)((((int32_t)x26) ^ 1));
                    x26 = (int64_t)((((int32_t)(local_90)) & ((int32_t)((((int32_t)x26) ^ 1)))));
                    if (((local_8c) & 1) == 0) goto loc_175346c;
                    if ((((int32_t)x9) & 1) != 0) goto loc_175346c;
                    if (((int32_t)x28) == 61) goto loc_1753300;
                    if ((((int32_t)((((int32_t)(local_90)) ^ 1))) & 1) == 0) goto loc_1753300;
                    if (((local_8c) & 1) != 0) goto loc_1753330;
                    local_90 = 0;
                    x8 = (int64_t)(*(uint8_t*)(&local_m20));
                    x25 = (int64_t)(&local_m20);
                    if (((x8) & 1) != 0) goto loc_175358c;
                    loc_175303c: // loop header
                    x1 = 4;
                    x23 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x23 == 4) goto loc_17535a0;
                    loc_175304c: // loop header
                    if ((((int32_t)x8) & 1) == 0) goto loc_17535c4;
                    loc_1753050: // loop header
                    *(int64_t*)((char*)(x25) + 0x8) = (x23 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    goto loc_17535d4;
                }
                x9 = (int64_t)((((int32_t)x28) - 47));
                if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(16)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c6c7b4) + (x9 << 2)) + g_data_0x1c6c7b4)))))) { // jump table @ 0x1c6c7b4
                        case 0: goto loc_175317c;
                        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: goto loc_1753258;
                        case 13: goto loc_17532cc;
                        case 15: goto loc_1751cd4;
                        case 16: goto loc_1753238;
                        default: goto loc_1753258;
                    }
                    loc_175317c:
                    if (((int32_t)x8) == 1) {
                        auto v286_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
                        if (v286_1 == 0) {
                            x8 = 2;
                            x23 = 0;
                            goto loc_17532d8;
                        }
                    }
                }
                loc_1753258:
                auto call_299_1 = iswspace@plt(((int32_t)x28));
                if (((int32_t)(call_299_1)) != 0) {
                    auto v300_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
                    x8 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x20));
                    x9 = (int64_t)(v300_1);
                    x23 = 0;
                    x26 = (int64_t)((((int32_t)x26) | ((int32_t)((v300_1 != 0)))));
                    if (((int32_t)(*(int32_t*)(arg1))) != 1) goto loc_1752e20;
                    if (x9 != 3) goto loc_1752e20;
                    auto call_302_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? local_80 : *(int64_t*)((char*)(arg1) + 0x30)), "!", 3);
                    x23 = 0;
                    if (((int32_t)(call_302_1)) != 0) goto loc_1752e20;
                    x8 = 5;
                    loc_17532d8: // loop header
                    *(int32_t*)(arg1) = ((int32_t)x8);
                    goto loc_1752e20;
                }
                x28 = (int64_t)(local_m6c);
            } while ((uint64_t)(((int32_t)(x28))) < (uint64_t)(33));
            x8 = (int64_t)(*(int32_t*)(arg1));
            x21 = 0;
            if (((int32_t)(x8)) != 1) goto loc_1752ee0;
            goto loc_1752ff8;
            loc_1752f38:
            x1 = 4;
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x21 != 4) goto loc_1752e88;
            loc_1752f48:
            sub_9a8328(x27, x1, 1, x1, x1, 0, 0);
            if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) goto loc_1752e8c;
            loc_1752f6c:
            *(uint8_t*)(x27) = ((int32_t)((((int32_t)((((int32_t)x21) << 1))) + 2)));
            x8 = (int64_t)(local_98);
            loc_1752f7c:
            *(int32_t*)((x8 + (x21 << 2))) = ((int32_t)x28);
            *(int32_t*)((char*)((x8 + (x21 << 2))) + 0x4) = 0;
            x8 = (int64_t)(*(uint8_t*)(x27));
            if (((x8) & 1) == 0) {
                x9 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            }
            if (((int32_t)(local_m6c)) != 62) goto loc_1752e20;
            if (((int32_t)x9) < 3) goto loc_1752e20;
            int64_t prev_x9_271 = x9;
            x9 = (int64_t)((x9 << 32));
            x10 = (int64_t)(((int64_t)(((prev_x9_271 << 32) + 0xfffffffe00000000)) >> 32));
            x11 = (int64_t)(local_98);
            if ((((int32_t)x8) & 1) != 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            }
            if (((int32_t)(*(int32_t*)((char*)(x11) + (x10 << 2)))) != 45) goto loc_1752e20;
            x9 = (int64_t)(((int64_t)((x9 + 0xfffffffd00000000)) >> 32));
            x10 = (int64_t)(local_98);
            if ((((int32_t)x8) & 1) != 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            }
            if (((int32_t)(*(int32_t*)((char*)(x10) + (x9 << 2)))) != 45) goto loc_1752e20;
            goto loc_1751d70;
            loc_17531bc:
            x1 = 4;
            x23 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x23 != 4) goto loc_1752f24;
            loc_17531cc:
            sub_9a8328(x25, x1, 1, x1, x1, 0, 0);
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) goto loc_1752f28;
            loc_17531f0:
            *(uint8_t*)(x25) = ((int32_t)((((int32_t)((((int32_t)x23) << 1))) + 2)));
            x8 = (int64_t)(local_80);
            loc_1753200: // loop header
            *(int32_t*)((x8 + (x23 << 2))) = ((int32_t)x28);
            *(int32_t*)((char*)((x8 + (x23 << 2))) + 0x4) = 0;
            x23 = (int64_t)(((int32_t)x21));
            x26 = 0;
            x28 = (int64_t)(x22);
            goto loc_1752e24;
            loc_1753218:
            local_94 = (int64_t)(((int32_t)((((int32_t)(local_94)) | ((int32_t)x23)))));
            x23 = (int64_t)(((int32_t)x21));
            x28 = (int64_t)(x22);
            goto loc_1752e24;
            loc_1753230:
            x21 = (int64_t)(x28);
            goto loc_1752fb4;
            loc_1753238:
            if (((int32_t)x8) == 1) {
                auto v298_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
                if (v298_1 == 0) goto loc_1753570;
            }
            goto loc_1753258;
            loc_17532cc:
        } while (((int32_t)x8) != 0);
        x8 = 1;
        x23 = 0;
        goto loc_17532d8;
        loc_1753300:
        if (((local_90) & 1) != 0) {
            auto v311_1 = (((int32_t)(local_94)) | ((int32_t)((((((local_m38) & 1) == 0) ? ((uint64_t)(local_m38) >> 1) : local_m30) != 0))));
            x8 = (int64_t)(v311_1);
            if (((x8) & 1) == 0) goto loc_1753500;
            loc_1753330:
            sub_14d6b78(&local_m20, /* sret_x8= */ &local_100);
            sub_14cfd20(&local_100, /* sret_x8= */ &local_m90);
            sub_14d6b78(&local_m38, /* sret_x8= */ &local_c0);
            auto call_312_4 = sub_14cfd20(&local_c0, /* sret_x8= */ &local_e0);
            sub_17515e0(call_312_4, arg1, &local_m90, &local_e0);
            if (((local_e0) & 1) != 0) goto loc_1753498;
            if (((local_c0) & 1) != 0) goto loc_17534a8;
            loc_1753380: // loop header
            if (((local_m90) & 1) != 0) goto loc_17534b8;
            loc_1753388: // loop header
            if (((local_100) & 1) != 0) {
                loc_1753390: // loop header
                operator_delete@plt(local_110);
            }
            loc_1753398: // loop header
            sub_14cfd20(&local_m20, /* sret_x8= */ &local_m90);
            auto call_317_2 = sub_14cfd20(&local_m38, /* sret_x8= */ &local_100);
            sub_17517d0(call_317_2, arg1, &local_m90, &local_100);
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            sub_5ba964(&local_m20, g_data_0x1c48058, 0);
            sub_5ba964(&local_m38, g_data_0x1c48058, 0);
            sub_5ba964(&local_m50, g_data_0x1c48058, 0);
            sub_5ba964(&local_m68, g_data_0x1c48058, 0);
            x28 = (int64_t)(local_m6c);
            if (((local_8c) & 1) == 0) goto loc_17534cc;
            x26 = 0;
            if (((int32_t)x28) != 61) goto loc_175357c;
            local_90 = 1;
            local_94 = (int64_t)(((int32_t)x26));
            local_8c = 1;
            x23 = (int64_t)(((int32_t)x21));
            x28 = (int64_t)(x22);
            goto loc_1752e24;
        }
        x8 = (int64_t)(local_8c);
        x26 = 0;
        loc_175346c:
        if ((((int32_t)x8) & 1) != 0) {
            loc_1753470: // loop header
            x25 = (int64_t)((((((int32_t)x26) & 1) != 0) ? &local_m38 : &local_m20));
            if (((int32_t)x28) != 61) goto loc_1753580;
            local_90 = 1;
            local_94 = 0;
            x26 = 0;
            goto loc_17535e0;
        }
        loc_1753510:
        local_90 = (int64_t)(((int32_t)x26));
        x8 = (int64_t)(*(uint8_t*)(x25));
        if (((x8) & 1) == 0) goto loc_17534d8;
        loc_175351c:
        x1 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x20) & 0xfffffffffffffffe) - 1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if (x23 != x1) goto loc_17534e8;
        loc_1753530:
        sub_9a8328(x25, x1, 1, x1, x1, 0, 0);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) goto loc_17534ec;
        loc_1753558:
        *(uint8_t*)(x25) = ((int32_t)((((int32_t)((((int32_t)x23) << 1))) + 2)));
        local_8c = 0;
        x8 = (int64_t)(local_80);
        goto loc_1753200;
        loc_1753498:
        operator_delete@plt(local_f0);
        if (((local_c0) & 1) == 0) goto loc_1753380;
        loc_17534a8:
        operator_delete@plt(local_d0);
        if (((local_m90) & 1) == 0) goto loc_1753388;
        loc_17534b8:
        operator_delete@plt(local_m80);
        if (((local_100) & 1) != 0) goto loc_1753390;
        goto loc_1753398;
        loc_17534cc:
        local_90 = 0;
        x8 = (int64_t)(*(uint8_t*)(x25));
        if (((x8) & 1) == 0) {
            loc_17534d8: // loop header
            x1 = 4;
            x23 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x23 == 4) goto loc_1753530;
            loc_17534e8: // loop header
            if ((((int32_t)x8) & 1) == 0) goto loc_1753558;
            loc_17534ec: // loop header
            *(int64_t*)((char*)(arg1) + 0x28) = (x23 + 1);
            local_8c = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            goto loc_1753200;
        }
        goto loc_175351c;
        loc_1753500:
        x26 = 1;
        if ((((int32_t)((((int32_t)(local_8c)) | ((int32_t)x8)))) & 1) != 0) goto loc_1753470;
        goto loc_1753510;
        loc_1753570:
        x8 = 4;
        x23 = 0;
        goto loc_17532d8;
        loc_175357c:
        x25 = (int64_t)(&local_m20);
        loc_1753580:
        local_90 = (int64_t)(((int32_t)x26));
        x8 = (int64_t)(*(uint8_t*)(x25));
        if (((x8) & 1) == 0) goto loc_175303c;
        loc_175358c:
        x1 = (int64_t)(((*(int64_t*)(x25) & 0xfffffffffffffffe) - 1));
        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
        if (x23 != x1) goto loc_175304c;
        loc_17535a0:
        sub_9a8328(x25, x1, 1, x1, x1, 0, 0);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) goto loc_1753050;
        loc_17535c4:
        *(uint8_t*)(x25) = ((int32_t)((((int32_t)((((int32_t)x23) << 1))) + 2)));
        x8 = (int64_t)((x25 + 4));
        loc_17535d4:
        *(int32_t*)((x8 + (x23 << 2))) = ((int32_t)x28);
        *(int32_t*)((char*)((x8 + (x23 << 2))) + 0x4) = 0;
        x26 = 0;
        loc_17535e0:
        local_8c = 1;
        x23 = (int64_t)(((int32_t)x21));
        x28 = (int64_t)(x22);
        goto loc_1752e24;
        loc_17536ec:
        if (((int32_t)(*(int32_t*)(arg1))) != 0) {
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            sub_5b5b84(&local_m90, "U", 22);
            this->u8_74 = 1;
            x21 = (int64_t)(x13);
            if (x22 != &local_m90) {
                sub_5ba964(x22, ((((local_m90) & 1) == 0) ? local_28 : local_m80), ((((local_m90) & 1) == 0) ? ((uint64_t)(local_m90) >> 1) : local_m88));
            }
            loc_175374c:
            if (((local_m90) & 1) == 0) goto loc_175375c;
            goto loc_1753754;
        }
        goto loc_1753760;
        // 0x1751b84..0x1753b20: 2023 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 60 stack-frame save/restore/adjust; 494 basic blocks (61 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14d143c (1140 bytes, 285 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d143c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599798), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14d1458: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d16b0;
            loc_14d1468: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d16f0;
            loc_14d1478: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1730;
            loc_14d1488: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1770;
            loc_14d1498: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d17b0;
            loc_14d14a8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d17f0;
            loc_14d14b8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599808), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1830;
            loc_14d14c8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599818), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1870;
            loc_14d14d8: // loop header
            *(int64_t*)(x1) = 0;
            x8 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x8)) != 0) {
                x6 = (int64_t)(*(int32_t*)(((((int32_t)x8) == ((int32_t)(*(int32_t*)(&g_data_0x2599790)))) ? (x0 + 4) : x0)));
                x9 = (int64_t)(*(int32_t*)(&g_data_0x2599790));
                x11 = (int64_t)(((((int32_t)x8) == ((int32_t)(*(int32_t*)(&g_data_0x2599790)))) ? (x0 + 4) : x0));
                if (((int32_t)(x6)) == 0) goto loc_14d164c;
                x0 = (int64_t)(*(int32_t*)(&g_data_0x25997f0));
                x2 = (int64_t)((1 - ((int32_t)((((int32_t)x8) == ((int32_t)x9))))));
                x3 = 10;
                x4 = 0;
                x5 = 10;
                x10 = 0;
                x11 = (int64_t)((x11 + 4));
                x12 = (int64_t)(*(int32_t*)(&g_data_0x2599810));
                x13 = (int64_t)(*(int32_t*)(&g_data_0x25997a0));
                x14 = (int64_t)(*(int32_t*)(&g_data_0x25997b0));
                x15 = (int64_t)(*(int32_t*)(&g_data_0x2599800));
                x16 = (int64_t)(*(int32_t*)(&g_data_0x25997c0));
                x17 = (int64_t)(*(int32_t*)(&g_data_0x25997d0));
                x18 = (int64_t)(*(int32_t*)(&g_data_0x25997e0));
                do {
                    if (((int32_t)x5) != 16) {
                        if (((int32_t)x5) != 10) goto loc_14d15d8;
                        x7 = (int64_t)((((int32_t)x6) - ((int32_t)x13)));
                        if ((uint64_t)(x7) < (uint64_t)(0)) goto loc_14d15d8;
                        if ((uint64_t)(((int32_t)x6)) > (uint64_t)(((int32_t)x14))) goto loc_14d15d8;
                        x10 = (int64_t)((x7 + (x4 * x3)));
                        goto loc_14d1618;
                    }
                    x7 = (int64_t)((((int32_t)x6) - ((int32_t)x13)));
                    if true {
                        if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x14))) goto loc_14d15bc;
                    }
                    if ((uint64_t)(((int32_t)x6)) >= (uint64_t)(((int32_t)x16))) {
                        if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x17))) goto loc_14d15bc;
                    }
                    if ((uint64_t)(((int32_t)x6)) >= (uint64_t)(((int32_t)x18))) {
                        if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x0))) {
                            loc_14d15bc:
                            if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x14))) goto loc_14d1604;
                            x10 = (int64_t)((x4 << 4));
                            if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x17))) goto loc_14d160c;
                            x4 = (int64_t)((((int32_t)x6) - ((int32_t)x18)));
                            goto loc_14d1610;
                        }
                    }
                    loc_14d15d8:
                    if (((int32_t)x6) == ((int32_t)x12)) {
                        if (((int32_t)x2) != 0) goto loc_14d165c;
                        if (x4 == 0) goto loc_14d15fc;
                        goto loc_14d165c;
                    }
                    if (((int32_t)x2) != 0) goto loc_14d165c;
                    if (((int32_t)x6) != ((int32_t)x15)) goto loc_14d165c;
                    if (x4 != 0) goto loc_14d165c;
                    loc_14d15fc:
                    x5 = 16;
                    loc_14d1620:
                    bool cond_38 = (((int32_t)(*(int32_t*)(x11))) != 0);
                    x2 = (int64_t)((((int32_t)x2) - 1));
                    x6 = (int64_t)(*(int32_t*)(x11));
                    x11 = (int64_t)((x11 + 0x4));
                } while (cond_38);
                if (((int32_t)x8) == ((int32_t)x9)) {
                    loc_14d1634: // loop header
                    *(int64_t*)(x1) = (-x10);
                }
                loc_14d163c: // loop header
                x0 = 1;
                goto loc_14d1664;
            }
            x0 = 0;
            loc_14d1664:
            return x0;
        }
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_47_1 = __cxa_guard_acquire@plt(g_data_0x2599798);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_47_1)))) == 0) goto loc_14d1458;
        *(int32_t*)(&g_data_0x2599790) = 45;
        __cxa_guard_release@plt(g_data_0x2599798);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1458;
        loc_14d1604:
        x10 = (int64_t)((x7 + (x4 << 4)));
        loc_14d1618:
        *(int64_t*)(x1) = x10;
        x4 = (int64_t)(x10);
        goto loc_14d1620;
        loc_14d160c:
        x4 = (int64_t)((((int32_t)x6) - ((int32_t)x16)));
        loc_14d1610:
        x10 = (int64_t)(((x10 | x3) + x4));
        goto loc_14d1618;
        loc_14d164c:
        x10 = 0;
        if (((int32_t)x8) == ((int32_t)x9)) goto loc_14d1634;
        goto loc_14d163c;
        loc_14d165c:
        *(int64_t*)(x1) = 0;
        x0 = 0;
        goto loc_14d1664;
        loc_14d16b0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_49_1 = __cxa_guard_acquire@plt(g_data_0x25997a8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_49_1)))) == 0) goto loc_14d1468;
        *(int32_t*)(&g_data_0x25997a0) = 48;
        __cxa_guard_release@plt(g_data_0x25997a8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1468;
        loc_14d16f0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_51_1 = __cxa_guard_acquire@plt(g_data_0x25997b8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_51_1)))) == 0) goto loc_14d1478;
        *(int32_t*)(&g_data_0x25997b0) = 57;
        __cxa_guard_release@plt(g_data_0x25997b8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1478;
        loc_14d1730:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_53_1 = __cxa_guard_acquire@plt(g_data_0x25997c8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_53_1)))) == 0) goto loc_14d1488;
        *(int32_t*)(&g_data_0x25997c0) = 65;
        __cxa_guard_release@plt(g_data_0x25997c8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1488;
        loc_14d1770:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_55_1 = __cxa_guard_acquire@plt(g_data_0x25997d8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_55_1)))) == 0) goto loc_14d1498;
        *(int32_t*)(&g_data_0x25997d0) = 70;
        __cxa_guard_release@plt(g_data_0x25997d8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1498;
        loc_14d17b0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_57_1 = __cxa_guard_acquire@plt(g_data_0x25997e8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_57_1)))) == 0) goto loc_14d14a8;
        *(int32_t*)(&g_data_0x25997e0) = 97;
        __cxa_guard_release@plt(g_data_0x25997e8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d14a8;
        loc_14d17f0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_59_1 = __cxa_guard_acquire@plt(g_data_0x25997f8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_59_1)))) == 0) goto loc_14d14b8;
        *(int32_t*)(&g_data_0x25997f0) = 102;
        __cxa_guard_release@plt(g_data_0x25997f8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d14b8;
        loc_14d1830:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_61_1 = __cxa_guard_acquire@plt(g_data_0x2599808);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_61_1)))) == 0) goto loc_14d14c8;
        *(int32_t*)(&g_data_0x2599800) = 88;
        __cxa_guard_release@plt(g_data_0x2599808);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d14c8;
        loc_14d1870:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_63_1 = __cxa_guard_acquire@plt(g_data_0x2599818);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_63_1)))) == 0) goto loc_14d14d8;
        *(int32_t*)(&g_data_0x2599810) = 120;
        __cxa_guard_release@plt(g_data_0x2599818);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d14d8;
        // 0x14d143c..0x14d18b0: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 65 basic blocks (0 unwind)
    }

    // helper @ 0x14d6b78 (1632 bytes, 408 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d6b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        x27 = (int64_t)(__tp_idr_el0());
        if (v0_1 != 0) {
            local_10 = (int64_t)((&local_30 | 4));
            x21 = (int64_t)("l");
            x24 = (int64_t)((&local_48 | 4));
            x25 = (int64_t)((sret_x8 + 4));
            x26 = (int64_t)((arg0 + 4));
            x28 = 0;
            do {
                x0 = (int64_t)(((((((int32_t)x10) & 1) != 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)) + (x28 << 2)));
                x22 = (int64_t)(*(int32_t*)(((((((int32_t)x10) & 1) != 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)) + (x28 << 2))));
                x23 = (int64_t)((((((int32_t)x10) & 1) != 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)));
                if (((int32_t)(*(int32_t*)(x0))) == 38) {
                    if ((uint64_t)(((((((int32_t)x10) & 1) != 0) ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x9) - x28)) > (uint64_t)(0)) {
                        if ((nzcv & 4u) != 0u) goto loc_14d7074;
                        auto call_21_1 = wmemchr@plt(x0, 59);
                        x0 = (int64_t)(call_21_1);
                        goto loc_14d7078;
                    }
                    x8 = 0xffffffffffffffff;
                    if (x8 != -1) {
                        loc_14d6d10: // loop header
                        local_48 = 0;
                        local_50 = 0;
                        local_58 = 0;
                        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                        x9 = (int64_t)((x28 + 1));
                        x10 = (int64_t)(*(uint8_t*)(arg0));
                        x11 = (int64_t)((v23_1 - (x28 + 1)));
                        if ((uint64_t)((v23_1 - x9)) < (uint64_t)(0)) goto loc_14d711c;
                        auto call_24_1 = sub_5b5b84(&local_48, ((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)) + (x9 << 2)), (((uint64_t)(x11) < (uint64_t)(((((int32_t)(x8)) - x28) - 1))) ? x11 : ((((int32_t)(x8)) - x28) - 1)));
                        x0 = (int64_t)(call_24_1);
                        int64_t prev_x8_24 = x8;
                        x8 = (int64_t)(local_48);
                        x9 = (int64_t)((((int32_t)(local_48)) & 1));
                        x10 = (int64_t)(local_50);
                        x11 = (int64_t)(((uint64_t)(local_48) >> 1));
                        x23 = (int64_t)(((int32_t)(prev_x8_24)));
                        if ((((x23 & 1) == 0) ? ((uint64_t)(x8) >> 1) : x10) == 2) {
                            auto call_25_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? x24 : local_58), x21, 2);
                            x0 = (int64_t)(call_25_1);
                            if (((int32_t)(x0)) == 0) goto loc_14d6bfc;
                            x8 = (int64_t)(local_48);
                            x9 = (int64_t)((((int32_t)(local_48)) & 1));
                            x10 = (int64_t)(local_50);
                            x11 = (int64_t)(((uint64_t)(local_48) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x11 : x10) == 3) {
                            auto call_28_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? x24 : local_58), "a", 3);
                            x0 = (int64_t)(call_28_1);
                            if (((int32_t)(x0)) == 0) goto loc_14d700c;
                            x8 = (int64_t)(local_48);
                            x9 = (int64_t)((((int32_t)(local_48)) & 1));
                            x10 = (int64_t)(local_50);
                            x11 = (int64_t)(((uint64_t)(local_48) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x11 : x10) == 2) {
                            auto call_31_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? x24 : local_58), "g", 2);
                            x0 = (int64_t)(call_31_1);
                            if (((int32_t)(x0)) == 0) goto loc_14d6c0c;
                            x8 = (int64_t)(local_48);
                            x9 = (int64_t)((((int32_t)(local_48)) & 1));
                            x10 = (int64_t)(local_50);
                            x11 = (int64_t)(((uint64_t)(local_48) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x11 : x10) == 4) {
                            auto call_34_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? x24 : local_58), "q", 4);
                            x0 = (int64_t)(call_34_1);
                            if (((int32_t)(x0)) == 0) goto loc_14d6c1c;
                            x8 = (int64_t)(local_48);
                            x9 = (int64_t)((((int32_t)(local_48)) & 1));
                            x10 = (int64_t)(local_50);
                            x11 = (int64_t)(((uint64_t)(local_48) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x11 : x10) == 4) {
                            auto call_37_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? x24 : local_58), "a", 4);
                            x0 = (int64_t)(call_37_1);
                            if (((int32_t)(x0)) == 0) goto loc_14d6c2c;
                            x8 = (int64_t)(local_48);
                            x9 = (int64_t)((((int32_t)(local_48)) & 1));
                            x10 = (int64_t)(local_50);
                            x11 = (int64_t)(((uint64_t)(local_48) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x11 : x10) == 4) {
                            auto call_40_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? x24 : local_58), "n", 4);
                            x0 = (int64_t)(call_40_1);
                            if (((int32_t)(x0)) == 0) goto loc_14d6c3c;
                            x8 = (int64_t)(local_48);
                            x9 = (int64_t)((((int32_t)(local_48)) & 1));
                            x10 = (int64_t)(local_50);
                            x11 = (int64_t)(((uint64_t)(local_48) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x11 : x10) == 2) {
                            auto call_43_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? x24 : local_58), "c", 2);
                            x0 = (int64_t)(call_43_1);
                            if (((int32_t)(x0)) == 0) goto loc_14d6c4c;
                            x8 = (int64_t)(local_48);
                            x9 = (int64_t)((((int32_t)(local_48)) & 1));
                        }
                        x10 = (int64_t)(((((int32_t)x9) == 0) ? x24 : local_58));
                        if (((int32_t)(*(int32_t*)(x10))) == 35) {
                            x8 = (int64_t)(((((int32_t)x9) == 0) ? ((uint64_t)(x8) >> 1) : local_50));
                            if true {
                                x1 = (int64_t)((x10 + 0x4));
                                if (((int32_t)(*(int32_t*)(x1))) != 120) goto loc_14d6c5c;
                                local_18 = 0;
                                local_28 = 0;
                                sub_5b5b84(&local_18, (x10 + 8));
                                auto call_48_2 = sub_7bd5d8(&local_18, 0, "0", 2);
                                local_40 = (int64_t)(*(int64_t*)((char*)(call_48_2) + 0x10));
                                *(__int128*)(&local_30) = *(__int128*)(call_48_2);
                                *(int64_t*)((char*)(call_48_2) + 0x8) = 0;
                                *(int64_t*)((char*)(call_48_2) + 0x10) = 0;
                                *(int64_t*)(call_48_2) = 0;
                                local_60 = 0;
                                auto call_48_3 = sub_14d143c(((((local_30) & 1) == 0) ? local_10 : x28), &local_60);
                                x0 = (int64_t)(call_48_3);
                                x22 = (int64_t)(((((call_48_3) & 1) != 0) ? ((int32_t)(local_60)) : 38));
                                x27 = (int64_t)(x21);
                                if (((local_30) & 1) != 0) {
                                    auto call_49_1 = operator_delete@plt(x28);
                                    x0 = (int64_t)(call_49_1);
                                }
                                if (((local_18) & 1) != 0) {
                                    auto call_51_1 = operator_delete@plt(local_28);
                                    x0 = (int64_t)(call_51_1);
                                }
                                x21 = (int64_t)(x27);
                                goto loc_14d6cb0;
                            }
                        }
                        loc_14d700c:
                        x22 = 38;
                        if (((local_48) & 1) != 0) {
                            loc_14d7018:
                            auto call_54_1 = operator_delete@plt(local_58);
                            x0 = (int64_t)(call_54_1);
                        }
                        loc_14d7020:
                        x8 = (int64_t)(*(uint8_t*)(sret_x8));
                        x28 = (int64_t)(x23);
                        if (((x8) & 1) != 0) goto loc_14d709c;
                        loc_14d702c: // loop header
                        x1 = 4;
                        x23 = (int64_t)(((uint64_t)(x8) >> 1));
                        if (x23 != 4) goto loc_14d70b0;
                        loc_14d703c: // loop header
                        auto call_57_1 = sub_9a8328(sret_x8, x1, 1, x1, x1, 0, 0);
                        x0 = (int64_t)(call_57_1);
                        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_14d70b4;
                        loc_14d7060: // loop header
                        *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)x23) << 1))) + 2)));
                        x8 = (int64_t)(x25);
                        goto loc_14d70c0;
                    }
                    loc_14d7090:
                    x22 = 38;
                }
                x8 = (int64_t)(*(uint8_t*)(sret_x8));
                if (((x8) & 1) == 0) goto loc_14d702c;
                loc_14d709c:
                x1 = (int64_t)(((*(int64_t*)(sret_x8) & 0xfffffffffffffffe) - 1));
                x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x23 == x1) goto loc_14d703c;
                loc_14d70b0:
                if ((((int32_t)x8) & 1) == 0) goto loc_14d7060;
                loc_14d70b4:
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x23 + 1);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                loc_14d70c0:
                *(int32_t*)((x8 + (x23 << 2))) = ((int32_t)x22);
                *(int32_t*)((char*)((x8 + (x23 << 2))) + 0x4) = 0;
                auto v66_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(x28) < (uint64_t)(v66_1));
        }
        return x0;
        loc_14d6bfc: // loop header
        x22 = 60;
        if (((local_48) & 1) != 0) {
            goto loc_14d7018;
        }
        goto loc_14d7020;
        loc_14d6c0c: // loop header
        x22 = 62;
        if (((local_48) & 1) == 0) {
            goto loc_14d7020;
        }
        goto loc_14d7018;
        loc_14d6c1c: // loop header
        x22 = 34;
        if (((local_48) & 1) == 0) {
            goto loc_14d7020;
        }
        goto loc_14d7018;
        loc_14d6c2c: // loop header
        x22 = 39;
        if (((local_48) & 1) == 0) {
            goto loc_14d7020;
        }
        goto loc_14d7018;
        loc_14d6c3c: // loop header
        x22 = 32;
        if ((((intx22_t)(local_48)) & 1) == 0) {
            goto loc_14d7020;
        }
        goto loc_14d7018;
        loc_14d6c4c: // loop header
        x22 = 10;
        if (((local_48) & 1) == 0) {
            goto loc_14d7020;
        }
        goto loc_14d7018;
        loc_14d6c5c: // loop header
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, x1, (x8 - 1));
        local_18 = 0;
        auto call_14_2 = sub_14d143c(((((local_30) & 1) == 0) ? local_10 : local_40), &local_18);
        x0 = (int64_t)(call_14_2);
        x22 = (int64_t)(((((call_14_2) & 1) != 0) ? ((int32_t)(local_18)) : 38));
        if (((local_30) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_15_1);
        }
        loc_14d6cb0: // loop header
        x22 = (int64_t)((((int32_t)x22) & 255));
        if (((local_48) & 1) == 0) {
            goto loc_14d7020;
        }
        goto loc_14d7018;
        loc_14d7074:
        x0 = 0;
        loc_14d7078:
        x8 = (int64_t)(((x0 != 0) ? ((int64_t)((x0 - x23)) >> 2) : (~0)));
        if (((int32_t)(x8)) != -1) goto loc_14d6d10;
        goto loc_14d7090;
        loc_14d711c:
        throw_length_error_0x6aab58(&local_48);
        // 0x14d6b78..0x14d71d8: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 90 basic blocks (5 unwind)
    }

    // helper @ 0x1730004 (108 bytes, 27 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x1730070 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            x23 = (int64_t)((arg2 + 4));
            loc_17300ac:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x24 = (int64_t)((x22 + 0x20));
            x25 = (int64_t)(v3_1);
            x26 = (int64_t)(v3_2);
            if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) != 0) {
                auto call_4_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1730174;
                    loc_173010c: // loop header
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                    x8 = (int64_t)(*(uint8_t*)(arg2));
                    x9 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x20));
                    x25 = (int64_t)(v6_1);
                    x26 = (int64_t)(v6_2);
                    if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) == 0) goto loc_1730184;
                    auto call_7_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)), (((((int32_t)x8) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1730184;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_173018c;
                    goto loc_1730198;
                }
            }
            if ((uint64_t)(x26) >= (uint64_t)(x25)) goto loc_173010c;
            loc_1730174:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_17301a8;
            x19 = (int64_t)(x22);
            goto loc_17300a8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_17301b0:
        return x19;
        loc_17300a8: // loop header
        x22 = (int64_t)(x8);
        goto loc_17300ac;
        loc_1730184:
        if ((uint64_t)(x26) < (uint64_t)(x25)) {
            loc_173018c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x19 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_17300a8;
        }
        loc_1730198:
        *(int64_t*)(arg1) = x22;
        goto loc_17301b0;
        loc_17301a8:
        *(int64_t*)(arg1) = x22;
        x19 = (int64_t)(x22);
        goto loc_17301b0;
        // 0x1730070..0x17301cc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x174be54 (296 bytes, 74 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174be54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1730070(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x22 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(80);
            *(int64_t*)((call_2_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
            x0 = (int64_t)((call_2_1 + 0x20));
            x19 = (int64_t)(call_2_1);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg2);
            } else {
                sub_5b5b84(x0, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
            }
            *(int64_t*)((char*)(x19) + 0x48) = *(int64_t*)((char*)(arg2) + 0x28);
            *(__int128*)((char*)(x19) + 0x38) = *(__int128*)((char*)(arg2) + 0x18);
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            *(int64_t*)((char*)(arg2) + 0x28) = 0;
            *(int64_t*)((char*)(arg2) + 0x18) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x22) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x174be54..0x174bf7c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17515e0 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17515e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        }
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)((sp + 24));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg3);
        } else {
            sub_5b5b84(x0, *(int64_t*)((char*)(arg3) + 0x10), *(int64_t*)((char*)(arg3) + 0x8));
        }
        auto call_6_1 = sub_174be54((arg1 + 104), sp, sp);
        x22 = (int64_t)(x1);
        x23 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_1751724;
            loc_175169c: // loop header
            if ((((int32_t)x22) & 255) == 0) goto loc_1751734;
            loc_17516a4: // loop header
            auto v9_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (v9_1 == 1) {
                auto call_10_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), "/", 1);
                if (((int32_t)(call_10_1)) == 0) goto loc_1751760;
            }
            auto call_11_1 = operator_new@plt(24);
            *(int64_t*)((char*)(call_11_1) + 0x8) = (arg1 + 152);
            *(int64_t*)((char*)(call_11_1) + 0x10) = x23;
            *(int64_t*)(call_11_1) = *(int64_t*)((char*)(arg1) + 0x98);
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x98)) + 0x8) = call_11_1;
            *(int64_t*)((char*)(arg1) + 0x98) = call_11_1;
            *(int64_t*)((char*)(arg1) + 0xa8) = (*(int64_t*)((char*)(arg1) + 0xa8) + 1);
            goto loc_1751760;
        }
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_175169c;
        loc_1751724:
        operator_delete@plt(local_10);
        if ((((int32_t)x22) & 255) != 0) goto loc_17516a4;
        loc_1751734:
        x0 = (int64_t)((x23 + 56));
        if (x0 != arg3) {
            auto v15_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v15_1);
        }
        loc_1751760:
        x0 = (int64_t)(((((int32_t)x22) & 255) != 0));
        return x0;
        // 0x17515e0..0x17517d0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x17517d0 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17517d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        }
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)((sp + 24));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg3);
        } else {
            sub_5b5b84(x0, *(int64_t*)((char*)(arg3) + 0x10), *(int64_t*)((char*)(arg3) + 0x8));
        }
        auto call_6_1 = sub_174be54((arg1 + 128), sp, sp);
        x22 = (int64_t)(x1);
        x23 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_1751914;
            loc_175188c: // loop header
            if ((((int32_t)x22) & 255) == 0) goto loc_1751924;
            loc_1751894: // loop header
            auto v9_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (v9_1 == 1) {
                auto call_10_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), "/", 1);
                if (((int32_t)(call_10_1)) == 0) goto loc_1751950;
            }
            auto call_11_1 = operator_new@plt(24);
            *(int64_t*)((char*)(call_11_1) + 0x8) = (arg1 + 176);
            *(int64_t*)((char*)(call_11_1) + 0x10) = x23;
            *(int64_t*)(call_11_1) = *(int64_t*)((char*)(arg1) + 0xb0);
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0xb0)) + 0x8) = call_11_1;
            *(int64_t*)((char*)(arg1) + 0xb0) = call_11_1;
            *(int64_t*)((char*)(arg1) + 0xc0) = (*(int64_t*)((char*)(arg1) + 0xc0) + 1);
            goto loc_1751950;
        }
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_175188c;
        loc_1751914:
        operator_delete@plt(local_10);
        if ((((int32_t)x22) & 255) != 0) goto loc_1751894;
        loc_1751924:
        x0 = (int64_t)((x23 + 56));
        if (x0 != arg3) {
            auto v15_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v15_1);
        }
        loc_1751950:
        x0 = (int64_t)(((((int32_t)x22) & 255) != 0));
        return x0;
        // 0x17517d0..0x17519c0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e9870) ---
    //   [0] 0x175145c  own implementation (rendered above); introduced by Sexy::EncodingParser; deleting destructor (calls operator delete)
    //   [1] 0x17514d0  own implementation (rendered above); introduced by Sexy::EncodingParser; deleting destructor (calls operator delete)
    //   [2] 0x1549b14  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [3] 0x17519c0  own implementation (rendered above); introduced by Sexy::EncodingParser; deleting destructor (calls operator delete)
    //   [4] 0x154a79c  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [5] 0x154a808  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [6] 0x1753c14  own implementation (rendered above); introduced by Sexy::EncodingParser
    //   [7] 0x154a9cc  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [8] 0x154aad0  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [9] 0x154ab0c  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [10] 0x1751b84  own implementation (rendered above); introduced by Sexy::XMLParser
};
