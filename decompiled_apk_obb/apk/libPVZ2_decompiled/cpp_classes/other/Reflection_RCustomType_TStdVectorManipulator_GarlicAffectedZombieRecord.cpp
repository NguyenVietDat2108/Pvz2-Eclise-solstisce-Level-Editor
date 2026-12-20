// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI26GarlicAffectedZombieRecordEE | VTable: 0x24878c8 (4 virtual slots) | type_info 0x24878f0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<GarlicAffectedZombieRecord>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI26GarlicAffectedZombieRecordEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_GarlicAffectedZombieRecord : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x102a748 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x102a748..0x102a74c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x102a74c (540 bytes, 135 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_102a918;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_102a884;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_102a88c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_102a898;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 7), 253);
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
                x23 = (int64_t)((x23 + 128));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_102a944:
        x0 = 1;
        loc_102a928:
        return x0;
        loc_102a884:
        x0 = 0;
        loc_102a918:
        goto loc_102a928;
        loc_102a88c:
        sub_5b2bb0((x22 + 16), sp);
        loc_102a898:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_102a978(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 128));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_102a918;
        // 0x102a74c..0x102a968: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x102a968 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 7);
        // 0x102a968..0x102a978: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x102a978 (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102a978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 7)) < (uint64_t)(x1)) {
            return sub_102aa24(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 << 7)));
            if (x21 != x22) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                    }
                    x20 = (int64_t)((x22 - 128));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x22) - 0x48));
                    }
                    auto call_10_1 = RtWeakPtr_Reset_0x14d9154(x20);
                    x0 = (int64_t)(call_10_1);
                    x22 = (int64_t)(x20);
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x102a978..0x102aa24: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x102aa24 (484 bytes, 121 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102aa24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((x9 - x21)) >> 7)) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            x10 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 7) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int64_t)((x21 - *(int64_t*)(arg0))) >> 7));
            if (((uint64_t)(x10) >> 57) != 0) goto loc_102abd4;
            x9 = (int64_t)((x9 - x11));
            if ((uint64_t)(((int64_t)(x9) >> 7)) >= (uint64_t)(0xffffffffffffff)) goto loc_102ab30;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 6)) < (uint64_t)(x10)) ? x10 : ((int64_t)(x9) >> 6)));
            if (x23 == 0) goto loc_102abc8;
            if (((uint64_t)(x23) >> 57) == 0) goto loc_102ab38;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x23 = 1;
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int32_t*)((char*)(x21) + 0x8) = 0;
            auto call_7_2 = memset@plt((x21 + 40), 0, 72);
            *(uint8_t*)((char*)(x21) + 0x70) = ((int32_t)x23);
            *(int64_t*)((char*)(x21) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 128);
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 128));
        } while (x20 != 0);
        loc_102aba0:
        return x0;
        loc_102ab30:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = 0x1ffffffffffffff;
        loc_102ab38:
        auto call_10_1 = operator_new@plt((x23 << 7));
        x0 = (int64_t)(call_10_1);
        loc_102ab40: // loop header
        x21 = (int64_t)((x0 + (x21 << 7)));
        x23 = 1;
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int32_t*)((char*)(x21) + 0x8) = 0;
            memset@plt((x21 + 40), 0, 72);
            *(uint8_t*)((char*)(x21) + 0x70) = ((int32_t)x23);
            *(int64_t*)((char*)(x21) + 0x78) = 0;
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((local_10 + 128));
        } while (x20 != 0);
        sub_102ac08(arg0, sp);
        auto call_13_2 = sub_102acf4(sp);
        x0 = (int64_t)(call_13_2);
        goto loc_102aba0;
        loc_102abc8:
        x0 = 0;
        goto loc_102ab40;
        loc_102abd4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x102aa24..0x102ac08: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x102ac08 (236 bytes, 59 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ac08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x24 - 128));
                RtWeakPtr_CopyAssign_0x14d920c((x24 - 128), (x25 - 128));
                *(int32_t*)((char*)(x24) - 0x78) = ((int32_t)(*(int32_t*)((char*)(x25) - 0x78)));
                auto call_2_3 = sub_102ad9c((x24 - 112), (x25 - 112));
                *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)((char*)(x25) - 0x8);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 128);
                x0 = (int64_t)(call_2_3);
                x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 128));
                x25 = (int64_t)((x25 - 128));
            } while (x23 != x25);
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_102ac94;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_102ac94:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg1) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x102ac08..0x102acf4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x102acf4 (168 bytes, 42 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102acf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_102ad18:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x21) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 - 128);
            x20 = (int64_t)((x22 - 128));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) goto loc_102ad58;
                loc_102ad3c: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) == 0) goto loc_102ad10;
                goto loc_102ad68;
            }
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) == 0) goto loc_102ad3c;
            loc_102ad58:
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) == 0) goto loc_102ad10;
            loc_102ad68:
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x48));
            goto loc_102ad10;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_102ad10: // loop header
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_102ad18;
        // 0x102acf4..0x102ad9c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24878c8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26GarlicAffectedZombieRecordEE
    //   [1] 0x102a748  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26GarlicAffectedZombieRecordEE; deleting destructor (calls operator delete)
    //   [2] 0x102a74c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26GarlicAffectedZombieRecordEE; deleting destructor (calls operator delete)
    //   [3] 0x102a968  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26GarlicAffectedZombieRecordEE
};
