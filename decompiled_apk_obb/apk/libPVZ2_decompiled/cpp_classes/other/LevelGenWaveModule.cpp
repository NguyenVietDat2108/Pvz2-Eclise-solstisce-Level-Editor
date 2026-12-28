// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenWaveModule | VTable: 0x2429a18 (3 virtual slots) | type_info 0x2429a50
// C++ name: LevelGenWaveModule
// Inheritance (RTTI primary bases): LevelGenWaveModule -> LevelGenModule
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenWaveModule : public LevelGenModule {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0xd2e048 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelGenWaveModule;
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) + 0x20));
                }
                operator_delete@plt(x20);
                x20 = (int64_t)(x21);
            } while (x20 != 0);
        }
        this->ptr_10 = 0;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xd2e048..0xd2e0c4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd2e0c4 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelGenWaveModule;
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) + 0x20));
                }
                operator_delete@plt(x20);
                x20 = (int64_t)(x21);
            } while (x20 != 0);
        }
        this->ptr_10 = 0;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0xd2e0c4..0xd2e138: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd2b648 (376 bytes, 94 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        sub_602f3c(arg3, /* sret_x8= */ &local_20);
        x19 = (int64_t)(arg4);
        if (local_28 != local_20) {
            auto call_1_1 = sub_d2b7c0(this, &local_20, arg4);
            x24 = (int64_t)(call_1_1);
            if (x24 != 0) {
                sub_d2b8b8(this, arg2, x24, arg3, arg4, /* sret_x8= */ &local_8);
                x0 = (int64_t)(local_8);
                if (local_10 != x0) goto loc_d2b6f8;
                x19 = 0;
                if (x0 != 0) goto loc_d2b720;
                goto loc_d2b728;
            }
        }
        x0 = (int64_t)(local_20);
        x19 = 0;
        if (x0 == 0) {
        } else {
            loc_d2b730:
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        do {
            return ((int32_t)x19);
            loc_d2b6f8:
            sub_d2bd74(this, arg1, &local_8, x24, arg3, arg4);
            x0 = (int64_t)(local_8);
            x19 = 1;
            if (x0 != 0) {
                loc_d2b720:
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_d2b728:
            x0 = (int64_t)(local_20);
        } while (x0 == 0);
        goto loc_d2b730;
        // 0xd2b648..0xd2b7c0: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x602ec4 (68 bytes, 17 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_602ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_608104((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        d8 = (double)(farg0);
        if ((arg0 + 48) != x0) {
            s8 = (float)(*(float*)((char*)(x0) + 0x38));
        }
        return d8;
        // 0x602ec4..0x602f08: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x602f3c (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_602f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 96));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x58) != (x0 + 96)) {
            x8 = 0;
            x9 = 0;
            loc_602f88:
            x10 = (int64_t)((x22 + 56));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                *(int64_t*)(x8) = x10;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x8 != 0) goto loc_602fc8;
                goto loc_602fd8;
            }
            auto call_6_1 = sub_608324(sret_x8, sp);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_602fc8: // loop header
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_7);
                if (x22 != 0) goto loc_602fc8;
                goto loc_603004;
            }
            loc_602fd8:
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                do {
                    bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
                } while (cond_10);
                loc_603004:
                if (x22 != x21) goto loc_602f84;
                goto loc_60301c;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_602f84;
        }
        loc_60301c:
        return x0;
        loc_602f84: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        goto loc_602f88;
        // 0x602f3c..0x603064: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x6032d0 (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6032d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)((arg0 + 120));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (*(int64_t*)((char*)(x0) + 0x70) != (x0 + 120)) {
            x25 = (int64_t)((arg1 + 1));
            do {
                auto call_2_1 = sub_603560(&local_10, (x26 + 96));
                x0 = (int64_t)(call_2_1);
                x27 = (int64_t)(x23);
                if (x28 != x27) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x21 = (int64_t)(v3_1);
                    x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x27 = (int64_t)(x23);
                    do {
                        auto v4_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x27));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                        if (v4_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_6033dc;
                                x8 = (int64_t)((x27 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_6033d0;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_6033dc;
                            }
                            if (x21 == 0) goto loc_6033dc;
                            auto call_12_1 = memcmp@plt(x0, x22, x21);
                            x0 = (int64_t)(call_12_1);
                            if (((int32_t)(x0)) == 0) goto loc_6033dc;
                        }
                        loc_6033d0:
                        x27 = (int64_t)((x27 + 24));
                    } while (x27 != x28);
                }
                loc_6033dc:
                if (x28 != x27) {
                    local_8 = (int64_t)((x26 + 56));
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    x9 = (int64_t)((x26 + 56));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                        *(int64_t*)(x8) = x9;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        auto call_17_1 = sub_608800(sret_x8, &local_8);
                        x0 = (int64_t)(call_17_1);
                    }
                }
                if (x23 != 0) {
                    x8 = (int64_t)(local_18);
                    if (x8 != x23) {
                        x21 = (int64_t)(x8);
                        do {
                            x21 = (int64_t)((x21 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x21);
                        } while (x23 != x8);
                        x0 = (int64_t)(local_10);
                        goto loc_603458;
                    }
                    x0 = (int64_t)(x23);
                    loc_603458:
                    auto call_27_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_27_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_29 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x26 = (int64_t)(prev_x8_29);
                    } while (x26 != 0);
                    goto loc_6034ac;
                }
                x8 = (int64_t)((x26 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                    do {
                        bool cond_32 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_32 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_32) + 0x10)));
                    } while (cond_32);
                    goto loc_6034ac;
                }
                x26 = (int64_t)(x9);
                loc_6034ac:
            } while (x26 != x24);
        }
        return x0;
        // 0x6032d0..0x603560: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (2 unwind)
    }

    // helper @ 0x608104 (272 bytes, 68 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_60818c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_60818c:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6081f8;
                        goto loc_6081fc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6081fc:
                    return x20;
                }
            }
        }
        loc_6081f8:
        x20 = (int64_t)(arg0);
        goto loc_6081fc;
        // 0x608104..0x608214: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x608324 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_608444;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_6083d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_6083d0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_6083dc: // loop header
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
        loc_608444:
        x23 = 0;
        goto loc_6083dc;
        // 0x608324..0x608468: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x608800 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_608920;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_6088ac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_6088ac:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_6088b8: // loop header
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
        loc_608920:
        x23 = 0;
        goto loc_6088b8;
        // 0x608800..0x608944: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6b1de8 (268 bytes, 67 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b1de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        sub_6b1ef4(arg0, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xa8));
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != *(int64_t*)((char*)(x19) + 0xb0)) {
            sub_14d90fc(x0, &local_8);
            *(int64_t*)((char*)(x19) + 0xa8) = (*(int64_t*)((char*)(x19) + 0xa8) + 8);
        } else {
            sub_5c37d8((x19 + 160), &local_8);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6b1de8..0x6b1ef4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x6b1ef4 (500 bytes, 125 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b1ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x22, 63);
        sub_14edb24(call_2_1, x21, 0, 1, 0, /* sret_x8= */ &local_20);
        sub_6b2434(arg0, /* sret_x8= */ &local_10);
        sub_14ee6b0(call_2_1, &local_10, &local_20);
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d8934(call_2_5, "C");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_2_6)))));
        auto call_2_7 = sub_14d8788();
        sub_14d89c4(call_2_7, ((int32_t)(((int32_t)(call_2_6)))));
        auto call_2_9 = sub_14d8788();
        auto call_2_10 = sub_14d896c(call_2_9, ((int32_t)(((int32_t)(call_2_6)))));
        sub_14d913c(sret_x8, &local_10, sp);
        auto call_2_12 = sub_14d8788();
        sub_14d89ec(call_2_12, local_0);
        auto call_2_14 = sub_14d8788();
        sub_14d89ec(call_2_14, local_10);
        auto call_2_16 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_2_16);
        return x0;
        // 0x6b1ef4..0x6b20e8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (4 unwind)
    }

    // helper @ 0x6b20e8 (140 bytes, 35 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b20e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        sub_6b1ef4(/* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x6b20e8..0x6b2174: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x6b2434 (232 bytes, 58 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x8), /* sret_x8= */ sp);
        auto call_0_2 = sub_14d8788();
        auto call_0_3 = sub_14d8934(call_0_2, ((((local_0) & 1) == 0) ? (sp | 4) : x24));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(call_0_3))));
        auto call_0_4 = sub_14d8788();
        sub_14d89c4(call_0_4, ((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_6 = sub_14d8788();
        auto call_0_7 = sub_14d896c(call_0_6, ((int32_t)(((int32_t)(call_0_3)))));
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_0_7;
        x0 = (int64_t)(call_0_7);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + 1)));
        return x0;
        // 0x6b2434..0x6b251c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x80c95c (256 bytes, 64 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80c95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_80c9f0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_80c9f0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x80c95c..0x80ca5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x8da5e8 (572 bytes, 143 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da5e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_8da790;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_8da698;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_8da698:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_8da6a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x23 << 4))) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc)));
            *(int32_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x4)));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8da728;
            }
            x24 = (int64_t)(x23);
            loc_8da728:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da790:
        x19 = 0;
        goto loc_8da6a4;
        // 0x8da5e8..0x8da824: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x8db024 (496 bytes, 124 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8db190;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8db0d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8db0d0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8db0dc: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8db130;
            }
            x24 = (int64_t)(x23);
            loc_8db130:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8db190:
        x19 = 0;
        goto loc_8db0dc;
        // 0x8db024..0x8db214: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa24af4 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a24af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_155806c((arg0 + 8), 1.0f);
        // 0xa24af4..0xa24b00: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa6246c (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6246c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x8);
        // 0xa6246c..0xa62474: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa65bf4 (452 bytes, 113 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_a65d90;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x22 = (int64_t)(call_3_1);
            loc_a65c84: // loop header
            auto call_4_1 = sub_80c95c((x22 + (x21 * 24)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x24 * 24)));
            x9 = (int64_t)(((x22 + (x21 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x22 + (x21 * 24)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x23) {
                x10 = 0;
                x12 = (int64_t)((x23 - x11));
                do {
                    *(int64_t*)((char*)((x21 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x10));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_a65cfc;
            }
            x20 = (int64_t)(x23);
            loc_a65cfc:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x20) {
                x21 = (int64_t)(x23);
                do {
                    int64_t prev_x21_11 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x21_11 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x19 != x22) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x22 != x19);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_a65d44;
                        }
                        x0 = (int64_t)(x22);
                        loc_a65d44:
                        *(int64_t*)((char*)(x23) - 0x10) = x22;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x23 = (int64_t)(x21);
                } while (x23 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a65d90:
        x22 = 0;
        goto loc_a65c84;
        // 0xa65bf4..0xa65db8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xd2b7c0 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d2b7c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = sub_a6246c();
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((call_0_1 + 8));
        x22 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        s8 = (float)(0.0f);
        if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_2();
                x22 = (int64_t)((x22 + 0x8));
                s8 = (float)((s8 + vcall_1_1));
            } while (x23 != x22);
        }
        auto call_2_1 = sub_155806c(x21, 1.0f);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        s0 = (float)(call_2_1);
        if (x21 != x8) {
            x21 = (int64_t)(x8);
            s9 = (float)((s8 * s0));
            do {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_2();
                nzcv = arm64_fcmp_nzcv((s8 - vcall_4_1), s9); // 0xd2b848
                s8 = (float)((s8 - vcall_4_1));
                if (s8 <= s9) goto loc_d2b864;
                x21 = (int64_t)((x21 + 8));
            } while (x21 != *(int64_t*)((char*)(arg1) + 0x8));
        }
        x21 = (int64_t)((x21 - 8));
        loc_d2b864:
        x20 = (int64_t)(*(int64_t*)(x21));
        if (x20 != 0) {
            if (arg2 != 0) {
                x0 = (int64_t)((arg2 + 176));
                x8 = (int64_t)((x20 + 8));
                if (x0 != x8) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
                    sub_5afa28(x0, v10_1, v10_2);
                }
            }
        }
        return x20;
        // 0xd2b7c0..0xd2b8b8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd2b8b8 (1212 bytes, 303 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d2b8b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_6032d0(arg3, /* sret_x8= */ &local_60);
        local_50 = 0;
        local_48 = (int64_t)(((char*)(&local_48) + 8));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(this);
        x28 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x2c))) != 0) {
            local_10 = (int64_t)((arg2 + 48));
            x26 = 0;
            x27 = 0;
            s8 = (float)(1.0f);
            do {
                if (local_68 == local_60) goto loc_d2bbcc;
                auto call_3_1 = sub_a6246c(x22);
                x24 = (int64_t)(call_3_1);
                s9 = (float)(0.0f);
                if (x23 != x25) {
                    do {
                        auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_2();
                        x23 = (int64_t)((x23 + 8));
                        s9 = (float)((s9 + vcall_4_1));
                    } while (x25 != x23);
                }
                auto call_5_1 = sub_155806c((x24 + 8), d8);
                x0 = (int64_t)(call_5_1);
                s0 = (float)(call_5_1);
                if (x8 != x24) {
                    s10 = (float)((s9 * s0));
                    do {
                        auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_2();
                        nzcv = arm64_fcmp_nzcv((s9 - vcall_7_1), s10); // 0xd2b9c0
                        x0 = (int64_t)(vcall_7_1);
                        s9 = (float)((s9 - vcall_7_1));
                        if ((s9 - x0) <= s10) goto loc_d2b9ec;
                        x8 = (int64_t)(local_68);
                        x24 = (int64_t)((x24 + 8));
                    } while (x24 != x8);
                    x9 = (int64_t)((x24 - 8));
                    goto loc_d2b9f8;
                }
                x9 = (int64_t)((x8 - 8));
                x24 = (int64_t)(x8);
                loc_d2b9f8:
                local_40 = (int64_t)(*(int64_t*)(x9));
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(local_60);
                x10 = (int64_t)(local_60);
                x11 = (int64_t)(*(int64_t*)(prev_x9_12));
                if (x24 != x9) {
                    loc_d2ba10: // loop header
                    if (*(int64_t*)(x9) != x11) {
                        x9 = (int64_t)((x9 + 8));
                        if (x24 != x9) goto loc_d2ba10;
                    }
                    if (x24 != x9) {
                        if ((x9 + 8) != x24) {
                            x8 = (int64_t)((x9 + 16));
                            loc_d2ba4c:
                            x10 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                            if (x10 != x11) {
                                *(int64_t*)(x9) = x10;
                                x9 = (int64_t)((x9 + 0x8));
                            }
                            if (x24 != x8) goto loc_d2ba44;
                            x8 = (int64_t)(local_68);
                            x10 = (int64_t)(local_60);
                        }
                    }
                }
                x23 = (int64_t)(((int64_t)((x8 - ((x10 + (x9 - x10)) + 8))) >> 3));
                x24 = (int64_t)((x10 + (x9 - x10)));
                if ((x8 - (x24 + 8)) != 0) {
                    auto call_24_1 = memmove@plt(x24);
                    x0 = (int64_t)(call_24_1);
                }
                local_68 = (int64_t)((x24 + (x23 << 3)));
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = local_40;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    auto call_27_1 = sub_d2e13c(sret_x8, &local_40);
                    x0 = (int64_t)(call_27_1);
                }
                x22 = (int64_t)(x28);
                x23 = (int64_t)(*(int64_t*)((char*)(local_40) + 0x40));
                x28 = (int64_t)(*(int64_t*)((char*)(local_40) + 0x48));
                if (x23 != x28) {
                    do {
                        local_30 = 0;
                        local_20 = 0;
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                            local_30 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                            *(__int128*)(&local_20) = *(__int128*)(x23);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_d2bce8;
                            x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_20 = (int64_t)(((int32_t)((x24 << 1))));
                                if (x24 != 0) goto loc_d2bb48;
                                goto loc_d2bb58;
                            }
                            auto call_35_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_20 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x26 = (int64_t)(call_35_1);
                            loc_d2bb48:
                            memcpy@plt(x26, x25, x24);
                            loc_d2bb58:
                            *(uint8_t*)((char*)(x26) + x24) = 0;
                        }
                        auto call_38_1 = sub_5abaf8(&local_48, &local_20);
                        *(int32_t*)(call_38_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_38_1))) + 1)));
                        x0 = (int64_t)(call_38_1);
                        if (((local_20) & 1) != 0) {
                            auto call_39_1 = operator_delete@plt(local_30);
                            x0 = (int64_t)(call_39_1);
                        }
                        x23 = (int64_t)((x23 + 24));
                    } while (x28 != x23);
                }
                sub_d2c3b8(x0, &local_48, local_10, &local_60);
                x26 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x27 = (int64_t)(*(int64_t*)(sret_x8));
                x28 = (int64_t)(x22);
            } while ((uint64_t)(((int64_t)((x26 - x27)) >> 3)) < (uint64_t)(*(int32_t*)((char*)(x21) + 0x2c)));
            goto loc_d2bbcc;
        }
        x26 = 0;
        x27 = 0;
        loc_d2bbcc:
        if (arg4 != 0) {
            if (x27 != x26) {
                x21 = (int64_t)((arg4 + 208));
                do {
                    x1 = (int64_t)((*(int64_t*)(x27) + 8));
                    x8 = (int64_t)(*(int64_t*)(x27));
                    x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0xd8));
                    if (x22 != *(int64_t*)((char*)(arg4) + 0xe0)) {
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_d2bc20;
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x1);
                        goto loc_d2bc7c;
                    }
                    sub_5ac6ac(x21);
                    loc_d2bc88:
                    x27 = (int64_t)((x27 + 8));
                } while (x26 != x27);
            }
        }
        sub_5ac5a0(&local_48, local_50);
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            auto call_61_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        loc_d2b9ec:
        x8 = (int64_t)(local_68);
        x9 = (int64_t)(x24);
        x24 = (int64_t)(local_68);
        goto loc_d2b9f8;
        loc_d2ba44: // loop header
        x8 = (int64_t)((x8 + 8));
        x11 = (int64_t)(local_40);
        goto loc_d2ba4c;
        loc_d2bc20:
        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_d2bc68;
                goto loc_d2bc78;
            }
            auto call_55_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_55_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_55_1);
            loc_d2bc68:
            memcpy@plt(x22, x24, x23);
            loc_d2bc78:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            loc_d2bc7c:
            *(int64_t*)((char*)(arg4) + 0xd8) = (*(int64_t*)((char*)(arg4) + 0xd8) + 24);
            goto loc_d2bc88;
        }
        throw_length_error_0x5ac64c(x22);
        loc_d2bce8:
        throw_length_error_0x5ac64c(&local_20);
        // 0xd2b8b8..0xd2bd74: 303 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 82 basic blocks (7 unwind)
    }

    // helper @ 0xd2bd74 (1540 bytes, 385 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d2bd74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x11 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_90 = 0;
        x21 = (int64_t)(arg5);
        x24 = (int64_t)(arg2);
        x27 = (int64_t)(arg4);
        if (x21 != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg5) + 0xf0));
            x26 = (int64_t)(*(int64_t*)((char*)(arg5) + 0xf8));
            if (x26 != x25) {
                do {
                    x27 = (int64_t)((x26 - 40));
                    x28 = (int64_t)(*(int64_t*)((char*)(x26) - 0x20));
                    if (x28 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                        if (x8 != x28) {
                            x19 = (int64_t)(x8);
                            do {
                                x19 = (int64_t)((x19 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x19);
                            } while (x28 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x26) - 0x20));
                            goto loc_d2be18;
                        }
                        x0 = (int64_t)(x28);
                        loc_d2be18:
                        *(int64_t*)((char*)(x26) - 0x18) = x28;
                        operator_delete@plt(x0);
                    }
                    x26 = (int64_t)(x27);
                } while (x26 != x25);
            }
            *(int64_t*)((char*)(arg5) + 0xf8) = x25;
        }
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg3) + 0x48))); // 0xd2be3c
        sub_a6246c(this, *(float*)((char*)(arg3) + 0x48));
        auto call_13_2 = sub_a24af4();
        float fv13_3 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x48)))))))));
        sub_d2c8e4(this, ((int32_t)(((int32_t)(((call_13_2 * fv13_3) + s8))))), arg3, x27, ((call_13_2 * fv13_3) + s8), fv13_3, /* sret_x8= */ &local_90);
        x25 = (int64_t)(((int32_t)(((call_13_2 * fv13_3) + s8))));
        if (arg5 != 0) {
            *(int32_t*)((char*)(arg5) + 0xe8) = ((int32_t)x25);
        }
        this->ptr_38 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        x24 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        x25 = (int64_t)(*(int64_t*)(arg2));
        if (x24 != 0) {
            x19 = (int64_t)(((int64_t)(x24) >> 3));
            if (((uint64_t)(x19) >> 61) != 0) goto loc_d2c2b0;
            auto call_17_1 = operator_new@plt(x24);
            local_70 = (int64_t)((call_17_1 + (x19 << 3)));
            x26 = (int64_t)(call_17_1);
            if (x24 >= 1) {
                memcpy@plt(x26, x25, x24);
                local_68 = (int64_t)((x26 + x24));
            }
        }
        sub_d2c66c(this, &local_60, arg3, x27, arg5, /* sret_x8= */ &local_78);
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x68));
        if (*(int64_t*)((char*)(arg3) + 0x70) != x8) {
            x28 = 0;
            do {
                local_50 = 0;
                local_58 = 0;
                local_48 = 0;
                x24 = (int64_t)(*(int32_t*)((char*)(local_90) + (x28 << 2)));
                x25 = (int64_t)((x11 - x26));
                s8 = (float)(*(float*)((char*)(x8) + (x28 << 2)));
                if (x25 != 0) {
                    x19 = (int64_t)(((int64_t)(x25) >> 3));
                    if (((uint64_t)(x19) >> 61) != 0) goto loc_d2c2a4;
                    auto call_25_1 = operator_new@plt(x25);
                    local_58 = (int64_t)((call_25_1 + (x19 << 3)));
                    x27 = (int64_t)(call_25_1);
                    if (x25 >= 1) {
                        memcpy@plt(x27, x26, x25);
                        local_50 = (int64_t)((x27 + x25));
                    }
                }
                sub_d2ce3c(this, arg1, ((int32_t)x24), x3, &local_48, arg5, d8);
                x0 = (int64_t)(local_48);
                if (x0 != 0) {
                    local_50 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x68));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x70) - x8)) >> 2)) > (uint64_t)(x28));
        }
        x21 = (int64_t)(call_30_1);
        x19 = (int64_t)RtWeakPtr_Resolve((this->ptr_38 + 128));
        auto v34_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x30) - *(int64_t*)((char*)(x21) + 0x28))) >> 3))) * 0xaaaaaaab);
        *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)(v34_2));
        *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)(v34_2));
        x0 = (int64_t)((x21 + 72));
        if ((arg3 + 80) != x0) {
            sub_7c3464(x0, *(int64_t*)((char*)(arg3) + 0x50), *(int64_t*)((char*)(arg3) + 0x58));
        }
        std::string sso_30 = "TimeToFirstWave";
        auto call_36_1 = sub_602ec4(this, &sso_30, 18.0f);
        *(float*)((char*)(x21) + 0xb8) = call_36_1;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_38_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_38_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_38_1) + 0xf) = *(int64_t*)((char*)("TimeToFirstWaveConveyor") + 0xf);
        *(__int128*)(call_38_1) = *(__int128*)("TimeToFirstWaveConveyor");
        *(uint8_t*)((char*)(call_38_1) + 0x17) = 0;
        auto call_38_2 = sub_602ec4(this, &local_30, 5.0f);
        *(float*)((char*)(x21) + 0xbc) = call_38_2;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "DelayBeforeHugeWave";
        auto call_40_1 = sub_602ec4(this, &sso_30, 7.5f);
        *(float*)((char*)(x21) + 0xc0) = call_40_1;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_42_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_42_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_42_1) + 0x10) = *(int64_t*)((char*)("MinNextWaveHealthPercent") + 0x10);
        *(__int128*)(call_42_1) = *(__int128*)("MinNextWaveHealthPercent");
        *(uint8_t*)((char*)(call_42_1) + 0x18) = 0;
        auto call_42_2 = sub_602ec4(this, &local_30, 0.5f);
        *(float*)((char*)(x21) + 0xb0) = call_42_2;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_44_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_44_1);
        *(int64_t*)((char*)(call_44_1) + 0x10) = *(int64_t*)((char*)("MaxNextWaveHealthPercent") + 0x10);
        *(__int128*)(call_44_1) = *(__int128*)("MaxNextWaveHealthPercent");
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_1) + 0x18) = 0;
        auto call_44_2 = sub_602ec4(this, &local_30, 0.65f);
        *(float*)((char*)(x21) + 0xb4) = call_44_2;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (x19 != arg3) {
            do {
                x0 = (int64_t)(*(int64_t*)(x19));
                if (x0 != 0) {
                    x0->vfunc_1();
                }
                x19 = (int64_t)((x19 + 8));
            } while (arg3 != x19);
        }
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        x0 = (int64_t)(local_90);
        if (x0 != 0) {
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        return x0;
        loc_d2c2a4:
        throw_length_error_0x5ac8b8(&local_48);
        loc_d2c2b0:
        throw_length_error_0x5ac8b8(&local_60);
        // 0xd2bd74..0xd2c378: 385 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 87 basic blocks (11 unwind)
    }

    // helper @ 0xd2c3b8 (692 bytes, 173 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2c3b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_8 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg2 + 0x8));
        x28 = (int64_t)(*(int64_t*)(arg2));
        if (x28 != x20) {
            x27 = (int64_t)((&local_10 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                x8 = (int64_t)((x28 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x8);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x28));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d2c644;
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x27);
                        if (x22 != 0) goto loc_d2c47c;
                        goto loc_d2c48c;
                    }
                    auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_8_1);
                    loc_d2c47c:
                    memcpy@plt(x24, x23, x22);
                    loc_d2c48c:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x28) + 0x38))));
                auto call_11_1 = sub_5abaf8(local_8, &local_10);
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(*(int32_t*)(x0))) >= ((int32_t)(local_28))) {
                    x22 = (int64_t)(*(int64_t*)(arg3));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x22 == x25) {
                    } else {
                        loc_d2c4d4: // loop header
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x48));
                        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x40));
                        if (x21 != x26) {
                            x23 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                            x24 = (int64_t)(((((local_10) & 1) == 0) ? x27 : local_20));
                            do {
                                auto v17_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                                x8 = (int64_t)(*(uint8_t*)(x26));
                                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x26)) >> 1));
                                if (v17_1 == x23) {
                                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                                    if ((((int32_t)x8) & 1) == 0) {
                                        if (x23 == 0) goto loc_d2c57c;
                                        x8 = (int64_t)((x26 + 1));
                                        x9 = (int64_t)((-x9));
                                        x10 = (int64_t)(x24);
                                        do {
                                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d2c570;
                                            x8 = (int64_t)((x8 + 1));
                                            x9 = (int64_t)((x9 + 1));
                                            x10 = (int64_t)((x10 + 1));
                                        } while (x9 != 0);
                                        goto loc_d2c57c;
                                    }
                                    if (x23 == 0) goto loc_d2c57c;
                                    auto call_25_1 = memcmp@plt(x0, x24, x23);
                                    x0 = (int64_t)(call_25_1);
                                    if (((int32_t)(x0)) == 0) goto loc_d2c57c;
                                }
                                loc_d2c570:
                                x26 = (int64_t)((x26 + 24));
                            } while (x26 != x21);
                        }
                        loc_d2c57c:
                        if (x21 != x26) {
                            x21 = (int64_t)(((int64_t)((x25 - (x22 + 8))) >> 3));
                            if ((x25 - (x22 + 8)) == 0) goto loc_d2c4c4;
                            auto call_29_1 = memmove@plt(x22);
                            x0 = (int64_t)(call_29_1);
                            goto loc_d2c4c4;
                        }
                        x22 = (int64_t)((x22 + 8));
                        if (x22 != x25) goto loc_d2c4d4;
                    }
                }
                loc_d2c5ac:
                if (((local_10) & 1) != 0) {
                    auto call_32_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_32_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x28 = (int64_t)(prev_x8_34);
                    } while (x28 != 0);
                    goto loc_d2c608;
                }
                x8 = (int64_t)((x28 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
                    do {
                        bool cond_37 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_37 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_37) + 0x10)));
                    } while (cond_37);
                    goto loc_d2c608;
                }
                x28 = (int64_t)(x9);
                loc_d2c608:
            } while (x28 != x20);
        }
        return x0;
        loc_d2c4c4: // loop header
        *(int64_t*)((char*)(arg3) + 0x8) = (x22 + (x21 << 3));
        x25 = (int64_t)((x22 + (x21 << 3)));
        if (x22 == x25) goto loc_d2c5ac;
        goto loc_d2c4d4;
        loc_d2c644:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd2c3b8..0xd2c66c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0xd2c66c (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2c66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d1 = 0.0, d3 = 0.0, d8 = 0.0, d10 = 0.0, d11 = 0.0, d13 = 0.0;
        sub_a6246c();
        auto call_0_2 = sub_a24af4();
        std::string sso_0 = "StrengthWeightScalar";
        auto call_0_3 = sub_602ec4(arg3, sp, 2.0f);
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(arg1);
        d8 = (double)(call_0_3);
        s9 = (float)((call_0_2 * (*(float*)((char*)(arg2) + 0x28) - *(float*)((char*)(arg2) + 0x24))));
        s10 = (float)(*(float*)((char*)(arg2) + 0x24));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg1));
        s9 = (float)((s10 + s9));
        if (x22 != x21) {
            x23 = (int64_t)(&vtable_ZombieTypeWeightedOption);
            s10 = (float)(1.0f);
            s11 = (float)((s8 + -1.0f));
            s12 = (float)((1.0f - s9));
            s13 = (float)((1.0f - s8));
            do {
                auto call_4_1 = operator_new@plt(24);
                *(int64_t*)(call_4_1) = x23;
                *(int64_t*)((char*)(call_4_1) + 0x8) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x22)) + 0x24), s9); // 0xd2c770
                x0 = (int64_t)(call_4_1);
                s0 = (float)(*(float*)((char*)(*(int64_t*)(x22)) + 0x20));
                s1 = (float)(*(float*)((char*)(*(int64_t*)(x22)) + 0x24));
                if (s1 < s9) {
                    d1 = (double)(d10);
                    s2 = (float)((s1 / s9));
                    d3 = (double)(d11);
                } else {
                    d1 = (double)(d8);
                    s2 = (float)(((s1 - s9) / s12));
                    d3 = (double)(d13);
                }
                *(float*)((char*)(x0) + 0x10) = (s0 * (s1 + (s2 * s3)));
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x8) = x0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    auto call_9_1 = sub_d2e280(sret_x8, sp);
                    x0 = (int64_t)(call_9_1);
                }
                x22 = (int64_t)((x22 + 8));
            } while (x21 != x22);
        }
        if (arg4 != 0) {
            *(float*)((char*)(arg4) + 0xc8) = s9;
        }
        return x0;
        // 0xd2c66c..0xd2c85c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xd2c8e4 (1040 bytes, 260 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2c8e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("PlantFoodPreHugeWaveWeight") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("PlantFoodPreHugeWaveWeight");
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        auto call_0_2 = sub_602ec4(arg3, &local_30, 2.0f);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg2);
        d8 = (double)(call_0_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v2_1 = (((int64_t)((uint64_t)((*(int64_t*)((char*)(arg2) + 0x70) - *(int64_t*)((char*)(arg2) + 0x68))) << 30)) >> 32);
        x23 = (int64_t)(v2_1);
        x26 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x70) - *(int64_t*)((char*)(arg2) + 0x68)));
        x27 = (int64_t)(((*(int64_t*)((char*)(arg2) + 0x70) - *(int64_t*)((char*)(arg2) + 0x68)) << 30));
        if ((x26 << 30) != 0) {
            if (((uint64_t)(x23) >> 62) != 0) goto loc_d2cc20;
            auto call_4_1 = operator_new@plt(((int64_t)(x27) >> 30));
            *(int64_t*)(sret_x8) = call_4_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_4_1 + (x23 << 2));
            memset@plt(call_4_1, 0, ((int64_t)(x27) >> 30));
            *(int64_t*)((char*)(sret_x8) + 0x8) = (call_4_1 + (x23 << 2));
            x24 = (int64_t)(((int64_t)(x27) >> 30));
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        if (x27 != 0) {
            if (((uint64_t)(x23) >> 61) != 0) goto loc_d2cc28;
            auto call_7_1 = operator_new@plt(((int64_t)(x27) >> 29));
            local_28 = (int64_t)((call_7_1 + (x23 << 3)));
            local_18 = (int64_t)(call_7_1);
            local_20 = (int64_t)(call_7_1);
            x8 = (int64_t)(call_7_1);
            x9 = (int64_t)(x23);
            do {
                *(int64_t*)(x8) = 0;
                local_20 = (int64_t)((local_20 + 8));
                x8 = (int64_t)((local_20 + 8));
                x9 = (int64_t)((x9 - 1));
            } while (x9 != 0);
        }
        sub_d2ccf4(&local_30, x23);
        if (((int32_t)(((uint64_t)(x26) >> 2))) >= 1) {
            x24 = 0;
            x26 = (int64_t)(&vtable_ConstWeightedOption_int);
            s9 = (float)(1.0f);
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x50));
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x58));
                if (x8 != x9) {
                    do {
                        bool cond_12 = (x24 == (((int32_t)(*(int32_t*)(x8))) - 1));
                        x8 = (int64_t)((x8 + 0x4));
                        if (cond_12) goto loc_d2ca78;
                    } while (x9 != x8);
                }
                d0 = (double)(d9);
                loc_d2ca7c:
                local_10 = (int64_t)(((int32_t)x24));
                *(float*)(&local_14) = s0;
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = (x26 + 16);
                    *(int64_t*)((char*)(x8) + 0x8) = local_10;
                    local_38 = (int64_t)((local_38 + 16));
                } else {
                    sub_d2e3d0(&local_30, &local_8);
                }
                *(int64_t*)((char*)(local_18) + (x24 << 3)) = (local_30 + (x24 << 4));
                x24 = (int64_t)((x24 + 1));
            } while (x24 < x23);
        }
        if (((int32_t)x20) > 0) {
            s8 = (float)(1.0f);
            do {
                auto call_22_1 = sub_a6246c(arg0);
                x22 = (int64_t)(call_22_1);
                s9 = (float)(0.0f);
                if (x23 != x24) {
                    do {
                        auto vcall_23_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_2();
                        x23 = (int64_t)((x23 + 8));
                        s9 = (float)((s9 + vcall_23_1));
                    } while (x24 != x23);
                }
                auto call_24_1 = sub_155806c((x22 + 8), d8);
                x8 = (int64_t)(local_18);
                x22 = (int64_t)(local_20);
                s0 = (float)(call_24_1);
                if (x22 != x8) {
                    x22 = (int64_t)(x8);
                    s10 = (float)((s9 * s0));
                    do {
                        auto vcall_26_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_2();
                        nzcv = arm64_fcmp_nzcv((s9 - vcall_26_1), s10); // 0xd2cb58
                        s9 = (float)((s9 - vcall_26_1));
                        if (s9 <= s10) goto loc_d2cb74;
                        x22 = (int64_t)((x22 + 8));
                    } while (x22 != local_20);
                }
                x22 = (int64_t)((x22 - 8));
                loc_d2cb74:
                auto v29_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(sret_x8)) + (*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x8) << 2)))) + 1);
                *(int32_t*)((char*)(*(int64_t*)(sret_x8)) + (*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x8) << 2)) = ((int32_t)(v29_1));
                x20 = (int64_t)((((int32_t)x20) - 1));
            } while (x20 > 0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    ((RtObject*)((x19 - 0x10)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x10));
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_d2cbe0;
            }
            x0 = (int64_t)(x20);
            loc_d2cbe0:
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_d2ca78:
        d0 = (double)(d8);
        goto loc_d2ca7c;
        loc_d2cc20:
        throw_length_error_0x5ac8b8(sret_x8);
        loc_d2cc28:
        throw_length_error_0x5ac8b8(&local_18);
        // 0xd2c8e4..0xd2ccf4: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 65 basic blocks (7 unwind)
    }

    // helper @ 0xd2ccf4 (328 bytes, 82 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2ccf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 60) != 0) goto loc_d2cde8;
            auto call_2_1 = operator_new@plt((x1 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((call_2_1 + (x1 << 4)));
            x9 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x19));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x10 != 0) {
                int64_t prev_x10_3 = x10;
                x10 = (int64_t)((x0 + ((x10 - 16) - ((x10 - 16) & 0xfffffffffffffff0))));
                x11 = (int64_t)(((x0 + (((int64_t)(prev_x10_3) >> 4) << 4)) - 8));
                x12 = (int64_t)(&vtable_ConstWeightedOption_int);
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = x12;
                    *(int64_t*)(x11) = *(int64_t*)((char*)(x22) - 0x8);
                    x11 = (int64_t)((x11 - 0x10));
                    x22 = (int64_t)((x22 - 16));
                } while (x19 != x22);
                *(int64_t*)(arg0) = x10;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x19 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x19) {
                    do {
                        auto vcall_6_1 = ((RtObject*)((x21 - 0x10)))->vfunc_0();
                        x0 = (int64_t)(vcall_6_1);
                        x21 = (int64_t)((x21 - 0x10));
                    } while (x19 != x21);
                }
                if (x19 == 0) {
                    loc_d2cdd8:
                    return x0;
                }
                loc_d2cdb8: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_d2cdb8;
        }
        goto loc_d2cdd8;
        loc_d2cde8:
        auto call_11_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_11_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_11_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_11_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xd2ccf4..0xd2ce3c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd2ce3c (1272 bytes, 318 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2ce3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_38 = 0;
        local_40 = 0;
        *(float*)(&local_30) = farg0;
        local_20 = 0;
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        x20 = (int64_t)(arg5);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(*(int64_t*)(arg4));
        x25 = (int64_t)(arg1);
        x28 = (int64_t)(((int32_t)(arg2)));
        d8 = (double)(farg0);
        if (x8 != *(int64_t*)(x23)) {
            loc_d2cea8: // loop header
            auto call_1_1 = sub_d2d3d0(arg0, (*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x8) + 8));
            nzcv = arm64_fcmp_nzcv(call_1_1, s8); // 0xd2cebc
            if (call_1_1 > s8) {
                x19 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - (x24 + 8))) >> 3));
                if ((*(int64_t*)((char*)(arg4) + 0x8) - (x24 + 8)) != 0) {
                    memmove@plt(x24);
                }
                *(int64_t*)((char*)(arg4) + 0x8) = (x24 + (x19 << 3));
                x8 = (int64_t)((x24 + (x19 << 3)));
                if (x8 != x24) goto loc_d2cea8;
                goto loc_d2cf04;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            x24 = (int64_t)((x24 + 8));
            if (x8 != x24) goto loc_d2cea8;
        }
        loc_d2cf04:
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xd2cf04
        if (s8 > 0.0f) {
            x22 = (int64_t)(((char*)(&local_18) + 8));
            s9 = (float)(1.0f);
            do {
                if (*(int64_t*)(arg4) == x8) goto loc_d2d104;
                auto call_10_1 = sub_a6246c(arg0);
                x19 = (int64_t)(*(int64_t*)(arg4));
                x24 = (int64_t)(call_10_1);
                int64_t prev_x25_10 = x25;
                x25 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
                x26 = (int64_t)(prev_x25_10);
                s10 = (float)(0.0f);
                if (x19 != x26) {
                    do {
                        auto vcall_11_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_2();
                        x19 = (int64_t)((x19 + 8));
                        s10 = (float)((s10 + vcall_11_1));
                    } while (x25 != x19);
                }
                auto call_12_1 = sub_155806c((x24 + 8), d9);
                x8 = (int64_t)(*(int64_t*)(arg4));
                x19 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
                s0 = (float)(call_12_1);
                if (x19 != x8) {
                    x19 = (int64_t)(x8);
                    s11 = (float)((s10 * s0));
                    do {
                        auto vcall_14_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_2();
                        nzcv = arm64_fcmp_nzcv((s10 - vcall_14_1), s11); // 0xd2cf9c
                        s10 = (float)((s10 - vcall_14_1));
                        if (s10 <= s11) goto loc_d2cfb8;
                        x19 = (int64_t)((x19 + 8));
                    } while (x19 != *(int64_t*)((char*)(arg4) + 0x8));
                }
                x19 = (int64_t)((x19 - 8));
                loc_d2cfb8:
                x1 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x8) + 8));
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x8));
                x19 = (int64_t)(*(int64_t*)(x19));
                if (x24 != x9) {
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_d2d000;
                    *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x24) = *(__int128*)(x1);
                    goto loc_d2d060;
                }
                sub_5ac6ac(&local_18);
                loc_d2d06c:
                auto call_29_1 = sub_d2d3d0(arg0, (*(int64_t*)((char*)(x19) + 0x8) + 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg4));
                x25 = (int64_t)(x26);
                s8 = (float)((s8 - call_29_1));
                if (x8 != x24) {
                    loc_d2d090: // loop header
                    auto call_30_1 = sub_d2d3d0(arg0, (*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x8) + 8));
                    nzcv = arm64_fcmp_nzcv(call_30_1, s8); // 0xd2d0a4
                    if (call_30_1 > s8) {
                        x19 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - (x24 + 8))) >> 3));
                        if ((*(int64_t*)((char*)(arg4) + 0x8) - (x24 + 8)) != 0) {
                            memmove@plt(x24);
                        }
                        *(int64_t*)((char*)(arg4) + 0x8) = (x24 + (x19 << 3));
                        x8 = (int64_t)((x24 + (x19 << 3)));
                        if (x8 != x24) goto loc_d2d090;
                        goto loc_d2d0ec;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
                    x24 = (int64_t)((x24 + 8));
                    if (x8 != x24) goto loc_d2d090;
                }
                loc_d2d0ec:
                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xd2d0f0
            } while (s8 > 0.0f);
            goto loc_d2d104;
        }
        x22 = (int64_t)(((char*)(&local_18) + 8));
        loc_d2d104:
        *(float*)(&local_34) = (*(float*)(&local_30) - s8);
        sub_644574(((char*)(&local_30) + 8), local_18, local_20, /* sret_x8= */ &local_30);
        auto v39_2 = ((((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)(x22) - local_18)) >> 3))) * 0xaaaaaaab))) < ((int32_t)x28)) ? ((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)(x22) - local_18)) >> 3))) * 0xaaaaaaab))) : ((int32_t)x28));
        local_50 = (int64_t)(((int32_t)(v39_2)));
        x22 = (int64_t)(v39_2);
        x23 = (int64_t)(((char*)(&local_30) + 8));
        if (arg5 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg5) + 0xf8));
            if (x19 != *(int64_t*)((char*)(arg5) + 0x100)) {
                *(int64_t*)(x19) = local_30;
                sub_603560((x19 + 0x8), x23);
                *(int32_t*)((char*)(x19) + 0x20) = ((int32_t)(local_50));
                *(int64_t*)((char*)(arg5) + 0xf8) = (*(int64_t*)((char*)(arg5) + 0xf8) + 40);
            } else {
                sub_d2e560((arg5 + 240), &local_30);
            }
        }
        auto call_43_1 = sub_d2d980(arg0, x25, &local_18, ((int32_t)x22));
        x0 = (int64_t)(call_43_1);
        if (x19 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_18);
                goto loc_d2d1e8;
            }
            x0 = (int64_t)(x19);
            loc_d2d1e8:
            auto call_51_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_51_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_38);
                goto loc_d2d230;
            }
            x0 = (int64_t)(x19);
            loc_d2d230:
            auto call_60_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_60_1);
        }
        return x0;
        loc_d2d000:
        x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_d2d050;
                goto loc_d2d05c;
            }
            local_8 = (int64_t)(x1);
            auto call_25_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x8) = x25;
            *(int64_t*)((char*)(x24) + 0x10) = call_25_1;
            *(int64_t*)(x24) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_8);
            x22 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            x24 = (int64_t)(call_25_1);
            loc_d2d050:
            memcpy@plt(x24, x1, x25);
            loc_d2d05c:
            *(uint8_t*)((char*)(x24) + x25) = 0;
            loc_d2d060:
            local_20 = (int64_t)((local_20 + 24));
            goto loc_d2d06c;
        }
        throw_length_error_0x5ac64c(x24);
        // 0xd2ce3c..0xd2d334: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 90 basic blocks (6 unwind)
    }

    // helper @ 0xd2d3d0 (1456 bytes, 364 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2d3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0;
        auto call_0_1 = sub_d2e754((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 16));
        x21 = (int64_t)(arg1);
        x25 = (int64_t)(__tp_idr_el0());
        if (x0 != 0) {
            s8 = (float)(*(float*)((char*)(x0) + 0x28));
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x22 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x22 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5e5924((x22 + 8), arg1);
            x23 = (int64_t)(call_4_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x22 = (int64_t)RtWeakPtr_Resolve((x23 + 224));
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            s8 = (float)(*(float*)((char*)(x22) + 0xbc));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d2d8ec;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x22 != 0) goto loc_d2d5c8;
                    goto loc_d2d5d8;
                }
                auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_21_1);
                loc_d2d5c8:
                memcpy@plt(x23, x21, x22);
                loc_d2d5d8:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            s8 = (float)(simd_scvtf(s8)); // 0xd2d5ec
            *(float*)(&local_38) = s8;
            auto call_24_1 = sub_7a082c(&local_18, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x21 = (int64_t)(call_24_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x27 = (int64_t)((&local_20 | 1));
            if (x24 != 0) {
                x13 = (int64_t)((x24 - 1));
                x14 = (int64_t)(((x24 - 1) & x24));
                if ((x13 & x24) == 0) goto loc_d2d640;
                x26 = (int64_t)(x21);
                if ((uint64_t)(x26) < (uint64_t)(x24)) goto loc_d2d644;
                x26 = (int64_t)((x21 - (((uint64_t)(x21) / (uint64_t)(x24)) * x24)));
                goto loc_d2d644;
            }
            loc_d2d750:
            auto call_51_1 = operator_new@plt(48);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int64_t*)((char*)(call_51_1) + 0x20) = local_30;
            *(__int128*)((char*)(call_51_1) + 0x10) = *(__int128*)(&local_20);
            *(int32_t*)((char*)(call_51_1) + 0x28) = ((int32_t)(local_38));
            *(int64_t*)(call_51_1) = 0;
            *(int64_t*)((char*)(call_51_1) + 0x8) = x21;
            x22 = (int64_t)(call_51_1);
            s0 = (float)(*(float*)((char*)(arg0) + 0x30));
            s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x28) + 1)))));
            if (x24 != 0) {
                nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x24)))), s1); // 0xd2d79c
                if ((s0 * ((float)((uint64_t)(x24)))) >= s1) goto loc_d2d820;
            }
            x8 = (int64_t)((x24 << 1));
            if ((uint64_t)(x24) >= (uint64_t)(3)) {
                x9 = (int64_t)((((x24 - 1) & x24) != 0));
            } else {
                x9 = 1;
            }
            auto v56_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
            sub_d2e90c(x20, v56_1, (s1 / s0));
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((x8 & x24) != 0) {
                if ((uint64_t)(x21) >= (uint64_t)(x24)) goto loc_d2d818;
                x26 = (int64_t)(x21);
                goto loc_d2d820;
            }
            x26 = (int64_t)((x8 & x21));
            loc_d2d820:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + (x26 << 3)));
            x9 = (int64_t)(*(int64_t*)(x20));
            if (x8 != 0) {
                *(int64_t*)(x22) = *(int64_t*)(x8);
            } else {
                *(int64_t*)(x22) = *(int64_t*)((arg0 + 0x20));
                *(int64_t*)((arg0 + 0x20)) = x22;
                *(int64_t*)((char*)(x9) + (x26 << 3)) = (arg0 + 0x20);
                x8 = (int64_t)(*(int64_t*)(x22));
                if (x8 == 0) goto loc_d2d888;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                x9 = (int64_t)((x24 - 1));
                if ((x9 & x24) != 0) {
                    if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_d2d87c;
                    x8 = (int64_t)((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)));
                    goto loc_d2d87c;
                }
                x8 = (int64_t)((x8 & x9));
                loc_d2d87c:
                x8 = (int64_t)((*(int64_t*)(x20) + (x8 << 3)));
            }
            *(int64_t*)(x8) = x22;
            loc_d2d888:
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
            if (((int32_t)((((int32_t)(local_20)) & 1))) != 0) {
                loc_d2d8a0:
                operator_delete@plt(local_30);
            }
            loc_d2d8a8:
            auto call_74_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_74_1);
        }
        return d8;
        loc_d2d640:
        x26 = (int64_t)((x13 & x21));
        loc_d2d644:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + (x26 << 3)));
        if (x8 != 0) {
            x28 = (int64_t)(*(int64_t*)(x8));
            if (x28 != 0) {
                local_4 = (int64_t)(((int32_t)((((int32_t)(local_20)) & 1))));
                x22 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                x23 = (int64_t)(((((local_20) & 1) == 0) ? x27 : local_30));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                    if (x8 != x21) {
                        if (x14 != 0) {
                            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_d2d6ac;
                            if ((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)) == x26) goto loc_d2d6b4;
                            goto loc_d2d74c;
                        }
                        x8 = (int64_t)((x8 & x13));
                        loc_d2d6ac:
                        if (x8 != x26) goto loc_d2d74c;
                    }
                    loc_d2d6b4:
                    auto v40_1 = (((((int32_t)(*(uint8_t*)((x28 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0x10))) >> 1) : *(int64_t*)((char*)((x28 + 0x10)) + 0x8));
                    x8 = (int64_t)((x28 + 0x10));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x28 + 0x10))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)((x28 + 0x10)));
                    if (v40_1 == x22) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x20) : (x8 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x22 == 0) goto loc_d2d804;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x23);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d2d744;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_d2d804;
                        }
                        if (x22 == 0) goto loc_d2d804;
                        auto call_48_1 = memcmp@plt(x0, x23, x22);
                        x20 = (int64_t)(x25);
                        if (((int32_t)(call_48_1)) == 0) goto loc_d2d804;
                    }
                    loc_d2d744:
                    x28 = (int64_t)(*(int64_t*)(x28));
                } while (x28 != 0);
            }
            loc_d2d74c:
        }
        goto loc_d2d750;
        loc_d2d804:
        if (((int32_t)(local_4)) == 0) {
            goto loc_d2d8a8;
        }
        goto loc_d2d8a0;
        loc_d2d818:
        x26 = (int64_t)((x21 - (((uint64_t)(x21) / (uint64_t)(x24)) * x24)));
        goto loc_d2d820;
        loc_d2d8ec:
        throw_length_error_0x5ac64c(&local_20);
        // 0xd2d3d0..0xd2d980: 364 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 94 basic blocks (7 unwind)
    }

    // helper @ 0xd2d980 (1388 bytes, 347 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2d980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (*(int64_t*)((char*)(x19) + 0x38) == 0) {
            auto call_1_1 = WaveManagerModuleProperties_getRtClass_0x8cf870();
            auto call_1_2 = sub_6b1de8(arg1, call_1_1);
            *(int64_t*)((char*)(arg0) + 0x38) = call_1_2;
            sub_d2deec(arg1, /* sret_x8= */ &local_18);
            RtWeakPtr_CopyAssign_0x14d920c((*(int64_t*)((char*)(arg0) + 0x38) + 128), &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        }
        x19 = (int64_t)RtWeakPtr_Resolve((x23 + 128));
        sub_d2df98(arg1, /* sret_x8= */ &local_50);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
        *(int32_t*)((char*)(x22) + 0x70) = ((int32_t)x20);
        x20 = (int64_t)(*(int64_t*)(arg2));
        x23 = (int64_t)(&local_18);
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x20 != x26) {
            x21 = (int64_t)("Z");
            x25 = (int64_t)(((char*)(&local_58) + 8));
            x27 = (int64_t)((x23 | 4));
            x28 = 5;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                sub_14cf60c(x20, /* sret_x8= */ &local_18);
                auto call_12_3 = sub_14d8788();
                auto call_12_4 = sub_14d8934(call_12_3, ((((local_18) & 1) == 0) ? x27 : x23));
                local_30 = (int64_t)(((int32_t)(call_12_4)));
                auto call_12_5 = sub_14d8788();
                sub_14d89c4(call_12_5, local_30);
                auto call_12_7 = sub_14d8788();
                auto call_12_8 = sub_14d896c(call_12_7, local_30);
                local_38 = (int64_t)(call_12_8);
                auto call_12_9 = sub_14d8788();
                auto call_12_10 = sub_14d8934(call_12_9, x21);
                local_8 = (int64_t)(((int32_t)(call_12_10)));
                auto call_12_11 = sub_14d8788();
                sub_14d89c4(call_12_11, local_8);
                auto call_12_13 = sub_14d8788();
                auto call_12_14 = sub_14d896c(call_12_13, local_8);
                sub_14d913c(&local_40, &local_30, &local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_40);
                sub_14d91c8(&local_58, &local_48);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                auto call_12_21 = sub_14d8788();
                sub_14d89ec(call_12_21, local_8);
                auto call_12_23 = sub_14d8788();
                sub_14d89ec(call_12_23, local_30);
                local_38 = (int64_t)(g_data_0x1c48058);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
                if (x23 != *(int64_t*)((char*)(x22) + 0x68)) {
                    RtWeakPtr_InitNull_0x14d90dc(x23);
                    RtWeakPtr_CopyAssign_0x14d920c(x23, &local_58);
                    *(uint8_t*)((char*)(x23) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(x25) + 0x4)));
                    *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(*(int32_t*)(x25)));
                    *(int64_t*)((char*)(x22) + 0x60) = (*(int64_t*)((char*)(x22) + 0x60) + 16);
                } else {
                    sub_8da5e8((x22 + 88), &local_58);
                }
                RtWeakPtr_Reset_0x14d9154(&local_58);
                x20 = (int64_t)((x20 + 24));
            } while (x26 != x20);
        }
        local_18 = 0;
        local_28 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_50);
        sub_8db024(&local_18, &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
        if (x0 != *(int64_t*)((char*)(x19) + 0x38)) {
            sub_80c95c(x0, &local_18);
            *(int64_t*)((char*)(x19) + 0x30) = (*(int64_t*)((char*)(x19) + 0x30) + 24);
            if (x20 != 0) goto loc_d2dd00;
            goto loc_d2dd34;
        }
        sub_a65bf4((x19 + 40), &local_18);
        if (x20 != 0) {
            loc_d2dd00:
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_18);
                goto loc_d2dd2c;
            }
            x0 = (int64_t)(x20);
            loc_d2dd2c:
            operator_delete@plt(x0);
        }
        loc_d2dd34:
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_31_1);
        return x0;
        // 0xd2d980..0xd2deec: 347 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 70 basic blocks (16 unwind)
    }

    // helper @ 0xd2deec (172 bytes, 43 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2deec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = WaveManagerProperties_getRtClass_0x8ce544(arg0);
        sub_6b20e8(arg0, call_0_1, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xd2deec..0xd2df98: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xd2df98 (172 bytes, 43 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2df98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = SpawnZombiesJitteredWaveActionProps_getRtClass_0x5dd1f8(arg0);
        sub_6b20e8(arg0, call_0_1, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xd2df98..0xd2e044: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xd2e13c (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2e13c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_d2e25c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d2e1e8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d2e1e8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d2e1f4: // loop header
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
        loc_d2e25c:
        x23 = 0;
        goto loc_d2e1f4;
        // 0xd2e13c..0xd2e280: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd2e280 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2e280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_d2e3a0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d2e32c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d2e32c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d2e338: // loop header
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
        loc_d2e3a0:
        x23 = 0;
        goto loc_d2e338;
        // 0xd2e280..0xd2e3c4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd2e3d0 (400 bytes, 100 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2e3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_d2e53c;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_d2e478;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_d2e478:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_d2e480: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = &vtable_ConstWeightedOption_int;
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)((x0 + (x24 << 4)));
            x9 = (int64_t)(((x0 + (x23 << 4)) + 16));
            x10 = (int64_t)(&vtable_ConstWeightedOption_int);
            x11 = (int64_t)((x22 - x19));
            x12 = (int64_t)((x0 + (x23 << 4)));
            if (x11 != 0) {
                x11 = (int64_t)(((x23 - 1) - ((uint64_t)((x11 - 16)) >> 4)));
                x12 = (int64_t)((x12 - 8));
                do {
                    *(int64_t*)((char*)(x12) - 0x8) = x10;
                    *(int64_t*)(x12) = *(int64_t*)((char*)(x22) - 0x8);
                    x12 = (int64_t)((x12 - 0x10));
                    x22 = (int64_t)((x22 - 16));
                } while (x19 != x22);
                *(int64_t*)(arg0) = (x0 + (x11 << 4));
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x19 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x19) {
                    do {
                        auto vcall_11_1 = ((RtObject*)((x21 - 0x10)))->vfunc_0();
                        x0 = (int64_t)(vcall_11_1);
                        x21 = (int64_t)((x21 - 0x10));
                    } while (x19 != x21);
                }
                if (x19 == 0) {
                    loc_d2e528:
                    return x0;
                }
                loc_d2e504: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x12;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_d2e504;
            goto loc_d2e528;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d2e53c:
        x0 = 0;
        goto loc_d2e480;
        // 0xd2e3d0..0xd2e560: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xd2e560 (500 bytes, 125 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2e560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x24 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_d2e72c;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_d2e5f0: // loop header
            *(int64_t*)((x21 + (x22 * 40))) = *(int64_t*)(arg1);
            auto call_4_1 = sub_603560(((x21 + (x22 * 40)) + 0x8), (arg1 + 0x8));
            *(int32_t*)((char*)((x21 + (x22 * 40))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x21 + (x24 * 40)));
            x9 = (int64_t)(((x21 + (x22 * 40)) + 40));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            int64_t prev_x22_4 = x22;
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x21 + (prev_x22_4 * 40)));
            if (x11 != x22) {
                x10 = 0;
                x12 = (int64_t)((x22 - x11));
                do {
                    *(int64_t*)((char*)((x23 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(int64_t*)((char*)((x23 + x10)) - 0x20) = 0;
                    *(__int128*)((char*)((x23 + x10)) - 0x20) = *(__int128*)((char*)((x11 + x10)) - 0x20);
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = *(int64_t*)((char*)((x11 + x10)) - 0x10);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x20) = 0;
                    *(int32_t*)((char*)((x23 + x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x8)));
                    x10 = (int64_t)((x10 - 40));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x23 = (int64_t)((x23 + x10));
                goto loc_d2e68c;
            }
            x20 = (int64_t)(x22);
            loc_d2e68c:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x20) {
                do {
                    x19 = (int64_t)((x22 - 40));
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                    if (x21 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        if (x8 != x21) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x21 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                            goto loc_d2e6e0;
                        }
                        x0 = (int64_t)(x21);
                        loc_d2e6e0:
                        *(int64_t*)((char*)(x22) - 0x18) = x21;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x22 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d2e72c:
        x21 = 0;
        goto loc_d2e5f0;
        // 0xd2e560..0xd2e754: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xd2e754 (440 bytes, 110 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2e754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = sub_7a082c(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
            x25 = (int64_t)((x24 - 1));
            x26 = (int64_t)(((x24 - 1) & x24));
            if ((x25 & x24) != 0) {
                x27 = (int64_t)(x19);
                if ((uint64_t)(x27) < (uint64_t)(x24)) goto loc_d2e7dc;
                x27 = (int64_t)((x19 - (((uint64_t)(x19) / (uint64_t)(x24)) * x24)));
                goto loc_d2e7dc;
            }
            x27 = (int64_t)((x25 & x19));
            loc_d2e7dc:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x27 << 3)));
            if (x8 != 0) {
                x20 = (int64_t)(*(int64_t*)(x8));
                if (x20 == 0) goto loc_d2e8d0;
                auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(v7_1);
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
                loc_d2e80c: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x8 == x19) {
                    auto v9_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1) : *(int64_t*)((char*)((x20 + 0x10)) + 0x8));
                    x8 = (int64_t)((x20 + 0x10));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)((x20 + 0x10)));
                    if (v9_1 != x21) goto loc_d2e8a8;
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x20) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) != 0) goto loc_d2e8b4;
                    if (x21 == 0) goto loc_d2e8d0;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d2e8a8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_d2e8d0;
                }
                if (x26 != 0) {
                    if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_d2e8a0;
                    if ((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)) == x27) goto loc_d2e8a8;
                    goto loc_d2e8cc;
                }
                x8 = (int64_t)((x8 & x25));
                loc_d2e8a0:
                if (x8 == x27) {
                    loc_d2e8a8: // loop header
                    x20 = (int64_t)(*(int64_t*)(x20));
                    if (x20 != 0) goto loc_d2e80c;
                    goto loc_d2e8d0;
                }
            }
        }
        loc_d2e8cc:
        x20 = 0;
        loc_d2e8d0:
        return x20;
        loc_d2e8b4:
        if (x21 != 0) {
            auto call_25_1 = memcmp@plt(x0, x22, x21);
            if (((int32_t)(call_25_1)) != 0) goto loc_d2e8a8;
        }
        goto loc_d2e8d0;
        // 0xd2e754..0xd2e90c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0xd2e90c (232 bytes, 58 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2e90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 - 1));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            x20 = 2;
        } else {
            if ((x8 & arg1) != 0) {
                auto call_3_1 = std_next_prime@plt(arg1);
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)(call_3_1);
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x20) > (uint64_t)(x21)) {
            loc_d2e95c: // loop header
            return sub_d2e9f4();
        }
        if ((nzcv & 2u) == 0u) {
            if ((uint64_t)(x21) >= (uint64_t)(3)) {
                x8 = (int64_t)((((x21 - 1) & x21) == 0));
            } else {
                x8 = 0;
            }
            auto v11_1 = ((uint64_t)ceilf((((float)((uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)))) / *(float*)((char*)(arg0) + 0x20))));
            x0 = (int64_t)(v11_1);
            if (((int32_t)x8) != 0) {
                if ((uint64_t)(x0) < (uint64_t)(2)) goto loc_d2e9cc;
                x8 = (int64_t)((((uint64_t)((x0 - 1)) == 0ULL) ? 64 : __builtin_clzll((uint64_t)((x0 - 1))))); // 0xd2e9b4
                x0 = (int64_t)((1 << ((64 - x8) & 63)));
                goto loc_d2e9cc;
            }
            auto call_14_1 = std_next_prime@plt();
            x0 = (int64_t)(call_14_1);
            loc_d2e9cc:
            if ((uint64_t)((((uint64_t)(x20) < (uint64_t)(x0)) ? x0 : x20)) < (uint64_t)(x21)) {
                goto loc_d2e95c;
            }
        }
        return x0;
        // 0xd2e90c..0xd2e9f4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xd2e9f4 (664 bytes, 166 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2e9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x14 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            if (((uint64_t)(arg1) >> 61) != 0) goto loc_d2ec38;
            auto call_2_1 = operator_new@plt((arg1 << 3));
            *(int64_t*)(arg0) = call_2_1;
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != 0) {
                auto call_3_1 = operator_delete@plt(x8);
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = arg1;
            x8 = 0;
            do {
                *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x8 << 3)) = 0;
                x8 = (int64_t)((x8 + 1));
            } while (arg1 != x8);
            x8 = (int64_t)((arg0 + 0x10));
            x24 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            if (*(int64_t*)(x8) == 0) {
                loc_d2ec18:
                return x0;
            }
            x14 = (int64_t)(((arg1 - 1) & arg1));
            x22 = (int64_t)((arg1 - 1));
            x28 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x14 == 0) goto loc_d2eaa8;
            if ((uint64_t)(x28) < (uint64_t)(arg1)) goto loc_d2eaac;
            x28 = (int64_t)((x28 - (((uint64_t)(x28) / (uint64_t)(arg1)) * arg1)));
            goto loc_d2eaac;
        }
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        goto loc_d2ec18;
        loc_d2eaa8:
        x28 = (int64_t)((x28 & x22));
        loc_d2eaac:
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x28 << 3)) = x8;
        x26 = (int64_t)(*(int64_t*)(x24));
        if (x26 != 0) {
            local_0 = (int64_t)(x14);
            do {
                x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x14 != 0) {
                    if ((uint64_t)(x27) >= (uint64_t)(x20)) {
                        x27 = (int64_t)((x27 - (((uint64_t)(x27) / (uint64_t)(x20)) * x20)));
                    }
                    if (x27 != x28) goto loc_d2eaf8;
                    loc_d2eae4: // loop header
                    x24 = (int64_t)(x26);
                    goto loc_d2ec10;
                }
                x27 = (int64_t)((x27 & x22));
                if (x27 == x28) goto loc_d2eae4;
                loc_d2eaf8:
                x8 = (int64_t)(*(int64_t*)(x19));
                if (*(int64_t*)((char*)(x8) + (x27 << 3)) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(x26);
                    if (x8 != 0) {
                        auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) + 0x10)) >> 1) : *(int64_t*)((char*)(x26) + 0x18));
                        local_18 = (int64_t)((-((uint64_t)(*(uint8_t*)((char*)(x26) + 0x10)) >> 1)));
                        x16 = (int64_t)(*(uint8_t*)((char*)(x26) + 0x10));
                        x17 = (int64_t)((x26 + 17));
                        x21 = (int64_t)(v24_1);
                        x25 = (int64_t)(x26);
                        loc_d2eb34: // loop header
                        auto v25_1 = (((((int32_t)(*(uint8_t*)((x8 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x8 + 0x10))) >> 1) : *(int64_t*)((char*)((x8 + 0x10)) + 0x8));
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)((x8 + 0x10));
                        x9 = (int64_t)(*(uint8_t*)((prev_x8_25 + 0x10)));
                        x23 = (int64_t)(x25);
                        x25 = (int64_t)(prev_x8_25);
                        if (x21 == v25_1) {
                            x0 = (int64_t)((((((int32_t)x16) & 1) == 0) ? x17 : *(int64_t*)((char*)(x26) + 0x20)));
                            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x20) : (x8 + 1)));
                            if ((((int32_t)x16) & 1) == 0) {
                                if (x21 == 0) goto loc_d2ebcc;
                                x8 = (int64_t)(local_18);
                                x9 = (int64_t)(x17);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d2ebd8;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_d2ebcc;
                            }
                            if (x21 != 0) {
                                auto call_33_1 = memcmp@plt(x0, x1, x21);
                                x0 = (int64_t)(call_33_1);
                                x14 = (int64_t)(local_0);
                                x19 = (int64_t)(local_8);
                                x20 = (int64_t)(x16);
                                if (((int32_t)(x0)) != 0) goto loc_d2ebd8;
                            }
                            loc_d2ebcc:
                            x8 = (int64_t)(*(int64_t*)(x25));
                            x23 = (int64_t)(x25);
                            if (x8 != 0) goto loc_d2eb34;
                        }
                    }
                    loc_d2ebd8:
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + (x27 << 3)));
                    *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + (x27 << 3))) = x26;
                    goto loc_d2ec10;
                }
                *(int64_t*)((char*)(x8) + (x27 << 3)) = x24;
                x24 = (int64_t)(x26);
                x28 = (int64_t)(x27);
                loc_d2ec10:
                x26 = (int64_t)(*(int64_t*)(x24));
            } while (x26 != 0);
        }
        goto loc_d2ec18;
        loc_d2ec38:
        auto call_39_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_39_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_39_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_39_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xd2e9f4..0xd2ec8c: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x14ee6b0 (464 bytes, 116 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
        x20 = (int64_t)((arg0 + 416));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if (x8 != 0) {
            x9 = (int64_t)(*(int32_t*)(arg1));
            x10 = (int64_t)((x8 - 1));
            x11 = (int64_t)(((x8 - 1) & x8));
            if ((x10 & x8) != 0) {
                x12 = (int64_t)(x9);
                if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14ee718;
                x12 = (int64_t)((x9 - (((uint64_t)(x9) / (uint64_t)(x8)) * x8)));
                goto loc_14ee718;
            }
            x12 = (int64_t)((x10 & x9));
            loc_14ee718:
            x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + (x12 << 3)));
            if (x13 != 0) {
                x1 = (int64_t)(*(int64_t*)(x13));
                if (x1 != 0) {
                    loc_14ee72c: // loop header
                    x13 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
                    if (x13 == x9) {
                        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x10))) != ((int32_t)x9)) goto loc_14ee774;
                        goto loc_14ee83c;
                    }
                    if (x11 != 0) {
                        if ((uint64_t)(x13) < (uint64_t)(x8)) goto loc_14ee76c;
                        if ((x13 - (((uint64_t)(x13) / (uint64_t)(x8)) * x8)) == x12) goto loc_14ee774;
                        goto loc_14ee77c;
                    }
                    x13 = (int64_t)((x13 & x10));
                    loc_14ee76c:
                    if (x13 == x12) {
                        loc_14ee774:
                        x1 = (int64_t)(*(int64_t*)(x1));
                        if (x1 != 0) goto loc_14ee72c;
                    }
                }
            }
        }
        loc_14ee77c: // loop header
        auto call_17_1 = sub_14d9170(arg2);
        if (call_17_1 != 0) {
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(arg2);
            if (((int32_t)(call_18_1)) != ((int32_t)(*(int32_t*)(arg0)))) goto loc_14ee810;
            auto call_19_1 = sub_14d9184(arg2);
            x23 = (int64_t)(((int32_t)(call_19_1)));
            if ((uint64_t)(((int32_t)(x23))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) goto loc_14ee810;
            auto call_20_1 = sub_14d91a0(arg2);
            x0 = 0;
            x8 = (int64_t)(((int32_t)(call_20_1)));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x23)) * (uint64_t)(uint32_t)(48))));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x9 == 0) goto loc_14ee814;
            if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee814;
            auto call_22_1 = sub_14ee880(x20, arg1);
            *(int64_t*)(call_22_1) = *(int64_t*)((char*)((x22 + (((int32_t)x23) * 48))) + 0x20);
            *(int32_t*)((char*)(call_22_1) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x23) * 48))) + 0x28)));
        }
        x0 = 1;
        loc_14ee814:
        return x0;
        loc_14ee810:
        x0 = 0;
        goto loc_14ee814;
        loc_14ee83c:
        if (x1 == 0) goto loc_14ee77c;
        sub_14f7a98(x20, /* sret_x8= */ sp);
        if (x23 == 0) goto loc_14ee77c;
        if (((int32_t)(local_10)) != 0) {
            auto call_30_1 = sub_14d8788();
            sub_14d89ec(call_30_1, *(int32_t*)((char*)(x23) + 0x10));
        }
        operator_delete@plt(x23);
        goto loc_14ee77c;
        // 0x14ee6b0..0x14ee880: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x14ee880 (620 bytes, 155 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(arg1);
        x20 = (int64_t)(*(int32_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 - 1));
            x9 = (int64_t)(((x22 - 1) & x22));
            if ((x8 & x22) == 0) goto loc_14ee8e0;
            x23 = (int64_t)(x20);
            if ((uint64_t)(x22) > (uint64_t)(x23)) goto loc_14ee8e4;
            x23 = (int64_t)((x20 - (((uint64_t)(x20) / (uint64_t)(x22)) * x22)));
            goto loc_14ee8e4;
        }
        loc_14ee940:
        sub_14f7bb4(arg0, x20, g_data_0x1c4c626, &local_8, sp, /* sret_x8= */ &local_10);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1)))));
        if (x22 != 0) {
            nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x22)))), s1); // 0x14ee97c
            if ((s0 * ((float)((uint64_t)(x22)))) >= s1) goto loc_14ee9f0;
        }
        x8 = (int64_t)((x22 << 1));
        if ((uint64_t)(x22) >= (uint64_t)(3)) {
            x9 = (int64_t)((((x22 - 1) & x22) != 0));
        } else {
            x9 = 1;
        }
        auto v22_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
        sub_14f7c70(arg0, v22_1, (s1 / s0));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((x8 & x22) != 0) {
            if ((uint64_t)(x22) <= (uint64_t)(x20)) goto loc_14ee9e8;
            x23 = (int64_t)(x20);
            goto loc_14ee9f0;
        }
        x23 = (int64_t)((x8 & x20));
        loc_14ee9f0:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x23 << 3)));
        if (x8 != 0) {
            *(int64_t*)(local_10) = *(int64_t*)(x8);
            *(int64_t*)(x8) = local_10;
        } else {
            *(int64_t*)(local_10) = *(int64_t*)((arg0 + 0x10));
            *(int64_t*)((arg0 + 0x10)) = local_10;
            *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x23 << 3)) = (arg0 + 0x10);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(*(int64_t*)(local_10));
            if (*(int64_t*)(x8) != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                x10 = (int64_t)((x22 - 1));
                if ((x10 & x22) != 0) {
                    if ((uint64_t)(x9) < (uint64_t)(x22)) goto loc_14eea68;
                    x9 = (int64_t)((x9 - (((uint64_t)(x9) / (uint64_t)(x22)) * x22)));
                    goto loc_14eea68;
                }
                x9 = (int64_t)((x9 & x10));
                loc_14eea68:
                *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x9 << 3)) = x8;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        local_10 = 0;
        x10 = (int64_t)(local_10);
        loc_14eea84:
        return (x10 + 32);
        loc_14ee8e0:
        x23 = (int64_t)((x8 & x20));
        loc_14ee8e4:
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x23 << 3)));
        if (x10 != 0) {
            loc_14ee8f0: // loop header
            x10 = (int64_t)(*(int64_t*)(x10));
            if (x10 != 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                if (x11 != x20) {
                    if (x9 != 0) {
                        if ((uint64_t)(x11) < (uint64_t)(x22)) goto loc_14ee928;
                        if ((x11 - (((uint64_t)(x11) / (uint64_t)(x22)) * x22)) == x23) goto loc_14ee930;
                        goto loc_14ee940;
                    }
                    x11 = (int64_t)((x11 & x8));
                    loc_14ee928:
                    if (x11 != x23) goto loc_14ee940;
                }
                loc_14ee930:
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x10))) != ((int32_t)x20)) goto loc_14ee8f0;
                goto loc_14eea84;
            }
        }
        goto loc_14ee940;
        loc_14ee9e8:
        x23 = (int64_t)((x20 - (((uint64_t)(x20) / (uint64_t)(x22)) * x22)));
        goto loc_14ee9f0;
        // 0x14ee880..0x14eeaec: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // helper @ 0x14f7a98 (284 bytes, 71 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f7a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg1) + 0x8) - (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)) / (uint64_t)(*(int64_t*)((char*)(arg0) + 0x8))) * *(int64_t*)((char*)(arg0) + 0x8)));
        auto v0_2 = (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x8))) ? *(int64_t*)((char*)(arg1) + 0x8) : v0_1);
        auto v0_3 = ((((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg0) + 0x8)) != 0) ? v0_2 : ((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg1) + 0x8)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (v0_3 << 3)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x12 = (int64_t)(v0_3);
        x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x14 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg0) + 0x8)));
        x15 = (int64_t)(*(int64_t*)(arg0));
        do {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(*(int64_t*)(x9));
            x10 = (int64_t)(prev_x9_1);
        } while (x10 != x1);
        x9 = (int64_t)((x0 + 16));
        if (x10 != x9) {
            x16 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            if (x14 == 0) goto loc_14f7b2c;
            if ((uint64_t)(x16) >= (uint64_t)(x11)) {
                x16 = (int64_t)((x16 - (((uint64_t)(x16) / (uint64_t)(x11)) * x11)));
            }
            if (x16 == x12) goto loc_14f7b4c;
        }
        do {
            x16 = (int64_t)(*(int64_t*)(x1));
            if (x16 != 0) {
                x16 = (int64_t)(*(int64_t*)((char*)(x16) + 0x8));
                if (x14 != 0) {
                    if ((uint64_t)(x16) >= (uint64_t)(x11)) {
                        x16 = (int64_t)((x16 - (((uint64_t)(x16) / (uint64_t)(x11)) * x11)));
                    }
                    if (x16 != x12) goto loc_14f7b48;
                    goto loc_14f7b4c;
                }
                if ((x16 & x13) == x12) goto loc_14f7b4c;
            }
            loc_14f7b48:
            *(int64_t*)((char*)(x15) + (x12 << 3)) = 0;
            loc_14f7b4c:
            x15 = (int64_t)(*(int64_t*)(x1));
            if (x15 != 0) {
                x15 = (int64_t)(*(int64_t*)((char*)(x15) + 0x8));
                if (x14 == 0) goto loc_14f7ba4;
                if ((uint64_t)(x15) >= (uint64_t)(x11)) {
                    x15 = (int64_t)((x15 - (((uint64_t)(x15) / (uint64_t)(x11)) * x11)));
                }
                if (x15 != x12) {
                    loc_14f7b74: // loop header
                    *(int64_t*)((char*)(*(int64_t*)(x0)) + (x15 << 3)) = x10;
                }
            }
            loc_14f7b7c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x1);
            *(int64_t*)(x1) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x18) - 1);
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(x8) + 0x8) = x9;
            *(uint8_t*)((char*)(x8) + 0x10) = 1;
            return x0;
            loc_14f7b2c:
        } while ((x16 & x13) != x12);
        goto loc_14f7b4c;
        loc_14f7ba4:
        x15 = (int64_t)((x15 & x13));
        if (x15 != x12) goto loc_14f7b74;
        goto loc_14f7b7c;
        // 0x14f7a98..0x14f7bb4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x14f7bb4 (188 bytes, 47 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f7bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 16);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x10) = ((int32_t)(*(int32_t*)(*(int64_t*)(arg3))));
        auto call_0_2 = sub_14d8788();
        sub_14d89c4(call_0_2, *(int32_t*)((char*)(call_0_1) + 0x10));
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d896c(call_0_4, *(int32_t*)((char*)(call_0_1) + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x18) = call_0_5;
        auto call_0_6 = sub_14dc620((call_0_1 + 32));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        *(int64_t*)(call_0_1) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg1;
        return call_0_6;
        // 0x14f7bb4..0x14f7c70: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (3 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2429a18) ---
    //   [0] 0xd2e048  own implementation (rendered above); introduced by LevelGenModule; deleting destructor (calls operator delete)
    //   [1] 0xd2e0c4  own implementation (rendered above); introduced by LevelGenModule; deleting destructor (calls operator delete)
    //   [2] 0xd2b648  own implementation (rendered above); introduced by LevelGenModule; deleting destructor (calls operator delete)
};
