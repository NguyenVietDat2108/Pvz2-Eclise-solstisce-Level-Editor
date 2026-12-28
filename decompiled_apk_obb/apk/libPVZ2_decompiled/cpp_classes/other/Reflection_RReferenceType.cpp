// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RReferenceType | VTable: 0x24df438 (13 virtual slots) | type_info 0x24df4a0 | sizeof: 0x70 (112 bytes)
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
        return Reflection_RReferenceType_getRtClass_0x1618b7c(this);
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

    // helper @ 0x1618b7c (248 bytes, 62 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto Reflection_RReferenceType_getRtClass_0x1618b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0308));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0308) = call_1_1;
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
            ((auto(*)(...))(x23))(x19, "Reflection::RReferenceType", x2, &Reflection_RReferenceType_construct_0x1618c78);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0308));
        }
        return x0;
        // 0x1618b7c..0x1618c74: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1618c78 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto Reflection_RReferenceType_construct_0x1618c78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_161a5ac();
        *(int64_t*)(call_0_1) = &vtable_Reflection_RReferenceType;
        return call_0_1;
        // 0x1618c78..0x1618cc8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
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
