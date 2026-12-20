// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI20SpewingZombieTrackerEE | VTable: 0x24877d8 (4 virtual slots) | type_info 0x2487800
// C++ name: Reflection::RCustomType::TStdVectorManipulator<SpewingZombieTracker>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI20SpewingZombieTrackerEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_SpewingZombieTracker : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10294a8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10294a8..0x10294ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10294ac (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_10296b8;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_10295e4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_10295ec;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_10295f8;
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
            loc_10296e4:
        x0 = 1;
        loc_10296c8:
        return x0;
        loc_10295e4:
        x0 = 0;
        loc_10296b8:
        goto loc_10296c8;
        loc_10295ec:
        sub_5b2bb0((x22 + 16), sp);
        loc_10295f8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x23 - x8)) >> 5)) < (uint64_t)(x25)) {
                sub_1029718(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 << 5)));
                    if (x26 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x23 - 32));
                            x23 = (int64_t)((x23 - 32));
                        } while (x26 != x23);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x26;
                }
            }
            x23 = 0;
            x26 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x23), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 32));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_10296b8;
        // 0x10294ac..0x1029708: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1029708 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0x1029708..0x1029718: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1029718 (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1029718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - x20)) >> 5)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x20 - *(int64_t*)(arg0))) >> 5) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((int64_t)((x20 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x9) >> 59) != 0) goto loc_1029900;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_102981c;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 4)));
            if (x23 == 0) goto loc_10298ac;
            if (((uint64_t)(x23) >> 59) == 0) goto loc_1029820;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(__int128*)(x20) = 0.0;
            *(__int128*)((char*)(x20) + 0x10) = 0.0;
            auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(x20);
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int32_t*)((char*)(x20) + 0x18) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        do {
            return x0;
            loc_102981c:
            x23 = 0x7ffffffffffffff;
            loc_1029820:
            auto call_9_1 = operator_new@plt((x23 << 5));
            x21 = (int64_t)(call_9_1);
            loc_102982c: // loop header
            int64_t prev_x20_10 = x20;
            x20 = (int64_t)((x21 + (x20 << 5)));
            x25 = (int64_t)((x21 + (prev_x20_10 << 5)));
            x26 = (int64_t)((x21 + (x23 << 5)));
            do {
                *(__int128*)(x20) = 0.0;
                *(__int128*)((char*)(x20) + 0x10) = 0.0;
                auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc(x20);
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int32_t*)((char*)(x20) + 0x18) = 0;
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 32));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x22 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x25 - 32));
                    auto call_13_2 = RtWeakPtr_CopyAssign_0x14d920c((x25 - 32), (x27 - 32));
                    *(int32_t*)((char*)(x25) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    *(__int128*)((char*)(x25) - 0x18) = *(__int128*)((char*)(x27) - 0x18);
                    x0 = (int64_t)(call_13_2);
                    x25 = (int64_t)((x25 - 32));
                    x27 = (int64_t)((x27 - 32));
                } while (x22 != x27);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_10298b8;
            }
            x21 = (int64_t)(x22);
            loc_10298b8:
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x26;
            if (x22 != x21) {
                do {
                    auto call_18_1 = RtWeakPtr_Reset_0x14d9154((x22 - 32));
                    x0 = (int64_t)(call_18_1);
                    x22 = (int64_t)((x22 - 32));
                } while (x21 != x22);
            }
        } while (x21 == 0);
        return operator_delete@plt(x21);
        loc_10298ac:
        x21 = 0;
        goto loc_102982c;
        loc_1029900:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1029718..0x1029974: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24877d8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20SpewingZombieTrackerEE
    //   [1] 0x10294a8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20SpewingZombieTrackerEE; deleting destructor (calls operator delete)
    //   [2] 0x10294ac  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20SpewingZombieTrackerEE; deleting destructor (calls operator delete)
    //   [3] 0x1029708  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20SpewingZombieTrackerEE
};
