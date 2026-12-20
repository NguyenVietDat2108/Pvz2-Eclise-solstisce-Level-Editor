// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MergePlayerInfosOnServer | VTable: 0x23c60c0 (4 virtual slots) | type_info 0x23c6100
// C++ name: MergePlayerInfosOnServer
// Inheritance (RTTI primary bases): MergePlayerInfosOnServer -> NetworkRequestor
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MergePlayerInfosOnServer : public NetworkRequestor {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0xa50018 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_MergePlayerInfosOnServer;
        sub_96cad4(this->ptr_78, this);
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        *(int64_t*)((this + 0x30)) = &vtable_MergeNetworkServiceListener;
        auto call_4_1 = sub_96cad4(*(int64_t*)((char*)((this + 0x30)) + 0x10), (this + 0x30));
        this->vtable = &vtable_NetworkRequestor;
        x0 = (int64_t)(call_4_1);
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0xa50018..0xa500e4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xa500e4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MergePlayerInfosOnServer_vfunc_0_0xa50018(this);
        return operator_delete@plt(this);
        // 0xa500e4..0xa50108: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa50108 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PvZ2NetworkServiceListener_vfunc_11_0x121d968((this + 48));
        // 0xa50108..0xa50110: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa50110 (140 bytes, 35 instructions)
    // strings: ["pcpids"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0;
        sub_163367c(arg1, "pcpids");
        x8 = (int64_t)((this + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_1633500(arg1, *(int64_t*)(0x25a0428));
        x8 = (int64_t)((this + 0x60));
        x21 = 0x25a0428;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_1633500(arg1, *(int64_t*)(x21));
        return sub_1632328(arg1);
        // 0xa50110..0xa5019c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x153cdc0 (476 bytes, 119 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 7))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffff8)))));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) - ((int32_t)((((int32_t)(x9)) & 0xfffffff8)))) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)((((int32_t)x20) & 255))) << (((int32_t)x8) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))))));
            *(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))) = ((int32_t)(v1_1));
            x0 = (int64_t)((arg0 + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
            x24 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x20) & 255)))) >> (((int32_t)((8 - ((int32_t)x8)))) & 31)));
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) goto loc_153ce60;
            *(uint8_t*)(x10) = ((int32_t)x24);
            goto loc_153ce50;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(uint8_t*)(x9) = ((int32_t)x20);
            loc_153ce50:
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            goto loc_153cf64;
        }
        x0 = (int64_t)((arg0 + 8));
        int64_t prev_x9_10 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((arg0 + 8))) + 1));
        x21 = (int64_t)(*(int64_t*)((arg0 + 8)));
        x22 = (int64_t)((prev_x9_10 - *(int64_t*)((arg0 + 8))));
        if (((x9 - *(int64_t*)(x0)) + 1) >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 != 0) goto loc_153cf20;
                x23 = 0;
                goto loc_153cf2c;
            }
            x24 = 0x7fffffffffffffff;
            loc_153cf20:
            auto call_21_1 = operator_new@plt(x24);
            x0 = (int64_t)(call_21_1);
            x23 = (int64_t)(call_21_1);
            loc_153cf2c:
            *(uint8_t*)((x23 + x22)) = ((int32_t)x20);
            x24 = (int64_t)((x23 + x24));
            x25 = (int64_t)(((x23 + x22) + 0x1));
            if (x22 >= 1) {
                auto call_23_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_23_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x24;
            if (x21 != 0) {
                x0 = (int64_t)(x21);
                loc_153cf60:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            loc_153cf64:
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8));
            if (((int32_t)(x8)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) {
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
            }
            return x0;
        }
        loc_153cf98:
        throw_length_error_0x5ac8b8();
        loc_153ce60:
        x8 = (int64_t)(((x10 - *(int64_t*)(x0)) + 1));
        x20 = (int64_t)(*(int64_t*)(x0));
        x21 = (int64_t)((x10 - *(int64_t*)(x0)));
        if (x8 >= 0) {
            x9 = (int64_t)((x9 - x20));
            if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153ced8;
                x22 = 0;
                goto loc_153cee4;
            }
            x23 = 0x7fffffffffffffff;
            loc_153ced8:
            auto call_15_1 = operator_new@plt(x23);
            x0 = (int64_t)(call_15_1);
            x22 = (int64_t)(call_15_1);
            loc_153cee4:
            *(uint8_t*)((x22 + x21)) = ((int32_t)x24);
            x23 = (int64_t)((x22 + x23));
            x25 = (int64_t)(((x22 + x21) + 0x1));
            if (x21 >= 1) {
                auto call_17_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_17_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                goto loc_153cf60;
            }
            goto loc_153cf64;
        }
        goto loc_153cf98;
        // 0x153cdc0..0x153cf9c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x153d7ac (140 bytes, 35 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 7) != 0) {
            if (arg2 == 0) {
                loc_153d828:
                return x0;
            }
            x22 = 0;
            do {
                auto call_3_1 = sub_153cdc0(arg0, *(uint8_t*)((char*)(arg1) + x22));
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(arg2));
            goto loc_153d828;
        }
        auto call_5_1 = sub_153da14((arg0 + 8), *(int64_t*)((char*)(arg0) + 0x10), arg1, (arg1 + arg2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3))));
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
        }
        goto loc_153d828;
        // 0x153d7ac..0x153d838: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16341a8 (404 bytes, 101 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16341a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_153fce4(arg0);
        if (call_0_1 != 0) {
            if (arg1 == 0) goto loc_1634320;
            loc_16341d4: // loop header
            auto call_2_1 = sub_153fce4(arg0);
            auto call_2_2 = sub_153c814(arg0);
            x8 = (int64_t)(((call_2_1 + ((int32_t)(call_2_2))) - arg2));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)(((int32_t)(call_2_2)));
            if ((uint64_t)(x22) < (uint64_t)(x8)) {
                x9 = (int64_t)((arg1 + arg2));
                do {
                    x10 = (int64_t)(*(uint8_t*)(x22));
                    if (arg2 >= 1) {
                        if (((int32_t)x10) != 0) {
                            x11 = 0;
                            loc_1634214: // loop header
                            if (((int32_t)((((int32_t)x10) & 255))) != ((int32_t)(*(uint8_t*)((char*)(arg1) + x11)))) goto loc_1634264;
                            bool cond_8 = ((uint64_t)(((arg1 + x11) + 1)) >= (uint64_t)(x9));
                            x10 = (int64_t)(*(uint8_t*)((char*)((x22 + x11)) + 0x1));
                            x11 = (int64_t)((x11 + 1));
                            if (!cond_8) {
                                if (((int32_t)x10) != 0) goto loc_1634214;
                            }
                            if ((arg1 + x11) != x9) goto loc_1634264;
                            loc_1634250: // loop header
                            if (((int32_t)x10) != 0) goto loc_1634264;
                            goto loc_1634324;
                        }
                    }
                    if (arg1 == x9) goto loc_1634250;
                    loc_1634264:
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(x22) < (uint64_t)(x8));
            }
            auto call_15_1 = sub_153fce4(arg0);
            sub_153d7ac(arg0, arg1, arg2);
            sub_153cdc0(arg0, 0);
            auto call_15_4 = sub_153fce4(arg0);
            x0 = (int64_t)(call_15_4);
            x22 = (int64_t)(call_15_1);
            if (x0 != x22) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x8 != x9) {
                    do {
                        *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x22)));
                        x10 = (int64_t)(*(int32_t*)(x8));
                        if (((int32_t)(x10)) != 7) {
                            if (((int32_t)x10) != 1) goto loc_16342fc;
                        }
                        *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x22)));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                        loc_16342fc:
                        x8 = (int64_t)((x8 + 32));
                    } while (x8 != x9);
                }
            }
            x22 = (int64_t)((x0 + x23));
            goto loc_1634324;
        }
        sub_153cdc0(arg0, 0);
        if (arg1 != 0) goto loc_16341d4;
        loc_1634320:
        x22 = 0;
        loc_1634324:
        return x22;
        // 0x16341a8..0x163433c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1636780 (560 bytes, 140 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x25 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x8) >> 59) != 0) goto loc_1636994;
            x9 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x9) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_16368b0;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
            if (x24 == 0) goto loc_163698c;
            if (((uint64_t)(x24) >> 59) == 0) goto loc_16368b4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_16368a4;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_16368a4:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 5));
        loc_1636974:
        return x0;
        loc_16368b0:
        x24 = 0x7ffffffffffffff;
        loc_16368b4:
        auto call_14_1 = operator_new@plt((x24 << 5));
        x23 = (int64_t)(call_14_1);
        loc_16368c0: // loop header
        x8 = (int64_t)((x23 + (x25 << 5)));
        x9 = (int64_t)((x23 + (x25 << 5)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_163692c;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_163692c:
        x20 = (int64_t)((x8 + (arg1 << 5)));
        x24 = (int64_t)((x23 + (x24 << 5)));
        if (x22 >= 1) {
            memcpy@plt(x23, x21, x22);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        goto loc_1636974;
        loc_163698c:
        x23 = 0;
        goto loc_16368c0;
        loc_1636994:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1636780..0x16369b0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23c60c0) ---
    //   [0] 0xa50018  own implementation (rendered above); introduced by NetworkRequestor; deleting destructor (calls operator delete)
    //   [1] 0xa500e4  own implementation (rendered above); introduced by NetworkRequestor; deleting destructor (calls operator delete)
    //   [2] 0xa50108  own implementation (rendered above); introduced by NetworkRequestor
    //   [3] 0xa50110  own implementation (rendered above); introduced by NetworkRequestor
};
