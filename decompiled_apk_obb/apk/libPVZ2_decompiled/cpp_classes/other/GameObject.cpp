// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameObject | VTable: 0x23aa3b0 (13 virtual slots) | type_info 0x23aa420 | sizeof: 0x10 (16 bytes)
// C++ name: GameObject
// Inheritance (RTTI primary bases): GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GameObject : public Sexy_RtObject {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x8adddc (104 bytes, 26 instructions)
    // strings: ["GameObject"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572d70) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GameObject", call_1_2, &GameObject_construct_0x8ade44);
            RtReflectionDelegateBase_registerClass_0x8adeac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d70));
        }
        return x0;
        // 0x8adddc..0x8ade44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8adffc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8adffc..0x8ae004: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8ae3f4 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GameObject;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154(&this->m_thisPtr);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x8ae3f4..0x8ae45c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8ae45c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GameObject;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154(&this->m_thisPtr);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x8ae45c..0x8ae4cc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[6] @ 0x8ae788 (668 bytes, 167 instructions)
    // strings: ["objdata"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5afa28(sp, "objdata", 7);
        local_18 = 0;
        local_38 = 0;
        x0 = (int64_t)(((char*)(&local_18) + 16));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8ae994;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_8ae854;
                goto loc_8ae864;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8ae854:
            memcpy@plt(x23, x22, x21);
            loc_8ae864:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_40 = 0;
        local_48 = 0;
        Sexy_RtObject_vfunc_6_0x163a0f4(this, &local_18);
        if (x21 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_40);
                goto loc_8ae8bc;
            }
            x0 = (int64_t)(x21);
            loc_8ae8bc:
            operator_delete@plt(x0);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10))) != 0) {
            auto vcall_23_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x8add70);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_23_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_23_1) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(this);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        return 1;
        loc_8ae994:
        throw_length_error_0x5ac64c();
        // 0x8ae788..0x8aea24: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x5b20fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b20fc..0x5b2100: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x5b2100 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b2100..0x5b2104: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x5b2104 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b2104..0x5b2108: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x5b0630 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b0630..0x5b0634: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x5b2108 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b2108..0x5b210c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x5b210c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b210c..0x5b2110: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67a3dc (68 bytes, 17 instructions, role=shared_helper_d1, classCallers=27)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67a3dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x0) + 0x50)))) != 0) {
            auto vcall_1_1 = arg0->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return *(float*)((char*)(arg0) + 0x90);
        // 0x67a3dc..0x67a420: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x70a5c4 (496 bytes, 124 instructions, role=shared_helper_d2, classCallers=48)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70a5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_70a730;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_70a670;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_70a670:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_70a67c: // loop header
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
                goto loc_70a6d0;
            }
            x24 = (int64_t)(x23);
            loc_70a6d0:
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
        loc_70a730:
        x19 = 0;
        goto loc_70a67c;
        // 0x70a5c4..0x70a7b4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x77da60 (324 bytes, 81 instructions, role=shared_helper_d1, classCallers=21)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77da60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(float*)((char*)(arg0) + 0x30) = 1.0f;
        *(float*)((char*)(arg0) + 0x34) = 1.0f;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        sub_8ae3a8((arg0 + 72));
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(double*)((char*)(arg0) + 0x70) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_TargetInfoProps;
        *(uint8_t*)((char*)(arg0) + 0xa8) = 0;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 176));
        return call_0_2;
        // 0x77da60..0x77dba4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x8add70 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8add70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8add70..0x8add74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8add74 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto GameObject_getRtClass_0x8add74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572d70) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GameObject", call_1_2, &GameObject_construct_0x8ade44);
            RtReflectionDelegateBase_registerClass_0x8adeac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d70));
        }
        return x0;
        // 0x8add74..0x8adddc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8ade44 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto GameObject_construct_0x8ade44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x8));
        return call_0_1;
        // 0x8ade44..0x8adeac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x8adeac (336 bytes, 84 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto RtReflectionDelegateBase_registerClass_0x8adeac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("RtReflectionDelegateBase");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                x19->vfunc_5(sp, &RtReflectionDelegateBase_buildSymbols_0x8ae004, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "GameObject";
                auto vcall_6_1 = x0->vfunc_5(sp, &GameObject_buildSymbols_0x8ae178, 16, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x8adeac..0x8adffc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8ae004 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto RtReflectionDelegateBase_buildSymbols_0x8ae004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "m_objectId";
        auto vcall_0_1 = arg0->vfunc_10(3, 0, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "m_methodName";
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        auto vcall_2_3 = arg0->vfunc_13(arg1, sp, 8, vcall_2_2);
        x0 = (int64_t)(vcall_2_3);
        return x0;
        // 0x8ae004..0x8ae178: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x8ae178 (560 bytes, 140 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto GameObject_buildSymbols_0x8ae178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572d70));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd70) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GameObject", call_1_2, &GameObject_construct_0x8ade44);
            RtReflectionDelegateBase_registerClass_0x8adeac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd70));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd70));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd70) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("GameObject", call_3_2, &GameObject_construct_0x8ade44);
            RtReflectionDelegateBase_registerClass_0x8adeac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd70));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_18 = 0;
        local_18 = 18;
        std::string sso_18 = "m_thisPtr";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_4_2 = sub_161b22c(arg0, &local_30);
        auto vcall_4_3 = arg0->vfunc_10(3, call_4_2, 0);
        x21 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_6_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 8, x21);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x8ae178..0x8ae3a8: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8ccd08 (4 bytes, 1 instructions, role=shared_helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ccd08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8ccd08..0x8ccd0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e14e4 (4 bytes, 1 instructions, role=shared_helper_d1, classCallers=18)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14e4..0x8e14e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e14e8 (4 bytes, 1 instructions, role=shared_helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14e8..0x8e14ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaac008 (200 bytes, 50 instructions, role=shared_helper_d1, classCallers=28)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aac008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x20)) != 0) {
            auto call_1_1 = sub_abecd8((arg0 + 840), arg1, g_data_0x1bceb4f, &local_10, &local_8);
            x23 = (int64_t)((arg0 + 840));
            if (((int32_t)(*(uint8_t*)((char*)(call_1_1) + 0x38))) != 0) {
                auto call_2_1 = sub_abecd8(x23, arg1, g_data_0x1bceb4f, &local_10, &local_8);
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
            }
        }
        auto call_3_1 = sub_aa3808(arg0, arg1, ((int32_t)x20), ((int32_t)x19));
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xaac008..0xaac0d0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xab05ac (404 bytes, 101 instructions, role=shared_helper_d1, classCallers=19)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab05ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if ((((int32_t)(x19)) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xdc))) > ((int32_t)x19)) {
                if (((int32_t)(*(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x19))) << 2))) + 0x188))) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg2);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 224));
                    auto call_7_4 = sub_5ac2b0((x22 + 244), 0, &local_10, (x22 + 8), 1);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if (((int32_t)((((int32_t)(*(int32_t*)((char*)(call_7_4) + 0x124))) - 1))) <= ((int32_t)x19)) goto loc_ab06c4;
                }
            }
        }
        x19 = 0;
        loc_ab0698: // loop header
        return (((int32_t)x19) & 1);
        loc_ab06c4:
        auto call_11_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        auto vcall_11_4 = call_11_1->vfunc_24(((int32_t)x19), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(((int32_t)(vcall_11_4)));
        goto loc_ab0698;
        // 0xab05ac..0xab0740: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xabb948 (32 bytes, 8 instructions, role=shared_helper_d1, classCallers=23)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(arg1)) + (((int32_t)((5 - ((int32_t)(arg0))))) * -16000)))) + 300000);
        // 0xabb948..0xabb968: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaf41d0 (348 bytes, 87 instructions, role=shared_helper_d1, classCallers=28)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto Get_ZombossStageScoring_0xaf41d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieZombossMechProps>((void*)(x19));
        }
        return x19;
        // 0xaf41d0..0xaf432c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xc136a4 (336 bytes, 84 instructions, role=shared_helper_d1, classCallers=103)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c136a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(&g_data_0x1bcf940) /* rodata 0x1bcf940: i32x4={0, 0, 42, 125} */;
        *(__int128*)((char*)(arg0) + 0xa8) = *(__int128*)(&"\n") /* rodata 0x1bcf950: i32x4={10, 10, 50, 125} */;
        *(__int128*)((char*)(arg0) + 0xc8) = *(__int128*)(&g_data_0x1bcf960) /* rodata 0x1bcf960: f32x4={2.0f, 2.0f, 1.0f, 1.0f} */;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(__int128*)((char*)(arg0) + 0xdc) = *(__int128*)(&g_data_0x1bcf970) /* rodata 0x1bcf970: f32x4={-1.0f, 1.0f, 135.0f, 160.0f} */;
        *(int32_t*)((char*)(arg0) + 0x64) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(int32_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0xfc) = 0x3f800000;
        *(int64_t*)(arg0) = &vtable_ZombiePropertySheet;
        *(__int128*)((char*)(arg0) + 0xec) = *(__int128*)(&g_data_0x1bcf980) /* rodata 0x1bcf980: f32x4={0.0f, 0.0f, 1.2f, 1.0f} */;
        memset@plt((arg0 + 256), 0, 120);
        auto call_0_3 = memset@plt((arg0 + 384), 0, 168);
        *(double*)((char*)(arg0) + 0x74) = simd_splat_imm(0x10000000100);
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)(&g_data_0x1bcf990) /* rodata 0x1bcf990: f32x4={270.0f, 0.0f, 100.0f, 1.0f} */;
        *(int64_t*)((char*)(arg0) + 0x40) = 0x3dcccccd3e23d70a;
        *(int64_t*)((char*)(arg0) + 0x80) = 0x3f000000;
        *(int64_t*)((char*)(arg0) + 0x88) = 0x300000000;
        *(int32_t*)((char*)(arg0) + 0x94) = 1;
        *(float*)((char*)(arg0) + 0x128) = 0.0f;
        *(float*)((char*)(arg0) + 0x12c) = 63.0f;
        *(int32_t*)((char*)(arg0) + 0xc0) = 4000;
        *(int32_t*)((char*)(arg0) + 0xc4) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0x100000001;
        *(double*)((char*)(arg0) + 0xb8) = 2.121995791706e-312;
        *(int32_t*)((char*)(arg0) + 0x6c) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0x3f800000;
        *(uint8_t*)((char*)(arg0) + 0x7e) = 0;
        *(uint16_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x17c) = 0;
        *(uint8_t*)((char*)(arg0) + 0x178) = 0;
        *(uint16_t*)((char*)(arg0) + 0x7c) = 257;
        *(int32_t*)((char*)(arg0) + 0x228) = 257;
        *(double*)((arg0 + 556)) = simd_splat_imm(0x3f0000003f000000);
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        return call_0_3;
        // 0xc136a4..0xc137f4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3e418 (24 bytes, 6 instructions, role=shared_helper_d1, classCallers=21)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))) == 0) ? 1.0f : -1.0f)); // 0xc3e428
        return;
        // 0xc3e418..0xc3e430: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3e43c (16 bytes, 4 instructions, role=shared_helper_d1, classCallers=35)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e43c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == ((int32_t)(arg1)));
        // 0xc3e43c..0xc3e44c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b948 (4 bytes, 1 instructions, role=shared_helper_d1, classCallers=27)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b948..0x126b94c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12796dc (188 bytes, 47 instructions, role=shared_helper_d1, classCallers=24)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12796dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_81();
        auto call_0_2 = sub_5d8abc((arg0 + 8));
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b948);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_2_1 = x21->vfunc_5(arg0);
                    x0 = (int64_t)(vcall_2_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) goto loc_1279784;
        }
        return x0;
        loc_1279784:
        return sub_96c98c(x20);
        // 0x12796dc..0x1279798: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x127b810 (488 bytes, 122 instructions, role=shared_helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127b810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_aa1ef4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xf8));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x100));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 272));
        if (x25 != x24) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v5_1);
            x22 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v6_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_127b96c;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_127b960;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_127b96c;
                    }
                    if (x21 == 0) goto loc_127b96c;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_127b96c;
                }
                loc_127b960:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_127b96c:
        if (*(int64_t*)((char*)(x20) + 0x100) != x24) {
            x0 = 1;
        } else {
            auto vcall_18_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_82();
            x0 = (int64_t)(vcall_18_1);
        }
        return (((int32_t)x0) & 1);
        // 0x127b810..0x127b9f8: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1337020 (500 bytes, 125 instructions, role=shared_helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1337020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9e9b28(&local_8, (arg0 + 136));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (x19 != x8) {
            x24 = (int64_t)((x8 - 8));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_127b810(x21);
                x22 = (int64_t)(call_6_3);
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_12796dc(x22, arg1);
                bool cond_10 = ((((int32_t)((((int32_t)x21) | ((int32_t)((x24 == x19)))))) & 1) == 0);
                x0 = (int64_t)(call_10_2);
                x19 = (int64_t)((x19 + 8));
            } while (cond_10);
        }
        if (x19 != 0) {
            if (arg1 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_1337174;
            }
            x0 = (int64_t)(x19);
            loc_1337174:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x1337020..0x1337214: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x13f6710 (364 bytes, 91 instructions, role=shared_helper_d1, classCallers=18)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f6710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg1 + 8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x40)) {
            do {
                auto call_1_1 = sub_8daa04(arg1, x20, &local_8, sp, x22);
                x0 = (int64_t)(call_1_1);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x22, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x23) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_4_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_4_1);
                }
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x22);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x22 != x23) {
            do {
                auto call_7_1 = sub_8daa04(arg1, x20, &local_8, sp, x22);
                x0 = (int64_t)(call_7_1);
                x21 = (int64_t)(call_7_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x22, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x21) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_10_1);
                }
                x22 = (int64_t)((x22 + 24));
            } while (x23 != x22);
        }
        return x0;
        // 0x13f6710..0x13f687c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1485c30 (212 bytes, 53 instructions, role=shared_helper_d2, classCallers=48)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1485c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 24), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16), arg2);
        auto vcall_0_8 = arg0->vfunc_15();
        x0 = (int64_t)(vcall_0_8);
        return x0;
        // 0x1485c30..0x1485d04: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1485d04 (72 bytes, 18 instructions, role=shared_helper_d1, classCallers=30)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1485d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (arg0 + 16));
        return call_0_2;
        // 0x1485d04..0x1485d4c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x23aa3b0) ---
    //   [0] 0x8adddc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8adffc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ae3f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x8ae45c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x5b20fc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  own implementation (rendered above); introduced by GameObject
    //   [11] 0x5b2108  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  own implementation (rendered above); introduced by GameObject
};
