// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantCaulipower | VTable: 0x246e318 (121 virtual slots) | type_info 0x246e6e0
// C++ name: PlantCaulipower
// Inheritance (RTTI primary bases): PlantCaulipower -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantCaulipower : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xf46c08 (104 bytes, 26 instructions)
    // strings: ["PlantCaulipower"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587528));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587528) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantCaulipower", call_1_2, g_data_0xf46c70);
            sub_f46cc8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587528));
        }
        return x0;
        // 0xf46c08..0xf46c70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf46d8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf46d8c..0xf46d94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101f5f0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantCaulipower;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_101f648;
            }
            x0 = (int64_t)(x21);
            loc_101f648:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101f5f0..0x101f664: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101f664 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantCaulipower;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_101f6bc;
            }
            x0 = (int64_t)(x21);
            loc_101f6bc:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101f664..0x101f6e0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf47010 (336 bytes, 84 instructions)
    // strings: ["PlantAnimRig_Caulipower"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Caulipower>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        RtWeakPtr_CopyAssign_0x14d920c((x20 + 1064), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto vcall_4_8 = this->vfunc_48() /* PlantFramework::vfunc_48 */;
        x0 = (int64_t)(vcall_4_8);
        return x0;
        // 0xf47010..0xf47160: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[18] @ 0xf4882c (448 bytes, 112 instructions)
    // strings: ["CaulipowerProjectile"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(this);
        if (((vcall_0_1) & 1) != 0) {
            x20 = 0;
        } else {
            x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            auto call_6_3 = sub_1276144(this->m_plant, arg1, ((int32_t)x20));
            x20 = (int64_t)(call_6_3);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<CaulipowerProjectile>((void*)(x20));
            }
            sub_f489ec(x20, arg1);
            sub_f48af4(x20);
            *(uint8_t*)((char*)(x20) + 0x171) = ((int32_t)(*(uint8_t*)((char*)(x22) + 0x1e0)));
            *(int32_t*)((char*)(x20) + 0x174) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x1e4)));
        }
        return x20;
        // 0xf4882c..0xf489ec: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[21] @ 0xf48ba4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_f47378(this);
        // 0xf48ba4..0xf48ba8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xf472dc (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_f47378(/* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_3 = sub_5ab660(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        return (((int32_t)((((int32_t)x19) ^ 1))) & 1);
        // 0xf472dc..0xf47378: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[42] @ 0xf47f20 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return this->vfunc_48() /* PlantFramework::vfunc_48 */;
        // 0xf47f20..0xf47f4c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xf472d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf472d4..0xf472dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x101f6e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101f6e0..0x101f6e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[112] @ 0xf48824 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x500000000;
        // 0xf48824..0xf4882c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x101f6e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x101f6e8..0x101f6f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70b01c (324 bytes, 81 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_70b13c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_70b0c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_70b0c8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_70b0d4: // loop header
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
        loc_70b13c:
        x23 = 0;
        goto loc_70b0d4;
        // 0x70b01c..0x70b160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9b237c (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b237c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575bd0) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PlantChilibeanSubSystem", call_1_2, g_data_0x9b244c);
            sub_9b24a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd0));
        }
        return x0;
        // 0x9b237c..0x9b23e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b24a8 (328 bytes, 82 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b24a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieFlatulence";
                x0->vfunc_5(sp, g_data_0x9b25f8, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("PlantChilibeanSubSystem") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("PlantChilibeanSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x9b2a34, 48, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x9b24a8..0x9b25f0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9b44fc (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b44fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x21 != x24) {
            x19 = (int64_t)((sp + 8));
            x25 = (int64_t)((sp + 16));
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
                RtWeakPtr_InitNull_0x14d90dc(x19);
                RtWeakPtr_CopyAssign_0x14d920c(x19, (x21 + 8));
                *(int32_t*)((char*)(x25) + 0x10) = ((int32_t)(*(int32_t*)((char*)((x21 + 8)) + 0x18)));
                *(__int128*)(x25) = *(__int128*)((char*)((x21 + 8)) + 0x8);
                auto call_2_5 = sub_5ab660(x19, arg1);
                RtWeakPtr_Reset_0x14d9154(x19);
                RtWeakPtr_Reset_0x14d9154(sp);
                x21 = (int64_t)((x21 + 8));
                if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) goto loc_9b45dc;
                x21 = (int64_t)((x21 + 32));
            } while (x21 != x24);
        }
        x0 = 0;
        loc_9b45b0: // loop header
        return x0;
        loc_9b45dc:
        x0 = 1;
        goto loc_9b45b0;
        // 0x9b44fc..0x9b4614: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb304a8 (104 bytes, 26 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b304a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bdc0) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieGargantuar", call_1_2, g_data_0xb538a8);
            sub_b53900();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc0));
        }
        return x0;
        // 0xb304a8..0xb30510: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca1d38 (124 bytes, 31 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca1d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s1 = 0.0f;
        double d1 = 0.0;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg0) + 0x1c), farg1); // 0xca1d58
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb4)));
        *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
        *(double*)((char*)(arg0) + 0x88) = *(double*)((char*)(arg0) + 0x1c);
        *(float*)((char*)(arg0) + 0x20) = farg2;
        x0 = (int64_t)(arg0);
        s1 = (float)(farg1);
        if (*(double*)((char*)(x0) + 0x1c) != s1) {
            auto call_1_1 = sub_9b18a8(d1);
            *(int32_t*)((char*)(arg0) + 0xb4) = ((int32_t)(((int32_t)(call_1_1))));
            x8 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) == -1) {
                *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x8);
            }
            auto call_3_1 = sub_abb938(412000, ((int32_t)x8), 0);
            *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(call_3_1));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xca1d38..0xca1db4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf46cc8 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f46cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantCaulipower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf46d94, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf46cc8..0xf46d8c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf47160 (372 bytes, 93 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f47160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_4_3 = sub_5ff174(sret_x8, (x20 + 488));
        x0 = (int64_t)(call_4_3);
        x1 = (int64_t)((x20 + 492));
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
        } else {
            auto call_6_1 = sub_5ff174(sret_x8);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x1 = (int64_t)((x20 + 496));
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
        } else {
            auto call_9_1 = sub_5ff174(sret_x8);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xf47160..0xf472d4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xf47378 (2984 bytes, 746 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f47378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        sub_f47160(arg0, /* sret_x8= */ &local_58);
        arg0->vfunc_20(2, 0x800, /* sret_x8= */ &local_40);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        loc_f473e0:
        if (local_48 != x21) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_7_2 = sub_c3e258(x22);
            if (((call_7_2) & 1) == 0) {
                auto call_8_1 = sub_ce4d8c();
                auto call_8_2 = sub_9b237c();
                auto call_8_3 = sub_aab864(call_8_1, call_8_2);
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (x22 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_80);
                auto call_8_8 = sub_9b44fc(call_8_3, &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                x22 = (int64_t)(((int32_t)(call_8_8)));
                x23 = (int64_t)(call_8_3);
                if (((x22) & 1) == 0) goto loc_f4752c;
            }
            x23 = (int64_t)((x21 + 8));
            if (x23 != x25) {
                x0 = (int64_t)(x21);
                do {
                    sub_14d91c8(x0, (x0 + 8));
                    int64_t prev_x0_11 = x0;
                    x0 = (int64_t)((x0 + 8));
                    x22 = (int64_t)((prev_x0_11 + 8));
                } while (x22 != x25);
                if (x23 != x22) goto loc_f47510;
                goto loc_f47524;
            }
            x22 = (int64_t)(x21);
            loc_f47510: // loop header
            RtWeakPtr_Reset_0x14d9154((x23 - 8));
            x23 = (int64_t)((x23 - 8));
            if (x22 != x23) goto loc_f47510;
            loc_f47524:
            goto loc_f473d8;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        if (local_48 != local_40) {
            if ((uint64_t)(((int64_t)((local_60 - local_58)) >> 2)) > (uint64_t)(2)) {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                sub_103a364(&local_18, &local_80);
                if (x22 != 0) {
                    if (x21 != x22) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x22 != x21);
                        x0 = (int64_t)(local_80);
                        goto loc_f475ac;
                    }
                    x0 = (int64_t)(x22);
                    loc_f475ac:
                    operator_delete@plt(x0);
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                x8 = (int64_t)(local_20);
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_20 = (int64_t)((local_20 + 24));
                } else {
                    sub_103a364(&local_18, &local_80);
                    if (x22 != 0) {
                        if (x21 != x22) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x22 != x21);
                            x0 = (int64_t)(local_80);
                            goto loc_f47638;
                        }
                        x0 = (int64_t)(x22);
                        loc_f47638:
                        operator_delete@plt(x0);
                    }
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                x8 = (int64_t)(local_20);
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_20 = (int64_t)((local_20 + 24));
                } else {
                    sub_103a364(&local_18, &local_80);
                    if (x22 != 0) {
                        if (x21 != x22) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x22 != x21);
                            x0 = (int64_t)(local_80);
                            goto loc_f476c4;
                        }
                        x0 = (int64_t)(x22);
                        loc_f476c4:
                        operator_delete@plt(x0);
                    }
                }
                if (x21 != x25) {
                    x26 = 1;
                    x27 = 24;
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        if (x22 != 0) {
                            auto call_49_1 = sub_c36fe4();
                            auto vcall_49_2 = x22->vfunc_4(call_49_1);
                            x22 = (int64_t)(((((vcall_49_2) & 1) != 0) ? x22 : 0));
                        }
                        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        if (x28 != x23) {
                            loc_f4777c: // loop header
                            auto call_51_1 = sub_5ab660(x23, &local_70);
                            if (((call_51_1) & 1) == 0) {
                                x23 = (int64_t)((x23 + 8));
                                if (x28 != x23) goto loc_f4777c;
                            }
                            x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        }
                        if (x28 == x23) {
                            auto call_55_1 = sub_f48ba8(x20, x22);
                            if (((call_55_1) & 1) == 0) {
                                x23 = (int64_t)RtWeakPtr_Resolve((x22 + 160));
                                if (((int32_t)(*(uint8_t*)((char*)(x23) + 0xea))) != 0) {
                                    x8 = 0;
                                } else {
                                    if (x22 != 0) {
                                        auto call_63_1 = sub_b304a8();
                                        auto vcall_63_2 = x22->vfunc_4(call_63_1);
                                        x8 = (int64_t)(((((vcall_63_2) & 1) != 0) ? x22 : 0));
                                    } else {
                                        x8 = 0;
                                    }
                                    x8 = (int64_t)(((x8 != 0) ? x26 : (x26 + 1)));
                                }
                                x9 = (int64_t)(local_18);
                                x22 = (int64_t)(*(int64_t*)(((local_18 + (x8 * x27)) + 0x8)));
                                x23 = (int64_t)(((local_18 + (x8 * x27)) + 0x8));
                                if (*(int64_t*)(((x9 + (x8 * x27)) + 0x8)) != *(int64_t*)((char*)(((x9 + (x8 * x27)) + 0x8)) + 0x8)) {
                                    RtWeakPtr_InitNull_0x14d90dc(x22);
                                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_70);
                                    *(int64_t*)(x23) = (*(int64_t*)(x23) + 8);
                                } else {
                                    sub_c18990((x9 + (x8 * x27)), &local_70);
                                }
                            }
                        }
                        x21 = (int64_t)((x21 + 8));
                    } while (x21 != x25);
                }
                local_a0 = 0;
                local_a8 = 0;
                local_98 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 0;
                if (*(int64_t*)((char*)(local_18) + 0x8) == *(int64_t*)(local_18)) {
                    x1 = 0;
                    x8 = 0;
                } else {
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    x20 = (int64_t)(*(int32_t*)(local_58));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == 0) goto loc_f47978;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_70 = 0;
                    local_74 = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_90) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_70;
                        local_88 = (int64_t)((local_88 + 8));
                    } else {
                        sub_70b01c(&local_80, &local_70);
                    }
                    local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x20)))));
                    x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x20)));
                    loc_f47988:
                    x8 = 1;
                }
                if (*(int64_t*)((char*)(local_18) + 0x20) != *(int64_t*)((char*)(local_18) + 0x18)) {
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    x20 = (int64_t)(*(int32_t*)((char*)(local_58) + 0x4));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == 1) goto loc_f47a20;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_70 = 1;
                    local_74 = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_90) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_70;
                        local_88 = (int64_t)((local_88 + 8));
                    } else {
                        sub_70b01c(&local_80, &local_70);
                    }
                    local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x20)))));
                    x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x20)));
                    loc_f47a34:
                    x8 = 1;
                }
                if (*(int64_t*)((char*)(local_18) + 0x38) != *(int64_t*)((char*)(local_18) + 0x30)) {
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    x20 = (int64_t)(*(int32_t*)((char*)(local_58) + 0x8));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == 2) goto loc_f47acc;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_70 = 2;
                    local_74 = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_90) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_70;
                        local_88 = (int64_t)((local_88 + 8));
                    } else {
                        sub_70b01c(&local_80, &local_70);
                    }
                    local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x20)))));
                    x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x20)));
                    loc_f47ae0:
                    x8 = 1;
                }
                if ((((int32_t)x8) & 1) != 0) {
                    if (local_a0 != 0) {
                        auto call_106_1 = sub_1557fc0();
                        x0 = (int64_t)(call_106_1);
                    } else {
                        local_70 = 0;
                        local_78 = (int64_t)((((int32_t)(x1)) - 1));
                        auto call_107_1 = sub_14ceebc();
                        auto call_107_2 = sub_5ccfd0(&local_70, call_107_1, &local_70);
                        x0 = (int64_t)(call_107_2);
                    }
                    x10 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    if ((local_88 - x10) != 0) {
                        x8 = 0;
                        x9 = 0;
                        x10 = (int64_t)((x10 + 4));
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        loc_f47b34: // loop header
                        x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                        if (((int32_t)x0) < ((int32_t)(x9))) goto loc_f47b5c;
                        x8 = (int64_t)((x8 + 1));
                        x10 = (int64_t)((x10 + 8));
                        if ((uint64_t)(x8) < (uint64_t)(x11)) goto loc_f47b34;
                    }
                    x8 = 0;
                    loc_f47b60:
                    auto v114_1 = (*(int64_t*)((char*)((local_18 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24)))) + 0x8) - *(int64_t*)((local_18 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24)))));
                    local_70 = 0;
                    local_78 = (int64_t)(((((int64_t)((uint64_t)(v114_1) << 29)) >> 32) - 1));
                    auto call_114_2 = sub_14ceebc();
                    auto call_114_3 = sub_5ccfd0(&local_70, call_114_2, &local_70);
                    auto v114_4 = (*(int64_t*)((local_18 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24)))) + (call_114_3 << 3));
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, v114_4);
                    x20 = (int64_t)((local_18 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24))));
                }
                if (((int32_t)(local_a8)) != 0) {
                    x0 = (int64_t)(local_a0);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                local_a0 = 0;
                x0 = (int64_t)(local_80);
                if (x0 != 0) {
                    local_88 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if (x21 != 0) {
                    if (x23 != x21) {
                        x22 = (int64_t)(x23);
                        loc_f47be4: // loop header
                        int64_t prev_x22_123 = x22;
                        x22 = (int64_t)((x22 - 0x18));
                        x25 = (int64_t)(*(int64_t*)((prev_x22_123 - 0x18)));
                        if (*(int64_t*)(x22) != 0) {
                            x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                            if (x20 != x25) {
                                loc_f47bf8: // loop header
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                                if (x25 != x20) goto loc_f47bf8;
                                x0 = (int64_t)(*(int64_t*)(x22));
                                goto loc_f47c18;
                            }
                            x0 = (int64_t)(x25);
                            loc_f47c18:
                            *(int64_t*)((char*)(x23) - 0x10) = x25;
                            operator_delete@plt(x0);
                        }
                        x23 = (int64_t)(x22);
                        if (x23 != x21) goto loc_f47be4;
                        x0 = (int64_t)(local_18);
                        goto loc_f47c38;
                    }
                    x0 = (int64_t)(x21);
                    loc_f47c38:
                    operator_delete@plt(x0);
                }
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(x19);
        RtWeakPtr_CopyAssign_0x14d920c(x19, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x20 != 0) {
            if (x19 != x20) {
                loc_f47c70: // loop header
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
                if (x20 != x19) goto loc_f47c70;
                x0 = (int64_t)(local_40);
                goto loc_f47c90;
            }
            x0 = (int64_t)(x20);
            loc_f47c90:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            local_60 = (int64_t)(x0);
            auto call_140_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_140_1);
        }
        return x0;
        loc_f473d8: // loop header
        goto loc_f473e0;
        loc_f4752c:
        x21 = (int64_t)((x21 + 8));
        goto loc_f473d8;
        loc_f47978:
        local_98 = (int64_t)(((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))));
        *(int32_t*)(x9) = ((int32_t)x20);
        x1 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))));
        goto loc_f47988;
        loc_f47a20:
        local_98 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)))));
        *(int32_t*)(x9) = ((int32_t)x20);
        x1 = (int64_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)));
        goto loc_f47a34;
        loc_f47acc:
        local_98 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)))));
        *(int32_t*)(x9) = ((int32_t)x20);
        x1 = (int64_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)));
        goto loc_f47ae0;
        loc_f47b5c:
        x8 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
        goto loc_f47b60;
        // 0xf47378..0xf47f20: 746 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 47 stack-frame save/restore/adjust; 214 basic blocks (21 unwind)
    }

    // helper @ 0xf489ec (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f489ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x20 = (int64_t)(&local_10);
            x22 = 1;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x20 = (int64_t)(&local_10);
            x22 = 0;
        }
        sub_14d91c8((arg0 + 376), x20);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_3_2);
        if (((int32_t)x22) != 0) {
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xf489ec..0xf48af4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xf48af4 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f48af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_7e04c0(arg0);
        x20 = (int64_t)(call_0_1);
        CaulipowerProjectileProps* cast_vcall_2_1 = rt_dynamic_cast<CaulipowerProjectileProps>((void*)(x20));
        float fv2_2 = (*(float*)((char*)cast_vcall_2_1 + 0x280) + *(float*)((char*)(arg0) + 0x18));
        float fv2_3 = (*(float*)((char*)cast_vcall_2_1 + 0x284) + *(float*)((char*)(arg0) + 0x1c));
        return sub_ca1d38(arg0, fv2_2, fv2_3, *(float*)((char*)(arg0) + 0x20), *(float*)((char*)cast_vcall_2_1 + 0x280));
        // 0xf48af4..0xf48ba4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf48ba8 (288 bytes, 72 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f48ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto call_4_3 = sub_1365c88((x20 + 504), arg1);
        if (((call_4_3) & 1) != 0) {
            x8 = 1;
        } else {
            auto vcall_6_1 = arg1->vfunc_99();
            x8 = (int64_t)((((int32_t)(vcall_6_1)) ^ 1));
        }
        return (((int32_t)x8) & 1);
        // 0xf48ba8..0xf48cc8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xf48e08 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f48e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Caulipower") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Caulipower");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf48ef0, 1072, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf48e08..0xf48ee8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf49530 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f49530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CaulipowerProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf49604, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf49530..0xf495fc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf4a048 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4a048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("CaulipowerProjectileProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("CaulipowerProjectileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf4a130, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf4a048..0xf4a128: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x103a364 (428 bytes, 107 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x22 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_103a500;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_103a3ec: // loop header
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x21 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x21 * 24)));
            x9 = (int64_t)((x0 + (x22 * 24)));
            x10 = (int64_t)(((x0 + (x21 * 24)) + 24));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x21) {
                x11 = 0;
                x13 = (int64_t)((x21 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 24));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_103a474;
            }
            x20 = (int64_t)(x21);
            loc_103a474:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                x22 = (int64_t)(x21);
                do {
                    int64_t prev_x22_11 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x22_11 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x19 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x23 != x19);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_103a4bc;
                        }
                        x0 = (int64_t)(x23);
                        loc_103a4bc:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103a500:
        x0 = 0;
        goto loc_103a3ec;
        // 0x103a364..0x103a510: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1365c88 (444 bytes, 111 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365dc8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365dbc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365dc8;
                    }
                    if (x20 == 0) goto loc_1365dc8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365dc8;
                }
                loc_1365dbc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365dc8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return (((int32_t)x19) ^ 1);
        // 0x1365c88..0x1365e44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x246e318) ---
    //   [0] 0xf46c08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf46d8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101f5f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101f664  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf47010  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xf4882c  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0xf48ba4  own implementation (rendered above); introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf472dc  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0xf47f20  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0xf472d4  own implementation (rendered above); introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x101f6e0  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0xf48824  own implementation (rendered above); introduced by PlantFramework
    //   [113] 0x101f6e8  own implementation (rendered above); introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
