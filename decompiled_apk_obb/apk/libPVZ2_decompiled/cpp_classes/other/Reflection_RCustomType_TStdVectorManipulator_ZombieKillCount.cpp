// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieKillCountEE | VTable: 0x238c098 (4 virtual slots) | type_info 0x238c0c0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ZombieKillCount>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieKillCountEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ZombieKillCount : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6cb434 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x6cb434..0x6cb438: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6cb438 (688 bytes, 172 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_6cb694;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_6cb574;
            local_10 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_6cb57c;
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_6cb588;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5), 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11(x23, arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x23 = (int64_t)((x23 + 32));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_10 = 254;
        sub_14f8794(*(int64_t*)(x22), &local_10, 1);
            loc_6cb6c4:
        x0 = 1;
        loc_6cb6a4:
        return x0;
        loc_6cb574:
        x0 = 0;
        loc_6cb694:
        if (*(int64_t*)((char*)(x24) + 0x28) != local_28) goto loc_6cb6c4;
        goto loc_6cb6a4;
        loc_6cb57c:
        sub_5b2bb0((x22 + 16), &local_10);
        loc_6cb588:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(((int64_t)((x25 - x8)) >> 5)) < (uint64_t)(x23)) {
                sub_6cb6f8(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x24 = (int64_t)((x8 + (x23 << 5)));
                    if (x24 != x25) {
                        x27 = (int64_t)(x25);
                        do {
                            int64_t prev_x27_19 = x27;
                            x27 = (int64_t)((x27 - 0x20));
                            x28 = (int64_t)(*(int64_t*)((prev_x27_19 - 0x20)));
                            if (*(int64_t*)(x27) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x18));
                                if (x8 != x28) {
                                    x26 = (int64_t)(x8);
                                    do {
                                        x26 = (int64_t)((x26 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x26);
                                    } while (x28 != x8);
                                    x0 = (int64_t)(*(int64_t*)(x27));
                                    goto loc_6cb618;
                                }
                                x0 = (int64_t)(x28);
                                loc_6cb618:
                                *(int64_t*)((char*)(x25) - 0x18) = x28;
                                operator_delete@plt(x0);
                            }
                            x25 = (int64_t)(x27);
                        } while (x25 != x24);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x24;
                }
            }
            x25 = 0;
            x26 = 0;
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x25), arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x25 = (int64_t)((x25 + 32));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_6cb694;
        // 0x6cb438..0x6cb6e8: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6cb6e8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0x6cb6e8..0x6cb6f8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cb6f8 (564 bytes, 141 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cb6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((x24 - *(int64_t*)(arg0))) >> 5));
            x27 = (int64_t)((((int64_t)((x24 - *(int64_t*)(arg0))) >> 5) + arg1));
            if (((uint64_t)((((int64_t)((x24 - x20)) >> 5) + arg1)) >> 59) != 0) goto loc_6cb910;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_6cb7d4;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x27)) ? x27 : ((int64_t)(x8) >> 4)));
            if (x25 == 0) goto loc_6cb908;
            if (((uint64_t)(x25) >> 59) == 0) goto loc_6cb7d8;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)(x24) = d0;
            *(__int128*)((char*)(x24) + 0x10) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x21 = (int64_t)((x21 - 1));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
        } while (x21 != 0);
        loc_6cb8ec:
        return x0;
        loc_6cb7d4:
        x25 = 0x7ffffffffffffff;
        loc_6cb7d8:
        auto call_10_1 = operator_new@plt((x25 << 5));
        x23 = (int64_t)(call_10_1);
        loc_6cb7e4: // loop header
        auto call_11_1 = memset@plt((x23 + (x26 << 5)), 0, (arg1 << 5));
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x23 + (x27 << 5)));
        x9 = (int64_t)((x24 - x20));
        x22 = (int64_t)((x23 + (x26 << 5)));
        x25 = (int64_t)((x23 + (x25 << 5)));
        if (x9 != 0) {
            x9 = (int64_t)(((x26 - 1) - ((uint64_t)((x9 - 32)) >> 5)));
            x10 = 0;
            x11 = (int64_t)((x20 - x24));
            do {
                *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                *(int64_t*)((char*)((x22 + x10)) - 0x20) = 0;
                *(__int128*)((char*)((x22 + x10)) - 0x20) = *(__int128*)((char*)((x24 + x10)) - 0x20);
                *(int64_t*)((char*)((x22 + x10)) - 0x10) = *(int64_t*)((char*)((x24 + x10)) - 0x10);
                *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                *(int64_t*)((char*)((x24 + x10)) - 0x20) = 0;
                *(int32_t*)((char*)((x22 + x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0x8)));
                x10 = (int64_t)((x10 - 32));
            } while (x11 != x10);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x23 + (x9 << 5)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x24 != x20) {
            x19 = (int64_t)(x24);
            do {
                int64_t prev_x19_17 = x19;
                x19 = (int64_t)((x19 - 0x20));
                x21 = (int64_t)(*(int64_t*)((prev_x19_17 - 0x20)));
                if (*(int64_t*)(x19) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x24) - 0x18));
                    if (x8 != x21) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x21 != x8);
                        x0 = (int64_t)(*(int64_t*)(x19));
                        goto loc_6cb8b4;
                    }
                    x0 = (int64_t)(x21);
                    loc_6cb8b4:
                    *(int64_t*)((char*)(x24) - 0x18) = x21;
                    auto call_25_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_25_1);
                }
                x24 = (int64_t)(x19);
            } while (x24 != x20);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_6cb8ec;
        loc_6cb908:
        x23 = 0;
        goto loc_6cb7e4;
        loc_6cb910:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6cb6f8..0x6cb92c: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x238c098) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieKillCountEE
    //   [1] 0x6cb434  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieKillCountEE; deleting destructor (calls operator delete)
    //   [2] 0x6cb438  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieKillCountEE; deleting destructor (calls operator delete)
    //   [3] 0x6cb6e8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieKillCountEE
};
