// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI11BlownZombieEE | VTable: 0x24b4fa8 (4 virtual slots) | type_info 0x24b4fd0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<BlownZombie>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI11BlownZombieEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_BlownZombie : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12620d8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x12620d8..0x12620dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12620dc (540 bytes, 135 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_12622a8;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1262214;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_126221c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_1262228;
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
            loc_12622d4:
        x0 = 1;
        loc_12622b8:
        return x0;
        loc_1262214:
        x0 = 0;
        loc_12622a8:
        goto loc_12622b8;
        loc_126221c:
        sub_5b2bb0((x22 + 16), sp);
        loc_1262228:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_1262308(arg1, ((int32_t)x0));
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
        goto loc_12622a8;
        // 0x12620dc..0x12622f8: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12622f8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 7);
        // 0x12622f8..0x1262308: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1262308 (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1262308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 7)) < (uint64_t)(x1)) {
            return sub_12623a4(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 << 7)));
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x20 - 128));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x50))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x40));
                    }
                    RtWeakPtr_Reset_0x14d9154((x20 - 88));
                    RtWeakPtr_Reset_0x14d9154((x20 - 96));
                    auto call_6_3 = RtWeakPtr_Reset_0x14d9154((x20 - 104));
                    x0 = (int64_t)(call_6_3);
                    x20 = (int64_t)(x22);
                } while (x21 != x20);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x1262308..0x12623a4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x12623a4 (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12623a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x10 - x9)) >> 7)) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 7) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int64_t)((prev_x9_1 - *(int64_t*)(arg0))) >> 7));
            if (((uint64_t)(x9) >> 57) != 0) goto loc_12625ac;
            x10 = (int64_t)((x10 - x11));
            if ((uint64_t)(((int64_t)(x10) >> 7)) >= (uint64_t)(0xffffffffffffff)) goto loc_1262488;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 6)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x10) >> 6)));
            if (x24 == 0) goto loc_12625a0;
            if (((uint64_t)(x24) >> 57) == 0) goto loc_1262498;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = sub_1262634(arg0, arg1);
        x0 = (int64_t)(call_6_1);
        loc_1262578:
        return x0;
        loc_1262488:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = (int64_t)((sp + 24));
        x24 = 0x1ffffffffffffff;
        loc_1262498:
        auto call_8_1 = operator_new@plt((x24 << 7));
        x0 = (int64_t)(call_8_1);
        loc_12624a0: // loop header
        local_10 = (int64_t)((x0 + (x21 << 7)));
        local_18 = (int64_t)((x0 + (x24 << 7)));
        local_8 = (int64_t)((x0 + (x21 << 7)));
        auto call_9_1 = sub_12626f8(sp, arg1);
        x0 = (int64_t)(call_9_1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x20) {
            x8 = (int64_t)(local_8);
            do {
                auto call_11_1 = sub_12627bc((x8 - 128), (x21 - 128));
                local_8 = (int64_t)((local_8 - 128));
                x0 = (int64_t)(call_11_1);
                x8 = (int64_t)((local_8 - 128));
                x21 = (int64_t)((x21 - 128));
            } while (x20 != x21);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_12624fc;
        }
        x8 = (int64_t)(local_8);
        loc_12624fc:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = local_10;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        if (x21 != arg0) {
            do {
                local_10 = (int64_t)((x21 - 128));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                }
                RtWeakPtr_Reset_0x14d9154((x21 - 88));
                RtWeakPtr_Reset_0x14d9154((x21 - 96));
                auto call_17_3 = RtWeakPtr_Reset_0x14d9154((x21 - 104));
                x0 = (int64_t)(call_17_3);
            } while (x21 != arg0);
        }
        if (x20 != 0) {
            auto call_20_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_20_1);
        }
        goto loc_1262578;
        loc_12625a0:
        x0 = 0;
        goto loc_12624a0;
        loc_12625ac:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12623a4..0x1262634: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x1262634 (196 bytes, 49 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1262634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        do {
            memset@plt(x21, 0, 128);
            RtWeakPtr_InitNull_0x14d90dc((x21 + 24));
            RtWeakPtr_InitNull_0x14d90dc((x21 + 32));
            auto call_1_4 = sub_14d90e4((x21 + 40), 0);
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            *(int32_t*)((char*)(x21) + 0x68) = 0;
            *(int64_t*)((char*)(x21) + 0x58) = 0;
            *(int64_t*)((char*)(x21) + 0x60) = 0;
            *(int64_t*)((char*)(x21) + 0x48) = x24;
            *(int64_t*)((char*)(x21) + 0x50) = 0;
            *(int64_t*)((char*)(x21) + 0x40) = 0;
            *(uint8_t*)((char*)(x21) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 128);
            x0 = (int64_t)(call_1_4);
            x19 = (int64_t)((x19 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 128));
        } while (x19 != 0);
        return x0;
        // 0x1262634..0x12626f8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x12626f8 (196 bytes, 49 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12626f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        do {
            memset@plt(x21, 0, 128);
            RtWeakPtr_InitNull_0x14d90dc((x21 + 24));
            RtWeakPtr_InitNull_0x14d90dc((x21 + 32));
            auto call_1_4 = sub_14d90e4((x21 + 40), 0);
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            *(int32_t*)((char*)(x21) + 0x68) = 0;
            *(int64_t*)((char*)(x21) + 0x58) = 0;
            *(int64_t*)((char*)(x21) + 0x60) = 0;
            *(int64_t*)((char*)(x21) + 0x48) = x24;
            *(int64_t*)((char*)(x21) + 0x50) = 0;
            *(int64_t*)((char*)(x21) + 0x40) = 0;
            *(uint8_t*)((char*)(x21) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 128);
            x0 = (int64_t)(call_1_4);
            x19 = (int64_t)((x19 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 128));
        } while (x19 != 0);
        return x0;
        // 0x12626f8..0x12627bc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x12627bc (412 bytes, 103 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12627bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 24), (arg1 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 32), (arg1 + 32));
        auto call_0_5 = sub_14d90fc((arg0 + 40), (arg1 + 40));
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((arg1 + 0x30));
        x23 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1262914;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x25 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x25 != 0) goto loc_12628a4;
                goto loc_12628b4;
            }
            auto call_6_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x25;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_12628a4:
            auto call_7_1 = memcpy@plt(x23, x26, x25);
            x0 = (int64_t)(call_7_1);
            loc_12628b4:
            *(uint8_t*)((char*)(x23) + x25) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x5c) = *(__int128*)((char*)(arg1) + 0x5c);
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate1_Zombie;
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(uint8_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78)));
        return *(__int128*)((char*)(arg1) + 0x50);
        loc_1262914:
        throw_length_error_0x5ac64c(arg0);
        // 0x12627bc..0x1262958: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b4fa8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11BlownZombieEE
    //   [1] 0x12620d8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11BlownZombieEE; deleting destructor (calls operator delete)
    //   [2] 0x12620dc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11BlownZombieEE; deleting destructor (calls operator delete)
    //   [3] 0x12622f8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11BlownZombieEE
};
