// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBombegranate | VTable: 0x246bde8 (122 virtual slots) | type_info 0x246c1c0 | sizeof: 0x10 (16 bytes)
// C++ name: PlantBombegranate
// Inheritance (RTTI primary bases): PlantBombegranate -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBombegranate : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xf31834 (104 bytes, 26 instructions)
    // strings: ["PlantBombegranate"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587470));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587470) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBombegranate", call_1_2, &PlantBombegranate_construct_0xf3189c);
            PlantBombegranate_registerClass_0xf318ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587470));
        }
        return x0;
        // 0xf31834..0xf3189c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf319b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf319b0..0xf319b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101ea7c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101ea7c..0x101eaa0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf31b40 (448 bytes, 112 instructions)
    // strings: ["̥|","Play_Reverse_Explosion"]
    // floats: [7e-323,0]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_50 = 0, local_58 = 0, local_68 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_14d90e4(&local_50, 0);
            local_58 = 0;
            local_68 = 0;
            props_1_1->vfunc_34(&local_50);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            RtWeakPtr_Reset_0x14d9154(&local_50);
            PlantAnimRig* props_3_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_3_2);
            if (((int32_t)(x0->m_state)) != 14) {
                *(double*)((x0 + 588)) = 7e-323;
            }
            PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            *(__int128*)(&local_28) = *(__int128*)(&g_data_0x1ba7f70) /* rodata 0x1ba7f70: i32x4={968, 0, 1, 0} */;
            local_20 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
            sub_9dbc20(props_5_1, &local_20);
            this->m_plant->m_doSpecialTime = 0x7f7fffff;
            std::string sso_8 = "Play_Reverse_Explosion";
            auto call_5_3 = sub_10b0608(this->m_plant, &sso_8, 0.0f);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0xf31b40..0xf31d00: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[36] @ 0xf324a8 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto call_1_2 = sub_9dc500();
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) == 0) goto loc_f324e0;
        }
        return x0;
        loc_f324e0:
        return sub_1273244(this->m_plant, 0x800000000, 0);
        // 0xf324a8..0xf324f8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xf32588 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 15;
        // 0xf32588..0xf32590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x101eaa0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101eaa0..0x101eaa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x101eaa8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101eaa8..0x101eab0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x101eab0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101eab0..0x101eab4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x101eab4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101eab4..0x101eabc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xf31d00 (112 bytes, 28 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_f31d58;
        }
        return x0;
        loc_f31d58:
        sub_f31d70(this);
        return sub_f31f00(this);
        // 0xf31d00..0xf31d70: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaa20dc (560 bytes, 140 instructions, role=helper_d2, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa20dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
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
        sub_11beef0(x22, 73, /* sret_x8= */ &local_28);
        loc_aa219c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x120))) == ((int32_t)x21)) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x124))) == ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                        *(int64_t*)(x8) = x22;
                        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    } else {
                        sub_abe904(arg3, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_aa219c;
        }
        auto call_14_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xaa20dc..0xaa230c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xabe904 (324 bytes, 81 instructions, role=helper_d3, classCallers=22)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_abea24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abe9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abe9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abe9bc: // loop header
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
        loc_abea24:
        x23 = 0;
        goto loc_abe9bc;
        // 0xabe904..0xabea48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xf317cc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantBombegranate_getRtClass_0xf317cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587470));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587470) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBombegranate", call_1_2, &PlantBombegranate_construct_0xf3189c);
            PlantBombegranate_registerClass_0xf318ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587470));
        }
        return x0;
        // 0xf317cc..0xf31834: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf3189c (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto PlantBombegranate_construct_0xf3189c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantBombegranate;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf3189c..0xf318ec: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf318ec (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantBombegranate_registerClass_0xf318ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBombegranate";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantBombegranate_buildSymbols_0xf319b8, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf318ec..0xf319b0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf319b8 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantBombegranate_buildSymbols_0xf319b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587470));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587470) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBombegranate", call_1_2, &PlantBombegranate_construct_0xf3189c);
            PlantBombegranate_registerClass_0xf318ec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587470));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587470));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587470) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantBombegranate", call_3_2, &PlantBombegranate_construct_0xf3189c);
            PlantBombegranate_registerClass_0xf318ec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587470));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xf319b8..0xf31b40: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf31d70 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f31d70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_30 = 0;
        local_20 = 10;
        sub_10b0608(this->m_plant, &local_20, 0.0f);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = sub_ce4d8c();
        Get_ShakeBoard_0xabb580(call_2_1, 3, 0xfffffffc, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_1275ad4(this->m_plant, *(int64_t*)((char*)(x20) + 0x98), 0, 6, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xf31d70..0xf31f00: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xf31f00 (1448 bytes, 362 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f31f00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_c = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        std::string sso_40 = "bombegranateseeds";
        auto call_2_1 = sub_5d08ec((x20 + 8), &sso_40);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
        }
        auto call_7_1 = sub_ce4d8c();
        local_c = (int64_t)(((int32_t)((((int32_t)(this->m_plant->m_column)) - 1))));
        x20 = (int64_t)(call_7_1);
        x22 = (int64_t)((((int32_t)(this->m_plant->m_column)) - 1));
        x26 = (int64_t)(this->m_plant->m_row);
        x27 = (int64_t)(this->m_plant->m_column);
        x28 = (int64_t)((((int32_t)(this->m_plant->m_row)) - 1));
        do {
            if ((uint64_t)(((int32_t)x28)) <= (uint64_t)(4)) goto loc_f32014;
            loc_f32344:
            bool cond_42 = (((int32_t)x28) <= ((int32_t)x26));
            x28 = (int64_t)((((int32_t)x28) + 1));
        } while (cond_42);
        auto call_43_1 = RtWeakPtr_Reset_0x14d9154(&local_58);
        x0 = (int64_t)(call_43_1);
        return x0;
        loc_f32014: // loop header
        x25 = (int64_t)(((int32_t)x22));
        do {
            if ((uint64_t)(((int32_t)x25)) <= (uint64_t)(8)) goto loc_f3201c;
            loc_f3232c:
            bool cond_39 = (((int32_t)x25) <= ((int32_t)x27));
            x25 = (int64_t)((((int32_t)x25) + 1));
        } while (cond_39);
        goto loc_f32344;
        loc_f3201c: // loop header
        local_38 = (int64_t)(((int32_t)x25));
        local_3c = (int64_t)(((int32_t)x28));
        x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
        if (x23 == 0) {
            auto call_10_1 = operator_new@plt(8);
            sub_9b9a50(call_10_1);
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (this->m_plant + 272));
        auto call_11_3 = sub_9ba7f4(x23, &local_38, &local_30, -1);
        if (((call_11_3) & 1) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_30);
            loc_f32078: // loop header
            local_40 = 0;
            local_48 = 0;
            sub_aa20dc(x20, local_38, local_3c, &local_40);
            x8 = (int64_t)(local_40);
            x22 = (int64_t)(local_48);
            if (x8 != x22) {
                x21 = (int64_t)((x8 + 8));
                x24 = 1;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)((char*)(x21) - 0x8) + 272));
                    auto call_15_3 = sub_5ab660(&local_28, &local_58);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    bool cond_15 = ((((int32_t)((((int32_t)(((int32_t)(call_15_3)))) | ((int32_t)((x22 == x21)))))) & 1) == 0);
                    x21 = (int64_t)((x21 + 8));
                    x24 = (int64_t)((((int32_t)x24) & ((int32_t)((((int32_t)(((int32_t)(call_15_3)))) ^ 1)))));
                } while (cond_15);
                if ((((int32_t)x24) & 1) == 0) goto loc_f32308;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
            auto call_17_3 = sub_aa2550(x20, &local_20, local_38, local_3c);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x23 = (int64_t)(call_17_3);
            if (x23 == 0) goto loc_f321c4;
            x22 = (int64_t)rt_dynamic_cast<GridItemBombegranateSeeds>((void*)(x23));
            goto loc_f321c8;
        }
        if (((int32_t)x27) == ((int32_t)(local_38))) {
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (((int32_t)x26) == ((int32_t)(local_3c))) goto loc_f32078;
            goto loc_f3232c;
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_f3232c;
        loc_f321c4:
        x22 = 0;
        loc_f321c8:
        x24 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x24) + 0xd0))); // 0xf32240
        ((GridItemBombegranateSeeds*)(x22))->m_damage = s0;
        *(int64_t*)((x22 + 324)) = *(int64_t*)((this->m_plant + 300));
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, &this->m_plant->m_thisPtr);
        sub_14d91c8((x22 + 336), &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        x24 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        *(int32_t*)((char*)(x23) + 0x11c) = ((int32_t)(*(int32_t*)((char*)(x24) + 0x48)));
        loc_f32308:
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x22 = (int64_t)(local_c);
        goto loc_f3232c;
        // 0xf31f00..0xf324a8: 362 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 78 basic blocks (14 unwind)
    }

    // helper @ 0x103a094 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x103a094..0x103a0b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1275ad4 (812 bytes, 203 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1275ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_24 = (int64_t)(((int32_t)(arg2)));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_58(((int32_t)(arg2)));
        sub_1272260(arg0, arg1, /* sret_x8= */ &local_28);
        local_38 = (int64_t)((local_38 | vcall_0_1));
        sub_1275e00(arg0, arg1, &local_24, ((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(local_8);
        x20 = (int64_t)(arg0);
        if (local_10 == x0) {
            loc_1275b6c: // loop header
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            if (sret_x8 == 0) goto loc_1275ccc;
            x8 = (int64_t)(local_90);
            if (x8 == sret_x8) goto loc_1275cc0;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (sret_x8 != x8);
            x0 = (int64_t)(local_88);
            goto loc_1275cc4;
        }
        x22 = 0;
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
            if (x21 != 0) {
                auto call_12_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_12_2 = x21->vfunc_4(call_12_1);
                if (((vcall_12_2) & 1) != 0) {
                    auto call_13_1 = sub_c56b90(x21, 8197, arg0);
                    if (((call_13_1) & 1) != 0) goto loc_1275ca4;
                    x21->vfunc_35(&local_28);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_1275c84;
                    sub_8724e8(sret_x8, sp);
                    goto loc_1275ca4;
                }
                x0 = (int64_t)(local_8);
            }
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
            if (x21 != 0) {
                auto call_18_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_18_2 = x21->vfunc_4(call_18_1);
                if (((vcall_18_2) & 1) != 0) {
                    auto vcall_19_1 = x21->vfunc_52();
                    if (((vcall_19_1) & 1) != 0) {
                        x21->vfunc_35(&local_28);
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            loc_1275c84:
                            *(int64_t*)(x8) = x21;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_8724e8(sret_x8, sp);
                        }
                    }
                }
            }
            loc_1275ca4:
            x0 = (int64_t)(local_8);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - x0)) >> 3)) > (uint64_t)(x22));
        goto loc_1275b6c;
        loc_1275cc0:
        x0 = (int64_t)(sret_x8);
        loc_1275cc4:
        operator_delete@plt(x0);
        loc_1275ccc:
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0x1275ad4..0x1275e00: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (4 unwind)
    }

    // helper @ 0x1275e00 (836 bytes, 209 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1275e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            s8 = (float)((s0 + -30.0f));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c270) + (x8 << 2)) + g_data_0x1c2c270)))))) { // jump table @ 0x1c2c270
                case 0: goto loc_1275e70;
                case 1: goto loc_1275f4c;
                case 2: goto loc_1275f24;
                case 3: goto loc_1275f88;
                case 4: goto loc_1275ed0;
                case 5: goto loc_1275fc8;
                case 6: goto loc_1275fec;
                default: goto loc_12760ac;
            }
            loc_1275e70:
            nzcv = arm64_fcmp_nzcv(sqrtf(*(float*)((char*)(arg1) + 0x14)), sqrtf(*(float*)((char*)(arg1) + 0x14))); // 0x1275e78
            s0 = (float)(sqrtf(*(float*)((char*)(arg1) + 0x14)));
            s1 = (float)(*(float*)((char*)(arg1) + 0x14));
            if __overflow(s0, s0) {
                auto call_3_1 = sqrtf@plt(d1);
                s0 = (float)(call_3_1);
            }
            auto v4_1 = ((((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))) : (((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))) + 1));
            local_18 = (int64_t)(((int32_t)x24));
            *(float*)(&local_1c) = s8;
            auto call_4_2 = sub_86fae0(sret_x8, ((int32_t)x20), &local_18, (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) - ((int32_t)(((int32_t)(((int32_t)(v4_1))) >> 1)))), (((int32_t)(((int32_t)(((int32_t)(v4_1))) >> 1))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8)))), (s0 * 64.0f), *(float*)((char*)(arg1) + 0x14), 64.0f);
            x0 = (int64_t)(call_4_2);
        }
        loc_12760ac:
        return x0;
        loc_1275ed0:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xbc))); // 0x1275ee8
        local_18 = (int64_t)(((int32_t)(((int32_t)((s0 - *(float*)((char*)(arg1) + 0x14)))))));
        local_1c = 0;
        local_20 = (int64_t)(((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x14) + *(float*)((char*)(arg1) + 0x14)) + 1.0f))))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))));
        auto call_5_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18, (s0 - *(float*)((char*)(arg1) + 0x14)), ((*(float*)((char*)(arg1) + 0x14) + *(float*)((char*)(arg1) + 0x14)) + 1.0f), 1.0f);
        x0 = (int64_t)(call_5_1);
        goto loc_12760ac;
        loc_1275f24:
        local_18 = 0;
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        *(double*)(&local_20) = 2.1219957954e-314;
        auto call_6_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18);
        x0 = (int64_t)(call_6_1);
        goto loc_12760ac;
        loc_1275f4c:
        local_18 = (int64_t)(((int32_t)x24));
        auto v7_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) - ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))));
        auto v7_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))));
        *(float*)(&local_1c) = s8;
        auto call_7_3 = sub_86fae0(sret_x8, ((int32_t)x20), &local_18, v7_1, v7_2, (*(float*)((char*)(arg1) + 0x14) * 64.0f), 64.0f);
        x0 = (int64_t)(call_7_3);
        goto loc_12760ac;
        loc_1275f88:
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))));
        *(double*)(&local_1c) = 2.121995791e-314;
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))));
        auto call_8_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18);
        x0 = (int64_t)(call_8_1);
        goto loc_12760ac;
        loc_1275fc8:
        *(double*)(&local_20) = simd_splat_imm(0x100000001);
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))));
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        auto call_9_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18);
        x0 = (int64_t)(call_9_1);
        goto loc_12760ac;
        loc_1275fec:
        *(double*)(&local_10) = 2.121995791e-314;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_22(*(int32_t*)((char*)(arg0) + 0xb8), *(int32_t*)(x2), 0, &local_10, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
        } else {
            sub_8724e8(sret_x8, sp);
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        goto loc_12760ac;
        // 0x1275e00..0x1276144: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (122 slots of 0x246bde8) ---
    //   [0] 0xf31834  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf319b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101ea7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf31b40  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [36] 0xf324a8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x7c9e40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [57] 0xf32588  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x101eaa0  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x101eaa8  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x101eab0  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x101eab4  own implementation (rendered above); introduced by PlantFramework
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
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0xf31d00  own implementation (rendered above); introduced by PlantBombegranate
};
