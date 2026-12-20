// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI19ZombieLevelSwapPoolEE | VTable: 0x24da8e8 (4 virtual slots) | type_info 0x24da910
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ZombieLevelSwapPool>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI19ZombieLevelSwapPoolEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ZombieLevelSwapPool : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x149cde0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x149cde0..0x149cde4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x149cde4 (540 bytes, 135 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_149cfb0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_149cf1c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_149cf24;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_149cf30;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5), 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(x23, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 32));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_149cfdc:
        x0 = 1;
        loc_149cfc0:
        return x0;
        loc_149cf1c:
        x0 = 0;
        loc_149cfb0:
        goto loc_149cfc0;
        loc_149cf24:
        sub_5b2bb0((x22 + 16), sp);
        loc_149cf30:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_149d010(arg1, ((int32_t)x0));
            x23 = (int64_t)(((int32_t)x0));
            x25 = 0;
            x26 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x25), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((x25 + 32));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_149cfb0;
        // 0x149cde4..0x149d000: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x149d000 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0x149d000..0x149d010: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x149d010 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5)) < (uint64_t)(x1)) {
            return sub_149d124(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x23 = (int64_t)((x8 + (x1 << 5)));
            if (x23 != x22) {
                do {
                    x24 = (int64_t)((x22 - 32));
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x25 != 0) {
                        x26 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x26 != x25) {
                            do {
                                x20 = (int64_t)((x26 - 32));
                                x27 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                                if (x27 != 0) {
                                    x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                                    if (x21 != x27) {
                                        do {
                                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                            x21 = (int64_t)((x21 - 8));
                                        } while (x27 != x21);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                                        goto loc_149d0c8;
                                    }
                                    x0 = (int64_t)(x27);
                                    loc_149d0c8:
                                    *(int64_t*)((char*)(x26) - 0x10) = x27;
                                    operator_delete@plt(x0);
                                }
                                RtWeakPtr_Reset_0x14d9154(x20);
                                x26 = (int64_t)(x20);
                            } while (x26 != x25);
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                            goto loc_149d0f0;
                        }
                        x0 = (int64_t)(x25);
                        loc_149d0f0:
                        *(int64_t*)((char*)(x22) - 0x10) = x25;
                        auto call_15_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_15_1);
                    }
                    x22 = (int64_t)(x24);
                } while (x22 != x23);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
        }
        return x0;
        // 0x149d010..0x149d124: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x149d124 (512 bytes, 128 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 5) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((prev_x9_1 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x9) >> 59) != 0) goto loc_149d308;
            x10 = (int64_t)((x10 - x11));
            if ((uint64_t)(((int64_t)(x10) >> 5)) >= (uint64_t)(0x3ffffffffffffff)) goto loc_149d218;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x10) >> 4)));
            if (x24 == 0) goto loc_149d2fc;
            if (((uint64_t)(x24) >> 59) == 0) goto loc_149d228;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)(x9) = d0;
            *(__int128*)((char*)(x9) + 0x10) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_149d2d4:
        return x0;
        loc_149d218:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x22 = (int64_t)((sp + 24));
        x24 = 0x7ffffffffffffff;
        loc_149d228:
        auto call_10_1 = operator_new@plt((x24 << 5));
        x0 = (int64_t)(call_10_1);
        loc_149d230: // loop header
        local_10 = (int64_t)((x0 + (x23 << 5)));
        local_18 = (int64_t)((x0 + (x24 << 5)));
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 << 5)));
        x10 = (int64_t)((x0 + (x23 << 5)));
        d0 = (double)(0.0);
        do {
            *(__int128*)(x10) = d0;
            *(__int128*)((char*)(x10) + 0x10) = d0;
            local_10 = (int64_t)((x10 + 0x20));
            x10 = (int64_t)((x10 + 0x20));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            x11 = (int64_t)(local_8);
            do {
                *(int64_t*)((char*)(x11) - 0x10) = 0;
                *(int64_t*)((char*)(x11) - 0x8) = 0;
                *(int64_t*)((char*)(x11) - 0x18) = 0;
                *(int32_t*)((char*)(x11) - 0x20) = ((int32_t)(*(int32_t*)((x9 - 0x20))));
                *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)((x9 - 0x20)) + 0x8);
                *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)((x9 - 0x20)) + 0x18);
                *(int64_t*)((char*)((x9 - 0x20)) + 0x10) = 0;
                *(int64_t*)((char*)((x9 - 0x20)) + 0x18) = 0;
                *(int64_t*)((char*)((x9 - 0x20)) + 0x8) = 0;
                local_8 = (int64_t)((local_8 - 32));
                x9 = (int64_t)((x9 - 0x20));
                x11 = (int64_t)((local_8 - 32));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(local_10);
            goto loc_149d2b0;
        }
        x11 = (int64_t)(local_8);
        loc_149d2b0:
        *(int64_t*)(arg0) = x11;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        local_8 = (int64_t)(x8);
        local_10 = (int64_t)(x9);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_18_1 = sub_149d324(sp);
        x0 = (int64_t)(call_18_1);
        goto loc_149d2d4;
        loc_149d2fc:
        x0 = 0;
        goto loc_149d230;
        loc_149d308:
        throw_length_error_0x5ac8b8(arg0);
        // 0x149d124..0x149d324: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x149d324 (256 bytes, 64 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_149d350:
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 == x22) {
        } else {
            loc_149d36c:
            *(int64_t*)((char*)(arg0) + 0x10) = (x23 - 32);
            x8 = (int64_t)((x23 - 32));
            x24 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
            if (x24 == 0) goto loc_149d360;
            x25 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
            if (x25 != x24) {
                do {
                    x20 = (int64_t)((x25 - 32));
                    x26 = (int64_t)(*(int64_t*)((char*)(x25) - 0x18));
                    if (x26 != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                        if (x21 != x26) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x26 != x21);
                            x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x18));
                            goto loc_149d3c0;
                        }
                        x0 = (int64_t)(x26);
                        loc_149d3c0:
                        *(int64_t*)((char*)(x25) - 0x10) = x26;
                        operator_delete@plt(x0);
                    }
                    RtWeakPtr_Reset_0x14d9154(x20);
                    x25 = (int64_t)(x20);
                } while (x25 != x24);
                x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                goto loc_149d348;
            }
            x0 = (int64_t)(x24);
            goto loc_149d348;
        }
        do {
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                return operator_delete@plt(x0);
            }
            return x0;
            loc_149d348: // loop header
            *(int64_t*)((char*)(x23) - 0x10) = x24;
            operator_delete@plt(x0);
            goto loc_149d350;
            loc_149d360: // loop header
            x23 = (int64_t)(x8);
        } while (x23 == x22);
        goto loc_149d36c;
        // 0x149d324..0x149d424: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24da8e8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19ZombieLevelSwapPoolEE
    //   [1] 0x149cde0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19ZombieLevelSwapPoolEE; deleting destructor (calls operator delete)
    //   [2] 0x149cde4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19ZombieLevelSwapPoolEE; deleting destructor (calls operator delete)
    //   [3] 0x149d000  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19ZombieLevelSwapPoolEE
};
