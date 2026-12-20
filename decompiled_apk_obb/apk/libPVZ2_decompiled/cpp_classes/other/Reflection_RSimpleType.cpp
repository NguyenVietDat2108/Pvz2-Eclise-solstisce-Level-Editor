// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RSimpleType | VTable: 0x24df3a8 (13 virtual slots) | type_info 0x24df410
// C++ name: Reflection::RSimpleType
// Inheritance (RTTI primary bases): Reflection::RSimpleType -> Reflection::RType -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RSimpleType : public Reflection_RType {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_58; // +0x58

    // vtable[0] @ 0x1618b20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1618a28(this);
        // 0x1618b20..0x1618b24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1618b74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1618b74..0x1618b7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1628b84 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x1628b84..0x1628ba8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1628ba8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1628ba8..0x1628bb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x161c04c (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_7();
            if (((int32_t)(vcall_1_1)) == 1) {
                if (((int32_t)(this->i32_50)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50)))) {
                    if ((((int32_t)x21) & 1) == 0) goto loc_161c0bc;
                    if ((((int32_t)((((int32_t)(this->u8_4c)) ^ ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c)))))) & 1) == 0) goto loc_161c0bc;
                }
            }
        }
        x0 = 0;
        loc_161c0ac: // loop header
        return x0;
        loc_161c0bc:
        x0 = (int64_t)((((int32_t)(this->i32_58)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x58)))));
        goto loc_161c0ac;
        // 0x161c04c..0x161c0d0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x161c0d0 (812 bytes, 203 instructions)
    // strings: ["const ","...","wchar_t","bool","void","char","float","unsigned ","char","HRESULT","FIXME_UNK%d","long","short","__int64","FIXME_UNKINT%d","double","FIXME_UNKFLT%d"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)(this);
        if (((arg1) & 1) != 0) {
            if (((this->u8_4c) & 1) != 0) {
                sub_5afa28(sret_x8, "const ", 6);
            }
        }
        x8 = (int64_t)((((int32_t)(this->i32_58)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c539b4) + (x8 << 2)) + g_data_0x1c539b4)))))) { // jump table @ 0x1c539b4
                case 0: goto loc_161c144;
                case 1: goto loc_161c18c;
                case 2: goto loc_161c174;
                case 3: goto loc_161c1a4;
                case 4: goto loc_161c15c;
                case 5: goto loc_161c1fc;
                case 6: goto loc_161c1e8;
                case 7: goto loc_161c1bc;
                case 8: goto loc_161c238;
                default: goto loc_161c250;
            }
            loc_161c144:
            auto call_5_1 = sub_60fb50(sret_x8, "...", 3);
            x0 = (int64_t)(call_5_1);
            goto loc_161c374;
        }
        loc_161c250:
        sub_14d5764("FIXME_UNK%d", this->i32_50, /* sret_x8= */ sp);
        auto call_18_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_18_2);
        loc_161c364:
        if (((local_0) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_26_1);
        }
        loc_161c374:
        return x0;
        loc_161c15c:
        auto call_6_1 = sub_60fb50(sret_x8, "wchar_t", 7);
        x0 = (int64_t)(call_6_1);
        goto loc_161c374;
        loc_161c174:
        auto call_7_1 = sub_60fb50(sret_x8, "bool", 4);
        x0 = (int64_t)(call_7_1);
        goto loc_161c374;
        loc_161c18c:
        auto call_8_1 = sub_60fb50(sret_x8, "void", 4);
        x0 = (int64_t)(call_8_1);
        goto loc_161c374;
        loc_161c1a4:
        auto call_9_1 = sub_60fb50(sret_x8, "char", 4);
        x0 = (int64_t)(call_9_1);
        goto loc_161c374;
        loc_161c1bc:
        x1 = (int64_t)(this->i32_50);
        if (((int32_t)(x1)) != 8) {
            if (((int32_t)x1) != 4) goto loc_161c32c;
            auto call_12_1 = sub_60fb50(sret_x8, "float", 5);
            x0 = (int64_t)(call_12_1);
            goto loc_161c374;
        }
        auto call_23_1 = sub_60fb50(sret_x8, "double", 6);
        x0 = (int64_t)(call_23_1);
        goto loc_161c374;
        loc_161c1e8:
        sub_60fb50(sret_x8, "unsigned ", 9);
        loc_161c1fc:
        x8 = (int64_t)((((int32_t)(this->i32_50)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c539d8) + (x8 << 2)) + g_data_0x1c539d8)))))) { // jump table @ 0x1c539d8
                case 0: goto loc_161c220;
                case 1: goto loc_161c2a8;
                case 2: case 4: case 5: case 6: goto loc_161c2d8;
                case 3: goto loc_161c290;
                case 7: goto loc_161c2c0;
                default: goto loc_161c2d8;
            }
            loc_161c220:
            auto call_16_1 = sub_60fb50(sret_x8, "char", 4);
            x0 = (int64_t)(call_16_1);
            goto loc_161c374;
        }
        loc_161c2d8:
        sub_14d5764("FIXME_UNKINT%d", /* sret_x8= */ sp);
        auto call_22_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_22_2);
        goto loc_161c364;
        loc_161c238:
        auto call_17_1 = sub_60fb50(sret_x8, "HRESULT", 7);
        x0 = (int64_t)(call_17_1);
        goto loc_161c374;
        loc_161c290:
        auto call_19_1 = sub_60fb50(sret_x8, "long", 4);
        x0 = (int64_t)(call_19_1);
        goto loc_161c374;
        loc_161c2a8:
        auto call_20_1 = sub_60fb50(sret_x8, "short", 5);
        x0 = (int64_t)(call_20_1);
        goto loc_161c374;
        loc_161c2c0:
        auto call_21_1 = sub_60fb50(sret_x8, "__int64", 7);
        x0 = (int64_t)(call_21_1);
        goto loc_161c374;
        loc_161c32c:
        sub_14d5764("FIXME_UNKFLT%d", /* sret_x8= */ sp);
        auto call_24_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_24_2);
        goto loc_161c364;
        // 0x161c0d0..0x161c3fc: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // vtable[10] @ 0x1628bb0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_161c3fc(this, arg1, 0);
        // 0x1628bb0..0x1628bb8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x161cd28 (1340 bytes, 335 instructions)
    // strings: ["...","void","?STC_Unknown?","?STC_Float%d?","?STC_UInt%d?","?STC_SInt%d?"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x10))) != 0) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) - 3));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(6)) goto loc_161ced0;
            x22 = (int64_t)(*(int64_t*)(x2));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53a9c) + (x8 << 2)) + g_data_0x1c53a9c)))))) { // jump table @ 0x1c53a9c
                case 0: goto loc_161ce24;
                case 1: goto loc_161ce74;
                case 2: case 6: goto loc_161cd84;
                case 3: goto loc_161cdd8;
                case 4: goto loc_161ce4c;
                case 5: goto loc_161ce98;
                default: goto loc_161ced0;
            }
            loc_161ce24:
            auto call_11_1 = sub_5b2aa4(x22, arg3);
            auto call_11_2 = sub_14fc654(x22, ((int32_t)(call_11_1)), 0);
            *(uint8_t*)(arg1) = ((int32_t)((((int32_t)(call_11_2)) & 1)));
            goto loc_161d01c;
        }
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) - 1));
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53af8) + (x8 << 2)) + g_data_0x1c53af8)))))) { // jump table @ 0x1c53af8
                case 0: goto loc_161ced8;
                case 1: goto loc_161cee4;
                case 2: goto loc_161cef0;
                case 3: goto loc_161cf58;
                case 4: case 8: goto loc_161cdd0;
                case 5: goto loc_161cfa4;
                case 6: goto loc_161cf6c;
                case 7: goto loc_161cfdc;
                default: goto loc_161d004;
            }
            loc_161ced8:
            x2 = (int64_t)("...");
            goto loc_161d00c;
        }
        loc_161d004:
        x2 = (int64_t)("?STC_Unknown?");
        loc_161d00c:
        sub_14fb188(x21, arg3, x2, 0);
        loc_161d01c: // loop header
        x21 = 1;
        loc_161d020: // loop header
        return ((int32_t)x21);
        loc_161cd84:
        auto call_3_1 = sub_5b2aa4(x22, arg3);
        auto call_3_2 = sub_14fcb1c(x22, ((int32_t)(call_3_1)), 0);
        x0 = (int64_t)(call_3_2);
        loc_161cda0: // loop header
        *(int32_t*)(arg1) = ((int32_t)x0);
        goto loc_161d01c;
        loc_161cdd0:
        loc_161cf5c:
        sub_14fa868(x21, arg3);
        goto loc_161d01c;
        loc_161cdd8:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) - 1));
        x21 = 0;
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53ad8) + (x8 << 2)) + g_data_0x1c53ad8)))))) { // jump table @ 0x1c53ad8
                case 0: goto loc_161ce00;
                case 1: goto loc_161d070;
                case 2: case 4: case 5: case 6: goto loc_161d020;
                case 3: goto loc_161d094;
                case 7: goto loc_161d0b4;
                default: goto loc_161d020;
            }
            loc_161ce00:
            auto call_10_1 = sub_5b2aa4(x22, arg3);
            auto call_10_2 = sub_14fc8a0(x22, ((int32_t)(call_10_1)), 0);
            *(uint8_t*)(arg1) = ((int32_t)(call_10_2));
            goto loc_161d01c;
        }
        goto loc_161d020;
        loc_161ce4c:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) - 1));
        x21 = 0;
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53ab8) + (x8 << 2)) + g_data_0x1c53ab8)))))) { // jump table @ 0x1c53ab8
                case 0: goto loc_161ce74;
                case 1: goto loc_161d0d8;
                case 2: case 4: case 5: case 6: goto loc_161d020;
                case 3: goto loc_161cd84;
                case 7: goto loc_161d0fc;
                default: goto loc_161d020;
            }
            loc_161ce74:
            auto call_14_1 = sub_5b2aa4(x22, arg3);
            auto call_14_2 = sub_14fcb1c(x22, ((int32_t)(call_14_1)), 0);
            *(uint8_t*)(arg1) = ((int32_t)(call_14_2));
            goto loc_161d01c;
        }
        goto loc_161d020;
        loc_161ce98:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
        if (((int32_t)(x8)) != 8) {
            if (((int32_t)x8) == 4) {
                auto call_17_1 = sub_5b2aa4(x22, arg3);
                auto call_17_2 = sub_14fd2a8(x22, ((int32_t)(call_17_1)), 0.0f);
                *(float*)(arg1) = call_17_2;
            } else {
                loc_161ced0:
                x21 = 0;
                goto loc_161d020;
            }
            goto loc_161d01c;
        }
        auto call_42_1 = sub_5b2aa4(x22, arg3);
        auto call_42_2 = sub_14fd590(x22, ((int32_t)(call_42_1)), 0.0);
        *(double*)(arg1) = call_42_2;
        goto loc_161d01c;
        loc_161cee4:
        x2 = (int64_t)("void");
        goto loc_161d00c;
        loc_161cef0:
        auto v21_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        x19 = (int64_t)(*(uint8_t*)(arg1));
        if (v21_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(x21, sp, arg3, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x0 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)x19) != 0) {
            local_0 = 1;
            sub_14f8794(x0, sp, 1);
            x21 = 1;
            goto loc_161d020;
        }
        local_0 = 0;
        sub_14f8794(x0, sp, 1);
        x21 = 1;
        goto loc_161d020;
        loc_161cf58:
        goto loc_161cf5c;
        loc_161cf6c:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53b1c) + (x8 << 2)) + g_data_0x1c53b1c)))))) { // jump table @ 0x1c53b1c
                case 0: goto loc_161cf90;
                case 1: goto loc_161d174;
                case 2: case 4: case 5: case 6: goto loc_161d1d8;
                case 3: goto loc_161cdd0;
                case 7: goto loc_161d188;
                default: goto loc_161d1d8;
            }
            loc_161cf90:
            sub_161d454(x21, arg3, *(uint8_t*)(arg1));
            goto loc_161d01c;
        }
        loc_161d1d8:
        sub_14d5764("?STC_UInt%d?", /* sret_x8= */ sp);
        sub_14fb0d4(x21, arg3, sp, 0);
        loc_161d224:
        if (((local_0) & 1) == 0) goto loc_161d01c;
        operator_delete@plt(local_10);
        goto loc_161d01c;
        loc_161cfa4:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53b3c) + (x8 << 2)) + g_data_0x1c53b3c)))))) { // jump table @ 0x1c53b3c
                case 0: goto loc_161cfc8;
                case 1: goto loc_161d19c;
                case 2: case 4: case 5: case 6: goto loc_161d200;
                case 3: goto loc_161d1b0;
                case 7: goto loc_161d1c4;
                default: goto loc_161d200;
            }
            loc_161cfc8:
            sub_161d264(x21, arg3, *(uint8_t*)(arg1));
            goto loc_161d01c;
        }
        loc_161d200:
        sub_14d5764("?STC_SInt%d?", /* sret_x8= */ sp);
        sub_14fb0d4(x21, arg3, sp, 0);
        goto loc_161d224;
        loc_161cfdc:
        x1 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
        if (((int32_t)(x1)) != 8) {
            if (((int32_t)x1) != 4) goto loc_161d14c;
            sub_9e12bc(x21, arg3, *(float*)(arg1));
            goto loc_161d01c;
        }
        sub_15081ec(x21, arg3, *(double*)(arg1));
        goto loc_161d01c;
        loc_161d070:
        auto call_43_1 = sub_5b2aa4(x22, arg3);
        auto call_43_2 = sub_14fc8a0(x22, ((int32_t)(call_43_1)), 0);
        *(uint16_t*)(arg1) = ((int32_t)(call_43_2));
        goto loc_161d01c;
        loc_161d094:
        auto call_44_1 = sub_5b2aa4(x22, arg3);
        auto call_44_2 = sub_14fc8a0(x22, ((int32_t)(call_44_1)), 0);
        x0 = (int64_t)(call_44_2);
        goto loc_161cda0;
        loc_161d0b4:
        auto call_45_1 = sub_5b2aa4(x22, arg3);
        auto call_45_2 = sub_14fcd98(x22, ((int32_t)(call_45_1)), 0);
        *(int64_t*)(arg1) = call_45_2;
        goto loc_161d01c;
        loc_161d0d8:
        auto call_46_1 = sub_5b2aa4(x22, arg3);
        auto call_46_2 = sub_14fcb1c(x22, ((int32_t)(call_46_1)), 0);
        *(uint16_t*)(arg1) = ((int32_t)(call_46_2));
        goto loc_161d01c;
        loc_161d0fc:
        auto call_47_1 = sub_5b2aa4(x22, arg3);
        auto call_47_2 = sub_14fd020(x22, ((int32_t)(call_47_1)), 0);
        *(int64_t*)(arg1) = call_47_2;
        goto loc_161d01c;
        loc_161d14c:
        sub_14d5764("?STC_Float%d?", /* sret_x8= */ sp);
        sub_14fb0d4(x21, arg3, sp, 0);
        goto loc_161d224;
        loc_161d174:
        sub_161d548(x21, arg3, *(uint16_t*)(arg1));
        goto loc_161d01c;
        loc_161d188:
        sub_14fae60(x21, arg3, *(int64_t*)(arg1));
        goto loc_161d01c;
        loc_161d19c:
        sub_161d358(x21, arg3, *(uint16_t*)(arg1));
        goto loc_161d01c;
        loc_161d1b0:
        sub_14fa434(x21, arg3, *(int32_t*)(arg1));
        goto loc_161d01c;
        loc_161d1c4:
        sub_14faad8(x21, arg3, *(int64_t*)(arg1));
        goto loc_161d01c;
        // 0x161cd28..0x161d264: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 66 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9e12bc (252 bytes, 63 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e12bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(arg1);
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(arg0, sp, x8, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x9e1330
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (farg0 != 0.0f) {
            local_0 = 34;
            sub_14f8794(x0, sp, 1);
            *(float*)(&local_0) = farg0;
        } else {
            local_0 = 35;
        }
        auto call_6_1 = sub_14f8794();
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9e12bc..0x9e13b8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x14d9294 (2492 bytes, 623 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2d))) != 0) {
            auto call_1_1 = sub_14f8694(arg1, &local_40, 1);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(local_40);
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) < (uint64_t)(2)) goto loc_14d936c;
            if (((int32_t)x8) == 3) goto loc_14d93ac;
            if (((int32_t)x8) != 0) goto loc_14d9ab4;
            local_40 = 0;
            if (*(int64_t*)(arg0) != 0) {
                RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
            }
            *(int64_t*)(arg0) = 0;
            local_40 = 0;
            auto call_6_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_40, 0);
            x0 = (int64_t)(call_6_1);
            goto loc_14d9ab4;
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x21 != 0) {
            if ((x21 & (1ULL << 63)) != 0) goto loc_14d969c;
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, arg0, /* sret_x8= */ &local_40);
            x8 = (int64_t)(local_40);
            x21 = (int64_t)(call_9_1);
            if (x8 != 0) {
                auto call_10_1 = RtObjectIdMgr_GetTable_0x14f31a4(x21, (((uint64_t)(x8) >> 49) & 0x3fff));
                x0 = (int64_t)(call_10_1);
                if (x0 != 0) {
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x21 = (int64_t)(call_11_1);
                    goto loc_14d95a4;
                }
            }
            x21 = 0;
            loc_14d95a4:
            RtWeakPtr_AssignRaw_0x14d8b08(&local_40, 0);
            if (x21 != 0) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)(arg0)) >> 49) & 0x3fff));
                if (((int32_t)(x21)) == -1) {
                    auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetTable_0x14f31a4(call_36_1, ((int32_t)x21));
                    auto call_36_3 = sub_14eca68();
                    if (((call_36_3) & 1) == 0) goto loc_14d97bc;
                }
                local_40 = 2;
                sub_14f8794(arg1, &local_40, 1);
                auto call_37_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetTable_0x14f31a4(call_37_2, ((int32_t)x21));
                auto call_37_4 = sub_14eca78();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
                x21 = (int64_t)(call_37_4);
                if (x8 == 0) {
                    auto call_38_1 = operator_new@plt(160);
                    *(int64_t*)((char*)(call_38_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x18) = 0;
                    *(int64_t*)((call_38_1 + 0x8)) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x30) = (call_38_1 + 48);
                    *(int64_t*)((char*)(call_38_1) + 0x38) = (call_38_1 + 48);
                    *(int64_t*)((char*)(call_38_1) + 0x68) = (call_38_1 + 104);
                    *(int64_t*)((char*)(call_38_1) + 0x70) = (call_38_1 + 104);
                    *(int64_t*)((char*)(x22) + 0x8d0) = call_38_1;
                    *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x50) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x58) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x48) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x80) = 0;
                    *(int64_t*)(call_38_1) = (call_38_1 + 0x8);
                    *(int64_t*)(&g_data_0x25998c8) = call_38_1;
                    x8 = (int64_t)(call_38_1);
                }
                x9 = (int64_t)(*(int32_t*)(x21));
                if (((int32_t)(x9)) == 0) goto loc_14d973c;
                auto v40_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1))))) << 3));
                x8 = (int64_t)(v40_1);
                x9 = (int64_t)((v40_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d97d8;
                goto loc_14d97dc;
            }
        }
        local_40 = 0;
        loc_14d9820:
        auto call_59_1 = sub_14f8794(arg1);
        x0 = (int64_t)(call_59_1);
        loc_14d9ab4:
        return x0;
        loc_14d936c:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        if (((int32_t)((((int32_t)x8) & 255))) == 1) {
            auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_13_1, -1);
            sub_5ba964(&local_40, ".", 1);
            x21 = (int64_t)(call_13_2);
        } else {
            sub_14f9248(arg1, &local_40);
            auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            sub_14d9c50(&local_28, &local_40);
            auto call_22_4 = sub_14f31d8(call_22_2, &local_28);
            sub_14d9e14(&local_28);
            x21 = (int64_t)(call_22_4);
        }
        auto call_23_1 = sub_14f8950(arg1);
        auto call_23_2 = sub_14f8950(arg1);
        sub_14f8694(arg1, &local_28, 4);
        local_28 = (int64_t)(((int32_t)(((int32_t)(call_23_1)))));
        local_30 = (int64_t)(((int32_t)(local_28)));
        x8 = (int64_t)(local_28);
        x22 = (int64_t)(((int32_t)(call_23_1)));
        x23 = (int64_t)(((int32_t)(call_23_2)));
        if (x21 != 0) {
            if (((int32_t)((((int32_t)((((int32_t)x23) | ((int32_t)x22)))) | ((int32_t)x8)))) != 0) {
                sub_14ee494(x21, &local_28, /* sret_x8= */ &local_18);
                if (*(int64_t*)(arg0) != 0) {
                    RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
                }
                *(int64_t*)(arg0) = local_18;
                local_18 = 0;
                auto call_27_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_18, 0);
                x0 = (int64_t)(call_27_1);
                goto loc_14d958c;
            }
        }
        local_18 = 0;
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = 0;
        local_18 = 0;
        auto call_30_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_18, 0);
        x0 = (int64_t)(call_30_1);
        loc_14d958c:
        if (((local_40) & 1) != 0) {
            loc_14d9594:
            auto call_32_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_32_1);
        }
        goto loc_14d9ab4;
        loc_14d93ac:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_14f9248(arg1, &local_40);
        sub_14f9248(arg1, &local_28);
        x8 = (int64_t)(local_40);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_48) == 1) {
            auto call_15_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_40 | 4) : local_50), ".", 1);
            if (((int32_t)(call_15_1)) == 0) goto loc_14d9748;
        }
        sub_14d9c50(&local_18, &local_40);
        sub_14d9c50(&local_8, &local_28);
        local_0 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(sp, ((local_8 | (local_18 << 31)) | 0x8000000000000000));
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = local_0;
        local_0 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(sp, 0);
        sub_14d9e14(&local_8);
        loc_14d9480: // loop header
        auto call_19_1 = sub_14d9e14(&local_18);
        x0 = (int64_t)(call_19_1);
        if (((local_28) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_20_1);
            if (((local_40) & 1) != 0) goto loc_14d9594;
            goto loc_14d9ab4;
        }
        goto loc_14d958c;
        loc_14d969c:
        local_40 = (int64_t)(((int32_t)((((uint64_t)(x21) >> 31) & 0x7fffffff))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x22 = (int64_t)((((uint64_t)(x21) >> 31) & 0x7fffffff));
        if (x0 == 0) {
            auto call_44_1 = operator_new@plt(160);
            *(int64_t*)((call_44_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x30) = (call_44_1 + 48);
            *(int64_t*)((char*)(call_44_1) + 0x38) = (call_44_1 + 48);
            *(int64_t*)(call_44_1) = (call_44_1 + 0x8);
            *(int64_t*)((char*)(call_44_1) + 0x68) = (call_44_1 + 104);
            *(int64_t*)((char*)(call_44_1) + 0x70) = (call_44_1 + 104);
            *(int64_t*)((char*)(call_44_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_44_1;
            *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_44_1;
            x0 = (int64_t)(call_44_1);
        }
        if (((int32_t)x22) != 0) {
            auto v46_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x22) - 1))))) << 3));
            *(int32_t*)((char*)(v46_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v46_1) + 0x30))) + 1)));
            x8 = (int64_t)(v46_1);
            x9 = (int64_t)((v46_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9734;
            x8 = (int64_t)((x9 + 4));
            goto loc_14d987c;
        }
        if (x0 != 0) {
        } else {
            auto call_60_1 = operator_new@plt(160);
            *(int64_t*)((call_60_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x30) = (call_60_1 + 48);
            *(int64_t*)((char*)(call_60_1) + 0x38) = (call_60_1 + 48);
            *(int64_t*)((char*)(call_60_1) + 0x68) = (call_60_1 + 104);
            *(int64_t*)((char*)(call_60_1) + 0x70) = (call_60_1 + 104);
            *(int64_t*)(call_60_1) = (call_60_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x80) = 0;
            x0 = (int64_t)(call_60_1);
        }
        x8 = (int64_t)((x8 + 88));
        loc_14d987c:
        local_48 = (int64_t)(x8);
        local_28 = (int64_t)(((int32_t)((((int32_t)x21) & 0x7fffffff))));
        x21 = (int64_t)((((int32_t)x21) & 0x7fffffff));
        if (x0 == 0) {
            auto call_63_1 = operator_new@plt(160);
            *(int64_t*)((call_63_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x30) = (call_63_1 + 48);
            *(int64_t*)((char*)(call_63_1) + 0x38) = (call_63_1 + 48);
            *(int64_t*)(call_63_1) = (call_63_1 + 0x8);
            *(int64_t*)((char*)(call_63_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x68) = (call_63_1 + 104);
            *(int64_t*)((char*)(call_63_1) + 0x70) = (call_63_1 + 104);
            *(int64_t*)((char*)(call_63_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_63_1;
            *(int64_t*)((char*)(call_63_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_63_1;
            x0 = (int64_t)(call_63_1);
        }
        if (((int32_t)x21) != 0) {
            auto v65_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            *(int32_t*)((char*)(v65_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v65_1) + 0x30))) + 1)));
            x8 = (int64_t)(v65_1);
            x9 = (int64_t)((v65_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9910;
            x8 = (int64_t)((x9 + 4));
            goto loc_14d9968;
        }
        if (x0 != 0) {
        } else {
            auto call_70_1 = operator_new@plt(160);
            *(int64_t*)((call_70_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x30) = (call_70_1 + 48);
            *(int64_t*)((char*)(call_70_1) + 0x38) = (call_70_1 + 48);
            *(int64_t*)((char*)(call_70_1) + 0x68) = (call_70_1 + 104);
            *(int64_t*)((char*)(call_70_1) + 0x70) = (call_70_1 + 104);
            *(int64_t*)(call_70_1) = (call_70_1 + 0x8);
            *(int64_t*)((char*)(call_70_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x28) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_70_1;
            *(int64_t*)((char*)(call_70_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_70_1;
            *(int64_t*)((char*)(call_70_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x80) = 0;
        }
        x8 = (int64_t)((x8 + 88));
        loc_14d9968:
        local_30 = (int64_t)(x8);
        local_18 = 3;
        sub_14f8794(arg1, &local_18, 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8d0));
        if (x0 == 0) {
            auto call_73_1 = operator_new@plt(160);
            *(int64_t*)((call_73_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x30) = (call_73_1 + 48);
            *(int64_t*)((char*)(call_73_1) + 0x38) = (call_73_1 + 48);
            *(int64_t*)(call_73_1) = (call_73_1 + 0x8);
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x68) = (call_73_1 + 104);
            *(int64_t*)((char*)(call_73_1) + 0x70) = (call_73_1 + 104);
            *(int64_t*)((char*)(call_73_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_73_1;
            x0 = (int64_t)(call_73_1);
        }
        x8 = (int64_t)(local_40);
        if (((int32_t)(x8)) != 0) {
            auto v75_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            x8 = (int64_t)(v75_1);
            x9 = (int64_t)((v75_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9a08;
            goto loc_14d9a0c;
        }
        loc_14d9a0c:
        sub_14f9b50(arg1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8d0));
        if (x0 == 0) {
            auto call_80_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_80_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x18) = 0;
            *(int64_t*)((call_80_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x30) = (call_80_1 + 48);
            *(int64_t*)((char*)(call_80_1) + 0x38) = (call_80_1 + 48);
            *(int64_t*)((char*)(call_80_1) + 0x68) = (call_80_1 + 104);
            *(int64_t*)((char*)(call_80_1) + 0x70) = (call_80_1 + 104);
            *(int64_t*)((char*)(x20) + 0x8d0) = call_80_1;
            *(int64_t*)((char*)(call_80_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x80) = 0;
            *(int64_t*)(call_80_1) = (call_80_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_80_1;
            x0 = (int64_t)(call_80_1);
        }
        x8 = (int64_t)(local_28);
        if (((int32_t)(x8)) != 0) {
            auto v82_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            x8 = (int64_t)(v82_1);
            x9 = (int64_t)((v82_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9a98;
            goto loc_14d9a9c;
        }
        loc_14d9a9c:
        sub_14f9b50(arg1);
        sub_14d9e14(&local_28);
        auto call_86_3 = sub_14d9e14(&local_40);
        x0 = (int64_t)(call_86_3);
        goto loc_14d9ab4;
        loc_14d9734:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d987c;
        loc_14d973c:
        loc_14d97dc:
        sub_14f9b50(arg1);
        loc_14d97e4:
        auto call_58_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_58_2 = sub_14d9fb0(call_58_1, arg0);
        sub_14f8824(arg1, ((int32_t)(call_58_2)));
        sub_14f8824(arg1, ((int32_t)(((uint64_t)(call_58_2) >> 32))));
        local_40 = (int64_t)(((int32_t)(x1)));
        goto loc_14d9820;
        loc_14d9748:
        auto call_52_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_52_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_52_1, -1);
        sub_14d9c50(&local_18, &local_28);
        auto call_52_4 = sub_14eca78(call_52_2);
        local_8 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(&local_8, ((local_18 | (*(int32_t*)(call_52_4) << 31)) | 0x8000000000000000));
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = local_8;
        local_8 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(&local_8, 0);
        goto loc_14d9480;
        loc_14d97bc:
        local_40 = 1;
        sub_14f8794(arg1, &local_40, 1);
        goto loc_14d97e4;
        loc_14d97d8:
        goto loc_14d97dc;
        loc_14d9910:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d9968;
        loc_14d9a08:
        goto loc_14d9a0c;
        loc_14d9a98:
        goto loc_14d9a9c;
        // 0x14d9294..0x14d9c50: 623 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 119 basic blocks (18 unwind)
    }

    // helper @ 0x14d9c50 (452 bytes, 113 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        if (x0 != 0) {
            if (x20 == 0) goto loc_14d9cfc;
            loc_14d9c88: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 0) goto loc_14d9db8;
            auto call_3_1 = sub_14d84fc(x0, x20);
            *(int32_t*)(arg0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x10))) + 1)));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x10))) + 1));
            if (x0 != 0) goto loc_14d9d04;
            goto loc_14d9dc4;
        }
        auto call_5_1 = operator_new@plt(160);
        *(int64_t*)((call_5_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = (call_5_1 + 48);
        *(int64_t*)((char*)(call_5_1) + 0x38) = (call_5_1 + 48);
        *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
        *(int64_t*)((char*)(call_5_1) + 0x68) = (call_5_1 + 104);
        *(int64_t*)((char*)(call_5_1) + 0x70) = (call_5_1 + 104);
        *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
        *(int64_t*)(&g_data_0x25998d0) = call_5_1;
        *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_5_1;
        x0 = (int64_t)(call_5_1);
        if (x20 != 0) goto loc_14d9c88;
        loc_14d9cfc:
        *(int32_t*)(arg0) = ((int32_t)x20);
        if (x0 != 0) {
            loc_14d9d04: // loop header
            if (((int32_t)x20) != 0) {
                loc_14d9d08: // loop header
                auto v8_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 3));
                *(int32_t*)((char*)(v8_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v8_1) + 0x30))) + 1)));
            }
            loc_14d9d20: // loop header
            if (x0 != 0) {
                if (((int32_t)x20) == 0) goto loc_14d9d94;
                loc_14d9d28: // loop header
                auto v11_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 3));
                x8 = (int64_t)(v11_1);
                x9 = (int64_t)((v11_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9da0;
                x8 = (int64_t)((x9 + 4));
                goto loc_14d9da4;
            }
            auto call_13_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_13_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
            *(int64_t*)((call_13_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x30) = (call_13_1 + 48);
            *(int64_t*)((char*)(call_13_1) + 0x38) = (call_13_1 + 48);
            *(int64_t*)((char*)(call_13_1) + 0x68) = (call_13_1 + 104);
            *(int64_t*)((char*)(call_13_1) + 0x70) = (call_13_1 + 104);
            *(int64_t*)(&g_data_0x25998d0) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x80) = 0;
            *(int64_t*)(call_13_1) = (call_13_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_13_1;
            x0 = (int64_t)(call_13_1);
            if (((int32_t)x20) != 0) goto loc_14d9d28;
            loc_14d9d94:
            x8 = (int64_t)(g_data_0x1c48058);
            loc_14d9da4:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            return x0;
        }
        loc_14d9dc4:
        auto call_18_1 = operator_new@plt(160);
        *(int64_t*)((call_18_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x30) = (call_18_1 + 48);
        *(int64_t*)((char*)(call_18_1) + 0x38) = (call_18_1 + 48);
        *(int64_t*)(call_18_1) = (call_18_1 + 0x8);
        *(int64_t*)((char*)(call_18_1) + 0x68) = (call_18_1 + 104);
        *(int64_t*)((char*)(call_18_1) + 0x70) = (call_18_1 + 104);
        *(int64_t*)((char*)(call_18_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x18) = 0;
        *(int64_t*)(&g_data_0x25998d0) = call_18_1;
        *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_18_1;
        x0 = (int64_t)(call_18_1);
        if (((int32_t)x20) != 0) goto loc_14d9d08;
        goto loc_14d9d20;
        loc_14d9da0:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d9da4;
        loc_14d9db8:
        *(int32_t*)(arg0) = 0;
        x20 = 0;
        if (x0 != 0) goto loc_14d9d04;
        goto loc_14d9dc4;
        // 0x14d9c50..0x14d9e14: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x14d9e14 (364 bytes, 91 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x8)) != 0) goto loc_14d9ea8;
            goto loc_14d9f44;
        }
        auto call_3_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
        *(int64_t*)((call_3_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x30) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x38) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x68) = (call_3_1 + 104);
        *(int64_t*)((char*)(call_3_1) + 0x70) = (call_3_1 + 104);
        *(int64_t*)((char*)(x22) + 0x8d0) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x80) = 0;
        *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_3_1;
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int32_t*)(arg0));
        x20 = (int64_t)(call_3_1);
        if (((int32_t)(x8)) != 0) {
            loc_14d9ea8:
            auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            *(int32_t*)((char*)(v4_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v4_1) + 0x30))) - 1)));
            x22 = (int64_t)(v4_1);
            if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x30))) - 1) == 0) {
                x23 = (int64_t)((x22 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                auto call_8_1 = sub_14dec5c(x20, sp);
                x0 = (int64_t)(call_8_1);
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                *(int32_t*)(x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint8_t*)(x23) = 0;
                } else {
                    *(int64_t*)((char*)(x22) + 0x20) = 0;
                }
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = *(int64_t*)(x22);
                *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
                *(int64_t*)(x22) = (x20 + 48);
                *(int64_t*)((char*)(x22) + 0x8) = x22;
                *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)((char*)(x20) + 0x38);
                *(int64_t*)((char*)(x20) + 0x38) = x22;
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = x22;
            }
        }
        loc_14d9f44:
        *(int64_t*)((char*)(arg0) + 0x8) = g_data_0x1c48058;
        return x0;
        // 0x14d9e14..0x14d9f80: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14d9fb0 (188 bytes, 47 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(arg0);
        if (x8 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, (((uint64_t)(x8) >> 49) & 0x3fff));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee3c4(x0, sp);
                x19 = (int64_t)(call_2_1);
                x20 = (int64_t)((x1 & 0xffffffff));
                goto loc_14da010;
            }
        }
        x19 = 0;
        x20 = 0;
        loc_14da010:
        RtWeakPtr_AssignRaw_0x14d8b08(sp, 0);
        return x19;
        // 0x14d9fb0..0x14da06c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14dc4c0 (352 bytes, 88 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dc4c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (x19 != 0) {
            auto call_1_1 = wcslen@plt(arg0);
            x21 = (int64_t)(call_1_1);
            if (((int32_t)(x21)) != 0) {
                local_8 = 0;
                local_10 = 0;
                x8 = (int64_t)((((arg0 + ((int64_t)((x21 << 32)) >> 30)) + 4) - arg0));
                x24 = (int64_t)(((arg0 + ((int64_t)((x21 << 32)) >> 30)) + 4));
                if (x8 == 0) goto loc_14dc590;
                if ((x8 & (1ULL << 63)) != 0) goto loc_14dc5f8;
                auto call_4_1 = operator_new@plt(((int64_t)(x8) >> 2));
                local_10 = (int64_t)((call_4_1 + ((int64_t)(x8) >> 2)));
                x20 = (int64_t)(call_4_1);
                if (x24 == arg0) goto loc_14dc5a8;
                x8 = (int64_t)(((((int32_t)(x21)) << 2) + 4));
                do {
                    *(uint8_t*)(x20) = ((int32_t)(*(int32_t*)(x19)));
                    x8 = (int64_t)((x8 - 4));
                    x19 = (int64_t)((x19 + 0x4));
                    x20 = (int64_t)((local_8 + 1));
                } while (x8 != 0);
                auto call_7_1 = strtol@plt(x20, 0, 10);
                x19 = (int64_t)(call_7_1);
                if (x20 != 0) goto loc_14dc5bc;
                goto loc_14dc5c8;
            }
            x19 = 0;
        }
        loc_14dc5c8:
        return ((int32_t)x19);
        loc_14dc590:
        auto call_10_1 = strtol@plt(0, 0, 10);
        x19 = (int64_t)(call_10_1);
        goto loc_14dc5c8;
        loc_14dc5a8:
        auto call_11_1 = strtol@plt(x20, 0, 10);
        x19 = (int64_t)(call_11_1);
        loc_14dc5bc:
        operator_delete@plt(x20);
        goto loc_14dc5c8;
        loc_14dc5f8:
        throw_length_error_0x5ac8b8(sp);
        // 0x14dc4c0..0x14dc620: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x14eca68 (16 bytes, 4 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) != 0);
        // 0x14eca68..0x14eca78: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eca78 (24 bytes, 6 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 0) ? (arg0 + 304) : (arg0 + 352));
        // 0x14eca78..0x14eca90: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14f31d8 (248 bytes, 62 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14f31d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) {
            x9 = (int64_t)(*(int32_t*)(x1));
            x10 = (int64_t)((x8 - 1));
            x11 = (int64_t)(((x8 - 1) & x8));
            if ((x10 & x8) == 0) goto loc_14f3210;
            x12 = (int64_t)(x9);
            if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14f3214;
            x12 = (int64_t)((x9 - (((uint64_t)(x9) / (uint64_t)(x8)) * x8)));
            goto loc_14f3214;
        }
        return 0;
        loc_14f3210:
        x12 = (int64_t)((x10 & x9));
        loc_14f3214:
        x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x38)) + (x12 << 3)));
        if (x13 != 0) {
            x13 = (int64_t)(*(int64_t*)(x13));
            if (x13 == 0) {
                return 0;
            }
            do {
                x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                if (x14 == x9) {
                    if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x9)) goto loc_14f3270;
                    goto loc_14f3290;
                }
                if (x11 != 0) {
                    if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_14f3268;
                    if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) == x12) goto loc_14f3270;
                    goto loc_14f32c0;
                }
                x14 = (int64_t)((x14 & x10));
                loc_14f3268:
                if (x14 != x12) {
                    loc_14f32c0:
                    return 0;
                }
                loc_14f3270:
                x13 = (int64_t)(*(int64_t*)(x13));
            } while (x13 != 0);
            return 0;
        }
        return 0;
        loc_14f3290:
        auto v21_1 = *(int64_t*)((char*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)) + 0x8);
        auto v21_2 = (v21_1 - *(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x8 = (int64_t)(*(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0xffffdfff));
        if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(((uint64_t)(v21_2) >> 3))))) {
            return *(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 3));
        }
        return 0;
        // 0x14f31d8..0x14f32d0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x14f8694 (80 bytes, 20 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f8694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        auto call_2_1 = memcpy@plt(x1, (x8 + x9), arg2);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(arg2)))));
        return call_2_1;
        // 0x14f8694..0x14f86e4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14f8950 (72 bytes, 18 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f8950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0;
        x9 = 0;
        x10 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        do {
            x11 = (int64_t)(((int32_t)x11));
            x12 = (int64_t)(x10);
            if (x12 == 0) {
                x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            }
            *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
            auto v3_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & 127))) << (((int32_t)x9) & 31)))) | ((int32_t)x8));
            bool cond_3 = ((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & (1ULL << 7)) != 0);
            x8 = (int64_t)(v3_1);
            x9 = (int64_t)((((int32_t)x9) + 7));
            x11 = (int64_t)((((int32_t)x11) + 1));
        } while (cond_3);
        return ((int32_t)x8);
        // 0x14f8950..0x14f8998: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14f900c (284 bytes, 71 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f900c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            if (((int32_t)(*(uint8_t*)(arg1))) != 0) {
                auto call_2_1 = strlen@plt(arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(call_2_1);
                goto loc_14f9048;
            }
        }
        x21 = 0;
        loc_14f9048:
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)(((int32_t)x21));
        do {
            auto v5_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
            x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
            x24 = (int64_t)(v5_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_8_1 = sub_807e00(x22, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_8_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1));
        } while (((int32_t)x23) != 0);
        if (((int32_t)x21) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
                x8 = (int64_t)(((int32_t)x8));
                x9 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(((int32_t)x21));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    if ((uint64_t)(((x8 + x23) - (*(int64_t*)((char*)(arg0) + 0x18) - x9))) > (uint64_t)(0)) {
                        sub_807e00(x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                auto call_16_1 = memcpy@plt((x9 + x8), arg1, x23);
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + ((int32_t)x21))));
        }
        return x0;
        // 0x14f900c..0x14f9128: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14f9248 (488 bytes, 122 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f9248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_c = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = 0;
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        x22 = 0;
        do {
            x10 = (int64_t)(((int32_t)x10));
            x11 = (int64_t)(x8);
            if (x11 == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
            auto v3_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x11) + x10))) & 127))) << (((int32_t)x9) & 31)))) | ((int32_t)x22));
            bool cond_3 = ((((int32_t)(*(uint8_t*)((char*)(x11) + x10))) & (1ULL << 7)) != 0);
            x9 = (int64_t)((((int32_t)x9) + 7));
            x10 = (int64_t)((((int32_t)x10) + 1));
            x22 = (int64_t)(v3_1);
        } while (cond_3);
        x9 = (int64_t)((((int32_t)x10) + 1));
        do {
            x10 = (int64_t)((((int32_t)x9) - 1));
            x11 = (int64_t)(x8);
            if (x11 == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x9);
            x9 = (int64_t)((((int32_t)x9) + 1));
        } while ((((int32_t)(*(int8_t*)((char*)(x11) + x10))) & (1ULL << 31)) != 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_11_1 = sub_5b5f6c(arg1, ((int32_t)x22));
        x0 = (int64_t)(call_11_1);
        if (((int32_t)x22) != 0) {
            x23 = (int64_t)((arg1 + 4));
            do {
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 != 0) {
                    x1 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                } else {
                    auto v15_1 = (((int32_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x18))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x10)))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                    auto v15_2 = ((*(int64_t*)((char*)(arg0) + 0x10) == *(int64_t*)((char*)(arg0) + 0x18)) ? 0 : *(int64_t*)((char*)(arg0) + 0x10));
                    x1 = (int64_t)(v15_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)(v15_2);
                }
                auto call_16_1 = sub_14cf860(&local_10, x1, &local_c);
                x0 = (int64_t)(call_16_1);
                x24 = (int64_t)((x9 + ((uint32_t)(((int32_t)x8)))));
                if (((int32_t)(x0)) != 0) {
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)((((int32_t)(local_10)) - ((int32_t)x24)))))));
                    x8 = (int64_t)(*(uint8_t*)(arg1));
                    x24 = (int64_t)(local_c);
                    if (((x8) & 1) == 0) goto loc_14f939c;
                    loc_14f9378: // loop header
                    x1 = (int64_t)(((*(int64_t*)(arg1) & 0xfffffffffffffffe) - 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x25 == x1) goto loc_14f93ac;
                    goto loc_14f93cc;
                }
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x24 = 0;
                if (((x8) & 1) != 0) goto loc_14f9378;
                loc_14f939c:
                x1 = 4;
                x25 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x25 == 4) {
                    loc_14f93ac:
                    auto call_22_1 = sub_9a8328(arg1, x1, 1, x1, x1, 0, 0);
                    x0 = (int64_t)(call_22_1);
                    x8 = (int64_t)(*(uint8_t*)(arg1));
                }
                loc_14f93cc:
                if ((((int32_t)x8) & 1) != 0) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x25 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                } else {
                    *(uint8_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                    x8 = (int64_t)(x23);
                }
                *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x24);
                *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                x22 = (int64_t)((((int32_t)x22) - 1));
            } while (x22 != 0);
        }
        return x0;
        // 0x14f9248..0x14f9430: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x14f9b50 (620 bytes, 155 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f9b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            if (((int32_t)(*(int32_t*)(arg1))) != 0) {
                auto call_2_1 = wcslen@plt(arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(call_2_1);
                goto loc_14f9b8c;
            }
        }
        x21 = 0;
        loc_14f9b8c:
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)(((int32_t)x21));
        do {
            auto v5_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
            x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
            x24 = (int64_t)(v5_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_8_1 = sub_807e00(x22, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_8_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1));
        } while (((int32_t)x23) != 0);
        if (((int32_t)x21) != 0) {
            x9 = 0x110000;
            x10 = (int64_t)(((int32_t)x21));
            if (x10 != 1) goto loc_14f9c24;
            x11 = 0;
            x23 = 0;
            goto loc_14f9ccc;
        }
        x23 = 0;
        loc_14f9d24: // loop header
        auto v27_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
        x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
        x24 = (int64_t)(v27_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
            x8 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                    auto call_30_1 = sub_807e00(x22, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + 1)));
        x8 = (int64_t)((((int32_t)x8) + 1));
        if (((int32_t)x23) != 0) goto loc_14f9d24;
        if (((int32_t)x21) != 0) {
            x21 = (int64_t)(((int32_t)x21));
            do {
                auto call_35_1 = sub_14f9518(arg0, *(int32_t*)(x19));
                x0 = (int64_t)(call_35_1);
                x19 = (int64_t)((x19 + 0x4));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
        }
        return x0;
        loc_14f9c24:
        x11 = (int64_t)((x10 & 0xfffffffe));
        x12 = 0;
        x13 = 0;
        x14 = (int64_t)((arg1 + 4));
        x15 = 1;
        x16 = 3;
        x17 = (int64_t)((x10 & 0xfffffffe));
        do {
            auto v16_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) - 0x4))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x15) : (((int32_t)x15) + 1));
            auto v16_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x14))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x15) : (((int32_t)x15) + 1));
            auto v16_3 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) - 0x4))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x16) : ((int32_t)(v16_1)));
            auto v16_4 = (((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)((char*)(x14) - 0x4)))) < (uint64_t)(((int32_t)x9))))) << 2);
            auto v16_5 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)(x14))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x16) : ((int32_t)(v16_2)));
            auto v16_6 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x14) - 0x4)))) >> 16))) != 0) ? ((int32_t)(v16_4)) : ((int32_t)(v16_3)));
            auto v16_7 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x14)))) >> 16))) != 0) ? ((int32_t)((((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)(x14)))) < (uint64_t)(((int32_t)x9))))) << 2))) : ((int32_t)(v16_5)));
            x0 = (int64_t)(v16_7);
            x12 = (int64_t)((((int32_t)(v16_6)) + ((int32_t)x12)));
            x13 = (int64_t)((((int32_t)(v16_7)) + ((int32_t)x13)));
            x14 = (int64_t)((x14 + 8));
            x17 = (int64_t)((x17 - 2));
        } while (x17 != 0);
        x23 = (int64_t)((((int32_t)x13) + ((int32_t)x12)));
        if (x11 != x10) {
            loc_14f9ccc:
            x10 = (int64_t)((x10 - x11));
            x12 = (int64_t)((arg1 + (x11 << 2)));
            do {
                x11 = (int64_t)(*(int32_t*)(x12));
                if ((uint64_t)(((int32_t)(x11))) < (uint64_t)(128)) {
                    x11 = 1;
                } else {
                    if ((uint64_t)(((int32_t)x11)) < (uint64_t)(2048)) {
                        x11 = 2;
                    } else {
                        if ((uint64_t)(((int32_t)x11)) < (uint64_t)(65536)) {
                            x11 = 3;
                        } else {
                            x11 = (int64_t)((((int32_t)(((uint64_t)(((int32_t)x11)) < (uint64_t)(((int32_t)x9))))) << 2));
                        }
                    }
                }
                x10 = (int64_t)((x10 - 1));
                x12 = (int64_t)((x12 + 4));
                x23 = (int64_t)((((int32_t)x11) + ((int32_t)x23)));
            } while (x10 != 0);
        }
        goto loc_14f9d24;
        // 0x14f9b50..0x14f9dbc: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x14fa434 (896 bytes, 224 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fa434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            x8 = -1;
            x9 = (int64_t)(((int32_t)x19));
            do {
                x8 = (int64_t)((((int32_t)x8) + 1));
                x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 7));
            } while (((int32_t)(x9)) != 0);
            x9 = -1;
            x10 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) << 1))) ^ ((int32_t)(((int32_t)x19)) >> 31)))));
            x22 = (int64_t)((((int32_t)((((int32_t)x19) << 1))) ^ ((int32_t)(((int32_t)x19)) >> 31)));
            do {
                x9 = (int64_t)((((int32_t)x9) + 1));
                x10 = (int64_t)(((uint32_t)(((int32_t)x10)) >> 7));
            } while (((int32_t)(x10)) != 0);
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(3)) goto loc_14fa4c8;
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(3)) goto loc_14fa4c8;
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x2c))) == 0) goto loc_14fa554;
            *(int32_t*)((x21 + 0x28)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
            x21 = (int64_t)((x21 + 0x28));
            goto loc_14fa794;
        }
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) {
            x20 = (int64_t)((x19 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_18_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_18_1);
                    x8 = (int64_t)(*(int32_t*)(x20));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 33;
        }
        *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        loc_14fa7a0:
        return x0;
        loc_14fa4c8:
        x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x2c)));
        x21 = (int64_t)((*(int64_t*)(arg0) + 0x2c));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)x8))) {
            if (((int32_t)x10) == 0) goto loc_14fa5bc;
            x20 = (int64_t)((x23 + 40));
            x24 = (int64_t)(x23);
            goto loc_14fa60c;
        }
        if (((int32_t)x10) != 0) {
            x22 = (int64_t)((x23 + 40));
            x24 = (int64_t)(x23);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x23));
            if (x9 == 0) {
                x0 = (int64_t)((x23 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x23 + 0x10)) + 0x8) - *(int64_t*)((x23 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    auto call_40_1 = sub_807e00(x0, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_40_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 36;
            x21 = (int64_t)((*(int64_t*)(arg0) + 44));
            x22 = (int64_t)((*(int64_t*)(arg0) + 40));
            x24 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x28))) + 1)));
        x20 = (int64_t)((x24 + 16));
        do {
            auto v43_1 = ((((int32_t)(((uint32_t)(((int32_t)x19)) >> 7))) != 0) ? ((int32_t)((((int32_t)x19) | 128))) : ((int32_t)((((int32_t)x19) & 127))));
            x19 = (int64_t)(((uint32_t)(((int32_t)x19)) >> 7));
            x23 = (int64_t)(v43_1);
            if (((int32_t)(*(uint8_t*)(x21))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) - *(int64_t*)((char*)(x24) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x24) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_46_1 = sub_807e00(x20, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_46_1);
                        x8 = (int64_t)(*(int32_t*)(x22));
                        x9 = (int64_t)(*(int64_t*)(x20));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x23);
            }
            *(int32_t*)(x22) = ((int32_t)((((int32_t)(*(int32_t*)(x22))) + 1)));
        } while (((int32_t)x19) != 0);
        goto loc_14fa7a0;
        loc_14fa554:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (x9 == 0) {
            x0 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_23_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_23_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 32;
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x21 = (int64_t)((x20 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x20));
            x21 = (int64_t)((x20 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                x20 = (int64_t)((x20 + 0x10));
                if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                    auto call_52_1 = sub_807e00(x20);
                    x0 = (int64_t)(call_52_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x20));
                }
            }
            *(int32_t*)((x9 + x8)) = ((int32_t)x19);
        }
        loc_14fa794:
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + 4)));
        goto loc_14fa7a0;
        loc_14fa5bc:
        x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x23));
        if (x9 == 0) {
            x0 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x23 + 0x10)) + 0x8) - *(int64_t*)((x23 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_28_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_28_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 37;
        x20 = (int64_t)((*(int64_t*)(arg0) + 40));
        x21 = (int64_t)((*(int64_t*)(arg0) + 44));
        x24 = (int64_t)(*(int64_t*)(arg0));
        loc_14fa60c:
        *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x28))) + 1)));
        x19 = (int64_t)((x24 + 16));
        do {
            auto v31_1 = ((((int32_t)(((uint32_t)(((int32_t)x22)) >> 7))) != 0) ? ((int32_t)((((int32_t)x22) | 128))) : ((int32_t)((((int32_t)x22) & 127))));
            x22 = (int64_t)(((uint32_t)(((int32_t)x22)) >> 7));
            x23 = (int64_t)(v31_1);
            if (((int32_t)(*(uint8_t*)(x21))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x20));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) - *(int64_t*)((char*)(x24) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x24) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_34_1 = sub_807e00(x19, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_34_1);
                        x8 = (int64_t)(*(int32_t*)(x20));
                        x9 = (int64_t)(*(int64_t*)(x19));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x23);
            }
            *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        } while (((int32_t)x22) != 0);
        goto loc_14fa7a0;
        // 0x14fa434..0x14fa7b4: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x14fa868 (624 bytes, 156 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fa868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            x8 = -1;
            x9 = (int64_t)(((int32_t)x19));
            do {
                x8 = (int64_t)((((int32_t)x8) + 1));
                x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 7));
            } while (((int32_t)(x9)) != 0);
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x2c)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((*(int64_t*)(arg0) + 0x2c));
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(3)) goto loc_14fa8e0;
            if (((int32_t)x9) == 0) goto loc_14fa940;
            *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
            goto loc_14fa9a0;
        }
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) {
            x8 = 1;
            x21 = (int64_t)((x19 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x21 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 39;
            x8 = 1;
        }
        loc_14fa9a8:
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + ((int32_t)x8))));
        loc_14faa80:
        return x0;
        loc_14fa8e0:
        if (((int32_t)x9) != 0) {
            x23 = (int64_t)((x21 + 40));
            x24 = (int64_t)(x21);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x21));
            if (x9 == 0) {
                x0 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    auto call_24_1 = sub_807e00(x0, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_24_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 40;
            x22 = (int64_t)((*(int64_t*)(arg0) + 44));
            x23 = (int64_t)((*(int64_t*)(arg0) + 40));
            x24 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)((x24 + 16));
        do {
            auto v27_1 = ((((int32_t)(((uint32_t)(((int32_t)x19)) >> 7))) != 0) ? ((int32_t)((((int32_t)x19) | 128))) : ((int32_t)((((int32_t)x19) & 127))));
            x19 = (int64_t)(((uint32_t)(((int32_t)x19)) >> 7));
            x21 = (int64_t)(v27_1);
            if (((int32_t)(*(uint8_t*)(x22))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) - *(int64_t*)((char*)(x24) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x24) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_30_1 = sub_807e00(x20, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_30_1);
                        x8 = (int64_t)(*(int32_t*)(x23));
                        x9 = (int64_t)(*(int64_t*)(x20));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x21);
            }
            *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        } while (((int32_t)x19) != 0);
        goto loc_14faa80;
        loc_14fa940:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (x9 == 0) {
            x0 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_16_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 38;
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x21 = (int64_t)(x20);
            loc_14fa9a0:
            x21 = (int64_t)((x21 + 40));
            loc_14fa9a4: // loop header
            x8 = 4;
            goto loc_14fa9a8;
        }
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x21 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                auto call_36_1 = sub_807e00(x20);
                x0 = (int64_t)(call_36_1);
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(int32_t*)((x9 + x8)) = ((int32_t)x19);
        goto loc_14fa9a4;
        // 0x14fa868..0x14faad8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x14faad8 (904 bytes, 226 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14faad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            x8 = 0xffffffffffffffff;
            x9 = (int64_t)(arg2);
            do {
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)(((uint64_t)(x9) >> 7));
            } while (x9 != 0);
            x9 = 0xffffffffffffffff;
            x10 = (int64_t)(((arg2 << 1) ^ ((int64_t)(arg2) >> 63)));
            x22 = (int64_t)(((arg2 << 1) ^ ((int64_t)(arg2) >> 63)));
            do {
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)(((uint64_t)(x10) >> 7));
            } while (x10 != 0);
            if ((uint64_t)(x8) < (uint64_t)(7)) goto loc_14fab6c;
            if ((uint64_t)(x9) < (uint64_t)(7)) goto loc_14fab6c;
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x2c))) == 0) goto loc_14fabf8;
            *(int32_t*)((x21 + 0x28)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
            x21 = (int64_t)((x21 + 0x28));
            goto loc_14fae40;
        }
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) {
            x20 = (int64_t)((x19 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_18_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_18_1);
                    x8 = (int64_t)(*(int32_t*)(x20));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 65;
        }
        *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        loc_14fae4c:
        return x0;
        loc_14fab6c:
        x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x2c)));
        x21 = (int64_t)((*(int64_t*)(arg0) + 0x2c));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            if (((int32_t)x10) == 0) goto loc_14fac60;
            x20 = (int64_t)((x23 + 40));
            x24 = (int64_t)(x23);
            goto loc_14facb0;
        }
        if (((int32_t)x10) != 0) {
            x22 = (int64_t)((x23 + 40));
            x24 = (int64_t)(x23);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x23));
            if (x9 == 0) {
                x0 = (int64_t)((x23 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x23 + 0x10)) + 0x8) - *(int64_t*)((x23 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    auto call_40_1 = sub_807e00(x0, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_40_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 68;
            x21 = (int64_t)((*(int64_t*)(arg0) + 44));
            x22 = (int64_t)((*(int64_t*)(arg0) + 40));
            x24 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x28))) + 1)));
        x20 = (int64_t)((x24 + 16));
        do {
            auto v43_1 = ((((uint64_t)(x19) >> 7) != 0) ? ((int32_t)((((int32_t)x19) | 128))) : ((int32_t)((((int32_t)x19) & 127))));
            x19 = (int64_t)(((uint64_t)(x19) >> 7));
            x23 = (int64_t)(v43_1);
            if (((int32_t)(*(uint8_t*)(x21))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) - *(int64_t*)((char*)(x24) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x24) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_46_1 = sub_807e00(x20, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_46_1);
                        x8 = (int64_t)(*(int32_t*)(x22));
                        x9 = (int64_t)(*(int64_t*)(x20));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x23);
            }
            *(int32_t*)(x22) = ((int32_t)((((int32_t)(*(int32_t*)(x22))) + 1)));
        } while (x19 != 0);
        goto loc_14fae4c;
        loc_14fabf8:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (x9 == 0) {
            x0 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_23_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_23_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 64;
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x21 = (int64_t)((x20 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x20));
            x21 = (int64_t)((x20 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                x20 = (int64_t)((x20 + 0x10));
                if ((uint64_t)(((x8 + 8) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                    auto call_52_1 = sub_807e00(x20);
                    x0 = (int64_t)(call_52_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x20));
                }
            }
            *(int64_t*)((x9 + x8)) = arg2;
        }
        loc_14fae40:
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + 8)));
        goto loc_14fae4c;
        loc_14fac60:
        x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x23));
        if (x9 == 0) {
            x0 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x23 + 0x10)) + 0x8) - *(int64_t*)((x23 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_28_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_28_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 69;
        x20 = (int64_t)((*(int64_t*)(arg0) + 40));
        x21 = (int64_t)((*(int64_t*)(arg0) + 44));
        x24 = (int64_t)(*(int64_t*)(arg0));
        loc_14facb0:
        *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x28))) + 1)));
        x19 = (int64_t)((x24 + 16));
        do {
            auto v31_1 = ((((uint64_t)(x22) >> 7) != 0) ? ((int32_t)((((int32_t)x22) | 128))) : ((int32_t)((((int32_t)x22) & 127))));
            x22 = (int64_t)(((uint64_t)(x22) >> 7));
            x23 = (int64_t)(v31_1);
            if (((int32_t)(*(uint8_t*)(x21))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x20));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) - *(int64_t*)((char*)(x24) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x24) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_34_1 = sub_807e00(x19, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_34_1);
                        x8 = (int64_t)(*(int32_t*)(x20));
                        x9 = (int64_t)(*(int64_t*)(x19));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x23);
            }
            *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        } while (x22 != 0);
        goto loc_14fae4c;
        // 0x14faad8..0x14fae60: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x14fae60 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fae60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            x8 = 0xffffffffffffffff;
            x9 = (int64_t)(arg2);
            do {
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)(((uint64_t)(x9) >> 7));
            } while (x9 != 0);
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x2c)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((*(int64_t*)(arg0) + 0x2c));
            if ((uint64_t)(x8) < (uint64_t)(7)) goto loc_14faed8;
            if (((int32_t)x9) == 0) goto loc_14faf38;
            *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
            goto loc_14faf98;
        }
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) {
            x8 = 1;
            x21 = (int64_t)((x19 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x21 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 71;
            x8 = 1;
        }
        loc_14fafa0:
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + ((int32_t)x8))));
        loc_14fb07c:
        return x0;
        loc_14faed8:
        if (((int32_t)x9) != 0) {
            x23 = (int64_t)((x21 + 40));
            x24 = (int64_t)(x21);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x21));
            if (x9 == 0) {
                x0 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    auto call_24_1 = sub_807e00(x0, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_24_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 72;
            x22 = (int64_t)((*(int64_t*)(arg0) + 44));
            x23 = (int64_t)((*(int64_t*)(arg0) + 40));
            x24 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)((x24 + 16));
        do {
            auto v27_1 = ((((uint64_t)(x19) >> 7) != 0) ? ((int32_t)((((int32_t)x19) | 128))) : ((int32_t)((((int32_t)x19) & 127))));
            x19 = (int64_t)(((uint64_t)(x19) >> 7));
            x21 = (int64_t)(v27_1);
            if (((int32_t)(*(uint8_t*)(x22))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) - *(int64_t*)((char*)(x24) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x24) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_30_1 = sub_807e00(x20, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_30_1);
                        x8 = (int64_t)(*(int32_t*)(x23));
                        x9 = (int64_t)(*(int64_t*)(x20));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x21);
            }
            *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        } while (x19 != 0);
        goto loc_14fb07c;
        loc_14faf38:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (x9 == 0) {
            x0 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_16_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 70;
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x21 = (int64_t)(x20);
            loc_14faf98:
            x21 = (int64_t)((x21 + 40));
            loc_14faf9c: // loop header
            x8 = 8;
            goto loc_14fafa0;
        }
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x21 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)(((x8 + 8) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                auto call_36_1 = sub_807e00(x20);
                x0 = (int64_t)(call_36_1);
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(int64_t*)((x9 + x8)) = arg2;
        goto loc_14faf9c;
        // 0x14fae60..0x14fb0d4: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x14fb188 (388 bytes, 97 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14fa7b4(arg0);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt(arg2);
            x21 = (int64_t)(call_1_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14fb2e8;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14fb26c;
            local_0 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((sp | 1));
            if (x21 != 0) goto loc_14fb28c;
            goto loc_14fb29c;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2c))) == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x21));
            if (x9 == 0) {
                x0 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    sub_807e00(x0, ((x8 + 1) - x10));
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 129;
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        auto call_10_1 = sub_14f900c(x0, arg2);
        x0 = (int64_t)(call_10_1);
        loc_14fb2bc:
        return x0;
        loc_14fb26c:
        auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_11_1);
        loc_14fb28c:
        memcpy@plt(x22, arg2, x21);
        loc_14fb29c:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto call_13_1 = sub_14f9dbc(arg0, sp);
        x0 = (int64_t)(call_13_1);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        goto loc_14fb2bc;
        loc_14fb2e8:
        throw_length_error_0x5ac64c(sp);
        // 0x14fb188..0x14fb30c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x14fc654 (588 bytes, 147 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4c7b8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c7b8) + (x10 << 2)) + g_data_0x1c4c7b8)))))) { // jump table @ 0x1c4c7b8
                    case 0: case 2: goto loc_14fc710;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fc768;
                    case 8: case 10: goto loc_14fc6c4;
                    case 24: case 30: goto loc_14fc748;
                    case 26: goto loc_14fc790;
                    case 56: case 62: goto loc_14fc728;
                    case 58: goto loc_14fc7b0;
                    default: goto loc_14fc6dc;
                }
                loc_14fc710:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fc71c;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fc71c;
            }
            loc_14fc6dc:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c8b4) + (x10 << 2)) + g_data_0x1c4c8b4)))))) { // jump table @ 0x1c4c8b4
                    case 0: goto loc_14fc6fc;
                    case 1: goto loc_14fc7d0;
                    case 2: goto loc_14fc7ec;
                    case 3: goto loc_14fc800;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fc768;
                    case 10: goto loc_14fc81c;
                    case 12: goto loc_14fc710;
                    default: goto loc_14fc768;
                }
                loc_14fc6fc:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 != 0) goto loc_14fc860;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_14fc858;
            }
        }
        loc_14fc768: // loop header
        return (((int32_t)x20) & 1);
        loc_14fc6c4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        loc_14fc75c:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        loc_14fc760: // loop header
        loc_14fc764: // loop header
        x20 = (int64_t)(((nzcv & 4u) == 0u));
        goto loc_14fc768;
        loc_14fc71c:
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        goto loc_14fc75c;
        loc_14fc728:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        goto loc_14fc764;
        loc_14fc748:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 5));
        goto loc_14fc75c;
        loc_14fc790:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + x9), 0.0f); // 0x14fc7a8
        goto loc_14fc764;
        loc_14fc7b0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x8) + x9), 0.0); // 0x14fc7c8
        goto loc_14fc764;
        loc_14fc7d0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x9)))))));
            goto loc_14fc760;
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        loc_14fc858:
        x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        loc_14fc860:
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)x9)))));
        goto loc_14fc760;
        loc_14fc7ec:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fc878:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)x9)))));
        goto loc_14fc760;
        loc_14fc800:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int32_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x9)))))));
            goto loc_14fc760;
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        goto loc_14fc878;
        loc_14fc81c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_38_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(((int32_t)(call_38_3)));
        goto loc_14fc768;
        // 0x14fc654..0x14fc8a0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // helper @ 0x14fc8a0 (636 bytes, 159 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc8a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4c8e8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c8e8) + (x10 << 2)) + g_data_0x1c4c8e8)))))) { // jump table @ 0x1c4c8e8
                    case 0: goto loc_14fc97c;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fca88;
                    case 2: goto loc_14fca00;
                    case 8: goto loc_14fc990;
                    case 10: goto loc_14fc9a4;
                    case 24: case 30: goto loc_14fc910;
                    case 26: goto loc_14fc9c0;
                    case 56: case 62: goto loc_14fc960;
                    case 58: goto loc_14fc9e0;
                    default: goto loc_14fc92c;
                }
                loc_14fc97c:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fc988;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fc988;
            }
            loc_14fc92c:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c9e4) + (x10 << 2)) + g_data_0x1c4c9e4)))))) { // jump table @ 0x1c4c9e4
                    case 0: goto loc_14fc94c;
                    case 1: goto loc_14fca1c;
                    case 2: goto loc_14fca34;
                    case 3: goto loc_14fca48;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fca88;
                    case 10: goto loc_14fca60;
                    case 12: goto loc_14fc97c;
                    default: goto loc_14fca88;
                }
                loc_14fc94c:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 != 0) goto loc_14fcac8;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_14fcac0;
            }
        }
        loc_14fca88:
            loc_14fcb04:
        x0 = (int64_t)(((int32_t)x20));
        loc_14fca9c: // loop header
        return x0;
        loc_14fc910:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fca88;
        loc_14fc960:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fca88;
        loc_14fc988:
        x20 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        loc_14fca10:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        goto loc_14fca88;
        loc_14fc990:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        loc_14fc9b4:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 3)));
        goto loc_14fca88;
        loc_14fc9a4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        goto loc_14fc9b4;
        loc_14fc9c0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(((int32_t)(*(float*)((char*)(x8) + x9))));
        goto loc_14fca88;
        loc_14fc9e0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(((int32_t)(*(double*)((char*)(x8) + x9))));
        goto loc_14fca88;
        loc_14fca00:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        goto loc_14fca10;
        loc_14fca1c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcac0:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcac8:
        auto call_47_1 = atoi@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_47_1);
        loc_14fcaf4:
        goto loc_14fcb04;
        loc_14fca34:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcae4:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcaec:
        auto call_50_1 = sub_14dc4c0((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_50_1);
        goto loc_14fcaf4;
        loc_14fca48:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fcae4;
        }
        goto loc_14fcaec;
        loc_14fca60:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_41_3 = sub_14d9170(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_41_3);
        goto loc_14fca88;
        // 0x14fc8a0..0x14fcb1c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 53 basic blocks (0 unwind)
    }

    // helper @ 0x14fcb1c (636 bytes, 159 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fcb1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4ca18);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4ca18) + (x10 << 2)) + g_data_0x1c4ca18)))))) { // jump table @ 0x1c4ca18
                    case 0: goto loc_14fcbf8;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fcd04;
                    case 2: goto loc_14fcc7c;
                    case 8: goto loc_14fcc0c;
                    case 10: goto loc_14fcc20;
                    case 24: case 30: goto loc_14fcb8c;
                    case 26: goto loc_14fcc3c;
                    case 56: case 62: goto loc_14fcbdc;
                    case 58: goto loc_14fcc5c;
                    default: goto loc_14fcba8;
                }
                loc_14fcbf8:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fcc04;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fcc04;
            }
            loc_14fcba8:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cb14) + (x10 << 2)) + g_data_0x1c4cb14)))))) { // jump table @ 0x1c4cb14
                    case 0: goto loc_14fcbc8;
                    case 1: goto loc_14fcc98;
                    case 2: goto loc_14fccb0;
                    case 3: goto loc_14fccc4;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fcd04;
                    case 10: goto loc_14fccdc;
                    case 12: goto loc_14fcbf8;
                    default: goto loc_14fcd04;
                }
                loc_14fcbc8:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 != 0) goto loc_14fcd44;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_14fcd3c;
            }
        }
        loc_14fcd04:
            loc_14fcd80:
        x0 = (int64_t)(((int32_t)x20));
        loc_14fcd18: // loop header
        return x0;
        loc_14fcb8c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fcd04;
        loc_14fcbdc:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fcd04;
        loc_14fcc04:
        x20 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        loc_14fcc8c:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        goto loc_14fcd04;
        loc_14fcc0c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        loc_14fcc30:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 3)));
        goto loc_14fcd04;
        loc_14fcc20:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        goto loc_14fcc30;
        loc_14fcc3c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(((uint32_t)(*(float*)((char*)(x8) + x9))));
        goto loc_14fcd04;
        loc_14fcc5c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(((uint32_t)(*(double*)((char*)(x8) + x9))));
        goto loc_14fcd04;
        loc_14fcc7c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        goto loc_14fcc8c;
        loc_14fcc98:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcd3c:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcd44:
        auto call_47_1 = atoi@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_47_1);
        loc_14fcd70:
        goto loc_14fcd80;
        loc_14fccb0:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcd60:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcd68:
        auto call_50_1 = sub_14dc4c0((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_50_1);
        goto loc_14fcd70;
        loc_14fccc4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fcd60;
        }
        goto loc_14fcd68;
        loc_14fccdc:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_41_3 = sub_14d9170(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_41_3);
        goto loc_14fcd04;
        // 0x14fcb1c..0x14fcd98: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 53 basic blocks (0 unwind)
    }

    // helper @ 0x14fcd98 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fcd98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4cb48);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cb48) + (x10 << 2)) + g_data_0x1c4cb48)))))) { // jump table @ 0x1c4cb48
                    case 0: goto loc_14fce58;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fcfe0;
                    case 2: goto loc_14fced0;
                    case 8: goto loc_14fce6c;
                    case 10: goto loc_14fce80;
                    case 24: goto loc_14fceec;
                    case 26: goto loc_14fcf08;
                    case 30: goto loc_14fce9c;
                    case 56: case 62: goto loc_14fce08;
                    case 58: goto loc_14fceb0;
                    default: goto loc_14fce24;
                }
                loc_14fce58:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fce64;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fce64;
            }
            loc_14fce24:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cc44) + (x10 << 2)) + g_data_0x1c4cc44)))))) { // jump table @ 0x1c4cc44
                    case 0: goto loc_14fce44;
                    case 1: goto loc_14fcf28;
                    case 2: goto loc_14fcf40;
                    case 3: goto loc_14fcf54;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fcfe0;
                    case 10: goto loc_14fcf6c;
                    case 12: goto loc_14fce58;
                    default: goto loc_14fcfe0;
                }
                loc_14fce44:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    loc_14fcfa8:
                    x8 = (int64_t)(((x8 == x10) ? 0 : x8));
                }
                loc_14fcfb0:
                auto call_48_1 = atoi@plt((x8 + ((uint32_t)(((int32_t)x9)))));
                x0 = (int64_t)(call_48_1);
                loc_14fcfdc:
                x20 = (int64_t)(((int32_t)(x0)));
            }
        }
        loc_14fcfe0:
        return x20;
        loc_14fce08:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + x9));
        goto loc_14fcfe0;
        loc_14fce64:
        x20 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        loc_14fcee0:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        goto loc_14fcfe0;
        loc_14fce6c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        loc_14fce90:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 3)));
        goto loc_14fcfe0;
        loc_14fce80:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        goto loc_14fce90;
        loc_14fce9c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        loc_14fcefc:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        goto loc_14fcfe0;
        loc_14fceb0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(((int64_t)(*(double*)((char*)(x8) + x9))));
        goto loc_14fcfe0;
        loc_14fced0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        goto loc_14fcee0;
        loc_14fceec:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fcefc;
        loc_14fcf08:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(((int64_t)(*(float*)((char*)(x8) + x9))));
        goto loc_14fcfe0;
        loc_14fcf28:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fcfa8;
        }
        goto loc_14fcfb0;
        loc_14fcf40:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcfcc:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcfd4:
        auto call_51_1 = sub_14dc4c0((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_51_1);
        goto loc_14fcfdc;
        loc_14fcf54:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fcfcc;
        }
        goto loc_14fcfd4;
        loc_14fcf6c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_45_3 = sub_14d9170(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_45_3);
        goto loc_14fcfe0;
        // 0x14fcd98..0x14fd020: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x14fd020 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4cc78);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cc78) + (x10 << 2)) + g_data_0x1c4cc78)))))) { // jump table @ 0x1c4cc78
                    case 0: goto loc_14fd0e0;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fd268;
                    case 2: goto loc_14fd158;
                    case 8: goto loc_14fd0f4;
                    case 10: goto loc_14fd108;
                    case 24: goto loc_14fd174;
                    case 26: goto loc_14fd190;
                    case 30: goto loc_14fd124;
                    case 56: case 62: goto loc_14fd090;
                    case 58: goto loc_14fd138;
                    default: goto loc_14fd0ac;
                }
                loc_14fd0e0:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fd0ec;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fd0ec;
            }
            loc_14fd0ac:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cd74) + (x10 << 2)) + g_data_0x1c4cd74)))))) { // jump table @ 0x1c4cd74
                    case 0: goto loc_14fd0cc;
                    case 1: goto loc_14fd1b0;
                    case 2: goto loc_14fd1c8;
                    case 3: goto loc_14fd1dc;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fd268;
                    case 10: goto loc_14fd1f4;
                    case 12: goto loc_14fd0e0;
                    default: goto loc_14fd268;
                }
                loc_14fd0cc:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    loc_14fd230:
                    x8 = (int64_t)(((x8 == x10) ? 0 : x8));
                }
                loc_14fd238:
                auto call_48_1 = atoi@plt((x8 + ((uint32_t)(((int32_t)x9)))));
                x0 = (int64_t)(call_48_1);
                loc_14fd264:
                x20 = (int64_t)(((int32_t)(x0)));
            }
        }
        loc_14fd268:
        return x20;
        loc_14fd090:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + x9));
        goto loc_14fd268;
        loc_14fd0ec:
        x20 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        loc_14fd168:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        goto loc_14fd268;
        loc_14fd0f4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        loc_14fd118:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 3)));
        goto loc_14fd268;
        loc_14fd108:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        goto loc_14fd118;
        loc_14fd124:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        loc_14fd184:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        goto loc_14fd268;
        loc_14fd138:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(((uint64_t)(*(double*)((char*)(x8) + x9))));
        goto loc_14fd268;
        loc_14fd158:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        goto loc_14fd168;
        loc_14fd174:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fd184;
        loc_14fd190:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(((uint64_t)(*(float*)((char*)(x8) + x9))));
        goto loc_14fd268;
        loc_14fd1b0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd230;
        }
        goto loc_14fd238;
        loc_14fd1c8:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fd254:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fd25c:
        auto call_51_1 = sub_14dc4c0((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_51_1);
        goto loc_14fd264;
        loc_14fd1dc:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd254;
        }
        goto loc_14fd25c;
        loc_14fd1f4:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_45_3 = sub_14d9170(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_45_3);
        goto loc_14fd268;
        // 0x14fd020..0x14fd2a8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x14fd2a8 (744 bytes, 186 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        d8 = (double)(farg0);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4cda8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cda8) + (x10 << 2)) + g_data_0x1c4cda8)))))) { // jump table @ 0x1c4cda8
                    case 0: goto loc_14fd364;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fd550;
                    case 2: goto loc_14fd318;
                    case 8: goto loc_14fd384;
                    case 10: goto loc_14fd3a8;
                    case 24: goto loc_14fd3c8;
                    case 26: goto loc_14fd3e8;
                    case 30: goto loc_14fd404;
                    case 56: goto loc_14fd424;
                    case 58: goto loc_14fd464;
                    case 62: goto loc_14fd444;
                    default: goto loc_14fd330;
                }
                loc_14fd364:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fd370;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fd370;
            }
            loc_14fd330:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cea4) + (x10 << 2)) + g_data_0x1c4cea4)))))) { // jump table @ 0x1c4cea4
                    case 0: goto loc_14fd350;
                    case 1: goto loc_14fd484;
                    case 2: goto loc_14fd49c;
                    case 3: goto loc_14fd4b0;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fd550;
                    case 10: goto loc_14fd4c8;
                    case 12: goto loc_14fd364;
                    default: goto loc_14fd550;
                }
                loc_14fd350:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    loc_14fd504:
                    x8 = (int64_t)(((x8 == x10) ? 0 : x8));
                }
                loc_14fd50c:
                auto call_49_1 = atof@plt((x8 + ((uint32_t)(((int32_t)x9)))));
                x0 = (int64_t)(call_49_1);
                s8 = (float)(((float)(call_49_1)));
            }
        }
        loc_14fd550:
        return d8;
        loc_14fd318:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        loc_14fd3bc:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        s8 = (float)(((float)((uint32_t)(((int32_t)x8)))));
        goto loc_14fd550;
        loc_14fd370:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        s8 = (float)(((float)((int32_t)(((int32_t)(*(int8_t*)((char*)(x8) + x9)))))));
        goto loc_14fd550;
        loc_14fd384:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 3)));
        s8 = (float)(simd_scvtf(0.0f)); // 0x14fd3a0
        goto loc_14fd550;
        loc_14fd3a8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fd3bc;
        loc_14fd3c8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        s8 = (float)(simd_scvtf(*(float*)((char*)(x8) + x9))); // 0x14fd3e0
        goto loc_14fd550;
        loc_14fd3e8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        s8 = (float)(*(float*)((char*)(x8) + x9));
        goto loc_14fd550;
        loc_14fd404:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        s8 = (float)(simd_ucvtf(*(float*)((char*)(x8) + x9))); // 0x14fd41c
        goto loc_14fd550;
        loc_14fd424:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        s8 = (float)(((float)((int64_t)(*(int64_t*)((char*)(x8) + x9)))));
        goto loc_14fd550;
        loc_14fd444:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        s8 = (float)(((float)((uint64_t)(*(int64_t*)((char*)(x8) + x9)))));
        goto loc_14fd550;
        loc_14fd464:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        s8 = (float)(((float)(*(double*)((char*)(x8) + x9))));
        goto loc_14fd550;
        loc_14fd484:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd504;
        }
        goto loc_14fd50c;
        loc_14fd49c:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fd52c:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fd534:
        local_0 = 0;
        auto call_52_1 = swscanf@plt((x8 + ((uint32_t)(((int32_t)x9)))), "%", sp);
        x0 = (int64_t)(call_52_1);
        s8 = (float)(*(float*)(&local_0));
        goto loc_14fd550;
        loc_14fd4b0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd52c;
        }
        goto loc_14fd534;
        loc_14fd4c8:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_46_3 = sub_14d9170(sp);
        auto call_46_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_46_4);
        s8 = (float)(((float)((uint64_t)(call_46_3))));
        goto loc_14fd550;
        // 0x14fd2a8..0x14fd590: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x14fd590 (740 bytes, 185 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        d8 = (double)(farg0);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4ced8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4ced8) + (x10 << 2)) + g_data_0x1c4ced8)))))) { // jump table @ 0x1c4ced8
                    case 0: goto loc_14fd64c;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fd834;
                    case 2: goto loc_14fd600;
                    case 8: goto loc_14fd664;
                    case 10: goto loc_14fd684;
                    case 24: goto loc_14fd6a4;
                    case 26: goto loc_14fd6c8;
                    case 30: goto loc_14fd6e4;
                    case 56: goto loc_14fd6fc;
                    case 58: goto loc_14fd73c;
                    case 62: goto loc_14fd71c;
                    default: goto loc_14fd618;
                }
                loc_14fd64c:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fd658;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fd658;
            }
            loc_14fd618:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cfd4) + (x10 << 2)) + g_data_0x1c4cfd4)))))) { // jump table @ 0x1c4cfd4
                    case 0: goto loc_14fd638;
                    case 1: goto loc_14fd758;
                    case 2: goto loc_14fd770;
                    case 3: goto loc_14fd784;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fd834;
                    case 10: goto loc_14fd79c;
                    case 12: goto loc_14fd64c;
                    default: goto loc_14fd834;
                }
                loc_14fd638:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    loc_14fd7d8:
                    x8 = (int64_t)(((x8 == x10) ? 0 : x8));
                }
                loc_14fd7e0:
                auto call_51_1 = atof@plt((x8 + ((uint32_t)(((int32_t)x9)))));
                x0 = (int64_t)(call_51_1);
                    loc_14fd848:
                    return x0;
                }
                goto loc_14fd85c;
            }
        }
        loc_14fd834:
            loc_14fd85c:
        goto loc_14fd848;
        loc_14fd600:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        loc_14fd698:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        d8 = (double)(((double)((uint32_t)(((int32_t)x8)))));
        goto loc_14fd834;
        loc_14fd658:
        x8 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        loc_14fd678:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        d8 = (double)(((double)((int32_t)x8)));
        goto loc_14fd834;
        loc_14fd664:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fd678;
        loc_14fd684:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fd698;
        loc_14fd6a4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        d8 = (double)(simd_scvtf(0.0f)); // 0x14fd6c0
        goto loc_14fd834;
        loc_14fd6c8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        s0 = (float)(*(float*)((char*)(x8) + x9));
        loc_14fd830:
        d8 = (double)(((double)(s0)));
        goto loc_14fd834;
        loc_14fd6e4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        int64_t prev_x8_31 = x8;
        x8 = (int64_t)((((int32_t)x1) + 5));
        s0 = (float)(*(float*)((char*)(prev_x8_31) + x9));
        loc_14fd730:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x8);
        d8 = (double)(simd_ucvtf(d0)); // 0x14fd734
        goto loc_14fd834;
        loc_14fd6fc:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        d8 = (double)(simd_scvtf(*(double*)((char*)(x8) + x9))); // 0x14fd714
        goto loc_14fd834;
        loc_14fd71c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        int64_t prev_x8_37 = x8;
        x8 = (int64_t)((((int32_t)x1) + 9));
        d0 = (double)(*(double*)((char*)(prev_x8_37) + x9));
        goto loc_14fd730;
        loc_14fd73c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        d8 = (double)(*(double*)((char*)(x8) + x9));
        goto loc_14fd834;
        loc_14fd758:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd7d8;
        }
        goto loc_14fd7e0;
        loc_14fd770:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fd80c:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fd814:
        local_0 = 0;
        auto call_55_1 = swscanf@plt((x8 + ((uint32_t)(((int32_t)x9)))), "%", sp);
        x0 = (int64_t)(call_55_1);
        s0 = (float)(*(float*)(&local_0));
        goto loc_14fd830;
        loc_14fd784:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd80c;
        }
        goto loc_14fd814;
        loc_14fd79c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_48_3 = sub_14d9170(sp);
        auto call_48_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_48_4);
        d8 = (double)(((double)((uint64_t)(call_48_3))));
        goto loc_14fd834;
        // 0x14fd590..0x14fd874: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 61 basic blocks (0 unwind)
    }

    // helper @ 0x15081ec (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15081ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        nzcv = arm64_fcmp_nzcv(farg0, 0.0); // 0x1508210
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (fx20 != 0.0) {
            if (((int32_t)x8) == 0) goto loc_150823c;
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)));
            goto loc_150829c;
        }
        if (((int32_t)x8) != 0) {
            x21 = (int64_t)((x19 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x21 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_13_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_13_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 67;
        }
        x8 = 1;
        loc_15082f4: // loop header
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + ((int32_t)x8))));
        return x0;
        loc_150823c:
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (x9 == 0) {
            x0 = (int64_t)((x19 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_7_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 66;
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x19 = (int64_t)(x20);
            loc_150829c:
            x8 = 8;
            x21 = (int64_t)((x19 + 40));
            goto loc_15082f4;
        }
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x21 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)(((x8 + 8) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                auto call_19_1 = sub_807e00(x20);
                x0 = (int64_t)(call_19_1);
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(double*)((x9 + x8)) = farg0;
        x8 = 8;
        goto loc_15082f4;
        // 0x15081ec..0x150835c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x150888c (684 bytes, 171 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150888c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = *(uint8_t*)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        local_10 = (int64_t)(sret_x8);
        x0 = (int64_t)(arg0);
        x10 = (int64_t)(v0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x25 = (int64_t)(*(uint8_t*)(arg2));
        if (((int32_t)(x10)) != 0) {
            x8 = (int64_t)((x22 + 1));
            x9 = 0x811c9dc5;
            x11 = 0x1000193;
            do {
                bool cond_2 = (((int32_t)(*(uint8_t*)(x8))) != 0);
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)((x8 + 0x1));
                x9 = (int64_t)((((int32_t)((((int32_t)x9) * ((int32_t)x11)))) ^ ((int32_t)(((int8_t)(((int32_t)x10)))))));
                x10 = (int64_t)(*(uint8_t*)(prev_x8_2));
            } while (cond_2);
            x27 = (int64_t)(((int32_t)x9));
            goto loc_1508914;
        }
        x27 = 0x811c9dc5;
        loc_1508914:
        auto v5_1 = (x27 - (((uint64_t)(x27) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v5_1 << 3)));
        x28 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v5_1 << 3))));
        if (*(int64_t*)(x26) != 0) {
            local_8 = (int64_t)((arg2 + 1));
            x20 = (int64_t)((-((uint64_t)(x25) >> 1)));
            x24 = (int64_t)((((((int32_t)x25) & 1) == 0) ? ((uint64_t)(x25) >> 1) : *(int64_t*)((char*)(arg2) + 0x8)));
            do {
                auto v7_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x28));
                if (x24 == v7_1) {
                    x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                    if ((((int32_t)x25) & 1) == 0) {
                        if (x24 == 0) goto loc_15089d0;
                        x8 = (int64_t)(x20);
                        x9 = (int64_t)(local_8);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_15089c0;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_15089cc;
                    }
                    if (x24 == 0) goto loc_15089d0;
                    auto call_15_1 = memcmp@plt(x22, x1, x24);
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(x0)) == 0) goto loc_15089d0;
                }
                loc_15089c0:
                x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x20));
            } while (x28 != 0);
        }
        loc_15089e0:
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), ((int32_t)x23), *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ &local_20);
        auto call_20_2 = operator_new_array@plt(64);
        *(int64_t*)((char*)(((call_20_2 + 23) & 0xfffffffffffffff0)) - 0x8) = call_20_2;
        *(int64_t*)(((call_20_2 + 23) & 0xfffffffffffffff0)) = 0;
        *(int64_t*)((char*)(((call_20_2 + 23) & 0xfffffffffffffff0)) + 0x8) = 0;
        *(int64_t*)((char*)(((call_20_2 + 23) & 0xfffffffffffffff0)) + 0x10) = 0;
        x0 = (int64_t)(call_20_2);
        x22 = (int64_t)(((call_20_2 + 23) & 0xfffffffffffffff0));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1508b30;
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x24 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1508a78;
                goto loc_1508a88;
            }
            auto call_26_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_26_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_26_1);
            loc_1508a78:
            auto call_27_1 = memcpy@plt(x24, x21, x23);
            x0 = (int64_t)(call_27_1);
            loc_1508a88:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        *(int32_t*)((char*)(x22) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x20) = 0;
        if (((int32_t)(local_20)) != 0) {
            auto call_30_1 = sub_1508b38(arg0, local_24);
            x0 = (int64_t)(call_30_1);
            x12 = (int64_t)(local_18);
            x20 = (int64_t)((x27 - (((uint64_t)(x27) / (uint64_t)(local_24)) * local_24)));
        } else {
            x12 = (int64_t)(local_18);
        }
        *(int64_t*)((char*)(x22) + 0x20) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x20 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x20 << 3)) = x22;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(local_10) = x22;
        *(int64_t*)((char*)(local_10) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x20 << 3));
        *(uint8_t*)((char*)(local_10) + 0x10) = 1;
        loc_1508afc:
        return x0;
        loc_15089cc:
        if (x28 != 0) {
            loc_15089d0:
            *(int64_t*)(local_10) = x28;
            *(int64_t*)((char*)(local_10) + 0x8) = x26;
            *(uint8_t*)((char*)(local_10) + 0x10) = 0;
            x12 = (int64_t)(local_18);
            goto loc_1508afc;
        }
        goto loc_15089e0;
        loc_1508b30:
        throw_length_error_0x5ac64c(x22);
        // 0x150888c..0x1508b38: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x1618a28 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto sub_1618a28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0300));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a0300) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f8));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x24) + 0x2f8) = call_2_1;
                x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
                x20 = (int64_t)(call_2_1);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_2_1)) + 0x40));
                if (x2 == 0) {
                    auto call_3_1 = sub_163a068();
                    *(int64_t*)((char*)(x26) + 0x2f0) = call_3_1;
                    auto call_3_2 = sub_1639f80();
                    call_3_1->vfunc_8("Reflection::RSymbol", call_3_2, g_data_0x16186a8);
                    sub_16186e8();
                    x2 = (int64_t)(*(int64_t*)((char*)(x26) + 0x2f0));
                }
                ((auto(*)(...))(x25))(x20, "Reflection::RType", x2, g_data_0x1618a18);
                x2 = (int64_t)(*(int64_t*)((char*)(x24) + 0x2f8));
            }
            ((auto(*)(...))(x23))(x19, "Reflection::RSimpleType", x2, g_data_0x1618b24);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0300));
        }
        return x0;
        // 0x1618a28..0x1618b20: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x161c3fc (2348 bytes, 587 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto sub_161c3fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(this->i32_58)) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_58)) - 1)))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c539f8) + (x8 << 2)) + g_data_0x1c539f8)))))) { // jump table @ 0x1c539f8
                case 0: goto loc_161c44c;
                case 1: goto loc_161c4d4;
                case 2: goto loc_161c4a4;
                case 3: goto loc_161c4ec;
                case 4: goto loc_161c464;
                case 5: goto loc_161c584;
                case 6: goto loc_161c5ec;
                case 7: goto loc_161c52c;
                case 8: goto loc_161c654;
                default: goto loc_161c694;
            }
            loc_161c44c:
            auto call_2_1 = sub_60fb50(sret_x8, "...", 3);
            x0 = (int64_t)(call_2_1);
            goto loc_161cbe8;
        }
        loc_161c694:
        auto call_19_1 = sub_60fb50(sret_x8, "?STC_Unknown?", 13);
        x0 = (int64_t)(call_19_1);
        loc_161cbe8:
        return x0;
        loc_161c464:
        sub_14d5764("%C", *(int32_t*)(x1), /* sret_x8= */ sp);
        auto call_3_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_3_2);
        loc_161cbd8:
        if (((local_0) & 1) != 0) {
            auto call_45_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_45_1);
        }
        goto loc_161cbe8;
        loc_161c4a4:
        auto call_4_1 = sub_60fb50(sret_x8, ((((int32_t)(*(uint8_t*)(x1))) == 0) ? "false" : "true"), ((((int32_t)(*(uint8_t*)(x1))) != 0) ? 4 : (4 + 1)));
        x0 = (int64_t)(call_4_1);
        goto loc_161cbe8;
        loc_161c4d4:
        auto call_5_1 = sub_60fb50(sret_x8, "void", 4);
        x0 = (int64_t)(call_5_1);
        goto loc_161cbe8;
        loc_161c4ec:
        sub_14d5764("%c", *(uint8_t*)(x1), /* sret_x8= */ sp);
        auto call_6_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_6_2);
        goto loc_161cbd8;
        loc_161c52c:
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
        if (((int32_t)(x9)) != 8) {
            if (((int32_t)x9) != 4) goto loc_161c79c;
            sub_14d5764("%f", ((double)(*(float*)(x1))), /* sret_x8= */ sp);
            auto call_9_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_9_2);
            goto loc_161cbd8;
        }
        sub_14d5764("%f", *(double*)(x1), /* sret_x8= */ sp);
        auto call_26_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_26_2);
        goto loc_161cbd8;
        loc_161c584:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) - 1));
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
        if ((((int32_t)x2) & 1) != 0) {
            if ((nzcv & 6u) == 2u) goto loc_161cadc;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53a7c) + (x8 << 2)) + g_data_0x1c53a7c)))))) { // jump table @ 0x1c53a7c
                case 0: {
                    sub_14d5764("0x%02x", *(int8_t*)(x1), /* sret_x8= */ sp);
                    auto call_13_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_13_2);
                    break;
                }
                case 1: {
                    sub_14d5764("0x%04x", *(int16_t*)(x1), /* sret_x8= */ sp);
                    auto call_28_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_28_2);
                    break;
                }
                case 2: case 4: case 5: case 6: {
                    loc_161cadc:
                    sub_14d5764("?STC_SInt%d?", ((int32_t)x9), /* sret_x8= */ sp);
                    auto call_40_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_40_2);
                    break;
                }
                case 3: {
                    sub_14d5764("0x%08x", *(int64_t*)(x1), /* sret_x8= */ sp);
                    auto call_29_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_29_2);
                    break;
                }
                case 7: {
                    sub_14d5764("0x%016I64x", *(int64_t*)(x1), /* sret_x8= */ sp);
                    auto call_30_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_30_2);
                    break;
                }
                default: goto loc_161cadc;
            }
            goto loc_161cbd8;
        }
        if ((nzcv & 6u) != 2u) {
            return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c53a5c) + (x8 << 2)) + g_data_0x1c53a5c)))(x0);
        }
        sub_14d5764("?STC_SInt%d?", ((int32_t)x9), /* sret_x8= */ sp);
        auto call_42_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_42_2);
        goto loc_161cbd8;
        loc_161c5ec:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) - 1));
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
        if ((((int32_t)x2) & 1) != 0) {
            if ((nzcv & 6u) == 2u) goto loc_161cb1c;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53a3c) + (x8 << 2)) + g_data_0x1c53a3c)))))) { // jump table @ 0x1c53a3c
                case 0: {
                    sub_14d5764("0x%02x", *(uint8_t*)(x1), /* sret_x8= */ sp);
                    auto call_17_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_17_2);
                    break;
                }
                case 1: {
                    sub_14d5764("0x%04x", *(uint16_t*)(x1), /* sret_x8= */ sp);
                    auto call_31_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_31_2);
                    break;
                }
                case 2: case 4: case 5: case 6: {
                    loc_161cb1c:
                    sub_14d5764("?STC_UInt%d?", ((int32_t)x9), /* sret_x8= */ sp);
                    auto call_41_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_41_2);
                    break;
                }
                case 3: {
                    sub_14d5764("0x%08x", *(int32_t*)(x1), /* sret_x8= */ sp);
                    auto call_32_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_32_2);
                    break;
                }
                case 7: {
                    sub_14d5764("0x%016I64x", *(int64_t*)(x1), /* sret_x8= */ sp);
                    auto call_33_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_33_2);
                    break;
                }
                default: goto loc_161cb1c;
            }
            goto loc_161cbd8;
        }
        if ((nzcv & 6u) != 2u) {
            return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c53a1c) + (x8 << 2)) + g_data_0x1c53a1c)))(x0);
        }
        sub_14d5764("?STC_UInt%d?", ((int32_t)x9), /* sret_x8= */ sp);
        auto call_43_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_43_2);
        goto loc_161cbd8;
        loc_161c654:
        sub_14d5764("0x%08x", *(int32_t*)(x1), /* sret_x8= */ sp);
        auto call_18_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_18_2);
        goto loc_161cbd8;
        loc_161c79c:
        sub_14d5764("?STC_Float%d?", ((int32_t)x9), /* sret_x8= */ sp);
        auto call_27_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_27_2);
        goto loc_161cbd8;
        // 0x161c3fc..0x161cd28: 587 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 106 basic blocks (58 unwind)
    }

    // helper @ 0x161d264 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161d264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(arg0, sp, x8, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)x19) & 255) != 0) {
            local_0 = 8;
            sub_14f8794(x0, sp, 1);
            local_0 = (int64_t)(((int32_t)x19));
            x0 = (int64_t)(*(int64_t*)(arg0));
        } else {
            local_0 = 9;
        }
        auto call_6_1 = sub_14f8794(x0, sp, 1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x161d264..0x161d358: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x161d358 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161d358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(arg0, sp, x8, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)x19) & 0xffff) != 0) {
            local_0 = 16;
            sub_14f8794(x0, sp, 1);
            local_0 = (int64_t)(((int32_t)x19));
        } else {
            local_0 = 17;
        }
        auto call_6_1 = sub_14f8794();
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x161d358..0x161d454: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x161d454 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161d454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(arg0, sp, x8, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)x19) & 255) != 0) {
            local_0 = 10;
            sub_14f8794(x0, sp, 1);
            local_0 = (int64_t)(((int32_t)x19));
            x0 = (int64_t)(*(int64_t*)(arg0));
        } else {
            local_0 = 11;
        }
        auto call_6_1 = sub_14f8794(x0, sp, 1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x161d454..0x161d548: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x161d548 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161d548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(arg0, sp, x8, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)x19) & 0xffff) != 0) {
            local_0 = 18;
            sub_14f8794(x0, sp, 1);
            local_0 = (int64_t)(((int32_t)x19));
        } else {
            local_0 = 19;
        }
        auto call_6_1 = sub_14f8794();
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x161d548..0x161d644: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24df3a8) ---
    //   [0] 0x1618b20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1618b74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1628bb8  inherited, implemented by Reflection::RSymbol; introduced by Sexy::RtObject
    //   [3] 0x1628b84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1628ba8  own implementation (rendered above); introduced by Reflection::RType
    //   [8] 0x161c04c  own implementation (rendered above); introduced by Reflection::RType
    //   [9] 0x161c0d0  own implementation (rendered above); introduced by Reflection::RType
    //   [10] 0x1628bb0  own implementation (rendered above); introduced by Reflection::RType
    //   [11] 0x161cd28  own implementation (rendered above); introduced by Reflection::RType
    //   [12] 0x1628ad4  inherited, implemented by Reflection::RType; introduced by Reflection::RType
};
