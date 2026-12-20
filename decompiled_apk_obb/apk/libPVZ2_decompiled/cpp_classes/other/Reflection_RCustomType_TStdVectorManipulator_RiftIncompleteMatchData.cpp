// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI23RiftIncompleteMatchDataEE | VTable: 0x24d8478 (4 virtual slots) | type_info 0x24d84a0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<RiftIncompleteMatchData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI23RiftIncompleteMatchDataEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_RiftIncompleteMatchData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x145c73c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x145c73c..0x145c740: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x145c740 (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_145c974;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_145c884;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_145c88c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_145c898;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xb6db6db7), 253);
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
                x23 = (int64_t)((x23 + 56));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_145c9a0:
        x0 = 1;
        loc_145c984:
        return x0;
        loc_145c884:
        x0 = 0;
        loc_145c974:
        goto loc_145c984;
        loc_145c88c:
        sub_5b2bb0((x22 + 16), sp);
        loc_145c898:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x6db6db6db6db6db7));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0x6db6db6db6db6db7)) < (uint64_t)(x25)) {
                sub_145c9e0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 56)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x38)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x38));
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
                x23 = (int64_t)((x23 + 56));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_145c974;
        // 0x145c740..0x145c9c4: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x145c9c4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xb6db6db7);
        // 0x145c9c4..0x145c9e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x145c9e0 (584 bytes, 146 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145c9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x24 = 0x492492492492492;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_145cbe8;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) <= (uint64_t)(0x249249249249248)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_145cb94;
            }
            auto call_4_1 = operator_new@plt((x24 * 56));
            x22 = (int64_t)(call_4_1);
            loc_145caa8: // loop header
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)((x22 + (x21 * 56)));
            x23 = (int64_t)((x22 + (prev_x21_5 * 56)));
            x24 = (int64_t)((x22 + (x24 * 56)));
            x25 = (int64_t)(&vtable_RiftIncompleteMatchData);
            x26 = (int64_t)(&vtable_RiftIncompleteMatchData);
            do {
                auto call_6_1 = Sexy_RtObject_InitVtable_0x1639f68(x21);
                *(int64_t*)(x21) = x26;
                *(int64_t*)((char*)(x21) + 0x20) = 0;
                *(int64_t*)((char*)(x21) + 0x28) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = 0;
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 - 1));
                x21 = (int64_t)((x21 + 56));
            } while (x20 != 0);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == x20) goto loc_145cb9c;
            x8 = 0;
            x10 = (int64_t)((x20 - x9));
            x11 = (int64_t)((x25 + 16));
            do {
                *(int64_t*)((char*)((x23 + x8)) - 0x38) = x11;
                *(__int128*)((char*)((x23 + x8)) - 0x30) = *(__int128*)((char*)((x9 + x8)) - 0x30);
                *(int64_t*)((char*)((x23 + x8)) - 0x10) = *(int64_t*)((char*)((x9 + x8)) - 0x10);
                *(__int128*)((char*)((x23 + x8)) - 0x20) = *(__int128*)((char*)((x9 + x8)) - 0x20);
                *(int64_t*)((char*)((x9 + x8)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x20) = 0;
                *(int32_t*)((char*)((x23 + x8)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x9 + x8)) - 0x8)));
                x8 = (int64_t)((x8 - 56));
            } while (x10 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x8));
            goto loc_145cba0;
        }
        x22 = (int64_t)(&vtable_RiftIncompleteMatchData);
        do {
            auto call_12_1 = Sexy_RtObject_InitVtable_0x1639f68(x21);
            *(int64_t*)(x21) = x22;
            *(int64_t*)((char*)(x21) + 0x20) = 0;
            *(int64_t*)((char*)(x21) + 0x28) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
        } while (x20 != 0);
        do {
            return x0;
            loc_145cb94:
            x22 = 0;
            goto loc_145caa8;
            loc_145cb9c:
            x22 = (int64_t)(x20);
            loc_145cba0:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x20 != x22) {
                do {
                    auto vcall_17_1 = ((RtObject*)((x20 - 0x38)))->vfunc_2();
                    x0 = (int64_t)(vcall_17_1);
                    x20 = (int64_t)((x20 - 0x38));
                } while (x22 != x20);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_145cbe8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x145c9e0..0x145cc28: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d8478) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23RiftIncompleteMatchDataEE
    //   [1] 0x145c73c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23RiftIncompleteMatchDataEE; deleting destructor (calls operator delete)
    //   [2] 0x145c740  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23RiftIncompleteMatchDataEE; deleting destructor (calls operator delete)
    //   [3] 0x145c9c4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23RiftIncompleteMatchDataEE
};
