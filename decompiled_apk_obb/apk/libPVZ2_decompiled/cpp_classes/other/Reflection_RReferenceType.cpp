// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RReferenceType | VTable: 0x24df438 (13 virtual slots) | type_info 0x24df4a0
// C++ name: Reflection::RReferenceType
// Inheritance (RTTI primary bases): Reflection::RReferenceType -> Reflection::RType -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RReferenceType : public Reflection_RType {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_58; // +0x58
    int64_t ptr_60; // +0x60
    int32_t i32_68; // +0x68

    // vtable[0] @ 0x1618c74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1618b7c(this);
        // 0x1618c74..0x1618c78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1618cc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1618cc8..0x1618cd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1628ca4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x1628ca4..0x1628cc8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1628cc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x1628cc8..0x1628cd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x161d644 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_7();
            if (((int32_t)(vcall_1_1)) == 2) {
                if (((int32_t)(this->i32_50)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50)))) {
                    if ((((int32_t)x22) & 1) != 0) {
                        if ((((int32_t)((((int32_t)(this->u8_4c)) ^ ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c)))))) & 1) != 0) goto loc_161d6f8;
                    }
                    if (((int32_t)(this->i32_58)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x58)))) {
                        auto vcall_6_1 = ((RtObject*)(this->ptr_60))->vfunc_8(*(int64_t*)((char*)(arg1) + 0x60), (((int32_t)x22) & 1), (((int32_t)x21) & 1));
                        if (((vcall_6_1) & 1) != 0) {
                            if (((int32_t)(this->i32_58)) == 2) {
                                if (((int32_t)(this->i32_68)) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x68)))) goto loc_161d6f8;
                            }
                            x0 = 1;
                            goto loc_161d6fc;
                        }
                    }
                }
            }
        }
        loc_161d6f8:
        x0 = 0;
        loc_161d6fc:
        return x0;
        // 0x161d644..0x161d70c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x161d70c (588 bytes, 147 instructions)
    // strings: ["FIXME_REFTYPE_NULLINNERTYPE"," const ","&","*","[","%d","]","FIXME_UNKREF"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this->ptr_60);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            x0->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ sp);
            x0 = (int64_t)(local_10);
            x8 = (int64_t)(local_0);
            x9 = (int64_t)(local_8);
        } else {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_2_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_2_1);
            *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("FIXME_REFTYPE_NULLINNERTYPE") + 0xb);
            *(__int128*)(call_2_1) = *(__int128*)("FIXME_REFTYPE_NULLINNERTYPE");
            x0 = (int64_t)(call_2_1);
            x8 = 33;
            x9 = 27;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (sp | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            if (((this->u8_4c) & 1) != 0) {
                sub_60fb50(sret_x8, " const ", 7);
            }
        }
        x8 = (int64_t)(this->i32_58);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_161d8c0;
                auto call_11_1 = sub_60fb50(sret_x8, "&", 1);
                x0 = (int64_t)(call_11_1);
                goto loc_161d8d4;
            }
            auto call_12_1 = sub_60fb50(sret_x8, "*", 1);
            x0 = (int64_t)(call_12_1);
            goto loc_161d8d4;
        }
        sub_60fb50(sret_x8, "[", 1);
        if (((int32_t)(this->i32_68)) != 0) {
            sub_14d5764("%d", /* sret_x8= */ sp);
            sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_16_1 = sub_60fb50(sret_x8, "]", 1);
        x0 = (int64_t)(call_16_1);
        loc_161d8d4:
        return x0;
        loc_161d8c0:
        auto call_17_1 = sub_60fb50(sret_x8, "FIXME_UNKREF", 12);
        x0 = (int64_t)(call_17_1);
        goto loc_161d8d4;
        // 0x161d70c..0x161d958: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // vtable[10] @ 0x1628cd0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_161d990(this, arg1, 0, 4);
        // 0x1628cd0..0x1628cdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x161ddd0 (976 bytes, 244 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this->ptr_60);
        x23 = (int64_t)(this);
        x24 = (int64_t)(arg3);
        x26 = (int64_t)(*(int32_t*)((char*)(this->ptr_60) + 0x50));
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            if (((int32_t)(this->i32_58)) != 2) goto loc_161e008;
            auto vcall_2_1 = x20->vfunc_7();
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(this->i32_68);
            if (((int32_t)(vcall_2_1)) != 1) goto loc_161df1c;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
            if (((int32_t)(x8)) == 5) goto loc_161e018;
            if (((int32_t)x8) != 4) goto loc_161df1c;
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_5_1 = sub_5b2aa4(x22, arg3);
            sub_14fd924(x22, ((int32_t)(call_5_1)), &local_8, /* sret_x8= */ &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            strncpy@plt(arg1, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), x23);
            if (((local_20) & 1) != 0) goto loc_161e090;
            goto loc_161e12c;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (((int32_t)(this->i32_58)) != 2) {
            x19 = (int64_t)(*(int64_t*)(arg1));
            if (x19 == 0) goto loc_161e130;
        }
        auto vcall_11_1 = x20->vfunc_7();
        if (((int32_t)(vcall_11_1)) == 1) {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
            if (((int32_t)(x8)) == 5) goto loc_161e09c;
            if (((int32_t)x8) == 4) {
                sub_14fb188(x22, arg3, x19, 0);
                goto loc_161e12c;
            }
        }
        if (((int32_t)(this->i32_58)) == 2) {
            sub_5b2440(x22, arg3, ((int32_t)(this->i32_68)), 253);
            x23 = (int64_t)(this->i32_68);
            if (((int32_t)(x23)) >= 1) {
                x24 = 0;
                do {
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    x20->vfunc_11(x19, arg2, &local_20);
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    x19 = (int64_t)((x19 + x26));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                } while (((int32_t)(x24)) < ((int32_t)x23));
            }
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_20 = 254;
            sub_14f8794(*(int64_t*)(x22), &local_20, 1);
            x19 = 1;
            goto loc_161e130;
        }
        loc_161e008:
        x19 = 0;
        loc_161e130:
        return ((int32_t)x19);
        loc_161df1c:
        auto call_15_1 = sub_5b2aa4(x22, arg3);
        x0 = (int64_t)(call_15_1);
        x24 = (int64_t)(((int32_t)(call_15_1)));
        if (((int32_t)(((int32_t)(x0)))) != 0) {
            auto call_16_1 = sub_14fedcc(x22, ((int32_t)x24));
            if (((call_16_1) & 1) != 0) {
                local_20 = (int64_t)(((int32_t)x24));
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_161e0b4;
                *(int64_t*)(x8) = local_20;
                *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
                goto loc_161e0c0;
            }
            x0 = 0;
        }
        loc_161e0cc:
        x23 = (int64_t)((((uint64_t)(((int32_t)x0)) < (uint64_t)(((int32_t)x23))) ? ((int32_t)x0) : ((int32_t)x23)));
        if (((int32_t)(x23)) != 0) {
            x24 = 0;
            do {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x20->vfunc_11(x19, arg2, &local_20);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x19 = (int64_t)((x19 + x26));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(((int32_t)x23)));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        loc_161e12c:
        x19 = 1;
        goto loc_161e130;
        loc_161e018:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, g_data_0x1c48058, 0);
        auto call_28_2 = sub_5b2aa4(x22, arg3);
        sub_14fdee0(x22, ((int32_t)(call_28_2)), &local_8, /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        wcsncpy@plt(arg1, ((((local_20) & 1) == 0) ? (&local_20 | 4) : local_30), x23);
        if (((local_20) & 1) != 0) {
            loc_161e090:
            operator_delete@plt(local_30);
        }
        goto loc_161e12c;
        loc_161e09c:
        sub_14fb3c0(x22, arg3, x19, 0);
        goto loc_161e12c;
        loc_161e0b4:
        sub_5b2bb0((x22 + 16), &local_20);
        loc_161e0c0:
        auto call_34_1 = sub_14fee04(x22, ((int32_t)x24));
        x0 = (int64_t)(call_34_1);
        goto loc_161e0cc;
        // 0x161ddd0..0x161e1a0: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (2 unwind)
    }

    // vtable[12] @ 0x161e1a0 (1208 bytes, 302 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x22 = (int64_t)(this);
        if (((int32_t)(x22->i32_58)) == 2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(v1_1);
            x9 = (int64_t)(*(uint8_t*)(arg2));
            if (x8 != 0) {
                x26 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
                if (((int32_t)(*(uint8_t*)(x26))) == 91) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    x9 = (int64_t)(this->i32_68);
                    x23 = (int64_t)((x8 - 1));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_161e5fc;
                    local_10 = (int64_t)(((int32_t)x9));
                    if ((uint64_t)(x23) >= (uint64_t)(23)) goto loc_161e290;
                    local_30 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)((&local_30 | 1));
                    x28 = (int64_t)((&local_30 | 1));
                    if (x23 != 0) goto loc_161e2b8;
                    goto loc_161e2c8;
                }
            }
        }
        x24 = 0;
        loc_161e25c: // loop header
        return (((int32_t)x24) & 1);
        loc_161e290:
        auto call_10_1 = operator_new@plt(((x8 + 15) & 0xfffffffffffffff0));
        local_30 = (int64_t)((((x8 + 15) & 0xfffffffffffffff0) | 1));
        x24 = (int64_t)(call_10_1);
        x28 = (int64_t)((&local_30 | 1));
        loc_161e2b8:
        memcpy@plt(x24, (x26 + 1), x23);
        loc_161e2c8:
        *(uint8_t*)((char*)(x24) + x23) = 0;
        x23 = (int64_t)(((((local_30) & 1) == 0) ? x28 : local_40));
        x25 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        if (x25 != 0) {
            auto call_13_1 = memchr@plt(x23, 93, x25);
            x0 = (int64_t)(call_13_1);
            x24 = 0;
            if (x0 == 0) goto loc_161e5e4;
            x26 = (int64_t)((x0 - x23));
            if (x26 == -1) goto loc_161e5e4;
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            x24 = (int64_t)((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_161e604;
            if ((uint64_t)(x24) >= (uint64_t)(23)) goto loc_161e354;
            local_18 = (int64_t)(((int32_t)((x24 << 1))));
            x25 = (int64_t)((&local_18 | 1));
            if (x24 != 0) goto loc_161e37c;
            goto loc_161e38c;
        }
        x24 = 0;
        if (((local_30) & 1) == 0) goto loc_161e25c;
        loc_161e5ec:
        operator_delete@plt(local_40);
        goto loc_161e25c;
        loc_161e354:
        auto call_21_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
        local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
        x25 = (int64_t)(call_21_1);
        x26 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
        loc_161e37c:
        memcpy@plt(x25, x23, x24);
        loc_161e38c:
        *(uint8_t*)((char*)(x25) + x24) = 0;
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_40 = (int64_t)(local_28);
        auto call_26_2 = atoi@plt(((((local_30) & 1) == 0) ? x28 : local_28));
        x8 = (int64_t)(((int32_t)(call_26_2)));
        x24 = 0;
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            if (((int32_t)x8) < ((int32_t)(local_10))) {
                *(int64_t*)(arg1) = (*(int64_t*)(arg1) + (((int32_t)(*(int32_t*)((char*)(this->ptr_60) + 0x50))) * ((int32_t)x8)));
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                auto v28_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg2));
                x22 = (int64_t)(this->ptr_60);
                x23 = (int64_t)((v28_1 - (x26 + 2)));
                x28 = (int64_t)((x26 + 2));
                if ((uint64_t)(x23) < (uint64_t)(0)) goto loc_161e60c;
                x25 = (int64_t)((arg2 + 1));
                x26 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_161e614;
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)((&local_18 | 1));
                    if (x23 != 0) goto loc_161e490;
                    goto loc_161e4a0;
                }
                auto call_33_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_33_1);
                x25 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                loc_161e490:
                memcpy@plt(x24, (x26 + x28), x23);
                loc_161e4a0:
                *(uint8_t*)((char*)(x24) + x23) = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                    *(uint16_t*)(arg2) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg2) + 0x8) = 0;
                }
                sub_5c4644(arg2, 0);
                *(int64_t*)((char*)(arg2) + 0x10) = local_28;
                *(__int128*)(arg2) = *(__int128*)(&local_18);
                *(int64_t*)(arg3) = x22;
                auto v38_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                x8 = (int64_t)(v38_2);
                x9 = (int64_t)(*(uint8_t*)(arg2));
                if (x8 != 0) {
                    x25 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                    if (((int32_t)(*(uint8_t*)(x25))) != 46) goto loc_161e5c4;
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    x22 = (int64_t)((x8 - 1));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_161e61c;
                    if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_161e554;
                    local_18 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_18 | 1));
                    if (x22 != 0) goto loc_161e574;
                    goto loc_161e584;
                }
                x24 = 1;
                if (((local_30) & 1) == 0) goto loc_161e25c;
                goto loc_161e5ec;
            }
        }
        loc_161e5e4:
        if (((local_30) & 1) == 0) goto loc_161e25c;
        goto loc_161e5ec;
        loc_161e554:
        auto call_46_1 = operator_new@plt(((x8 + 15) & 0xfffffffffffffff0));
        local_18 = (int64_t)((((x8 + 15) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_46_1);
        loc_161e574:
        memcpy@plt(x23, (x25 + 1), x22);
        loc_161e584:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(uint16_t*)(arg2) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
            *(int64_t*)((char*)(arg2) + 0x8) = 0;
        }
        sub_5c4644(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_28;
        *(__int128*)(arg2) = *(__int128*)(&local_18);
        x22 = (int64_t)(*(int64_t*)(arg3));
        loc_161e5c4:
        auto vcall_52_1 = x22->vfunc_12(arg1, arg2, arg3);
        x24 = (int64_t)(((int32_t)(vcall_52_1)));
        goto loc_161e5e4;
        loc_161e5fc:
        throw_length_error_0x5ac64c(&local_30);
        loc_161e604:
        throw_length_error_0x5ac64c(&local_18);
        loc_161e60c:
        throw_length_error_0x6aab58(&local_18);
        loc_161e614:
        throw_length_error_0x5ac64c(&local_18);
        loc_161e61c:
        throw_length_error_0x5ac64c(&local_18);
        // 0x161e1a0..0x161e658: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 66 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14cfba4 (376 bytes, 94 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg0 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10))) + (x22 << 2));
                x21 = (int64_t)(v2_1);
                if ((uint64_t)(((int32_t)(x21))) <= (uint64_t)(127)) {
                    auto call_3_1 = sub_6363d8(sret_x8, ((int32_t)x21));
                    x0 = (int64_t)(call_3_1);
                } else {
                    if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(2047)) {
                        sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 6))) | 192));
                        auto call_5_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                        x0 = (int64_t)(call_5_2);
                    } else {
                        x8 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 16));
                        if (((int32_t)(x8)) == 0) {
                            sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 12))) | 224));
                            sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                            auto call_7_3 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                            x0 = (int64_t)(call_7_3);
                        } else {
                            if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(16)) {
                                sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 18))) | 240));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 12) & 0x3fULL)));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                                auto call_9_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                                x0 = (int64_t)(call_9_4);
                            }
                        }
                    }
                }
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v10_1)))));
        }
        return x0;
        // 0x14cfba4..0x14cfd1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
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

    // helper @ 0x14da06c (1752 bytes, 438 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14da06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x20) != 0) {
            if ((x24 & (1ULL << 63)) != 0) goto loc_14da120;
            x3 = (int64_t)((((uint64_t)(x24) >> 49) & 0x3fff));
            x8 = -1;
            if ((((int32_t)x2) & 1) == 0) goto loc_14da164;
            if (((int32_t)x3) != ((int32_t)x8)) goto loc_14da178;
            auto v4_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
            sub_14d5764("RTID(:%d.%d)", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v4_1, /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_14da2bc;
            *(uint16_t*)(arg1) = 0;
            goto loc_14da2c8;
        }
        auto call_6_1 = sub_5afa28(arg1, "RTID(0)", 7);
        x0 = (int64_t)(call_6_1);
        loc_14da6a8:
        return x0;
        loc_14da120:
        local_18 = (int64_t)(((int32_t)((((uint64_t)(x24) >> 31) & 0x7fffffff))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x21 = (int64_t)((((uint64_t)(x24) >> 31) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x21) == 0) goto loc_14da2a8;
            loc_14da138: // loop header
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            *(int32_t*)((char*)(v9_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v9_1) + 0x30))) + 1)));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)((v9_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da2b4;
            x8 = (int64_t)((x9 + 4));
            goto loc_14da360;
        }
        auto call_20_1 = operator_new@plt(160);
        *(int64_t*)((call_20_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x30) = (call_20_1 + 48);
        *(int64_t*)((char*)(call_20_1) + 0x38) = (call_20_1 + 48);
        *(int64_t*)(call_20_1) = (call_20_1 + 0x8);
        *(int64_t*)((char*)(call_20_1) + 0x68) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x70) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x8d0) = call_20_1;
        *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_20_1;
        x0 = (int64_t)(call_20_1);
        if (((int32_t)x21) != 0) goto loc_14da138;
        loc_14da2a8:
        if (x0 != 0) {
        } else {
            auto call_30_1 = operator_new@plt(160);
            *(int64_t*)((call_30_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x30) = (call_30_1 + 48);
            *(int64_t*)((char*)(call_30_1) + 0x38) = (call_30_1 + 48);
            *(int64_t*)((char*)(call_30_1) + 0x68) = (call_30_1 + 104);
            *(int64_t*)((char*)(call_30_1) + 0x70) = (call_30_1 + 104);
            *(int64_t*)(call_30_1) = (call_30_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_30_1;
            *(int64_t*)((char*)(call_30_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8d0) = call_30_1;
            *(int64_t*)((char*)(call_30_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x80) = 0;
            x0 = (int64_t)(call_30_1);
        }
        x8 = (int64_t)((x8 + 88));
        loc_14da360:
        local_0 = (int64_t)(((int32_t)((((int32_t)x24) & 0x7fffffff))));
        x24 = (int64_t)((((int32_t)x24) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x24) == 0) goto loc_14da470;
            loc_14da374: // loop header
            auto v34_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
            *(int32_t*)((char*)(v34_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v34_1) + 0x30))) + 1)));
            x8 = (int64_t)(v34_1);
            x9 = (int64_t)((v34_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da4d4;
            if (x0 != 0) goto loc_14da4e0;
            loc_14da3a4: // loop header
            auto call_36_1 = operator_new@plt(160);
            *(int64_t*)((call_36_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = (call_36_1 + 48);
            *(int64_t*)((char*)(call_36_1) + 0x38) = (call_36_1 + 48);
            *(int64_t*)(call_36_1) = (call_36_1 + 0x8);
            *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x68) = (call_36_1 + 104);
            *(int64_t*)((char*)(call_36_1) + 0x70) = (call_36_1 + 104);
            *(int64_t*)((char*)(call_36_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8d0) = call_36_1;
            *(int64_t*)((char*)(call_36_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_36_1;
            x0 = (int64_t)(call_36_1);
            if (((int32_t)x24) != 0) goto loc_14da4e4;
            loc_14da3f0: // loop header
            x20 = (int64_t)(g_data_0x1c48058);
            if (x0 == 0) goto loc_14da518;
            loc_14da3fc: // loop header
            x24 = (int64_t)(&local_30);
            if (((int32_t)x21) == 0) goto loc_14da568;
            loc_14da404: // loop header
            auto v39_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            x8 = (int64_t)(v39_1);
            x9 = (int64_t)((v39_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da508;
            goto loc_14da570;
        }
        auto call_41_1 = operator_new@plt(160);
        *(int64_t*)((call_41_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x30) = (call_41_1 + 48);
        *(int64_t*)((char*)(call_41_1) + 0x38) = (call_41_1 + 48);
        *(int64_t*)(call_41_1) = (call_41_1 + 0x8);
        *(int64_t*)((char*)(call_41_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x68) = (call_41_1 + 104);
        *(int64_t*)((char*)(call_41_1) + 0x70) = (call_41_1 + 104);
        *(int64_t*)((char*)(call_41_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x8d0) = call_41_1;
        *(int64_t*)((char*)(call_41_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_41_1;
        x0 = (int64_t)(call_41_1);
        if (((int32_t)x24) != 0) goto loc_14da374;
        loc_14da470:
        x20 = (int64_t)(g_data_0x1c48058);
        if (x0 == 0) {
            auto call_43_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_43_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x18) = 0;
            *(int64_t*)((call_43_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = (call_43_1 + 48);
            *(int64_t*)((char*)(call_43_1) + 0x38) = (call_43_1 + 48);
            *(int64_t*)((char*)(call_43_1) + 0x68) = (call_43_1 + 104);
            *(int64_t*)((char*)(call_43_1) + 0x70) = (call_43_1 + 104);
            *(int64_t*)((char*)(x22) + 0x8d0) = call_43_1;
            *(int64_t*)((char*)(call_43_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_43_1;
            *(int64_t*)(call_43_1) = (call_43_1 + 0x8);
            x0 = (int64_t)(call_43_1);
            x24 = (int64_t)(&local_30);
            if (((int32_t)x21) != 0) goto loc_14da404;
            goto loc_14da568;
        }
        loc_14da4d8:
        if (x0 == 0) goto loc_14da3a4;
        loc_14da4e0:
        if (((int32_t)x24) == 0) goto loc_14da3f0;
        loc_14da4e4:
        auto v48_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
        x8 = (int64_t)(v48_1);
        x9 = (int64_t)((v48_1 + 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
            x20 = (int64_t)((x9 + 4));
            if (x0 != 0) goto loc_14da3fc;
            goto loc_14da518;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        if (x0 != 0) goto loc_14da3fc;
        loc_14da518:
        auto call_53_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_53_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x18) = 0;
        *(int64_t*)((call_53_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x30) = (call_53_1 + 48);
        *(int64_t*)((char*)(call_53_1) + 0x38) = (call_53_1 + 48);
        *(int64_t*)((char*)(call_53_1) + 0x68) = (call_53_1 + 104);
        *(int64_t*)((char*)(call_53_1) + 0x70) = (call_53_1 + 104);
        *(int64_t*)((char*)(x22) + 0x8d0) = call_53_1;
        *(int64_t*)((char*)(call_53_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x80) = 0;
        *(int64_t*)(call_53_1) = (call_53_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_53_1;
        x0 = (int64_t)(call_53_1);
        x24 = (int64_t)(&local_30);
        if (((int32_t)x21) != 0) goto loc_14da404;
        loc_14da568:
        loc_14da570:
        sub_14d5764("RTID(%ls@%ls)", x20, /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(x24);
        sub_14d9e14(sp);
        auto call_58_3 = sub_14d9e14(&local_18);
        x0 = (int64_t)(call_58_3);
        goto loc_14da6a8;
        loc_14da164:
        if (((int32_t)x3) == ((int32_t)x8)) {
            x22 = (int64_t)(".");
        } else {
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetTable_0x14f31a4(call_15_1, (((uint64_t)(*(int64_t*)(arg0)) >> 49) & 0x3fff));
            auto call_15_3 = sub_14eca78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x21 = (int64_t)(call_15_3);
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(160);
                *(int64_t*)((char*)(call_16_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                *(int64_t*)((call_16_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x30) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x38) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x68) = (call_16_1 + 104);
                *(int64_t*)((char*)(call_16_1) + 0x70) = (call_16_1 + 104);
                *(int64_t*)((char*)(x22) + 0x8d0) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x80) = 0;
                *(int64_t*)(call_16_1) = (call_16_1 + 0x8);
                *(int64_t*)(&g_data_0x25998c8) = call_16_1;
                x8 = (int64_t)(call_16_1);
            }
            x9 = (int64_t)(*(int32_t*)(x21));
            if (((int32_t)(x9)) != 0) {
                auto v18_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1))))) << 3));
                x8 = (int64_t)(v18_1);
                x9 = (int64_t)((v18_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da5d0;
                x22 = (int64_t)((x9 + 4));
                goto loc_14da5d4;
            }
            x22 = (int64_t)(g_data_0x1c48058);
        }
        loc_14da5d4:
        auto call_60_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_60_2 = sub_14d9fb0(call_60_1, arg0);
        local_0 = 0;
        local_10 = 0;
        auto call_60_3 = wcslen@plt(x22);
        sub_5b5b84(sp, x22, call_60_3);
        sub_14cfd64(sp, /* sret_x8= */ &local_18);
        sub_14d5764("RTID(%d.%d.%08x@%s)", ((uint64_t)(call_60_2) >> 32), ((int32_t)(call_60_2)), ((int32_t)(x1)), ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_63_1 = sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_40;
        *(__int128*)(arg1) = *(__int128*)(&local_30);
        local_30 = 0;
        local_40 = 0;
        x0 = (int64_t)(call_63_1);
        if (((local_18) & 1) != 0) {
            auto call_64_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_64_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_66_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_66_1);
        }
        goto loc_14da6a8;
        loc_14da178:
        auto v13_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
        sub_14d5764("RTID(:%d.%d@%d)", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v13_1, /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_27_1 = sub_5c4644(arg1, 0);
        x0 = (int64_t)(call_27_1);
        loc_14da2f0:
        *(int64_t*)((char*)(arg1) + 0x10) = local_40;
        *(__int128*)(arg1) = *(__int128*)(&local_30);
        goto loc_14da6a8;
        loc_14da2b4:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14da360;
        loc_14da2bc:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_14da2c8:
        auto call_25_1 = sub_5c4644(arg1, 0);
        x0 = (int64_t)(call_25_1);
        goto loc_14da2f0;
        loc_14da4d4:
        goto loc_14da4d8;
        loc_14da508:
        goto loc_14da570;
        loc_14da5d0:
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14da5d4;
        // 0x14da06c..0x14da744: 438 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 78 basic blocks (4 unwind)
    }

    // helper @ 0x14da744 (1584 bytes, 396 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14da744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x20) != 0) {
            if ((x24 & (1ULL << 63)) != 0) goto loc_14da7fc;
            x3 = (int64_t)((((uint64_t)(x24) >> 49) & 0x3fff));
            x8 = -1;
            if ((((int32_t)x2) & 1) == 0) goto loc_14da840;
            if (((int32_t)x3) != ((int32_t)x8)) goto loc_14da854;
            auto v4_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
            sub_14d5980("R", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v4_1, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_14da99c;
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
            goto loc_14da9a8;
        }
        auto call_6_1 = sub_5ba964(arg1, "R", 7);
        x0 = (int64_t)(call_6_1);
        loc_14dad14:
        return x0;
        loc_14da7fc:
        local_10 = (int64_t)(((int32_t)((((uint64_t)(x24) >> 31) & 0x7fffffff))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x21 = (int64_t)((((uint64_t)(x24) >> 31) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x21) == 0) goto loc_14da988;
            loc_14da814: // loop header
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            *(int32_t*)((char*)(v9_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v9_1) + 0x30))) + 1)));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)((v9_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da994;
            x8 = (int64_t)((x9 + 4));
            goto loc_14daa30;
        }
        auto call_20_1 = operator_new@plt(160);
        *(int64_t*)((call_20_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x30) = (call_20_1 + 48);
        *(int64_t*)((char*)(call_20_1) + 0x38) = (call_20_1 + 48);
        *(int64_t*)(call_20_1) = (call_20_1 + 0x8);
        *(int64_t*)((char*)(call_20_1) + 0x68) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x70) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
        *(int64_t*)((char*)(x23) + 0x8d0) = call_20_1;
        *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_20_1;
        x0 = (int64_t)(call_20_1);
        if (((int32_t)x21) != 0) goto loc_14da814;
        loc_14da988:
        if (x0 != 0) {
        } else {
            auto call_29_1 = operator_new@plt(160);
            *(int64_t*)((call_29_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = (call_29_1 + 48);
            *(int64_t*)((char*)(call_29_1) + 0x38) = (call_29_1 + 48);
            *(int64_t*)((char*)(call_29_1) + 0x68) = (call_29_1 + 104);
            *(int64_t*)((char*)(call_29_1) + 0x70) = (call_29_1 + 104);
            *(int64_t*)(call_29_1) = (call_29_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x18) = 0;
            *(int64_t*)((char*)(x23) + 0x8d0) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x80) = 0;
            x0 = (int64_t)(call_29_1);
        }
        x8 = (int64_t)((x8 + 88));
        loc_14daa30:
        x24 = (int64_t)((((int32_t)x24) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x24) == 0) goto loc_14dab40;
            loc_14daa44: // loop header
            auto v33_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
            *(int32_t*)((char*)(v33_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v33_1) + 0x30))) + 1)));
            x8 = (int64_t)(v33_1);
            x9 = (int64_t)((v33_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14daba4;
            if (x0 != 0) goto loc_14dabb0;
            loc_14daa74: // loop header
            auto call_35_1 = operator_new@plt(160);
            *(int64_t*)((call_35_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x30) = (call_35_1 + 48);
            *(int64_t*)((char*)(call_35_1) + 0x38) = (call_35_1 + 48);
            *(int64_t*)(call_35_1) = (call_35_1 + 0x8);
            *(int64_t*)((char*)(call_35_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x68) = (call_35_1 + 104);
            *(int64_t*)((char*)(call_35_1) + 0x70) = (call_35_1 + 104);
            *(int64_t*)((char*)(call_35_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x18) = 0;
            *(int64_t*)((char*)(x23) + 0x8d0) = call_35_1;
            *(int64_t*)((char*)(call_35_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_35_1;
            x0 = (int64_t)(call_35_1);
            if (((int32_t)x24) != 0) goto loc_14dabb4;
            loc_14daac0: // loop header
            x20 = (int64_t)(g_data_0x1c48058);
            if (x0 == 0) goto loc_14dabe8;
            loc_14daacc: // loop header
            x24 = (int64_t)(&local_20);
            if (((int32_t)x21) == 0) goto loc_14dac38;
            loc_14daad4: // loop header
            auto v38_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            x8 = (int64_t)(v38_1);
            x9 = (int64_t)((v38_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14dabd8;
            goto loc_14dac40;
        }
        auto call_40_1 = operator_new@plt(160);
        *(int64_t*)((call_40_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x30) = (call_40_1 + 48);
        *(int64_t*)((char*)(call_40_1) + 0x38) = (call_40_1 + 48);
        *(int64_t*)(call_40_1) = (call_40_1 + 0x8);
        *(int64_t*)((char*)(call_40_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x68) = (call_40_1 + 104);
        *(int64_t*)((char*)(call_40_1) + 0x70) = (call_40_1 + 104);
        *(int64_t*)((char*)(call_40_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x18) = 0;
        *(int64_t*)((char*)(x23) + 0x8d0) = call_40_1;
        *(int64_t*)((char*)(call_40_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_40_1;
        x0 = (int64_t)(call_40_1);
        if (((int32_t)x24) != 0) goto loc_14daa44;
        loc_14dab40:
        x20 = (int64_t)(g_data_0x1c48058);
        if (x0 == 0) {
            auto call_42_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_42_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x18) = 0;
            *(int64_t*)((call_42_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x30) = (call_42_1 + 48);
            *(int64_t*)((char*)(call_42_1) + 0x38) = (call_42_1 + 48);
            *(int64_t*)((char*)(call_42_1) + 0x68) = (call_42_1 + 104);
            *(int64_t*)((char*)(call_42_1) + 0x70) = (call_42_1 + 104);
            *(int64_t*)((char*)(x23) + 0x8d0) = call_42_1;
            *(int64_t*)((char*)(call_42_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_42_1;
            *(int64_t*)(call_42_1) = (call_42_1 + 0x8);
            x0 = (int64_t)(call_42_1);
            x24 = (int64_t)(&local_20);
            if (((int32_t)x21) != 0) goto loc_14daad4;
            goto loc_14dac38;
        }
        loc_14daba8:
        if (x0 == 0) goto loc_14daa74;
        loc_14dabb0:
        if (((int32_t)x24) == 0) goto loc_14daac0;
        loc_14dabb4:
        auto v47_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
        x8 = (int64_t)(v47_1);
        x9 = (int64_t)((v47_1 + 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
            x20 = (int64_t)((x9 + 4));
            if (x0 != 0) goto loc_14daacc;
            goto loc_14dabe8;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        if (x0 != 0) goto loc_14daacc;
        loc_14dabe8:
        auto call_52_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_52_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_52_1) + 0x18) = 0;
        *(int64_t*)((call_52_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_52_1) + 0x30) = (call_52_1 + 48);
        *(int64_t*)((char*)(call_52_1) + 0x38) = (call_52_1 + 48);
        *(int64_t*)((char*)(call_52_1) + 0x68) = (call_52_1 + 104);
        *(int64_t*)((char*)(call_52_1) + 0x70) = (call_52_1 + 104);
        *(int64_t*)((char*)(x23) + 0x8d0) = call_52_1;
        *(int64_t*)((char*)(call_52_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_52_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_52_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_52_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_52_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_52_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_52_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_52_1) + 0x80) = 0;
        *(int64_t*)(call_52_1) = (call_52_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_52_1;
        x0 = (int64_t)(call_52_1);
        x24 = (int64_t)(&local_20);
        if (((int32_t)x21) != 0) goto loc_14daad4;
        loc_14dac38:
        loc_14dac40:
        sub_14d5980("R", x20, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        sub_5b5f6c(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(x24);
        sub_14d9e14(sp);
        auto call_57_3 = sub_14d9e14(&local_10);
        x0 = (int64_t)(call_57_3);
        goto loc_14dad14;
        loc_14da840:
        if (((int32_t)x3) == ((int32_t)x8)) {
            x21 = (int64_t)(".");
        } else {
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetTable_0x14f31a4(call_15_1, (((uint64_t)(*(int64_t*)(arg0)) >> 49) & 0x3fff));
            auto call_15_3 = sub_14eca78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x21 = (int64_t)(call_15_3);
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(160);
                *(int64_t*)((char*)(call_16_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                *(int64_t*)((call_16_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x30) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x38) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x68) = (call_16_1 + 104);
                *(int64_t*)((char*)(call_16_1) + 0x70) = (call_16_1 + 104);
                *(int64_t*)((char*)(x23) + 0x8d0) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x80) = 0;
                *(int64_t*)(call_16_1) = (call_16_1 + 0x8);
                *(int64_t*)(&g_data_0x25998c8) = call_16_1;
                x8 = (int64_t)(call_16_1);
            }
            x9 = (int64_t)(*(int32_t*)(x21));
            if (((int32_t)(x9)) != 0) {
                auto v18_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1))))) << 3));
                x8 = (int64_t)(v18_1);
                x9 = (int64_t)((v18_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14daca4;
                x21 = (int64_t)((x9 + 4));
                goto loc_14daca8;
            }
            x21 = (int64_t)(g_data_0x1c48058);
        }
        loc_14daca8:
        auto call_59_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_59_2 = sub_14d9fb0(call_59_1, arg0);
        sub_14d5980("R", ((uint64_t)(call_59_2) >> 32), ((int32_t)(call_59_2)), x1, x21, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_62_1 = sub_5b5f6c(arg1, 0);
        x0 = (int64_t)(call_62_1);
        loc_14dad04:
        *(int64_t*)((char*)(arg1) + 0x10) = local_30;
        *(__int128*)(arg1) = *(__int128*)(&local_20);
        goto loc_14dad14;
        loc_14da854:
        auto v13_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
        sub_14d5980("R", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v13_1, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_27_1 = sub_5b5f6c(arg1, 0);
        x0 = (int64_t)(call_27_1);
        goto loc_14dad04;
        loc_14da994:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14daa30;
        loc_14da99c:
        *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_14da9a8:
        auto call_25_1 = sub_5b5f6c(arg1, 0);
        x0 = (int64_t)(call_25_1);
        goto loc_14dad04;
        loc_14daba4:
        goto loc_14daba8;
        loc_14dabd8:
        goto loc_14dac40;
        loc_14daca4:
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14daca8;
        // 0x14da744..0x14dad74: 396 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 69 basic blocks (2 unwind)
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

    // helper @ 0x14f9518 (936 bytes, 234 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f9518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(127)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) != 0) goto loc_14f983c;
            x8 = (int64_t)(*(int32_t*)((arg0 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((arg0 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
                x19 = (int64_t)((arg0 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_4_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = ((int32_t)x20);
            goto loc_14f98a0;
        }
        if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(2047)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) goto loc_14f95e0;
            x8 = 0;
            x22 = (int64_t)((arg0 + 40));
            goto loc_14f963c;
        }
        x8 = (int64_t)(((uint32_t)(((int32_t)x20)) >> 16));
        if (((int32_t)(x8)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) goto loc_14f966c;
            x8 = 0;
            x22 = (int64_t)((arg0 + 40));
            goto loc_14f96c8;
        }
        if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(16)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) != 0) {
                x9 = 0;
                x22 = (int64_t)((arg0 + 40));
            } else {
                x8 = (int64_t)(*(int32_t*)((arg0 + 0x28)));
                x9 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((arg0 + 0x28));
                x23 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x20)) >> 18))) | 240));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                    x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
                    x21 = (int64_t)((arg0 + 0x10));
                    if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                        auto call_32_1 = sub_807e00(x21, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_32_1);
                        x8 = (int64_t)(*(int32_t*)(x22));
                        x9 = (int64_t)(*(int64_t*)(x21));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x23);
                x9 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0));
            }
            *(int32_t*)(x22) = ((int32_t)((((int32_t)(*(int32_t*)(x22))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)(x22))) + 1));
            if ((((int32_t)x9) & 1) != 0) {
                x8 = (int64_t)(((int32_t)x8));
                x9 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((arg0 + 0x28));
                x23 = (int64_t)((((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 12) & 0x3fULL)));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                    x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
                    x21 = (int64_t)((arg0 + 0x10));
                    if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                        auto call_37_1 = sub_807e00(x21, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_37_1);
                        x8 = (int64_t)(*(int32_t*)(x22));
                        x9 = (int64_t)(*(int64_t*)(x21));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x23);
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0));
                goto loc_14f97d4;
            }
            x9 = 0;
            x22 = (int64_t)((arg0 + 40));
            loc_14f97d4:
            *(int32_t*)(x22) = ((int32_t)((((int32_t)x8) + 1)));
            x10 = (int64_t)((((int32_t)x8) + 1));
            if ((((int32_t)x9) & 1) != 0) {
                x8 = (int64_t)(((int32_t)x10));
                x9 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x3fULL)));
                if (x9 == 0) {
                    loc_14f97f4:
                    x0 = (int64_t)((arg0 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                    x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
                    if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                        auto call_43_1 = sub_807e00(x0, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_43_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                x8 = (int64_t)((x9 + x8));
                loc_14f9824:
                *(uint8_t*)(x8) = ((int32_t)x21);
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) != 0) {
                    loc_14f983c:
                    x21 = (int64_t)((arg0 + 40));
                    goto loc_14f98a0;
                }
                x8 = (int64_t)(((int32_t)x8));
                x9 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((arg0 + 0x28));
                x22 = (int64_t)((((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)));
                if (x9 == 0) {
                    loc_14f985c:
                    x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                    x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
                    x19 = (int64_t)((arg0 + 0x10));
                    if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                        auto call_49_1 = sub_807e00(x19, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_49_1);
                        x8 = (int64_t)(*(int32_t*)(x21));
                        x9 = (int64_t)(*(int64_t*)(x19));
                    }
                }
                x8 = (int64_t)((x9 + x8));
                loc_14f988c:
                *(uint8_t*)(x8) = ((int32_t)x22);
                goto loc_14f98a0;
            }
            x8 = (int64_t)((((int32_t)x8) + 2));
            loc_14f9898:
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x8);
            x21 = (int64_t)((arg0 + 40));
            loc_14f98a0:
            *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + 1)));
        }
        return x0;
        loc_14f95e0:
        x8 = (int64_t)(*(int32_t*)((arg0 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((arg0 + 0x28));
        x23 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x20)) >> 6))) | 192));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
            x21 = (int64_t)((arg0 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                auto call_17_1 = sub_807e00(x21, ((x8 + 1) - x10));
                x0 = (int64_t)(call_17_1);
                x8 = (int64_t)(*(int32_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = ((int32_t)x23);
        x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0));
        loc_14f963c:
        *(int32_t*)(x22) = ((int32_t)((((int32_t)(*(int32_t*)(x22))) + 1)));
        x9 = (int64_t)((((int32_t)(*(int32_t*)(x22))) + 1));
        if ((((int32_t)x8) & 1) != 0) {
            x8 = (int64_t)(((int32_t)x9));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((arg0 + 0x28));
            x22 = (int64_t)((((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)));
            if (x10 == 0) goto loc_14f985c;
            x8 = (int64_t)((x10 + x8));
            goto loc_14f988c;
        }
        goto loc_14f983c;
        loc_14f966c:
        x8 = (int64_t)(*(int32_t*)((arg0 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((arg0 + 0x28));
        x23 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x20)) >> 12))) | 224));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
            x21 = (int64_t)((arg0 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                auto call_24_1 = sub_807e00(x21, ((x8 + 1) - x10));
                x0 = (int64_t)(call_24_1);
                x8 = (int64_t)(*(int32_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = ((int32_t)x23);
        x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0));
        loc_14f96c8:
        *(int32_t*)(x22) = ((int32_t)((((int32_t)(*(int32_t*)(x22))) + 1)));
        x9 = (int64_t)((((int32_t)(*(int32_t*)(x22))) + 1));
        x10 = (int64_t)(*(int32_t*)(x22));
        if ((((int32_t)x8) & 1) != 0) {
            x8 = (int64_t)(((int32_t)x9));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x3fULL)));
            if (x10 == 0) goto loc_14f97f4;
            x8 = (int64_t)((x10 + x8));
            goto loc_14f9824;
        }
        x8 = (int64_t)((((int32_t)x10) + 2));
        goto loc_14f9898;
        // 0x14f9518..0x14f98c0: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x14f98c0 (656 bytes, 164 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f98c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 16));
        x22 = (int64_t)(v0_1);
        x23 = (int64_t)(((int32_t)(v0_1)));
        do {
            auto v1_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
            x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
            x24 = (int64_t)(v1_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_4_1 = sub_807e00(x21, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_4_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1));
        } while (((int32_t)x23) != 0);
        if (((int32_t)x22) != 0) {
            x9 = 0x110000;
            x10 = (int64_t)((x22 & 0xffffffff));
            x11 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
            if ((uint64_t)(x10) > (uint64_t)(1)) goto loc_14f999c;
            x12 = 0;
            x23 = 0;
            goto loc_14f9a44;
        }
        x23 = 0;
        loc_14f9a9c: // loop header
        auto v23_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
        x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
        x24 = (int64_t)(v23_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
            x8 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                    auto call_26_1 = sub_807e00(x21, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_26_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + 1)));
        x8 = (int64_t)((((int32_t)x8) + 1));
        if (((int32_t)x23) != 0) goto loc_14f9a9c;
        if (((int32_t)x22) != 0) {
            x21 = 0;
            x22 = (int64_t)((x22 & 0xffffffff));
            x23 = (int64_t)((arg1 + 4));
            do {
                auto v31_1 = *(int32_t*)((char*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg1) + 0x10))) + (x21 << 2));
                auto call_31_2 = sub_14f9518(arg0, v31_1);
                x0 = (int64_t)(call_31_2);
                x21 = (int64_t)((x21 + 1));
            } while (x22 != x21);
        }
        return x0;
        loc_14f999c:
        x0 = (int64_t)((x10 - (x22 & 1)));
        x12 = (int64_t)((x10 - (x22 & 1)));
        x13 = (int64_t)((x22 & 1));
        x14 = 0;
        x15 = 0;
        x16 = (int64_t)((x11 + 4));
        x17 = 1;
        x18 = 3;
        do {
            auto v12_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x16) - 0x4))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x17) : (((int32_t)x17) + 1));
            auto v12_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x16))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x17) : (((int32_t)x17) + 1));
            auto v12_3 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x16) - 0x4))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x18) : ((int32_t)(v12_1)));
            auto v12_4 = (((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)((char*)(x16) - 0x4)))) < (uint64_t)(((int32_t)x9))))) << 2);
            auto v12_5 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)(x16))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x18) : ((int32_t)(v12_2)));
            auto v12_6 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x16) - 0x4)))) >> 16))) != 0) ? ((int32_t)(v12_4)) : ((int32_t)(v12_3)));
            auto v12_7 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x16)))) >> 16))) != 0) ? ((int32_t)((((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)(x16)))) < (uint64_t)(((int32_t)x9))))) << 2))) : ((int32_t)(v12_5)));
            x0 = (int64_t)((x0 - 2));
            x14 = (int64_t)((((int32_t)(v12_6)) + ((int32_t)x14)));
            x15 = (int64_t)((((int32_t)(v12_7)) + ((int32_t)x15)));
            x16 = (int64_t)((x16 + 8));
        } while (x0 != 0);
        x23 = (int64_t)((((int32_t)x15) + ((int32_t)x14)));
        if (x13 != 0) {
            loc_14f9a44:
            x10 = (int64_t)((x10 - x12));
            x11 = (int64_t)((x11 + (x12 << 2)));
            do {
                x12 = (int64_t)(*(int32_t*)(x11));
                if ((uint64_t)(((int32_t)(x12))) < (uint64_t)(128)) {
                    x12 = 1;
                } else {
                    if ((uint64_t)(((int32_t)x12)) < (uint64_t)(2048)) {
                        x12 = 2;
                    } else {
                        if ((uint64_t)(((int32_t)x12)) < (uint64_t)(65536)) {
                            x12 = 3;
                        } else {
                            x12 = (int64_t)((((int32_t)(((uint64_t)(((int32_t)x12)) < (uint64_t)(((int32_t)x9))))) << 2));
                        }
                    }
                }
                x10 = (int64_t)((x10 - 1));
                x11 = (int64_t)((x11 + 4));
                x23 = (int64_t)((((int32_t)x12) + ((int32_t)x23)));
            } while (x10 != 0);
        }
        goto loc_14f9a9c;
        // 0x14f98c0..0x14f9b50: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x14f9b50 (620 bytes, 155 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x14fa110 (508 bytes, 127 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fa110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_14fa30c((arg0 + 88), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        x9 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x2c)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 88));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((*(int64_t*)(arg0) + 0x2c));
        if (x8 != *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + (*(int64_t*)((char*)(x19) + 0x68) << 3))) {
            if (((int32_t)x9) == 0) goto loc_14fa20c;
            x20 = (int64_t)(x23);
            x21 = (int64_t)((x23 + 40));
            goto loc_14fa260;
        }
        x0 = (int64_t)(x23);
        if (((int32_t)x9) == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x23));
            if (x9 == 0) {
                x0 = (int64_t)((x23 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x23 + 0x10)) + 0x8) - *(int64_t*)((x23 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    sub_807e00(x0, ((x8 + 1) - x10));
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 146;
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x28))) + 1)));
        sub_14f98c0(x0, arg1);
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) + 1)));
        auto call_8_2 = sub_1508c50(x21, x1, arg1, /* sret_x8= */ &local_10);
        *(int32_t*)((char*)(local_10) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x88)));
        x0 = (int64_t)(call_8_2);
        loc_14fa2dc:
        return x0;
        loc_14fa20c:
        x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x23));
        if (x9 == 0) {
            x0 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x23 + 0x10)) + 0x8) - *(int64_t*)((x23 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_11_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_11_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 147;
        x8 = (int64_t)(local_0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)(arg0) + 40));
        x24 = (int64_t)((*(int64_t*)(arg0) + 44));
        loc_14fa260:
        *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x28))) + 1)));
        x19 = (int64_t)((x20 + 16));
        x23 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
        do {
            auto v14_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
            x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
            x25 = (int64_t)(v14_1);
            if (((int32_t)(*(uint8_t*)(x24))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x20) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_17_1 = sub_807e00(x19, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_17_1);
                        x8 = (int64_t)(*(int32_t*)(x21));
                        x9 = (int64_t)(*(int64_t*)(x19));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x25);
            }
            *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + 1)));
        } while (((int32_t)x23) != 0);
        goto loc_14fa2dc;
        // 0x14fa110..0x14fa30c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x14fa30c (296 bytes, 74 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fa30c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = *(int32_t*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(v0_1);
        x11 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        x22 = (int64_t)((arg1 + 4));
        if (((int32_t)(x10)) != 0) {
            x8 = (int64_t)((x11 + 4));
            x11 = 0x811c9dc5;
            x12 = 0x1000193;
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)(x8))) != 0);
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)((x8 + 0x4));
                int64_t prev_x10_2 = x10;
                x10 = (int64_t)(*(int32_t*)(prev_x8_2));
                x11 = (int64_t)((((int32_t)((((int32_t)x11) * ((int32_t)x12)))) ^ ((int32_t)prev_x10_2)));
            } while (cond_2);
            x11 = (int64_t)(((int32_t)x11));
            goto loc_14fa37c;
        }
        x11 = 0x811c9dc5;
        loc_14fa37c:
        auto v5_1 = (x11 - (((uint64_t)(x11) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(v5_1);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (v5_1 << 3)));
        if (*(int64_t*)((char*)(x10) + (x23 << 3)) == 0) {
        } else {
            loc_14fa39c:
            auto v8_1 = (((((int32_t)x9) & 1) == 0) ? ((uint64_t)((((int32_t)x9) & 254)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v8_2 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
            x2 = (int64_t)(v8_1);
            x8 = (int64_t)(*(uint8_t*)(x24));
            if (x2 == v8_2) {
                if (x2 == 0) goto loc_14fa410;
                auto call_10_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x24) + 0x10)));
                x0 = (int64_t)(call_10_1);
                if (((int32_t)(x0)) == 0) goto loc_14fa410;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
            if (x24 != 0) goto loc_14fa398;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)(sret_x8) = *(int64_t*)((x10 + (x8 << 3)));
        x8 = (int64_t)((x10 + (x8 << 3)));
        loc_14fa41c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
        return x0;
        loc_14fa398: // loop header
        x9 = (int64_t)(*(uint8_t*)(arg1));
        goto loc_14fa39c;
        loc_14fa410:
        *(int64_t*)(sret_x8) = x24;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x23 << 3)));
        goto loc_14fa41c;
        // 0x14fa30c..0x14fa434: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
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

    // helper @ 0x14fb3c0 (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14fa7b4(arg0);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = wcslen@plt(arg2);
            sub_5b5b84(sp, arg2, call_1_1);
            auto call_1_3 = sub_14fa110(arg0, sp);
            x0 = (int64_t)(call_1_3);
            if (((local_0) & 1) == 0) goto loc_14fb4a0;
            auto call_2_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_2_1);
            goto loc_14fb4a0;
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
            *(uint8_t*)((x9 + x8)) = 130;
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        auto call_8_1 = sub_14f9b50(x0, arg2);
        x0 = (int64_t)(call_8_1);
        loc_14fb4a0:
        return x0;
        // 0x14fb3c0..0x14fb4e4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14fd924 (1292 bytes, 323 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(sret_x8);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x20 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            }
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(180));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            if (!cond_3) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4d008) + (x10 << 2)) + g_data_0x1c4d008)))))) { // jump table @ 0x1c4d008
                    case 0: goto loc_14fdb60;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 172: case 173: case 174: case 175: goto loc_14fd9b0;
                    case 2: goto loc_14fdb34;
                    case 8: goto loc_14fdb8c;
                    case 10: goto loc_14fdb78;
                    case 24: case 30: goto loc_14fd998;
                    case 26: goto loc_14fdbbc;
                    case 56: case 62: goto loc_14fda34;
                    case 58: goto loc_14fdc30;
                    case 168: goto loc_14fdad0;
                    case 169: goto loc_14fdb48;
                    case 170: goto loc_14fdae8;
                    case 171: goto loc_14fdab8;
                    case 176: goto loc_14fdbdc;
                    case 177: goto loc_14fdc08;
                    case 178: goto loc_14fdc90;
                    case 179: goto loc_14fdc5c;
                    case 180: goto loc_14fda64;
                    default: goto loc_14fd9b0;
                }
                loc_14fdb60:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fdb6c;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                goto loc_14fdb6c;
            }
        }
        loc_14fd9b0:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x2);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14fddd4;
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14fda1c;
                goto loc_14fda2c;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_14_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_14_1);
            loc_14fda1c:
            x0 = (int64_t)(x19);
            x1 = (int64_t)(x21);
            loc_14fda24: // loop header
            auto call_16_1 = memcpy@plt(x0, x1, x20);
            x0 = (int64_t)(call_16_1);
            loc_14fda2c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        loc_14fdda8:
        return x0;
        loc_14fd998:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)((((int32_t)x1) + 5));
        x9 = (int64_t)(*(int32_t*)((char*)(prev_x8_7) + x9));
        loc_14fdba0:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
        auto call_47_1 = sub_14d5764("%d", ((int32_t)x9), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_47_1);
        goto loc_14fdda8;
        loc_14fda34:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        auto call_20_1 = sub_14d5764("%li", *(int64_t*)((char*)(x8) + x9), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_20_1);
        goto loc_14fdda8;
        loc_14fda64:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(*(uint8_t*)((char*)(x8) + x9))) != 0) ? 4 : (4 + 1)) << 1)));
        x0 = (int64_t)((sret_x8 + 1));
        x1 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x8) + x9))) == 0) ? "false" : "true"));
        x19 = (int64_t)((sret_x8 + 1));
        x20 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x8) + x9))) != 0) ? 4 : (4 + 1)));
        goto loc_14fda24;
        loc_14fdab8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            auto v59_1 = ((*(int64_t*)((char*)(x20) + 0x10) == *(int64_t*)((char*)(x20) + 0x18)) ? 0 : *(int64_t*)((char*)(x20) + 0x10));
            x8 = (int64_t)(v59_1);
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + x9));
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_60_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        sub_5b5b84(sp, (x8 + ((uint32_t)(((int32_t)x9)))), call_60_1);
        auto call_60_3 = sub_14cfba4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_60_3);
        loc_14fdd10:
        if (((local_0) & 1) != 0) {
            auto call_62_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_62_1);
        }
        goto loc_14fdda8;
        loc_14fdad0:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            loc_14fdd38:
            x8 = (int64_t)((((nzcv & 4u) != 0u) ? 0 : x8));
        }
        loc_14fdd3c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_65_1 = strlen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_65_1);
        x20 = (int64_t)((x8 + ((uint32_t)(((int32_t)x9)))));
        x21 = (int64_t)(call_65_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_14fdd94;
                goto loc_14fdda4;
            }
            auto call_69_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_69_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_69_1);
            loc_14fdd94:
            auto call_70_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_70_1);
            loc_14fdda4:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_14fdda8;
        }
        loc_14fddd4:
        throw_length_error_0x5ac64c(sret_x8);
        loc_14fdae8:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            auto v29_1 = ((*(int64_t*)((char*)(x20) + 0x10) == *(int64_t*)((char*)(x20) + 0x18)) ? 0 : *(int64_t*)((char*)(x20) + 0x10));
            x8 = (int64_t)(v29_1);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_30_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        sub_5b5b84(sp, (x8 + ((uint32_t)(((int32_t)x9)))), call_30_1);
        auto call_30_3 = sub_14cfba4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_30_3);
        goto loc_14fdd10;
        loc_14fdb34:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        loc_14fdb70:
        x8 = (int64_t)((((int32_t)x1) + 2));
        goto loc_14fdba0;
        loc_14fdb48:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + x9));
            goto loc_14fdd38;
        }
        goto loc_14fdd3c;
        loc_14fdb6c:
        x9 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        goto loc_14fdb70;
        loc_14fdb78:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        loc_14fdb9c:
        x8 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fdba0;
        loc_14fdb8c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        goto loc_14fdb9c;
        loc_14fdbbc:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        loc_14fdc48:
        auto call_56_1 = sub_14d5764("%f", /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_56_1);
        goto loc_14fdda8;
        loc_14fdbdc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x3e7463656a624f3c;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        goto loc_14fdda8;
        loc_14fdc08:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x3e79617272413c;
        goto loc_14fdda8;
        loc_14fdc30:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        goto loc_14fdc48;
        loc_14fdc5c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = ((int32_t)(0x3e626f6c /* 0.22112817f */));
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("<BinaryBlob>");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        goto loc_14fdda8;
        loc_14fdc90:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x20);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14da06c(sp, sret_x8, 0);
        auto call_58_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_58_4);
        goto loc_14fdda8;
        // 0x14fd924..0x14fde30: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 83 basic blocks (2 unwind)
    }

    // helper @ 0x14fdee0 (1092 bytes, 273 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fdee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x20 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            }
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(180));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            if (!cond_3) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4d2dc) + (x10 << 2)) + g_data_0x1c4d2dc)))))) { // jump table @ 0x1c4d2dc
                    case 0: goto loc_14fe094;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 172: case 173: case 174: case 175: goto loc_14fdf6c;
                    case 2: goto loc_14fe080;
                    case 8: goto loc_14fe0c0;
                    case 10: goto loc_14fe0ac;
                    case 24: case 30: goto loc_14fdf54;
                    case 26: goto loc_14fe0f0;
                    case 56: case 62: goto loc_14fdfa0;
                    case 58: goto loc_14fe140;
                    case 168: goto loc_14fe02c;
                    case 169: goto loc_14fe068;
                    case 170: goto loc_14fe054;
                    case 171: goto loc_14fe014;
                    case 176: goto loc_14fe110;
                    case 177: goto loc_14fe128;
                    case 178: goto loc_14fe188;
                    case 179: goto loc_14fe16c;
                    case 180: goto loc_14fdfd0;
                    default: goto loc_14fdf6c;
                }
                loc_14fe094:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fe0a0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                goto loc_14fe0a0;
            }
        }
        loc_14fdf6c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x2);
        } else {
            loc_14fe1f8:
            auto call_56_1 = sub_5b5b84();
            x0 = (int64_t)(call_56_1);
        }
        loc_14fe1fc: // loop header
        return x0;
        loc_14fdf54:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)((((int32_t)x1) + 5));
        x9 = (int64_t)(*(int32_t*)((char*)(prev_x8_7) + x9));
        loc_14fe0d4:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
        auto call_40_1 = sub_14d5980("%", ((int32_t)x9), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_40_1);
        goto loc_14fe1fc;
        loc_14fdfa0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        auto call_13_1 = sub_14d5980("%", *(int64_t*)((char*)(x8) + x9), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_13_1);
        goto loc_14fe1fc;
        loc_14fdfd0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_14fe180:
        goto loc_14fe1f8;
        loc_14fe014:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            loc_14fe1d0:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fe1d8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        wcslen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        goto loc_14fe1f8;
        loc_14fe02c:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            auto v20_1 = ((*(int64_t*)((char*)(x20) + 0x10) == *(int64_t*)((char*)(x20) + 0x18)) ? 0 : *(int64_t*)((char*)(x20) + 0x10));
            x8 = (int64_t)(v20_1);
        }
        auto call_21_1 = sub_14cfa48((x8 + ((uint32_t)(((int32_t)x9)))), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_21_1);
        goto loc_14fe1fc;
        loc_14fe054:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            goto loc_14fe1d0;
        }
        goto loc_14fe1d8;
        loc_14fe068:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            auto v59_1 = ((*(int64_t*)((char*)(x20) + 0x10) == *(int64_t*)((char*)(x20) + 0x18)) ? 0 : *(int64_t*)((char*)(x20) + 0x10));
            x8 = (int64_t)(v59_1);
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + x9));
        }
        local_0 = 0;
        local_10 = 0;
        auto call_60_1 = strlen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x20 = (int64_t)((x8 + ((uint32_t)(((int32_t)x9)))));
        x21 = (int64_t)(call_60_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_14fe29c;
                goto loc_14fe2ac;
            }
            auto call_64_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_64_1);
            loc_14fe29c:
            memcpy@plt(x22, x20, x21);
            loc_14fe2ac:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_66_1 = sub_14cf60c(sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_66_1);
            if (((local_0) & 1) == 0) goto loc_14fe1fc;
            auto call_67_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_67_1);
            goto loc_14fe1fc;
        }
        throw_length_error_0x5ac64c(sp);
        loc_14fe080:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        loc_14fe0a4:
        x8 = (int64_t)((((int32_t)x1) + 2));
        goto loc_14fe0d4;
        loc_14fe0a0:
        x9 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        goto loc_14fe0a4;
        loc_14fe0ac:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        loc_14fe0d0:
        x8 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fe0d4;
        loc_14fe0c0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        goto loc_14fe0d0;
        loc_14fe0f0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        loc_14fe158:
        auto call_49_1 = sub_14d5980("%", /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_49_1);
        goto loc_14fe1fc;
        loc_14fe110:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_14fe180;
        loc_14fe128:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_14fe180;
        loc_14fe140:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        goto loc_14fe158;
        loc_14fe16c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_14fe180;
        loc_14fe188:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x20);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14da744(sp, sret_x8, 0);
        auto call_52_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_52_4);
        goto loc_14fe1fc;
        // 0x14fdee0..0x14fe324: 273 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 75 basic blocks (2 unwind)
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

    // helper @ 0x1508c50 (508 bytes, 127 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1508c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto v0_1 = *(int32_t*)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg2));
        x10 = (int64_t)(v0_1);
        x11 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)));
        x22 = (int64_t)((arg2 + 4));
        if (((int32_t)(x10)) != 0) {
            x8 = (int64_t)((x11 + 4));
            x11 = 0x811c9dc5;
            x12 = 0x1000193;
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)(x8))) != 0);
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)((x8 + 0x4));
                int64_t prev_x10_2 = x10;
                x10 = (int64_t)(*(int32_t*)(prev_x8_2));
                x11 = (int64_t)((((int32_t)((((int32_t)x11) * ((int32_t)x12)))) ^ ((int32_t)prev_x10_2)));
            } while (cond_2);
            x24 = (int64_t)(((int32_t)x11));
            goto loc_1508cd4;
        }
        x24 = 0x811c9dc5;
        loc_1508cd4:
        auto v5_1 = (x24 - (((uint64_t)(x24) / (uint64_t)(*(int32_t*)((char*)(arg0) + 0x10))) * *(int32_t*)((char*)(arg0) + 0x10)));
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (v5_1 << 3)));
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3)) == 0) {
        } else {
            loc_1508cf4:
            auto v8_1 = (((((int32_t)x9) & 1) == 0) ? ((uint64_t)((((int32_t)x9) & 254)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto v8_2 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
            x2 = (int64_t)(v8_1);
            x8 = (int64_t)(*(uint8_t*)(x26));
            if (x2 == v8_2) {
                if (x2 == 0) goto loc_1508e0c;
                auto call_10_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg2) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x26 + 4) : *(int64_t*)((char*)(x26) + 0x10)));
                x0 = (int64_t)(call_10_1);
                if (((int32_t)(x0)) == 0) goto loc_1508e0c;
            }
            x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
            if (x26 != 0) goto loc_1508cf0;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), x1, *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ sp);
        auto call_13_2 = operator_new_array@plt(64);
        *(int64_t*)((char*)(((call_13_2 + 23) & 0xfffffffffffffff0)) - 0x8) = call_13_2;
        *(int64_t*)(((call_13_2 + 23) & 0xfffffffffffffff0)) = 0;
        *(int64_t*)((char*)(((call_13_2 + 23) & 0xfffffffffffffff0)) + 0x8) = 0;
        *(int64_t*)((char*)(((call_13_2 + 23) & 0xfffffffffffffff0)) + 0x10) = 0;
        x0 = (int64_t)(call_13_2);
        x22 = (int64_t)(((call_13_2 + 23) & 0xfffffffffffffff0));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg2);
        } else {
            auto call_15_1 = sub_5b5b84(x22, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
            x0 = (int64_t)(call_15_1);
        }
        *(int32_t*)((char*)(x22) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x20) = 0;
        if (((int32_t)(local_0)) != 0) {
            auto call_17_1 = sub_1508e4c(arg0, local_4);
            x0 = (int64_t)(call_17_1);
            x25 = (int64_t)((x24 - (((uint64_t)(x24) / (uint64_t)(local_4)) * local_4)));
        }
        *(int64_t*)((char*)(x22) + 0x20) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3)) = x22;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        loc_1508e1c:
        return x0;
        loc_1508cf0: // loop header
        x9 = (int64_t)(*(uint8_t*)(arg2));
        goto loc_1508cf4;
        loc_1508e0c:
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = x26;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 3));
        goto loc_1508e1c;
        // 0x1508c50..0x1508e4c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1618b7c (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto sub_1618b7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0308));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a0308) = call_1_1;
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
            ((auto(*)(...))(x23))(x19, "Reflection::RReferenceType", x2, g_data_0x1618c78);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0308));
        }
        return x0;
        // 0x1618b7c..0x1618c74: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x161d990 (1088 bytes, 272 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto sub_161d990(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_c = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(this->i32_58);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(this->ptr_60);
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(*(int32_t*)((char*)(this->ptr_60) + 0x50));
        x27 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x0->i32_58)) == 2) {
            auto call_1_1 = sub_60fb50(&local_30, "[", 1);
            auto v1_2 = ((((int32_t)((((int32_t)(this->i32_68)) - ((int32_t)x27)))) < ((int32_t)x21)) ? ((int32_t)((((int32_t)(this->i32_68)) - ((int32_t)x27)))) : ((int32_t)x21));
            *(int32_t*)(&g_data_0x25a0390) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25a0390))) | 1)));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(((((int32_t)(*(int32_t*)(&g_data_0x25a0390))) & 1) == 0));
            x26 = (int64_t)(v1_2);
            if (((int32_t)(x26)) < 1) goto loc_161dcb0;
            local_c = (int64_t)(((int32_t)x20));
            local_10 = (int64_t)(((int32_t)x27));
            local_14 = (int64_t)(((int32_t)x21));
            x24 = (int64_t)((arg1 + (((int32_t)x25) * ((int32_t)x27))));
            goto loc_161daf0;
        }
        x24 = (int64_t)(*(int64_t*)(arg1));
        if (x24 != 0) {
            local_10 = (int64_t)(((int32_t)x27));
            local_14 = (int64_t)(((int32_t)x21));
            if (((int32_t)x9) != 1) goto loc_161daec;
            if ((((int32_t)(*(uint8_t*)(&g_data_0x25a0390))) & 1) != 0) goto loc_161dad8;
            sub_14d5764("0x%p -> ", x24, /* sret_x8= */ &local_18);
            sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            if (((local_18) & 1) == 0) goto loc_161daec;
            operator_delete@plt(local_28);
            goto loc_161daec;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x4c4c554e;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        loc_161dd20:
        return x0;
        loc_161dad8:
        sub_60fb50(&local_30, "(&)", 3);
        loc_161daec:
        x26 = 1;
        loc_161daf0:
        x20 = (int64_t)((&local_18 | 1));
        x21 = 0;
        x27 = (int64_t)(", ");
        do {
            if (((int32_t)x21) != 0) {
                sub_60fb50(&local_30, x27, 2);
            }
            auto vcall_14_1 = x23->vfunc_7();
            if (((int32_t)(vcall_14_1)) == 1) {
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x58));
                if (((int32_t)(x8)) == 5) goto loc_161dc18;
                if (((int32_t)x8) != 4) goto loc_161dc50;
                sub_14d5764("\"%s\"", x24, /* sret_x8= */ &local_18);
                auto call_17_2 = sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? x20 : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
                x0 = (int64_t)(call_17_2);
                goto loc_161dc88;
            }
            auto vcall_18_1 = x23->vfunc_7();
            if (((int32_t)(vcall_18_1)) == 2) {
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x58))) == 2) {
                    sub_161d990(x23, x24, 0, 1, /* sret_x8= */ &local_18);
                    auto call_20_2 = sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? x20 : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
                    x0 = (int64_t)(call_20_2);
                    goto loc_161dc88;
                }
            }
            x23->vfunc_10(x24, /* sret_x8= */ &local_18);
            auto call_21_2 = sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? x20 : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            x0 = (int64_t)(call_21_2);
            loc_161dc88:
            if (((local_18) & 1) != 0) {
                auto call_25_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_25_1);
            }
            x21 = (int64_t)((((int32_t)x21) + 1));
            x24 = (int64_t)((x24 + x25));
        } while (((int32_t)(x21)) < ((int32_t)x26));
        x20 = (int64_t)(local_c);
        x21 = (int64_t)(local_14);
        x27 = (int64_t)(local_10);
        loc_161dcb0:
        if (((int32_t)(this->i32_58)) == 2) {
            if (((int32_t)((((int32_t)(this->i32_68)) - ((int32_t)x27)))) > ((int32_t)x21)) {
                sub_60fb50(&local_30, ", ...", 5);
            }
            auto call_31_1 = sub_60fb50(&local_30, "]", 1);
            x0 = (int64_t)(call_31_1);
            if ((((int32_t)x20) & 1) != 0) {
                *(int32_t*)(&g_data_0x25a0390) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25a0390))) & 0xfffffffe)));
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
        *(__int128*)(sret_x8) = *(__int128*)(&local_30);
        goto loc_161dd20;
        loc_161dc18:
        sub_14d5764("\"%ls\"", x24, /* sret_x8= */ &local_18);
        auto call_22_2 = sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? x20 : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        x0 = (int64_t)(call_22_2);
        goto loc_161dc88;
        loc_161dc50:
        x23->vfunc_10(x24, /* sret_x8= */ &local_18);
        auto call_23_2 = sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? x20 : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        x0 = (int64_t)(call_23_2);
        goto loc_161dc88;
        // 0x161d990..0x161ddd0: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 55 basic blocks (11 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24df438) ---
    //   [0] 0x1618c74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1618cc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1628bb8  inherited, implemented by Reflection::RSymbol; introduced by Sexy::RtObject
    //   [3] 0x1628ca4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1628cc8  own implementation (rendered above); introduced by Reflection::RType
    //   [8] 0x161d644  own implementation (rendered above); introduced by Reflection::RType
    //   [9] 0x161d70c  own implementation (rendered above); introduced by Reflection::RType
    //   [10] 0x1628cd0  own implementation (rendered above); introduced by Reflection::RType
    //   [11] 0x161ddd0  own implementation (rendered above); introduced by Reflection::RType
    //   [12] 0x161e1a0  own implementation (rendered above); introduced by Reflection::RType
};
