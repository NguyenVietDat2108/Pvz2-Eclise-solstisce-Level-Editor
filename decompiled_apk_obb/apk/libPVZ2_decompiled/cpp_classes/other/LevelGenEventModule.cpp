// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenEventModule | VTable: 0x24d10e0 (3 virtual slots) | type_info 0x24d1100
// C++ name: LevelGenEventModule
// Inheritance (RTTI primary bases): LevelGenEventModule -> LevelGenModule
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenEventModule : public LevelGenModule {
public:
    // vtable[1] @ 0x13f050c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13f050c..0x13f0510: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13ef244 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = DangerRoomLevelDesignerProperties_getRtClass_0x1332340(this);
        auto call_0_2 = sub_6b1de8(arg1, call_0_1);
        auto call_0_3 = sub_a6246c(this);
        auto call_0_4 = sub_a24b00(call_0_3, 0, 0x7fffffff);
        *(int32_t*)((char*)(call_0_2) + 0x7c) = ((int32_t)(call_0_4));
        auto call_0_5 = sub_602f08(arg3, arg2);
        sub_13ef308(this, call_0_5, arg3, call_0_2, arg4);
        sub_13ef5cc(this, call_0_5, arg3, call_0_2, arg4);
        sub_13ef774(this, call_0_5, arg3, call_0_2, arg4);
        return 1;
        // 0x13ef244..0x13ef308: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x602f08 (52 bytes, 13 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_602f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_608214((arg0 + 64));
        return (((arg0 + 72) == call_0_1) ? 0 : (call_0_1 + 56));
        // 0x602f08..0x602f3c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x603064 (296 bytes, 74 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_603064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 144));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (*(int64_t*)((char*)(x0) + 0x88) != (x0 + 144)) {
            x8 = 0;
            x9 = 0;
            loc_6030b0:
            x10 = (int64_t)((x22 + 56));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                *(int64_t*)(x8) = x10;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x8 != 0) goto loc_6030f0;
                goto loc_603100;
            }
            auto call_6_1 = sub_608468(sret_x8, sp);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_6030f0: // loop header
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_7);
                if (x22 != 0) goto loc_6030f0;
                goto loc_60312c;
            }
            loc_603100:
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                do {
                    bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
                } while (cond_10);
                loc_60312c:
                if (x22 != x21) goto loc_6030ac;
                goto loc_603144;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_6030ac;
        }
        loc_603144:
        return x0;
        loc_6030ac: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        goto loc_6030b0;
        // 0x603064..0x60318c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x60318c (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60318c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_6085ac((arg0 + 136));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 144) != x0) {
            x20 = (int64_t)((x0 + 96));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
            if (x22 != x20) {
                x8 = 0;
                x9 = 0;
                loc_6031f0:
                x10 = (int64_t)((x22 + 56));
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int64_t*)(x8) = x10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                    if (x8 != 0) goto loc_603230;
                    goto loc_603240;
                }
                auto call_7_1 = sub_6086bc(sret_x8, sp);
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x8 != 0) {
                    loc_603230: // loop header
                    int64_t prev_x8_8 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_8);
                    if (x22 != 0) goto loc_603230;
                    goto loc_60326c;
                }
                loc_603240:
                x8 = (int64_t)((x22 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                    do {
                        bool cond_11 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_11 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_11) + 0x10)));
                    } while (cond_11);
                    loc_60326c:
                    if (x22 != x20) goto loc_6031ec;
                    goto loc_603284;
                }
                x22 = (int64_t)(x9);
                if (x22 != x20) goto loc_6031ec;
            }
        }
        loc_603284:
        return x0;
        loc_6031ec: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        goto loc_6031f0;
        // 0x60318c..0x6032d0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x608214 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_60829c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_60829c:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_608308;
                        goto loc_60830c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_60830c:
                    return x20;
                }
            }
        }
        loc_608308:
        x20 = (int64_t)(arg0);
        goto loc_60830c;
        // 0x608214..0x608324: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x608468 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_608588;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_608514;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_608514:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_608520: // loop header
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
        loc_608588:
        x23 = 0;
        goto loc_608520;
        // 0x608468..0x6085ac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6085ac (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6085ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_608634;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_608634:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6086a0;
                        goto loc_6086a4;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6086a4:
                    return x20;
                }
            }
        }
        loc_6086a0:
        x20 = (int64_t)(arg0);
        goto loc_6086a4;
        // 0x6085ac..0x6086bc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6086bc (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6086bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_6087dc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_608768;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_608768:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_608774: // loop header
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
        loc_6087dc:
        x23 = 0;
        goto loc_608774;
        // 0x6086bc..0x608800: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6b1de8 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x6b1ef4 (500 bytes, 125 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x6b2434 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xa24b00 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a24b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557fec((arg0 + 8));
        // 0xa24b00..0xa24b08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa6246c (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6246c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x8);
        // 0xa6246c..0xa62474: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ef308 (708 bytes, 177 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto sub_13ef308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_10 = (int64_t)(arg3);
        auto call_0_1 = sub_603064(arg2, /* sret_x8= */ &local_18);
        sub_13ef928(call_0_1, (arg1 + 120), &local_18, /* sret_x8= */ &local_30);
        x0 = (int64_t)(local_18);
        x23 = (int64_t)((arg1 + 120));
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (x23 != x20) {
            local_8 = (int64_t)((arg4 + 128));
            s8 = (float)(1.0f);
            do {
                sub_60318c(arg2, (*(int64_t*)(x23) + 8), /* sret_x8= */ &local_18);
                auto call_4_2 = sub_a6246c(this);
                x25 = (int64_t)(call_4_2);
                s9 = (float)(0.0f);
                if (x24 != x26) {
                    do {
                        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_2();
                        x24 = (int64_t)((x24 + 8));
                        s9 = (float)((s9 + vcall_5_1));
                    } while (x26 != x24);
                }
                auto call_6_1 = sub_155806c((x25 + 8), d8);
                x0 = (int64_t)(call_6_1);
                x8 = (int64_t)(local_18);
                x24 = (int64_t)(local_20);
                s0 = (float)(call_6_1);
                if (x24 != x8) {
                    x24 = (int64_t)(x8);
                    s10 = (float)((s9 * s0));
                    do {
                        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_2();
                        nzcv = arm64_fcmp_nzcv((s9 - vcall_8_1), s10); // 0x13ef418
                        x0 = (int64_t)(vcall_8_1);
                        s9 = (float)((s9 - vcall_8_1));
                        if ((s9 - x0) <= s10) goto loc_13ef434;
                        x24 = (int64_t)((x24 + 8));
                    } while (x24 != local_20);
                }
                x24 = (int64_t)((x24 - 8));
                loc_13ef434:
                x25 = (int64_t)(*(int64_t*)(x24));
                if (arg4 != 0) {
                    x1 = (int64_t)((x25 + 8));
                    x26 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x88));
                    if (x26 != *(int64_t*)((char*)(arg4) + 0x90)) {
                        *(int64_t*)((char*)(x26) + 0x8) = 0;
                        *(int64_t*)((char*)(x26) + 0x10) = 0;
                        *(int64_t*)(x26) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_13ef47c;
                        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x26) = *(__int128*)(x1);
                        goto loc_13ef4dc;
                    }
                    auto call_15_1 = sub_5ac6ac(local_8);
                    x0 = (int64_t)(call_15_1);
                }
                loc_13ef4e8:
                sub_13efa90(x0, x25, local_10);
                x0 = (int64_t)(local_18);
                if (x0 != 0) {
                    local_20 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x20);
        }
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        return 1;
        loc_13ef47c:
        x27 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if ((uint64_t)(x27) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x27 << 1)));
                x26 = (int64_t)((x26 + 0x1));
                if (x27 != 0) goto loc_13ef4cc;
                goto loc_13ef4d8;
            }
            local_0 = (int64_t)(x1);
            auto call_20_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x26) + 0x8) = x27;
            *(int64_t*)((char*)(x26) + 0x10) = call_20_1;
            *(int64_t*)(x26) = (((x27 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_0);
            x24 = (int64_t)(((x27 + 16) & 0xfffffffffffffff0));
            x26 = (int64_t)(call_20_1);
            loc_13ef4cc:
            auto call_21_1 = memcpy@plt(x26, x1, x27);
            x0 = (int64_t)(call_21_1);
            loc_13ef4d8:
            *(uint8_t*)((char*)(x26) + x27) = 0;
            loc_13ef4dc:
            *(int64_t*)((char*)(arg4) + 0x88) = (*(int64_t*)((char*)(arg4) + 0x88) + 24);
            goto loc_13ef4e8;
        }
        throw_length_error_0x5ac64c(x26);
        // 0x13ef308..0x13ef5cc: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 46 basic blocks (4 unwind)
    }

    // helper @ 0x13ef5cc (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto sub_13ef5cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_13efb94(this, arg2, (arg1 + 144), *(int32_t*)((char*)(arg1) + 0xa8), *(int32_t*)((char*)(arg1) + 0xac), /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_1);
        if (x28 != x22) {
            local_8 = (int64_t)((arg4 + 128));
            x19 = (int64_t)(x22);
            do {
                x23 = (int64_t)(*(int64_t*)(x19));
                if (arg4 != 0) {
                    x1 = (int64_t)((x23 + 8));
                    x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x88));
                    if (x24 != *(int64_t*)((char*)(arg4) + 0x90)) {
                        *(int64_t*)((char*)(x24) + 0x8) = 0;
                        *(int64_t*)((char*)(x24) + 0x10) = 0;
                        *(int64_t*)(x24) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_13ef67c;
                        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x24) = *(__int128*)(x1);
                        goto loc_13ef6d8;
                    }
                    auto call_6_1 = sub_5ac6ac(local_8);
                    x0 = (int64_t)(call_6_1);
                }
                loc_13ef6e4:
                auto call_15_1 = sub_13efa90(x0, x23, arg3);
                x0 = (int64_t)(call_15_1);
                x19 = (int64_t)((x19 + 8));
            } while (x28 != x19);
        }
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        return 1;
        loc_13ef67c:
        x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x26 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_13ef6c4;
                goto loc_13ef6d4;
            }
            auto call_11_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x8) = x25;
            *(int64_t*)((char*)(x24) + 0x10) = call_11_1;
            *(int64_t*)(x24) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_11_1);
            loc_13ef6c4:
            auto call_12_1 = memcpy@plt(x24, x26, x25);
            x0 = (int64_t)(call_12_1);
            loc_13ef6d4:
            *(uint8_t*)((char*)(x24) + x25) = 0;
            loc_13ef6d8:
            *(int64_t*)((char*)(arg4) + 0x88) = (*(int64_t*)((char*)(arg4) + 0x88) + 24);
            goto loc_13ef6e4;
        }
        throw_length_error_0x5ac64c(x24);
        // 0x13ef5cc..0x13ef774: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x13ef774 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto sub_13ef774(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_13efb94(this, arg2, (arg1 + 176), *(int32_t*)((char*)(arg1) + 0xc8), *(int32_t*)((char*)(arg1) + 0xcc), /* sret_x8= */ &local_10);
        auto call_0_2 = sub_13f0510(x23, x22);
        x0 = (int64_t)(call_0_2);
        if (x22 != x23) {
            local_8 = (int64_t)((arg4 + 152));
            x19 = (int64_t)(x23);
            do {
                x24 = (int64_t)(*(int64_t*)(x19));
                if (arg4 != 0) {
                    x1 = (int64_t)((x24 + 8));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg4) + 0xa0));
                    if (x25 != *(int64_t*)((char*)(arg4) + 0xa8)) {
                        *(int64_t*)((char*)(x25) + 0x8) = 0;
                        *(int64_t*)((char*)(x25) + 0x10) = 0;
                        *(int64_t*)(x25) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_13ef830;
                        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x25) = *(__int128*)(x1);
                        goto loc_13ef88c;
                    }
                    auto call_6_1 = sub_5ac6ac(local_8);
                    x0 = (int64_t)(call_6_1);
                }
                loc_13ef898:
                auto call_15_1 = sub_13efa90(x0, x24, arg3);
                x0 = (int64_t)(call_15_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        return 1;
        loc_13ef830:
        x26 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
        if ((uint64_t)(x26) < (uint64_t)(-16)) {
            x27 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x25 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_13ef878;
                goto loc_13ef888;
            }
            auto call_11_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x8) = x26;
            *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
            *(int64_t*)(x25) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_11_1);
            loc_13ef878:
            auto call_12_1 = memcpy@plt(x25, x27, x26);
            x0 = (int64_t)(call_12_1);
            loc_13ef888:
            *(uint8_t*)((char*)(x25) + x26) = 0;
            loc_13ef88c:
            *(int64_t*)((char*)(arg4) + 0xa0) = (*(int64_t*)((char*)(arg4) + 0xa0) + 24);
            goto loc_13ef898;
        }
        throw_length_error_0x5ac64c(x25);
        // 0x13ef774..0x13ef928: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x13ef928 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x23 != x24) {
            do {
                x21 = (int64_t)(*(int64_t*)(arg2));
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x25 != x21) {
                    auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x22 = (int64_t)(v2_1);
                    x26 = (int64_t)(*(uint8_t*)(x23));
                    x27 = (int64_t)((x23 + 1));
                    do {
                        auto v3_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x21) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x21) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x21)) + 0x10));
                        x8 = (int64_t)((*(int64_t*)(x21) + 0x8));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x21) + 0x8))) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x21) + 0x8)));
                        x11 = (int64_t)(*(int64_t*)(x21));
                        if (v3_1 == x22) {
                            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x11) + 0x18) : (x8 + 1)));
                            x1 = (int64_t)((((((int32_t)x26) & 1) == 0) ? x27 : *(int64_t*)((char*)(x23) + 0x10)));
                            if ((((int32_t)x10) & 1) == 0) {
                                if (x22 == 0) goto loc_13efa10;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((-x9));
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_13efa04;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x9 != 0);
                                goto loc_13efa10;
                            }
                            if (x22 == 0) goto loc_13efa10;
                            auto call_11_1 = memcmp@plt(x0, x1, x22);
                            x0 = (int64_t)(call_11_1);
                            if (((int32_t)(x0)) == 0) goto loc_13efa10;
                        }
                        loc_13efa04:
                        x21 = (int64_t)((x21 + 8));
                    } while (x21 != x25);
                }
                loc_13efa10:
                if (x25 != x21) {
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = *(int64_t*)(x21);
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        auto call_16_1 = sub_13f0f5c(sret_x8, x21);
                        x0 = (int64_t)(call_16_1);
                    }
                }
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        return x0;
        // 0x13ef928..0x13efa90: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x13efa90 (260 bytes, 65 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13efa90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))));
        sub_13f037c(arg1, /* sret_x8= */ sp);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x88));
        if (x20 != *(int64_t*)((char*)(arg2) + 0x90)) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_8);
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(arg2) + 0x88) = (*(int64_t*)((char*)(arg2) + 0x88) + 16);
        } else {
            sub_13f11e4((arg2 + 128), &local_8);
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x13efa90..0x13efb94: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x13efb94 (564 bytes, 141 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13efb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_13efdc8(arg0, /* sret_x8= */ &local_20);
        x0 = (int64_t)(call_0_1);
        if (x22 != x25) {
            s8 = (float)(1.0f);
            do {
                auto call_2_1 = sub_60318c(arg1, (*(int64_t*)(x22) + 8), /* sret_x8= */ &local_8);
                sub_13f0094(call_2_1, &local_8);
                x0 = (int64_t)(local_8);
                if (local_10 != x0) {
                    auto call_3_1 = sub_a6246c(arg0);
                    x23 = (int64_t)(call_3_1);
                    s9 = (float)(0.0f);
                    if (x26 != x27) {
                        do {
                            auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_2();
                            x26 = (int64_t)((x26 + 8));
                            s9 = (float)((s9 + vcall_4_1));
                        } while (x27 != x26);
                    }
                    auto call_5_1 = sub_155806c((x23 + 8), d8);
                    x8 = (int64_t)(local_8);
                    x23 = (int64_t)(local_10);
                    s0 = (float)(call_5_1);
                    if (x23 != x8) {
                        x23 = (int64_t)(x8);
                        s10 = (float)((s9 * s0));
                        do {
                            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_2();
                            nzcv = arm64_fcmp_nzcv((s9 - vcall_7_1), s10); // 0x13efc8c
                            s9 = (float)((s9 - vcall_7_1));
                            if (s9 <= s10) goto loc_13efca8;
                            x23 = (int64_t)((x23 + 8));
                        } while (x23 != local_10);
                    }
                    x23 = (int64_t)((x23 - 8));
                    loc_13efca8:
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = x9;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_13f10a0(sret_x8, sp);
                    }
                    x0 = (int64_t)(local_8);
                }
                if (x0 != 0) {
                    local_10 = (int64_t)(x0);
                    auto call_15_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_15_1);
                }
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x25);
        }
        if (x22 != 0) {
            auto call_19_1 = operator_delete@plt(x22);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x13efb94..0x13efdc8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x13efdc8 (716 bytes, 179 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13efdc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_a6246c(arg0);
        auto call_0_2 = sub_a24b00(call_0_1, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            auto call_1_1 = sub_603064(arg1, /* sret_x8= */ &local_8);
            sub_13ef928(call_1_1, arg2, &local_8, /* sret_x8= */ &local_20);
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            s8 = (float)(1.0f);
            loc_13efe64: // loop header
            x0 = (int64_t)(local_20);
            if (x0 != local_28) {
                auto call_5_1 = sub_a6246c(arg0);
                x22 = (int64_t)(call_5_1);
                s9 = (float)(0.0f);
                if (x23 != x24) {
                    do {
                        auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_2();
                        x23 = (int64_t)((x23 + 8));
                        s9 = (float)((s9 + vcall_6_1));
                    } while (x24 != x23);
                }
                auto call_7_1 = sub_155806c((x22 + 8), d8);
                s0 = (float)(call_7_1);
                if (x8 != x22) {
                    s10 = (float)((s9 * s0));
                    do {
                        auto vcall_9_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_2();
                        nzcv = arm64_fcmp_nzcv((s9 - vcall_9_1), s10); // 0x13efedc
                        s9 = (float)((s9 - vcall_9_1));
                        if (s9 <= s10) goto loc_13eff08;
                        x8 = (int64_t)(local_28);
                        x22 = (int64_t)((x22 + 8));
                    } while (x22 != x8);
                    x9 = (int64_t)((x22 - 8));
                    goto loc_13eff14;
                }
                x9 = (int64_t)((x8 - 8));
                x22 = (int64_t)(x8);
                loc_13eff14:
                local_8 = (int64_t)(*(int64_t*)(x9));
                int64_t prev_x9_14 = x9;
                x9 = (int64_t)(local_20);
                x10 = (int64_t)(local_20);
                x11 = (int64_t)(*(int64_t*)(prev_x9_14));
                if (x22 != x9) {
                    loc_13eff2c: // loop header
                    if (*(int64_t*)(x9) != x11) {
                        x9 = (int64_t)((x9 + 8));
                        if (x22 != x9) goto loc_13eff2c;
                    }
                    if (x22 != x9) {
                        if ((x9 + 8) != x22) {
                            x8 = (int64_t)((x9 + 16));
                            loc_13eff68:
                            x10 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                            if (x10 != x11) {
                                *(int64_t*)(x9) = x10;
                                x9 = (int64_t)((x9 + 0x8));
                            }
                            if (x22 != x8) goto loc_13eff60;
                            x8 = (int64_t)(local_28);
                            x10 = (int64_t)(local_20);
                        }
                    }
                }
                x22 = (int64_t)((x10 + (x9 - x10)));
                x23 = (int64_t)(((int64_t)((x8 - ((x10 + (x9 - x10)) + 8))) >> 3));
                if ((x8 - (x22 + 8)) != 0) {
                    memmove@plt(x22);
                }
                local_28 = (int64_t)((x22 + (x23 << 3)));
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = local_8;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    x21 = (int64_t)((((int32_t)x21) - 1));
                    if (x21 > 0) goto loc_13efe64;
                    goto loc_13effec;
                }
                sub_13f0f5c(sret_x8, &local_8);
                x21 = (int64_t)((((int32_t)x21) - 1));
                if (x21 > 0) goto loc_13efe64;
                loc_13effec:
                x0 = (int64_t)(local_20);
            }
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                auto call_33_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_33_1);
            }
        }
        return x0;
        loc_13eff08:
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(x22);
        x22 = (int64_t)(local_28);
        goto loc_13eff14;
        loc_13eff60: // loop header
        x8 = (int64_t)((x8 + 8));
        x11 = (int64_t)(local_8);
        goto loc_13eff68;
        // 0x13efdc8..0x13f0094: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // helper @ 0x13f0094 (260 bytes, 65 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f0094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(vcall_2_1);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3))) >= 1) {
            x22 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            x23 = (int64_t)(((((int64_t)((uint64_t)(x9) << 29)) >> 29) - 8));
            loc_13f010c:
            int64_t prev_x8_5 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x22 << 3))) - 0x8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)((prev_x8_5 + (x22 << 3))) - 0x8) + 0x40)));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x40)))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) != 0) goto loc_13f0134;
                goto loc_13f0168;
            }
            if (*(int64_t*)((char*)(x8) + 0x48) != 0) {
                loc_13f0134:
                auto call_9_1 = sub_1241534(x20);
                x0 = (int64_t)(call_9_1);
                if (((x0) & 1) == 0) {
                    x21 = (int64_t)((*(int64_t*)(arg1) + x23));
                    x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - ((*(int64_t*)(arg1) + x23) + 8))) >> 3));
                    if ((*(int64_t*)((char*)(arg1) + 0x8) - (x21 + 8)) != 0) {
                        auto call_11_1 = memmove@plt(x21);
                        x0 = (int64_t)(call_11_1);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = (x21 + (x24 << 3));
                }
            }
            loc_13f0168:
            if (x22 >= 2) goto loc_13f0100;
        }
        return x0;
        loc_13f0100: // loop header
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)((x22 - 1));
        x23 = (int64_t)((x23 - 8));
        goto loc_13f010c;
        // 0x13f0094..0x13f0198: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x13f037c (400 bytes, 100 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f037c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        sub_14cfd1c((arg0 + 32), /* sret_x8= */ &local_10);
        auto call_0_2 = sub_14d8788();
        auto call_0_3 = sub_14d8934(call_0_2, ((((local_10) & 1) == 0) ? (&local_10 | 4) : x23));
        local_28 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_4 = sub_14d8788();
        sub_14d89c4(call_0_4, ((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_6 = sub_14d8788();
        auto call_0_7 = sub_14d896c(call_0_6, ((int32_t)(((int32_t)(call_0_3)))));
        local_30 = (int64_t)(call_0_7);
        auto call_0_8 = sub_14d8788();
        auto call_0_9 = sub_14d8934(call_0_8, "L");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_9)))));
        auto call_0_10 = sub_14d8788();
        sub_14d89c4(call_0_10, ((int32_t)(((int32_t)(call_0_9)))));
        auto call_0_12 = sub_14d8788();
        auto call_0_13 = sub_14d896c(call_0_12, ((int32_t)(((int32_t)(call_0_9)))));
        sub_14d913c(sret_x8, &local_28, sp);
        auto call_0_15 = sub_14d8788();
        sub_14d89ec(call_0_15, local_0);
        auto call_0_17 = sub_14d8788();
        auto call_0_18 = sub_14d89ec(call_0_17, local_28);
        local_30 = (int64_t)(g_data_0x1c48058);
        x0 = (int64_t)(call_0_18);
        if (((local_10) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x13f037c..0x13f050c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x13f0510 (1632 bytes, 408 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f0510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_13f0554: // loop header
        x21 = (int64_t)((x20 - 8));
        x28 = (int64_t)((x20 - 16));
        loc_13f0570:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 3));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_13f0948;
            x22 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_13f0b70(x19, (x19 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                auto v7_2 = *(int32_t*)((char*)(*(int64_t*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))) + 0x3c);
                x0 = (int64_t)(call_7_1);
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x21));
                x9 = (int64_t)(*(int64_t*)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8))));
                x23 = (int64_t)((x19 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) <= ((int32_t)(v7_2))) goto loc_13f0714;
                *(int64_t*)(x24) = x8;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x24));
                x9 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) goto loc_13f06c8;
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x24) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) goto loc_13f0708;
                *(int64_t*)(x23) = x8;
                *(int64_t*)(x22) = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) goto loc_13f0710;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x23) = x9;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_13f0714;
            }
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int64_t*)(x21));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x3c));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x3c));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x3c));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x3c)))) {
                if (((int32_t)x13) <= ((int32_t)x12)) goto loc_13f06d0;
                *(int64_t*)(x19) = x10;
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_13f0714;
            }
            if (((int32_t)x13) > ((int32_t)x12)) {
                *(int64_t*)(x22) = x10;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) goto loc_13f0700;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x22) = x9;
                loc_13f06f0:
                x0 = 2;
                goto loc_13f0714;
            }
            x0 = 0;
            loc_13f0714:
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x3c));
            x10 = (int64_t)(*(int64_t*)(x19));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x3c));
            if (((int32_t)(x9)) > ((int32_t)(x11))) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x19 == x8) goto loc_13f0840;
                loc_13f0740: // loop header
                x12 = (int64_t)(*(int64_t*)(x8));
                if (((int32_t)(*(int32_t*)((char*)(x12) + 0x3c))) <= ((int32_t)x11)) {
                    x8 = (int64_t)((x8 - 8));
                    if (x19 != x8) goto loc_13f0740;
                    goto loc_13f0840;
                }
                *(int64_t*)(x19) = x12;
                *(int64_t*)(x8) = x10;
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x19 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_13f07dc;
                goto loc_13f0800;
            }
            loc_13f0798:
            x9 = (int64_t)((x23 - 8));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x3c));
            do {
                int64_t prev_x9_38 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x9_38 + 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x3c))) > ((int32_t)x10));
            x23 = (int64_t)((x9 + 8));
            do {
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)((x8 - 0x8));
                x12 = (int64_t)(*(int64_t*)((prev_x8_40 - 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x3c))) <= ((int32_t)x10));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_13f0784;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_13f07dc:
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) {
                    *(int64_t*)(x23) = x8;
                    *(int64_t*)(x22) = x9;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_13f0800:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_13f0cc8(x19, x23);
                auto call_46_2 = sub_13f0cc8((x23 + 8), x20);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_13f08f4;
                if ((((int32_t)x24) & 1) != 0) goto loc_13f0904;
            }
            if ((x23 - x19) < (x20 - x23)) goto loc_13f0560;
            goto loc_13f0544;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c40790) + (x8 << 2)) + g_data_0x1c40790)))))) { // jump table @ 0x1c40790
            case 0: case 1: goto loc_13f0a20;
            case 2: goto loc_13f0924;
            case 3: goto loc_13f0a3c;
            case 4: goto loc_13f0a6c;
            default: goto loc_13f0a20;
        }
        loc_13f0a20: // loop header
        return x0;
        loc_13f0544: // loop header
        auto call_1_1 = sub_13f0510((x23 + 8), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x23);
        goto loc_13f0554;
        loc_13f0560: // loop header
        auto call_3_1 = sub_13f0510(x19, x23);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x23 + 8));
        goto loc_13f0570;
        loc_13f06c8:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_13f0714;
        loc_13f06d0:
        *(int64_t*)(x19) = x9;
        *(int64_t*)(x22) = x8;
        x9 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x3c))) > ((int32_t)x11)) {
            *(int64_t*)(x22) = x9;
            *(int64_t*)(x21) = x8;
            goto loc_13f06f0;
        }
        loc_13f0700:
        x0 = 1;
        goto loc_13f0714;
        loc_13f0708:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_13f0714;
        loc_13f0710:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_13f0714;
        loc_13f0784: // loop header
        *(int64_t*)(x9) = x12;
        *(int64_t*)(x8) = x11;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_13f0798;
        loc_13f0840:
        x8 = (int64_t)((x19 + 8));
        x10 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)x9) <= ((int32_t)(*(int32_t*)((char*)(x10) + 0x3c)))) {
            if (x8 == x21) goto loc_13f0a20;
            x8 = (int64_t)((x19 + 16));
            loc_13f0860: // loop header
            x11 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)x9) <= ((int32_t)(*(int32_t*)((char*)(x11) + 0x3c)))) {
                x8 = (int64_t)((x8 + 8));
                if (x20 != x8) goto loc_13f0860;
                goto loc_13f0a20;
            }
            *(int64_t*)((char*)(x8) - 0x8) = x10;
            *(int64_t*)(x21) = x11;
        }
        if (x8 == x21) {
        } else {
            loc_13f089c:
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x3c));
            do {
                bool cond_61 = (((int32_t)x10) <= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x3c))));
                int64_t prev_x8_61 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)(prev_x8_61));
            } while (cond_61);
            x11 = (int64_t)((x8 - 8));
            do {
                x12 = (int64_t)(*(int64_t*)((x21 - 0x8)));
                x21 = (int64_t)((x21 - 0x8));
            } while (((int32_t)x10) > ((int32_t)(*(int32_t*)((char*)(x12) + 0x3c))));
            if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_13f0894;
            x8 = 4;
            x19 = (int64_t)(x11);
            loc_13f08d8: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_13f0554;
            }
        }
        goto loc_13f0a20;
        loc_13f0894: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = x12;
        *(int64_t*)(x21) = x9;
        goto loc_13f089c;
        loc_13f08f4:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x23));
        goto loc_13f08d8;
        loc_13f0904:
        x8 = 2;
        x19 = (int64_t)(x22);
        goto loc_13f08d8;
        loc_13f0924:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) {
            *(int64_t*)(x19) = x8;
            *(int64_t*)((char*)(x20) - 0x8) = x9;
        }
        goto loc_13f0a20;
        loc_13f0948:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x3c));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x3c));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x3c));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) {
            if (((int32_t)x12) <= ((int32_t)x13)) goto loc_13f0990;
            *(int64_t*)(x19) = x10;
            goto loc_13f09a0;
        }
        if (((int32_t)x12) > ((int32_t)x13)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            *(int64_t*)((char*)(x19) + 0x10) = x8;
            if (((int32_t)x12) <= ((int32_t)x11)) goto loc_13f09b0;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x19) + 0x8) = x9;
            goto loc_13f09b0;
        }
        loc_13f09ac:
        x8 = (int64_t)(x10);
        loc_13f09b0:
        x9 = (int64_t)((x19 + 24));
        if (x9 != x20) {
            x10 = 0;
            loc_13f09d0:
            x11 = (int64_t)(*(int64_t*)(x9));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x3c));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x3c)))) {
                x8 = (int64_t)(x10);
                loc_13f09e8: // loop header
                *(int64_t*)((char*)((x19 + x8)) + 0x18) = *(int64_t*)((char*)((x19 + x8)) + 0x10);
                x13 = (int64_t)((x19 + x8));
                if (x8 != -16) {
                    x8 = (int64_t)((x8 - 8));
                    if (((int32_t)x12) > ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x3c)))) goto loc_13f09e8;
                }
                *(int64_t*)((char*)(x13) + 0x10) = x11;
            }
            x11 = (int64_t)((x9 + 8));
            if (x11 != x20) goto loc_13f09c4;
        }
        goto loc_13f0a20;
        loc_13f0990:
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        if (((int32_t)x12) > ((int32_t)x11)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            loc_13f09a0:
            *(int64_t*)((char*)(x19) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_13f09b0;
        }
        goto loc_13f09ac;
        loc_13f09c4: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 8));
        goto loc_13f09d0;
        loc_13f0a3c:
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x3c));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x3c));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x3c));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x3c)))) {
            if (((int32_t)x13) <= ((int32_t)x12)) goto loc_13f0b50;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x20) - 0x8) = x8;
            goto loc_13f0a20;
        }
        if (((int32_t)x13) <= ((int32_t)x12)) goto loc_13f0a20;
        *(int64_t*)((char*)(x19) + 0x8) = x10;
        *(int64_t*)((char*)(x20) - 0x8) = x9;
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) goto loc_13f0a20;
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        goto loc_13f0a20;
        loc_13f0a6c:
        return sub_13f0b70(x19, (x19 + 8), (x19 + 16), x21);
        loc_13f0b50:
        *(int64_t*)(x19) = x9;
        *(int64_t*)((char*)(x19) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x3c))) <= ((int32_t)x11)) goto loc_13f0a20;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        *(int64_t*)((char*)(x20) - 0x8) = x8;
        goto loc_13f0a20;
        // 0x13f0510..0x13f0b70: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 108 basic blocks (1 unwind)
    }

    // helper @ 0x13f0b70 (344 bytes, 86 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f0b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)(arg0) + 0x3c)));
        x9 = (int64_t)(*(int64_t*)(arg2));
        x10 = (int64_t)((*(int64_t*)(arg0) + 0x3c));
        x11 = (int64_t)(*(int64_t*)(arg0));
        x12 = (int64_t)(*(int64_t*)(arg1));
        x13 = (int64_t)((*(int64_t*)(arg1) + 0x3c));
        x14 = (int64_t)((*(int64_t*)(arg2) + 0x3c));
        x15 = (int64_t)(*(int32_t*)((*(int64_t*)(arg1) + 0x3c)));
        x16 = (int64_t)(*(int32_t*)((*(int64_t*)(arg2) + 0x3c)));
        if (((int32_t)(*(int32_t*)((*(int64_t*)(x1) + 0x3c)))) > ((int32_t)(*(int32_t*)((*(int64_t*)(x0) + 0x3c))))) {
            if (((int32_t)x16) <= ((int32_t)x15)) goto loc_13f0bf4;
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 1;
            goto loc_13f0c1c;
        }
        if (((int32_t)x16) > ((int32_t)x15)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x12;
            x8 = (int64_t)(*(int64_t*)(x1));
            x9 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) goto loc_13f0c30;
            *(int64_t*)(x0) = x8;
            *(int64_t*)(x1) = x9;
            x8 = 2;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)((*(int64_t*)(x2) + 60));
            goto loc_13f0c48;
        }
        x8 = 0;
        x10 = (int64_t)(x14);
        loc_13f0c48:
        x11 = (int64_t)(*(int64_t*)(x3));
        if (((int32_t)(*(int32_t*)((char*)(x11) + 0x3c))) > ((int32_t)(*(int32_t*)(x10)))) {
            *(int64_t*)(x2) = x11;
            *(int64_t*)(x3) = x9;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)(*(int64_t*)(x1));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x3c))) <= ((int32_t)(*(int32_t*)((char*)(x10) + 0x3c)))) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x10;
            x9 = (int64_t)(*(int64_t*)(x1));
            x10 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x3c))) <= ((int32_t)(*(int32_t*)((char*)(x10) + 0x3c)))) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x1) = x10;
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_13f0bf4:
        *(int64_t*)(x0) = x12;
        *(int64_t*)(x1) = x11;
        x9 = (int64_t)(*(int64_t*)(x2));
        x12 = (int64_t)((*(int64_t*)(x2) + 0x3c));
        if (((int32_t)(*(int32_t*)((x9 + 0x3c)))) > ((int32_t)x8)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 2;
            loc_13f0c1c:
            x9 = (int64_t)(x11);
            goto loc_13f0c48;
        }
        x8 = 1;
        x10 = (int64_t)(x12);
        goto loc_13f0c48;
        loc_13f0c30:
        x8 = 1;
        x9 = (int64_t)(x12);
        x10 = (int64_t)(x13);
        goto loc_13f0c48;
        // 0x13f0b70..0x13f0cc8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x13f0cc8 (660 bytes, 165 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f0cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c407a8) + (x8 << 2)) + g_data_0x1c407a8)))))) { // jump table @ 0x1c407a8
                case 0: case 1: goto loc_13f0f48;
                case 2: goto loc_13f0d0c;
                case 3: goto loc_13f0d30;
                case 4: goto loc_13f0d8c;
                case 5: goto loc_13f0da4;
                default: goto loc_13f0d60;
            }
            loc_13f0f48:
            return x0;
        }
        loc_13f0d60:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x3c));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x3c));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x3c));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) {
            if (((int32_t)x12) <= ((int32_t)x13)) goto loc_13f0e98;
            *(int64_t*)(arg0) = x10;
            goto loc_13f0ea8;
        }
        if (((int32_t)x12) > ((int32_t)x13)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (((int32_t)x12) <= ((int32_t)x11)) goto loc_13f0eb8;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_13f0eb8;
        }
        loc_13f0eb4:
        x8 = (int64_t)(x10);
        loc_13f0eb8:
        x9 = (int64_t)((arg0 + 24));
        if (x9 != arg1) {
            x10 = 0;
            x11 = 0;
            loc_13f0edc:
            x12 = (int64_t)(*(int64_t*)(x9));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x3c));
            if (((int32_t)(*(int32_t*)((char*)(x12) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x3c)))) {
                x14 = (int64_t)(x10);
                loc_13f0ef4: // loop header
                *(int64_t*)((char*)((arg0 + x14)) + 0x18) = *(int64_t*)((char*)((arg0 + x14)) + 0x10);
                x8 = (int64_t)((arg0 + x14));
                if (x14 != -16) {
                    x14 = (int64_t)((x14 - 8));
                    if (((int32_t)x13) > ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x3c)))) goto loc_13f0ef4;
                }
                *(int64_t*)((char*)(x8) + 0x10) = x12;
                x0 = (int64_t)(((x9 + 8) == arg1));
                x11 = (int64_t)((((int32_t)x11) + 1));
                if (((int32_t)(x11)) == 8) goto loc_13f0f48;
            }
            x12 = (int64_t)((x9 + 8));
            if (x12 != arg1) goto loc_13f0ed0;
        }
        loc_13f0f44:
        x0 = 1;
        goto loc_13f0f48;
        loc_13f0d0c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) {
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
        }
        goto loc_13f0f44;
        loc_13f0d30:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x3c));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x3c));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x3c));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x3c)))) {
            if (((int32_t)x13) <= ((int32_t)x12)) goto loc_13f0e78;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_13f0f44;
        }
        if (((int32_t)x13) > ((int32_t)x12)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) {
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
            }
        }
        goto loc_13f0f44;
        loc_13f0d8c:
        sub_13f0b70(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_13f0f44;
        loc_13f0da4:
        sub_13f0b70(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x3c)))) {
            *(int64_t*)(x23) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)(x23));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x3c));
            x10 = (int64_t)(*(int64_t*)(x22));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) > ((int32_t)(*(int32_t*)((char*)(x10) + 0x3c)))) {
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x23) = x10;
                x10 = (int64_t)(*(int64_t*)(x21));
                if (((int32_t)x9) > ((int32_t)(*(int32_t*)((char*)(x10) + 0x3c)))) {
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = x10;
                    x11 = (int64_t)(*(int64_t*)(arg0));
                    if (((int32_t)x9) > ((int32_t)(*(int32_t*)((char*)(x11) + 0x3c)))) {
                        *(int64_t*)(arg0) = x8;
                        *(int64_t*)((char*)(arg0) + 0x8) = x11;
                    }
                }
            }
        }
        goto loc_13f0f44;
        loc_13f0e78:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x3c))) > ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_13f0f44;
        loc_13f0e98:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        if (((int32_t)x12) > ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            loc_13f0ea8:
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_13f0eb8;
        }
        goto loc_13f0eb4;
        loc_13f0ed0: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x12);
        x10 = (int64_t)((x10 + 8));
        goto loc_13f0edc;
        // 0x13f0cc8..0x13f0f5c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x13f0f5c (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f0f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_13f107c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_13f1008;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_13f1008:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_13f1014: // loop header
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
        loc_13f107c:
        x23 = 0;
        goto loc_13f1014;
        // 0x13f0f5c..0x13f10a0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13f10a0 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f10a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_13f11c0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_13f114c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_13f114c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_13f1158: // loop header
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
        loc_13f11c0:
        x23 = 0;
        goto loc_13f1158;
        // 0x13f10a0..0x13f11e4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13f11e4 (556 bytes, 139 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f11e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_13f137c;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_13f1294;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_13f1294:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_13f12a0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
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
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_13f1314;
            }
            x24 = (int64_t)(x23);
            loc_13f1314:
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
        loc_13f137c:
        x19 = 0;
        goto loc_13f12a0;
        // 0x13f11e4..0x13f1410: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x14ee6b0 (464 bytes, 116 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x14ee880 (620 bytes, 155 instructions, role=helper_d4, classCallers=3)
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

    // helper @ 0x14f7a98 (284 bytes, 71 instructions, role=helper_d4, classCallers=3)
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

    // helper @ 0x14f7bb4 (188 bytes, 47 instructions, role=helper_d5, classCallers=3)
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

    // helper @ 0x1557fec (68 bytes, 17 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        auto v0_2 = ((uint64_t)(call_0_1) / (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        auto v0_3 = (((int32_t)(call_0_1)) - (((int32_t)(v0_2)) * ((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        return (((int32_t)(v0_3)) + ((int32_t)(((int32_t)(arg1)))));
        // 0x1557fec..0x1558030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24d10e0) ---
    //   [0] 0xa62474  inherited, implemented by LevelGenModule; introduced by LevelGenModule
    //   [1] 0x13f050c  own implementation (rendered above); introduced by LevelGenModule; deleting destructor (calls operator delete)
    //   [2] 0x13ef244  own implementation (rendered above); introduced by LevelGenModule
};
