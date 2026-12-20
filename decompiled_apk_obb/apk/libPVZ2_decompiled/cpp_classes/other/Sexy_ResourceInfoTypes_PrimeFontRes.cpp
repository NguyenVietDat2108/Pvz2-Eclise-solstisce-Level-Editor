// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceInfoTypes::PrimeFontRes | VTable: 0x24e08d8 (11 virtual slots) | type_info 0x24e0930
// C++ name: Sexy::ResourceInfoTypes::PrimeFontRes
// Inheritance (RTTI primary bases): Sexy::ResourceInfoTypes::PrimeFontRes -> Sexy::ResourceInfo -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResourceInfoTypes_PrimeFontRes : public Sexy_ResourceInfo {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1641b30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1641a14(this);
        // 0x1641b30..0x1641b34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1641c44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1641c44..0x1641c4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x164f700 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ResourceInfo_vfunc_2_0x164f7d0(this);
        return operator_delete@plt(this);
        // 0x164f700..0x164f724: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1643050 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_8() /* Sexy::ResourceInfo::vfunc_8 */;
        // 0x1643050..0x164305c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x164d08c (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_8 = 0;
        pthread_mutex_lock@plt((this->ptr_8 + 424));
        auto call_0_2 = operator_new@plt(192);
        sub_16b86b8(call_0_2);
        sub_16b8908(call_0_2, this->ptr_40);
        auto call_0_5 = sub_14d90fc(&local_8, (this + 24));
        sub_164b7a4(call_0_5, 0, call_0_2, &local_8, 1, /* sret_x8= */ &local_10);
        sub_14d91c8((this + 32), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        this->vfunc_7() /* Sexy::ResourceInfoTypes::PrimeFontRes::vfunc_7 */;
        pthread_mutex_unlock@plt((this->ptr_8 + 424));
        return 1;
        // 0x164d08c..0x164d1b4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // vtable[10] @ 0x16476fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x16476fc..0x1647704: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14d2988 (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_16(/* sret_x8= */ sp);
        auto call_0_2 = sub_14d2a30(arg0, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14d2988..0x14d2a30: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14e4538 (1028 bytes, 257 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
            sub_14d2988(arg1, /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            auto call_4_1 = sub_1652038();
            if (((call_4_1) & 1) != 0) {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14e4914;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_10 | 1));
                        if (x22 != 0) goto loc_14e4614;
                        goto loc_14e4624;
                    }
                    auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_11_1);
                    loc_14e4614:
                    memcpy@plt(x24, x23, x22);
                    loc_14e4624:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_14_1 = sub_1657554(*(int64_t*)((char*)(arg0) + 0x858), &local_10, 1, 1);
                x8 = (int64_t)(((int32_t)(call_14_1)));
                if (((int32_t)(x8)) != -1) {
                    local_8 = 0;
                    auto call_15_1 = sub_1657954(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x8), &local_10, &local_8, &local_4);
                    if (((call_15_1) & 1) != 0) {
                        sub_153cb10(arg2);
                        sub_153dc90(arg2, local_8, local_4);
                        x22 = 1;
                        if (((local_10) & 1) != 0) goto loc_14e469c;
                        goto loc_14e46a4;
                    }
                }
                x22 = 0;
                if (((local_10) & 1) != 0) {
                    loc_14e469c:
                    operator_delete@plt(local_20);
                }
                loc_14e46a4:
                if (((int32_t)x22) != 0) goto loc_14e4890;
            }
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = 0x25a5ca8;
        if (x0 != 0) {
            auto vcall_22_1 = x0->vfunc_3(x1, "rb", -1);
            x22 = (int64_t)(vcall_22_1);
            if (x22 == 0) goto loc_14e48b4;
            loc_14e46e8: // loop header
            x25 = (int64_t)(*(int64_t*)(x24));
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_6(x22, 0, 2);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e477c;
                    loc_14e471c: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e477c;
                    auto vcall_27_1 = x25->vfunc_7(x22);
                    x23 = (int64_t)(vcall_27_1);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e4784;
                    loc_14e4744: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e4784;
                    x25->vfunc_6(x22, 0, 0);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    goto loc_14e4788;
                }
            }
            *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x22) + 0x20);
            if (x25 != 0) goto loc_14e471c;
            loc_14e477c:
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x25 != 0) goto loc_14e4744;
            loc_14e4784:
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            loc_14e4788:
            auto call_33_1 = operator_new_array@plt(((x23 >= 0) ? x23 : (~0)));
            x24 = (int64_t)(call_33_1);
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_8(x24, 1, x23, x22);
                    if (*(int64_t*)(x22) != 0) goto loc_14e4834;
                    loc_14e47cc: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_14e4834;
                    x0->vfunc_1();
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) == 0) goto loc_14e483c;
                    loc_14e47e8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if (x0 == 0) goto loc_14e483c;
                    operator_delete@plt(x0);
                    goto loc_14e483c;
                }
            }
            auto v40_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + x23)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : x23);
            memcpy@plt(x24, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v40_1);
            *(int64_t*)((char*)(x22) + 0x28) = (*(int64_t*)((char*)(x22) + 0x28) + v40_1);
            if (*(int64_t*)(x22) == 0) goto loc_14e47cc;
            loc_14e4834:
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) != 0) goto loc_14e47e8;
            loc_14e483c:
            operator_delete@plt(x22);
            sub_153cb10(arg2);
            sub_153dc90(arg2, x24, ((int32_t)(x23)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
            }
            operator_delete_array@plt(x24);
            loc_14e4890:
            x0 = 1;
            goto loc_14e48e4;
        }
        auto call_48_1 = sub_16b1d8c(x1, "rb");
        x22 = (int64_t)(call_48_1);
        if (x22 != 0) goto loc_14e46e8;
        loc_14e48b4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                sub_14d2988(arg1, /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        x0 = 0;
        loc_14e48e4:
        return x0;
        loc_14e4914:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14e4538..0x14e493c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x14edd5c (164 bytes, 41 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14eddf0:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14eddf0;
                *(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c))) + 1)));
                x0 = 1;
                goto loc_14eddf0;
            }
        }
        x0 = 0;
        goto loc_14eddf0;
        // 0x14edd5c..0x14ede00: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14edf18 (160 bytes, 40 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edf18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14edfa8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14edfa8;
                *(int64_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x10) = arg2;
                x0 = 1;
                goto loc_14edfa8;
            }
        }
        x0 = 0;
        goto loc_14edfa8;
        // 0x14edf18..0x14edfb8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee124 (180 bytes, 45 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee1c8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee1c8;
                auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) | 0x10000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) & 0xefffffff))));
                *(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c) = ((int32_t)(v4_1));
                x0 = 1;
                goto loc_14ee1c8;
            }
        }
        x0 = 0;
        goto loc_14ee1c8;
        // 0x14ee124..0x14ee1d8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee1d8 (156 bytes, 39 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee264:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee264;
                x0 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1f)))) >> 4) & 0x1));
                goto loc_14ee264;
            }
        }
        x0 = 0;
        goto loc_14ee264;
        // 0x14ee1d8..0x14ee274: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x153dc90 (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if ((uint64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)(x22))) < (uint64_t)(arg2)) {
            auto call_1_1 = operator_new@plt(arg2);
            *(int64_t*)((char*)(arg0) + 0x8) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_1_1 + arg2);
            x0 = (int64_t)(call_1_1);
            if (x23 != 0) {
                operator_delete@plt(x23);
                x23 = (int64_t)(*(int64_t*)(arg0));
            } else {
                x23 = (int64_t)(x0);
            }
        }
        auto call_4_1 = sub_153da14(arg0, x23, arg1, (arg1 + arg2));
        auto v4_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v4_2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v4_2));
        return call_4_1;
        // 0x153dc90..0x153dd38: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1641a14 (284 bytes, 71 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641a14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4550));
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
            *(int64_t*)(&g_data_0x25a4550) = call_1_1;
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
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::PrimeFontRes", x2, g_data_0x1641b34);
            sub_1641b84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4550));
        }
        return x0;
        // 0x1641a14..0x1641b30: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1641b84 (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641a14();
        auto call_0_2 = sub_16b85d0();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641a14();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "P");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1641b84..0x1641c44: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_164ef04(arg1, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if (arg2 != 0) {
            sub_14d90fc(&local_8, (arg2 + 8));
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)((arg2 + 8));
            if ((((int32_t)(((int32_t)(call_3_2)))) & 1) == 0) goto loc_164b864;
        }
        loc_164b830: // loop header
        auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_4_1);
        loc_164b838: // loop header
        return x0;
        loc_164b864:
        if (((int32_t)x24) != 3) {
            if (((int32_t)x24) == 2) goto loc_164b9a0;
            if (((int32_t)x24) != 1) goto loc_164b830;
            auto call_10_1 = sub_14d9184(arg3);
            auto call_10_2 = sub_14d91a0(arg3);
            sub_14d9108(sret_x8, 8198, ((int32_t)(((int32_t)(call_10_1)))), ((int32_t)(call_10_2)));
            auto call_10_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_4, sret_x8, /* sret_x8= */ &local_10);
            auto call_10_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_10_4);
            if (((call_10_6) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    sub_14edf18(x0, &local_10, arg2);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, sret_x8, /* sret_x8= */ &local_10);
            auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_13_2);
            if (((call_13_4) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    sub_14edfb8(x0, &local_10, 0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
            auto call_16_3 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
            x0 = (int64_t)(call_16_3);
            if (arg1 == 0) goto loc_164b838;
            auto call_17_1 = sub_164ef04(arg1, sret_x8, 0);
            x0 = (int64_t)(call_17_1);
            goto loc_164b838;
        }
        auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_18_1, 8200);
        x0 = (int64_t)(call_18_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg2 + 16), &local_10);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_23_4);
        if (arg1 == 0) goto loc_164b838;
        auto call_24_1 = sub_164ef04(arg1, sret_x8, 1);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) goto loc_164b838;
        auto call_25_1 = RtWeakPtr_IsNull_0x14d926c(arg1);
        x0 = (int64_t)(call_25_1);
        if (((x0) & 1) != 0) goto loc_164b838;
        auto call_26_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_26_2 = sub_164faec(call_26_1, arg1);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) == 0) goto loc_164b838;
        auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, arg1, /* sret_x8= */ &local_10);
        auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_27_1);
        if (((call_27_3) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                sub_14ee124(x0, &local_10, 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_30_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_2, arg1, /* sret_x8= */ &local_10);
        auto call_30_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_30_2);
        if (((call_30_4) & 1) == 0) {
            auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
            x0 = (int64_t)(call_31_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_33_1);
        goto loc_164b838;
        loc_164b9a0:
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_20_1, 8199);
        x0 = (int64_t)(call_20_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        auto call_35_2 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
        x0 = (int64_t)(call_35_2);
        if (arg1 == 0) goto loc_164b838;
        auto call_36_1 = sub_164ef04(arg1, sret_x8, 0);
        x0 = (int64_t)(call_36_1);
        goto loc_164b838;
        // 0x164b7a4..0x164bb7c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x164ef04 (324 bytes, 81 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164ef04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        if (((x21) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
            if (((call_1_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg1, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        sub_14edd5c(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
            if (((call_7_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_12_1 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x21) & 1)));
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x164ef04..0x164f048: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x164faec (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        auto call_0_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee1d8(x0, sp);
                x19 = (int64_t)(((int32_t)(call_2_1)));
                goto loc_164fb4c;
            }
        }
        x19 = 0;
        loc_164fb4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0x164faec..0x164fb94: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1657954 (488 bytes, 122 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != -1) {
            strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = 92;
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x26 = (int64_t)(&local_18);
            loc_16579c8:
            x9 = (int64_t)(*(uint8_t*)(x26));
            if (((int32_t)(x9)) != 47) {
                if (((int32_t)x9) != 0) goto loc_16579c4;
                goto loc_16579e4;
            }
            *(uint8_t*)(x26) = ((int32_t)x8);
            goto loc_16579c4;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x22 = 0;
            x25 = (int64_t)((arg2 + 1));
            x26 = 200;
            x27 = 92;
            do {
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (((int32_t)(*(int32_t*)((char*)((x28 + (x22 * x26))) + 0x18))) == 3) {
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)((x28 + (x22 * x26))) + 0x38)) + 0x48) != 0) {
                        strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                        x19 = (int64_t)(&local_18);
                        loc_1657ab4:
                        x8 = (int64_t)(*(uint8_t*)(x19));
                        if (((int32_t)(x8)) != 47) {
                            if (((int32_t)x8) != 0) goto loc_1657ab0;
                            goto loc_1657ad0;
                        }
                        *(uint8_t*)(x19) = ((int32_t)x27);
                        goto loc_1657ab0;
                    }
                }
                loc_1657ae8:
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
        }
        loc_1657af4: // loop header
        x0 = 0;
        loc_1657af8:
        return x0;
        loc_16579c4: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_16579c8;
        loc_16579e4:
        auto call_7_1 = sub_1753cc0(((x25 + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200))) + 32), &local_18);
        x0 = (int64_t)(call_7_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)(x0))) == 0) {
                loc_1657a04: // loop header
                auto v9_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x38);
                auto v9_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x80);
                auto v9_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x48);
                auto v9_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(v9_1) + 0x40)) + (v9_2 << 4)) + *(int32_t*)((char*)(v9_3) + 0x94));
                *(int64_t*)(arg3) = (v9_4 + *(int32_t*)((char*)(x0) + 0x4));
                *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8)));
                x0 = 1;
                goto loc_1657af8;
            }
            goto loc_1657af4;
        }
        goto loc_1657af8;
        loc_1657ab0: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1657ab4;
        loc_1657ad0:
        auto call_20_1 = sub_1753cc0(((x28 + (x22 * x26)) + 32), &local_18);
        x0 = (int64_t)(call_20_1);
        if (x0 == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
            goto loc_1657ae8;
        }
        if (((int32_t)(*(int32_t*)(x0))) != 0) goto loc_1657af4;
        goto loc_1657a04;
        // 0x1657954..0x1657b3c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x16b1d8c (584 bytes, 146 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b1d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(0x25999a8));
        x21 = (int64_t)(call_0_1);
        x25 = 0x25999a8;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x25999a8))) + 0x88));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_16b1e24;
                goto loc_16b1e34;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_16b1e24:
            memcpy@plt(x22, arg0, x21);
            loc_16b1e34:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto vcall_6_1 = ((auto(*)(...))(x26))(x20, &local_20);
            x20 = (int64_t)(vcall_6_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x20 == 0) {
                ((RtObject*)(*(int64_t*)(x25)))->vfunc_7(/* sret_x8= */ &local_8);
                auto call_9_2 = strlen@plt(arg0);
                auto call_9_3 = sub_60fb50(&local_8, arg0, call_9_2);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_9_3);
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
                *(int64_t*)(call_9_3) = 0;
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_17(&local_20);
                x20 = (int64_t)(vcall_11_1);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (x20 == 0) goto loc_16b1f60;
            }
            auto vcall_14_1 = x20->vfunc_5();
            x20->vfunc_8();
            if ((((int32_t)(((int32_t)(vcall_14_1)))) & 1) != 0) {
                auto call_15_1 = operator_new@plt(56);
                *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
                *(int64_t*)(call_15_1) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = x20;
                *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                auto vcall_15_2 = x20->vfunc_7();
                *(int64_t*)((char*)(call_15_1) + 0x20) = vcall_15_2;
                auto vcall_15_3 = x20->vfunc_6();
                *(int64_t*)((char*)(call_15_1) + 0x18) = vcall_15_3;
                *(uint8_t*)((char*)(call_15_1) + 0x30) = 0;
                x19 = (int64_t)(call_15_1);
            } else {
                x20->vfunc_1();
                loc_16b1f60:
                x19 = 0;
            }
            return x19;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x16b1d8c..0x16b1fd4: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x16b75a0 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b75a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_16cccfc(call_0_1, arg1, arg2, 1, 1, 0, 0);
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)(call_0_1) = &vtable_EA_IO_EATextMemoryStream;
        call_0_1->vfunc_4();
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(call_0_1, 2, arg3);
        return call_0_1->vfunc_3();
        // 0x16b75a0..0x16b765c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x16b85d0 (116 bytes, 29 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b85d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a5d30));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x25a5d30) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("PrimeFont", call_1_2, g_data_0x16b8648);
            auto call_1_4 = sub_16b85d0();
            auto call_1_5 = sub_1641a14();
            *(int64_t*)((char*)(call_1_4) + 0x48) = call_1_5;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a5d30));
        }
        return x0;
        // 0x16b85d0..0x16b8644: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b86b8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b86b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(float*)((char*)(arg0) + 0x78) = 1.0f;
        *(float*)((char*)(arg0) + 0x7c) = 1.0f;
        *(double*)((char*)(arg0) + 0x80) = simd_splat_imm(0xff000000ffffffff);
        *(int32_t*)((char*)(arg0) + 0x88) = -1;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(uint16_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_PrimeFont;
        *(double*)((char*)(arg0) + 0x60) = 0.007812501972694008 /* rodata 0x1c5f720: f32x2={400.0f, 1.0f} */;
        auto call_0_4 = sub_153c19c((arg0 + 144));
        return call_0_4;
        // 0x16b86b8..0x16b878c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x16b8908 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg1);
        x20 = (int64_t)(*(int64_t*)(0x2599998));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_16b89a0;
                goto loc_16b89b0;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_16b89a0:
            memcpy@plt(x23, arg1, x22);
            loc_16b89b0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_6_1 = sub_14e4538(x20, sp, (arg0 + 144), 1);
            x20 = (int64_t)(((int32_t)(call_6_1)));
            x21 = (int64_t)((arg0 + 144));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x20) & 1) != 0) {
                auto call_9_1 = sub_153c814(x21);
                auto call_9_2 = sub_153fce4(x21);
                auto call_9_3 = sub_16b706c();
                sub_16b75a0(call_9_3, call_9_2, ((int32_t)(call_9_1)), (arg0 + 24));
                x0 = 1;
            } else {
                x0 = 0;
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x16b8908..0x16b8a70: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x16cccfc (76 bytes, 19 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cccfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg5;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = arg6;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)(arg0) = &vtable_EA_IO_MemoryStream;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = 0x3fc00000;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        if (x1 == 0) {
            if (x2 == 0) {
                return x0;
            }
        }
        return sub_16ccd48(x0, x1, x2, (((int32_t)x3) & 1), (((int32_t)x4) & 1));
        // 0x16cccfc..0x16ccd48: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e08d8) ---
    //   [0] 0x1641b30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1641c44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x164f7d0  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::RtObject
    //   [3] 0x164f700  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1643050  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [8] 0x164f4fc  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::ResourceInfo
    //   [9] 0x164d08c  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [10] 0x16476fc  own implementation (rendered above); introduced by Sexy::ResourceInfo
};
