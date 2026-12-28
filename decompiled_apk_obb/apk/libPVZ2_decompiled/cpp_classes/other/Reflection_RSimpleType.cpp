// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RSimpleType | VTable: 0x24df3a8 (13 virtual slots) | type_info 0x24df410 | sizeof: 0x60 (96 bytes)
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
        return Reflection_RSimpleType_getRtClass_0x1618a28(this);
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
    // helper @ 0x9e12bc (252 bytes, 63 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x14fa868 (624 bytes, 156 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x14fcb1c (636 bytes, 159 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x15081ec (368 bytes, 92 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x16186e8 (288 bytes, 72 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_16186e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_RtIdProtocol;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject);
        sub_14f59e4(call_0_1, &local_8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        x19 = (int64_t)(call_0_1);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a02f0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("Reflection::RSymbol", call_1_2, &Reflection_RSymbol_construct_0x16186a8);
            sub_16186e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        }
        auto call_2_1 = sub_163a39c(x0, x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x16186e8..0x1618808: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1618810 (176 bytes, 44 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_1618810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        if (arg0 != 0) {
            Reflection__RSymbol* cast_vcall_3_1 = rt_dynamic_cast<Reflection__RSymbol>((void*)(arg0));
            if ((((int32_t)((cast_vcall_3_1 != nullptr))) & 1) != 0) {
                return sub_14d90fc(sret_x8, (arg0 + 8));
            }
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x1618810..0x16188c0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1618a18 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_1618a18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1618a18..0x1618a20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1618a28 (248 bytes, 62 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto Reflection_RSimpleType_getRtClass_0x1618a28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0300));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0300) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f8));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x24) + 0x2f8) = call_2_1;
                x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
                x20 = (int64_t)(call_2_1);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_2_1)) + 0x40));
                if (x2 == 0) {
                    auto call_3_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x26) + 0x2f0) = call_3_1;
                    auto call_3_2 = RtObject_getRtClass_0x1639f80();
                    call_3_1->vfunc_8("Reflection::RSymbol", call_3_2, &Reflection_RSymbol_construct_0x16186a8);
                    sub_16186e8();
                    x2 = (int64_t)(*(int64_t*)((char*)(x26) + 0x2f0));
                }
                ((auto(*)(...))(x25))(x20, "Reflection::RType", x2, g_data_0x1618a18);
                x2 = (int64_t)(*(int64_t*)((char*)(x24) + 0x2f8));
            }
            ((auto(*)(...))(x23))(x19, "Reflection::RSimpleType", x2, &Reflection_RSimpleType_construct_0x1618b24);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0300));
        }
        return x0;
        // 0x1618a28..0x1618b20: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1618b24 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto Reflection_RSimpleType_construct_0x1618b24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_161a5ac();
        *(int64_t*)(call_0_1) = &vtable_Reflection_RSimpleType;
        return call_0_1;
        // 0x1618b24..0x1618b74: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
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
