// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IntroBoardDispatch | VTable: 0x23cb2b8 (16 virtual slots) | type_info 0x23cb340 | sizeof: 0x50 (80 bytes)
// C++ name: IntroBoardDispatch
// Inheritance (RTTI primary bases): IntroBoardDispatch -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class IntroBoardDispatch : public AnimationController {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x10 (AnimationController :: float)
    float m_endTime; // +0x14 (AnimationController :: float)
    float m_duration; // +0x18 (AnimationController :: float, default=0)
    bool m_deleteOnEnd; // +0x1c (AnimationController :: bool, default=true)
    void* m_description; // +0x20 (AnimationController :: std::string, default="AnimationController")
    char* m_description_data; // +0x30 (AnimationController::m_description.__data_ :: char*)
    void* m_dispatchCommand; // +0x38 (IntroBoardDispatch :: std::string, default="")
    char* m_dispatchCommand_data; // +0x48 (IntroBoardDispatch::m_dispatchCommand.__data_ :: char*)

    // vtable[0] @ 0xa969c8 (104 bytes, 26 instructions)
    // strings: ["IntroBoardDispatch"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578100));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578100) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("IntroBoardDispatch", call_1_2, &IntroBoardDispatch_construct_0xa96a30);
            IntroBoardDispatch_registerClass_0xa96a90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578100));
        }
        return x0;
        // 0xa969c8..0xa96a30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa96b58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa96b58..0xa96b60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xabde04 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_IntroBoardDispatch;
        if (((this->m_dispatchCommand) & 1) != 0) {
            operator_delete@plt(this->m_dispatchCommand_data);
        }
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xabde04..0xabde64: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xabde64 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_IntroBoardDispatch;
        if (((this->m_dispatchCommand) & 1) != 0) {
            operator_delete@plt(this->m_dispatchCommand_data);
        }
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xabde64..0xabdecc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xabdecc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6d4100(this, &this->m_dispatchCommand);
        // 0xabdecc..0xabded4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa96d74 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto call_0_1 = sub_abe550(g_data_0x2578108, &this->m_dispatchCommand);
        x0 = (int64_t)(call_0_1);
        if (x0 != (g_data_0x2578108 + 8)) {
            x8 = (int64_t)(*(int64_t*)(0x2593760));
            if (x8 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x9a8));
                if (x8 != 0) {
                    bool cond_3 = ((((int32_t)(*(int64_t*)((char*)(x0) + 0x40))) & 1) == 0);
                    int64_t prev_x0_3 = x0;
                    x0 = (int64_t)((x8 + ((int64_t)(*(int64_t*)((char*)(x0) + 0x40)) >> 1)));
                    x1 = (int64_t)(*(int64_t*)((char*)(prev_x0_3) + 0x38));
                    if (!cond_3) {
                        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
                    }
                    return ((auto(*)(...))(x1))(x0);
                }
            }
        }
        return x0;
        // 0xa96d74..0xa96de4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5e5a34 (324 bytes, 81 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5e5b54;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5e5ae0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5e5ae0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5e5aec: // loop header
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
        loc_5e5b54:
        x23 = 0;
        goto loc_5e5aec;
        // 0x5e5a34..0x5e5b78: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5f59c0 (280 bytes, 70 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f59c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_AnimationController;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(arg0) + 0x10) + farg0);
        *(float*)((char*)(arg0) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(sp);
        x20 = (int64_t)((arg0 + 0x20));
        if (x20 != x8) {
            auto call_1_1 = sub_5afa28(arg0, (x8 | 1), 19);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x5f59c0..0x5f5ad8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5fe620 (4 bytes, 1 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe620..0x5fe624: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d4100 (1508 bytes, 377 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d4100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        if (*(int64_t*)((char*)(0x2578108) + 0x10) == 0) {
            std::string sso_20 = "EnableGridItems";
            auto call_1_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_1_1));
            x23 = (int64_t)(call_1_1);
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                *(int64_t*)(call_2_1) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_2_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_2_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_2_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_2_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, 0xab6f08);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "PlaceStreetZombies";
            auto call_8_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_8_1));
            x23 = (int64_t)(call_8_1);
            if (x22 == 0) {
                auto call_9_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_9_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
                *(int64_t*)(call_9_1) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
                *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_9_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_9_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_9_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_9_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x6d46e4);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "SpawnStreetDinos";
            auto call_15_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_15_1));
            x23 = (int64_t)(call_15_1);
            if (x22 == 0) {
                auto call_16_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_16_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
                *(int64_t*)(call_16_1) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x8) = 0;
                *(__int128*)((char*)(call_16_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_16_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_16_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_16_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_16_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x6d46ec);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "PlaceStreetDinos";
            auto call_22_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_22_1));
            x23 = (int64_t)(call_22_1);
            if (x22 == 0) {
                auto call_23_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_23_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
                *(int64_t*)(call_23_1) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
                *(__int128*)((char*)(call_23_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_23_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_23_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_23_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_23_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x6d46f4);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "ShowLawnMowers";
            auto call_29_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_29_1));
            x23 = (int64_t)(call_29_1);
            if (x22 == 0) {
                auto call_30_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_30_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_30_1) + 0x40) = 0;
                *(int64_t*)(call_30_1) = 0;
                *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
                *(__int128*)((char*)(call_30_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_30_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_30_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_30_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_30_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, 0xaab634);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        x21 = (int64_t)((arg0 + 56));
        if (x21 != arg1) {
            auto v37_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v37_1);
        }
        std::string sso_8 = "IntroBoardDispatch ";
        auto v38_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x48) : (x21 + 1));
        auto v38_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x38)) >> 1) : *(int64_t*)((char*)(arg0) + 0x40));
        auto call_38_3 = sub_60fb50(&sso_8, v38_1, v38_2);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_38_3) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_38_3);
        *(int64_t*)(call_38_3) = 0;
        *(int64_t*)((char*)(call_38_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_38_3) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 32));
        x9 = (int64_t)(&local_20);
        if (x0 != x9) {
            sub_5afa28(x0, ((((local_20) & 1) == 0) ? (x9 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return arg0;
        // 0x6d4100..0x6d46e4: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (5 unwind)
    }

    // helper @ 0x6d46e4 (8 bytes, 2 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d46e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6f1474((arg0 + 1808));
        // 0x6d46e4..0x6d46ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d46ec (8 bytes, 2 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d46ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6f1368((arg0 + 1808));
        // 0x6d46ec..0x6d46f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d46f4 (8 bytes, 2 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d46f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6f0ea8((arg0 + 1808));
        // 0x6d46f4..0x6d46fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d46fc (280 bytes, 70 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d46fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_6d4748:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6d47bc;
                    loc_6d4788: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_6d47cc;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_6d47cc;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6d47d4;
                    goto loc_6d47e0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_6d4788;
            loc_6d47bc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_6d47f0;
            x20 = (int64_t)(x22);
            goto loc_6d4744;
        }
        *(int64_t*)(arg1) = arg0;
        loc_6d47f8:
        return x20;
        loc_6d4744: // loop header
        x22 = (int64_t)(x8);
        goto loc_6d4748;
        loc_6d47cc:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_6d47d4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_6d4744;
        }
        loc_6d47e0:
        *(int64_t*)(arg1) = x22;
        goto loc_6d47f8;
        loc_6d47f0:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_6d47f8;
        // 0x6d46fc..0x6d4814: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x6f0ea8 (56 bytes, 14 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_ce4d8c();
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x478))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x438))));
        return sub_6f0ee0(arg0, v0_3, 0);
        // 0x6f0ea8..0x6f0ee0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f0ee0 (1160 bytes, 290 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_50 = 0, local_51 = 0, local_52 = 0, local_53 = 0, local_54 = 0, local_8 = 0;
        sub_ce4d8c();
        auto call_0_2 = sub_aa1ba8();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_18 = 0;
            local_20 = 0;
            local_30 = (int64_t)(((char*)(&local_30) + 8));
            sub_8d4d24(x0, &local_18, /* sret_x8= */ &local_30);
            x24 = (int64_t)(((char*)(&local_30) + 8));
            if (x19 != x22) {
                do {
                    x25 = (int64_t)(*(int64_t*)(x19));
                    if (x27 != 0) {
                        x26 = (int64_t)(x24);
                        loc_6f0f64: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x27) + 0x20)) > (uint64_t)(x25)) {
                            x8 = (int64_t)(*(int64_t*)(x27));
                            if (x8 != 0) goto loc_6f0f5c;
                            goto loc_6f0fdc;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f0f9c;
                        x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                        x26 = (int64_t)((x27 + 0x8));
                        if (x8 == 0) goto loc_6f0f9c;
                        x27 = (int64_t)(x8);
                        goto loc_6f0f64;
                    }
                    x26 = (int64_t)(x24);
                    x27 = (int64_t)(x24);
                    loc_6f0f9c:
                    x21 = (int64_t)(*(int64_t*)(x26));
                    if (x21 == 0) {
                        loc_6f0fa4: // loop header
                        auto call_13_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_13_1) + 0x20) = x25;
                        *(int32_t*)((char*)(call_13_1) + 0x28) = 0;
                        *(int64_t*)(call_13_1) = 0;
                        *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_13_1) + 0x10) = x27;
                        *(int64_t*)(x26) = call_13_1;
                        x8 = (int64_t)(*(int64_t*)(local_30));
                        x21 = (int64_t)(call_13_1);
                        if (x8 != 0) {
                            local_30 = (int64_t)(x8);
                        } else {
                        }
                        sub_5ad004(local_38);
                        local_40 = (int64_t)((local_40 + 1));
                    }
                    loc_6f1004:
                    *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
                    x19 = (int64_t)((x19 + 8));
                } while (x19 != x22);
            }
            local_4 = (int64_t)(((int32_t)x28));
            local_54 = 1;
            local_50 = 1;
            local_0 = (int64_t)(((int32_t)((((int32_t)x20) & 1))));
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256df98));
            x19 = (int64_t)(&vtable_ObjectTypeDirectory_CreatureType);
            x25 = 0;
            x28 = (int64_t)(&local_50);
            if (x8 == 0) {
                loc_6f1054: // loop header
                auto call_21_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                *(int64_t*)((call_21_1 + 0x10)) = 0;
                *(int64_t*)(call_21_1) = x19;
                *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                *(int64_t*)((char*)(x27) + 0xf98) = call_21_1;
                *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
                x8 = (int64_t)(call_21_1);
            }
            loc_6f109c:
            if (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20))) >> 3)))))) {
                if (((int32_t)(local_50)) != 0) {
                    if (((int32_t)(local_51)) != 0) {
                        if (((int32_t)(local_52)) != 0) {
                            if (((int32_t)(local_53)) != 0) {
                                if (((int32_t)(local_54)) != 0) goto loc_6f129c;
                            }
                        }
                    }
                }
                if (x8 == 0) {
                    auto call_30_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_30_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_30_1) + 0x20) = 0;
                    *(int64_t*)((call_30_1 + 0x10)) = 0;
                    *(int64_t*)(call_30_1) = &vtable_ObjectTypeDirectory_CreatureType;
                    *(int64_t*)((char*)(call_30_1) + 0x8) = (call_30_1 + 0x10);
                    *(int64_t*)((char*)(x27) + 0xf98) = call_30_1;
                    *(int64_t*)((char*)(call_30_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_30_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_30_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_30_1) + 0x3c) = -1;
                    x8 = (int64_t)(call_30_1);
                }
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + (x25 << 3)));
                if (x26 != 0) {
                    x20 = (int64_t)(x24);
                    loc_6f11a0: // loop header
                    if ((uint64_t)(*(int64_t*)((char*)(x26) + 0x20)) > (uint64_t)(x21)) {
                        x8 = (int64_t)(*(int64_t*)(x26));
                        if (x8 != 0) goto loc_6f1198;
                        goto loc_6f1218;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_6f11d8;
                    x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                    x20 = (int64_t)((x26 + 0x8));
                    if (x8 == 0) goto loc_6f11d8;
                    x26 = (int64_t)(x8);
                    goto loc_6f11a0;
                }
                x20 = (int64_t)(x24);
                x26 = (int64_t)(x24);
                loc_6f11d8:
                x22 = (int64_t)(*(int64_t*)(x20));
                if (x22 == 0) {
                    loc_6f11e0: // loop header
                    auto call_46_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(call_46_1) + 0x20) = x21;
                    *(int32_t*)((char*)(call_46_1) + 0x28) = 0;
                    *(int64_t*)(call_46_1) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x10) = x26;
                    *(int64_t*)(x20) = call_46_1;
                    x8 = (int64_t)(*(int64_t*)(local_30));
                    x22 = (int64_t)(call_46_1);
                    if (x8 != 0) {
                        local_30 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_38);
                    local_40 = (int64_t)((local_40 + 1));
                }
                loc_6f1240:
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x28))) == 0) goto loc_6f1088;
                do {
                    auto call_53_1 = sub_14a4318(0, 4);
                    x20 = (int64_t)(((int32_t)(((int32_t)(call_53_1)))));
                    x21 = (int64_t)(((int32_t)(call_53_1)));
                } while (((int32_t)(*(uint8_t*)((char*)(x28) + x20))) != 0);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                auto call_54_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                sub_6f13a0(call_54_2, &local_8, ((int32_t)x21), local_4, local_0);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                *(uint8_t*)((char*)(x28) + x20) = 1;
                goto loc_6f1088;
            }
            loc_6f129c:
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            auto call_57_1 = sub_6f2e24(&local_30, local_38);
            x0 = (int64_t)(call_57_1);
        }
        return x0;
        loc_6f0f5c: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_6f0f64;
        loc_6f0fdc:
        x21 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x21 == 0) {
            goto loc_6f0fa4;
        }
        goto loc_6f1004;
        loc_6f1088: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0xf98));
        x25 = (int64_t)((x25 + 1));
        if (x8 == 0) goto loc_6f1054;
        goto loc_6f109c;
        loc_6f1198: // loop header
        x20 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_6f11a0;
        loc_6f1218:
        x20 = (int64_t)(x26);
        x22 = (int64_t)(*(int64_t*)(x26));
        if (*(int64_t*)(x20) == 0) {
            goto loc_6f11e0;
        }
        goto loc_6f1240;
        // 0x6f0ee0..0x6f1368: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 77 basic blocks (7 unwind)
    }

    // helper @ 0x6f1368 (56 bytes, 14 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f1368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_ce4d8c();
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x474))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x438))));
        return sub_6f0ee0(arg0, v0_3, 1);
        // 0x6f1368..0x6f13a0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f13a0 (212 bytes, 53 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f13a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_4 = sub_aaf94c(call_0_1, sp, ((int32_t)(((int32_t)(arg2)))), 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)(call_0_4));
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(call_0_4);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x198));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x190));
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x21, ((int32_t)x19));
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x6f13a0..0x6f1474: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f1474 (3040 bytes, 760 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f1474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_98 = 0;
        sub_ce4d8c(arg0);
        sub_aa1ba8();
        auto call_0_3 = sub_ce4d8c();
        x21 = (int64_t)(call_0_6);
        x24 = (int64_t)(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_3 + 984));
        x21 = (int64_t)RtWeakPtr_Resolve((x22 + 128));
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(call_8_2);
        if (x20 != 0) {
            if (x21 != 0) {
                local_70 = 0;
                local_78 = 0;
                local_50 = 0;
                local_58 = 0;
                local_68 = (int64_t)(((char*)(&local_68) + 8));
                sub_8d48a4(x20, &local_50, /* sret_x8= */ &local_68);
                auto call_10_2 = sub_ce4d8c();
                auto call_10_3 = GeneralZombieModule_getRtClass_0xd36760();
                auto call_10_4 = sub_a84a1c(*(int64_t*)((char*)(call_10_2) + 0x3e0), call_10_3);
                x0 = (int64_t)(call_10_4);
                x22 = (int64_t)(((char*)(&local_68) + 8));
                if (x0 != 0) {
                    sub_d37128(x0, &local_50);
                }
                auto call_12_1 = sub_ce4d8c();
                auto call_12_2 = ZombossBattleModule_getRtClass_0x114d1f0();
                auto call_12_3 = sub_a84a1c(*(int64_t*)((char*)(call_12_1) + 0x3e0), call_12_2);
                x0 = (int64_t)(call_12_3);
                if (x0 != 0) {
                    sub_114eb4c(x0, &local_50);
                }
                auto call_14_1 = sub_ce4d8c();
                auto call_14_2 = LevelDifficultyScalingModule_getRtClass_0x149b2bc();
                auto call_14_3 = sub_a84a1c(*(int64_t*)((char*)(call_14_1) + 0x3e0), call_14_2);
                x0 = (int64_t)(call_14_3);
                if (x0 != 0) {
                    auto call_15_1 = sub_ce4d8c();
                    auto call_15_2 = LevelDifficultyScalingSubsystem_getRtClass_0x149685c();
                    auto call_15_3 = sub_aab864(call_15_1, call_15_2);
                    x0 = (int64_t)(call_15_3);
                    x20 = (int64_t)(call_15_3);
                    if (x0 != 0) {
                        local_90 = 0;
                        local_98 = 0;
                        x8 = (int64_t)(local_50);
                        if (local_58 == x8) {
                        } else {
                            x19 = 0;
                            do {
                                sub_149a480(x20, *(int64_t*)((char*)(x8) + (x19 << 3)), &local_90);
                                x8 = (int64_t)(local_50);
                                x19 = (int64_t)((x19 + 1));
                            } while ((uint64_t)(((int64_t)((local_58 - x8)) >> 3)) > (uint64_t)(x19));
                        }
                        sub_6f2054(&local_50);
                        x0 = (int64_t)(local_90);
                        if (x0 != 0) {
                            local_98 = (int64_t)(x0);
                            auto call_22_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_22_1);
                        }
                    }
                }
                sub_6f2348(x0, &local_90);
                if (x25 != x26) {
                    do {
                        x27 = (int64_t)(*(int64_t*)(x25));
                        if (((int32_t)(*(int32_t*)((char*)(x27) + 0xf0))) == 0) {
                            if (x19 != 0) {
                                x28 = (int64_t)(x22);
                                loc_6f16d8: // loop header
                                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                                if ((uint64_t)(x27) < (uint64_t)(x8)) {
                                    x8 = (int64_t)(*(int64_t*)(x19));
                                    if (x8 != 0) goto loc_6f16d0;
                                    goto loc_6f1754;
                                }
                                if ((uint64_t)(x8) >= (uint64_t)(x27)) goto loc_6f1714;
                                x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
                                x28 = (int64_t)((x19 + 0x8));
                                if (x8 == 0) goto loc_6f1714;
                                x19 = (int64_t)(x8);
                                goto loc_6f16d8;
                            }
                            x19 = (int64_t)(x22);
                            x28 = (int64_t)(x22);
                            loc_6f1714:
                            x20 = (int64_t)(*(int64_t*)(x28));
                            if (x20 == 0) {
                                loc_6f171c: // loop header
                                auto call_36_1 = operator_new@plt(48);
                                *(int64_t*)((char*)(call_36_1) + 0x20) = x27;
                                *(int32_t*)((char*)(call_36_1) + 0x28) = 0;
                                *(int64_t*)(call_36_1) = 0;
                                *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
                                *(int64_t*)((char*)(call_36_1) + 0x10) = x19;
                                *(int64_t*)(x28) = call_36_1;
                                x8 = (int64_t)(*(int64_t*)(local_68));
                                x20 = (int64_t)(call_36_1);
                                if (x8 != 0) {
                                    local_68 = (int64_t)(x8);
                                } else {
                                }
                                sub_5ad004(local_70);
                                local_78 = (int64_t)((local_78 + 1));
                            }
                            loc_6f177c:
                            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) + 1)));
                        }
                        x25 = (int64_t)((x25 + 8));
                    } while (x25 != x26);
                }
                local_10 = (int64_t)(((uint64_t)((x21 - x24)) >> 3));
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                x26 = -1;
                x27 = 0;
                x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
                if (x8 == 0) {
                    loc_6f17c0: // loop header
                    auto call_45_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_45_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_45_1) + 0x20) = 0;
                    *(int64_t*)((call_45_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x24) + 0x620) = call_45_1;
                    *(int64_t*)((char*)(call_45_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_45_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_45_1) + 0x38) = 0;
                    *(int64_t*)(call_45_1) = x28;
                    *(int64_t*)((char*)(call_45_1) + 0x8) = (call_45_1 + 0x10);
                    *(int32_t*)((char*)(call_45_1) + 0x3c) = ((int32_t)x26);
                    x8 = (int64_t)(call_45_1);
                }
                loc_6f1804:
                if (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20))) >> 3)))))) {
                    if (x8 == 0) {
                        auto call_49_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_49_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_49_1) + 0x20) = 0;
                        *(int64_t*)((call_49_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x24) + 0x620) = call_49_1;
                        *(int64_t*)((char*)(call_49_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_49_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_49_1) + 0x38) = 0;
                        *(int64_t*)(call_49_1) = &vtable_ObjectTypeDirectory_ZombieType;
                        *(int64_t*)((char*)(call_49_1) + 0x8) = (call_49_1 + 0x10);
                        *(int32_t*)((char*)(call_49_1) + 0x3c) = ((int32_t)x26);
                        x8 = (int64_t)(call_49_1);
                    }
                    x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + (x27 << 3)));
                    if (x25 != 0) {
                        x19 = (int64_t)(x22);
                        loc_6f18dc: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(*(int64_t*)(x25));
                            if (x8 != 0) goto loc_6f18d4;
                            goto loc_6f1928;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f1914;
                        x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                        x19 = (int64_t)((x25 + 0x8));
                        if (x8 == 0) goto loc_6f1914;
                        x25 = (int64_t)(x8);
                        goto loc_6f18dc;
                    }
                    x19 = (int64_t)(x22);
                    x25 = (int64_t)(x22);
                    loc_6f1914:
                    x21 = (int64_t)(*(int64_t*)(x19));
                    if (x21 != 0) {
                        loc_6f191c: // loop header
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) != 0) goto loc_6f198c;
                        goto loc_6f17f0;
                    }
                    loc_6f1934:
                    auto call_68_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(call_68_1) + 0x20) = x20;
                    *(int32_t*)((char*)(call_68_1) + 0x28) = 0;
                    *(int64_t*)(call_68_1) = 0;
                    *(int64_t*)((char*)(call_68_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_68_1) + 0x10) = x25;
                    *(int64_t*)(x19) = call_68_1;
                    x8 = (int64_t)(*(int64_t*)(local_68));
                    x21 = (int64_t)(call_68_1);
                    if (x8 != 0) {
                        local_68 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_70);
                    local_78 = (int64_t)((local_78 + 1));
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == 0) goto loc_6f17f0;
                    loc_6f198c:
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                    auto call_72_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
                    sub_6f2524(call_72_2, &local_40, /* sret_x8= */ &local_88);
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    if (((int32_t)(local_88)) <= 2) {
                        if (((int32_t)(local_8c)) < 3) goto loc_6f17f0;
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_48);
                    sub_6f262c(local_18, &local_38, &local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    goto loc_6f17f0;
                }
                x26 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
                x27 = 0;
                x28 = -1;
                if (x8 == 0) {
                    loc_6f1a14: // loop header
                    auto call_76_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_76_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_76_1) + 0x20) = 0;
                    *(int64_t*)((call_76_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x24) + 0x620) = call_76_1;
                    *(int64_t*)((char*)(call_76_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_76_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_76_1) + 0x38) = 0;
                    *(int64_t*)(call_76_1) = x26;
                    *(int64_t*)((char*)(call_76_1) + 0x8) = (call_76_1 + 0x10);
                    *(int32_t*)((char*)(call_76_1) + 0x3c) = ((int32_t)x28);
                    x8 = (int64_t)(call_76_1);
                }
                loc_6f1a58:
                if (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20))) >> 3)))))) {
                    if (x8 == 0) {
                        auto call_80_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_80_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_80_1) + 0x20) = 0;
                        *(int64_t*)((call_80_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x24) + 0x620) = call_80_1;
                        *(int64_t*)((char*)(call_80_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_80_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_80_1) + 0x38) = 0;
                        *(int64_t*)(call_80_1) = &vtable_ObjectTypeDirectory_ZombieType;
                        *(int64_t*)((char*)(call_80_1) + 0x8) = (call_80_1 + 0x10);
                        *(int32_t*)((char*)(call_80_1) + 0x3c) = ((int32_t)x28);
                        x8 = (int64_t)(call_80_1);
                    }
                    x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + (x27 << 3)));
                    if (x25 != 0) {
                        x19 = (int64_t)(x22);
                        loc_6f1b30: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(*(int64_t*)(x25));
                            if (x8 != 0) goto loc_6f1b28;
                            goto loc_6f1ba8;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f1b68;
                        x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                        x19 = (int64_t)((x25 + 0x8));
                        if (x8 == 0) goto loc_6f1b68;
                        x25 = (int64_t)(x8);
                        goto loc_6f1b30;
                    }
                    x19 = (int64_t)(x22);
                    x25 = (int64_t)(x22);
                    loc_6f1b68:
                    x21 = (int64_t)(*(int64_t*)(x19));
                    if (x21 == 0) {
                        loc_6f1b70: // loop header
                        auto call_96_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_96_1) + 0x20) = x20;
                        *(int32_t*)((char*)(call_96_1) + 0x28) = 0;
                        *(int64_t*)(call_96_1) = 0;
                        *(int64_t*)((char*)(call_96_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_96_1) + 0x10) = x25;
                        *(int64_t*)(x19) = call_96_1;
                        x8 = (int64_t)(*(int64_t*)(local_68));
                        x21 = (int64_t)(call_96_1);
                        if (x8 != 0) {
                            local_68 = (int64_t)(x8);
                        } else {
                        }
                        sub_5ad004(local_70);
                        local_78 = (int64_t)((local_78 + 1));
                    }
                    loc_6f1bd0:
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == 0) goto loc_6f1a44;
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    auto call_103_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
                    sub_6f2524(call_103_2, &local_28, /* sret_x8= */ &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    if (((int32_t)(local_30)) > 2) goto loc_6f1a44;
                    if (((int32_t)(local_34)) > 2) goto loc_6f1a44;
                    x25 = (int64_t)(x26);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    if (x26 != 0) {
                        x19 = (int64_t)(x22);
                        loc_6f1c8c: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x26) + 0x20)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(*(int64_t*)(x26));
                            if (x8 != 0) goto loc_6f1c84;
                            goto loc_6f1cd0;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f1cd4;
                        x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                        x19 = (int64_t)((x26 + 0x8));
                        if (x8 == 0) goto loc_6f1cd4;
                        x26 = (int64_t)(x8);
                        goto loc_6f1c8c;
                    }
                    x19 = (int64_t)(x22);
                    x21 = (int64_t)(*(int64_t*)(x22));
                    x26 = (int64_t)(x22);
                    if (*(int64_t*)(x19) == 0) {
                        loc_6f1cdc:
                        auto call_122_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_122_1) + 0x20) = x20;
                        *(int32_t*)((char*)(call_122_1) + 0x28) = 0;
                        *(int64_t*)(call_122_1) = 0;
                        *(int64_t*)((char*)(call_122_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_122_1) + 0x10) = x26;
                        *(int64_t*)(x19) = call_122_1;
                        x8 = (int64_t)(*(int64_t*)(local_68));
                        x21 = (int64_t)(call_122_1);
                        if (x8 != 0) {
                            local_68 = (int64_t)(x8);
                        } else {
                        }
                        sub_5ad004(local_70);
                        local_78 = (int64_t)((local_78 + 1));
                    }
                    loc_6f1d2c:
                    x26 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    if (x28 != 0) {
                        x19 = (int64_t)(x22);
                        loc_6f1da0: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x28) + 0x20)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(*(int64_t*)(x28));
                            if (x8 != 0) goto loc_6f1d98;
                            goto loc_6f1de4;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f1de8;
                        x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                        x19 = (int64_t)((x28 + 0x8));
                        if (x8 == 0) goto loc_6f1de8;
                        x28 = (int64_t)(x8);
                        goto loc_6f1da0;
                    }
                    x19 = (int64_t)(x22);
                    x21 = (int64_t)(*(int64_t*)(x22));
                    x28 = (int64_t)(x22);
                    if (*(int64_t*)(x19) == 0) {
                        loc_6f1df0:
                        auto call_143_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_143_1) + 0x20) = x20;
                        *(int32_t*)((char*)(call_143_1) + 0x28) = 0;
                        *(int64_t*)(call_143_1) = 0;
                        *(int64_t*)((char*)(call_143_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_143_1) + 0x10) = x28;
                        *(int64_t*)(x19) = call_143_1;
                        x8 = (int64_t)(*(int64_t*)(local_68));
                        x21 = (int64_t)(call_143_1);
                        if (x8 != 0) {
                            local_68 = (int64_t)(x8);
                        } else {
                        }
                        sub_5ad004(local_70);
                        local_78 = (int64_t)((local_78 + 1));
                    }
                    loc_6f1e40:
                    auto v147_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) + (((int32_t)x26) << 1)))) << 1)))) / (int32_t)(((int32_t)(local_10))));
                    auto v147_2 = ((((int32_t)(v147_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x28)))) ? ((int32_t)(v147_1)) : ((int32_t)(*(int32_t*)((char*)(x21) + 0x28))));
                    x19 = (int64_t)(((((int32_t)(v147_1)) > 1) ? ((int32_t)(v147_2)) : (0 + 1)));
                    x26 = (int64_t)(x25);
                    x28 = -1;
                    if (((int32_t)(x19)) < 1) goto loc_6f1a44;
                    x20 = 0;
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_48);
                        sub_6f262c(x21, &local_20, &local_90);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        x20 = (int64_t)((((int32_t)x20) + 1));
                    } while (((int32_t)(x20)) < ((int32_t)x19));
                    goto loc_6f1a44;
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    local_58 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                auto call_153_1 = sub_6f2e70(&local_68, local_70);
                x0 = (int64_t)(call_153_1);
            }
        }
        return x0;
        loc_6f16d0: // loop header
        int64_t prev_x19_27 = x19;
        x19 = (int64_t)(x8);
        x28 = (int64_t)(prev_x19_27);
        goto loc_6f16d8;
        loc_6f1754:
        x20 = (int64_t)(*(int64_t*)(x19));
        x28 = (int64_t)(x19);
        if (x20 == 0) {
            goto loc_6f171c;
        }
        goto loc_6f177c;
        loc_6f17f0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x620));
        x27 = (int64_t)((x27 + 1));
        if (x8 == 0) goto loc_6f17c0;
        goto loc_6f1804;
        loc_6f18d4: // loop header
        x19 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_6f18dc;
        loc_6f1928:
        x19 = (int64_t)(x25);
        x21 = (int64_t)(*(int64_t*)(x25));
        if (*(int64_t*)(x19) != 0) goto loc_6f191c;
        goto loc_6f1934;
        loc_6f1a44: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x620));
        x27 = (int64_t)((x27 + 1));
        if (x8 == 0) goto loc_6f1a14;
        goto loc_6f1a58;
        loc_6f1b28: // loop header
        x19 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_6f1b30;
        loc_6f1ba8:
        x19 = (int64_t)(x25);
        x21 = (int64_t)(*(int64_t*)(x25));
        if (*(int64_t*)(x19) == 0) {
            goto loc_6f1b70;
        }
        goto loc_6f1bd0;
        loc_6f1c84: // loop header
        x19 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_6f1c8c;
        loc_6f1cd0:
        x19 = (int64_t)(x26);
        loc_6f1cd4:
        x21 = (int64_t)(*(int64_t*)(x19));
        if (x21 != 0) goto loc_6f1d2c;
        goto loc_6f1cdc;
        loc_6f1d98: // loop header
        x19 = (int64_t)(x28);
        x28 = (int64_t)(x8);
        goto loc_6f1da0;
        loc_6f1de4:
        x19 = (int64_t)(x28);
        loc_6f1de8:
        x21 = (int64_t)(*(int64_t*)(x19));
        if (x21 != 0) goto loc_6f1e40;
        goto loc_6f1df0;
        // 0x6f1474..0x6f2054: 760 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 208 basic blocks (33 unwind)
    }

    // helper @ 0x6f2054 (756 bytes, 189 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_6f232c;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_6f21d8;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_6f2324;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_6f21dc;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_6f2304:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_6f2174;
            }
            x9 = (int64_t)(x8);
            loc_6f2174:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_6f2304;
        loc_6f21d8:
        x26 = 0x1fffffffffffffff;
        loc_6f21dc:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_6f21e8: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_6f2288;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_6f2298;
            }
            loc_6f2288: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_6f2288;
            loc_6f2298:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6f22a8;
        }
        x21 = (int64_t)(x27);
        loc_6f22a8:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_6f2304;
        loc_6f2324:
        x23 = 0;
        goto loc_6f21e8;
        loc_6f232c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6f2054..0x6f2348: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x6f2348 (476 bytes, 119 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        x20 = (int64_t)RtWeakPtr_Resolve((x21 + 128));
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_8_2);
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x220));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x218));
        x11 = (int64_t)((*(int64_t*)((char*)(x20) + 0x218) + 4));
        x12 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x220) - *(int64_t*)((char*)(x20) + 0x218))) >> 3));
        x13 = 40;
        do {
            x14 = 0;
            do {
                if (x9 != x10) {
                    x15 = 0;
                    x16 = (int64_t)(x11);
                    do {
                        if (x8 == *(int32_t*)((char*)(x16) - 0x4)) {
                            if (x14 == *(int32_t*)(x16)) goto loc_6f2464;
                        }
                        x15 = (int64_t)((x15 + 1));
                        x16 = (int64_t)((x16 + 8));
                    } while ((uint64_t)(x12) > (uint64_t)(x15));
                }
                x15 = 0;
                loc_6f24a8:
                *(int32_t*)((char*)((arg1 + (x8 * x13))) + (x14 << 2)) = ((int32_t)x15);
                x14 = (int64_t)((x14 + 1));
            } while (x14 != 10);
            x8 = (int64_t)((x8 + 1));
        } while (x8 != 9);
        return x0;
        loc_6f2464: // loop header
        x15 = 5;
        goto loc_6f24a8;
        // 0x6f2348..0x6f2524: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x6f2524 (264 bytes, 66 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 224));
        auto call_4_4 = sub_5ac2b0((x20 + 244), 0, sp, (x20 + 8), 1);
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(sp);
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(call_4_4) + 0xc8))); // 0x6f25dc
        *(double*)(sret_x8) = d0;
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0x6f2524..0x6f262c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6f262c (748 bytes, 187 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f262c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg1);
        sub_6f2524(call_0_2, &local_40, /* sret_x8= */ &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        auto call_0_6 = RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        sub_6f2c14(call_0_6, &local_30, /* sret_x8= */ &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        auto call_0_10 = RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
        sub_6f2d1c(call_0_10, &local_20, /* sret_x8= */ &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        auto call_0_15 = sub_6f2a58(arg0, &local_50, &local_18, arg2, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(call_0_15)));
        if (((int32_t)(x22)) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_3 = sub_6f2a58(arg0, &local_50, &local_10, arg2, 1, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x22 = (int64_t)(((int32_t)(call_1_3)));
            if (((int32_t)(x22)) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                auto call_2_3 = sub_6f2a58(arg0, &local_50, &local_8, arg2, 1, 1);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x22 = (int64_t)(((int32_t)(call_2_3)));
                if (((int32_t)(x22)) == 0) goto loc_6f2890;
            }
        }
        auto call_3_1 = sub_14a3d14(&local_50, ((int32_t)x22));
        x21 = (int64_t)(*(int32_t*)((char*)(call_3_1) + 0x4));
        x22 = (int64_t)(*(int32_t*)(call_3_1));
        loc_6f27a8: // loop header
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(local_48))), (uint32_t)1U); // 0x6f27b0
        x8 = (int64_t)(local_48);
        x24 = (int64_t)(local_2c);
        x25 = (int64_t)(local_28);
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x9 = 0;
            x10 = (int64_t)(local_4c);
            x11 = (int64_t)(local_38);
            x12 = (int64_t)(local_3c);
            x13 = 8;
            x14 = 9;
            x15 = 40;
            x16 = 3;
            do {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)1U); // 0x6f27d4
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x9) + ((int32_t)x22))))), (uint32_t)8U); // 0x6f27e0
                    auto v7_1 = ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)((((int32_t)x9) + ((int32_t)x22)))) : ((int32_t)x13))));
                    x17 = 0;
                    x18 = (int64_t)(v7_1);
                    do {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x21) + ((int32_t)x17))))), (uint32_t)9U); // 0x6f27f4
                        auto v8_1 = (((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)((((int32_t)x21) + ((int32_t)x17)))) : ((int32_t)x14));
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x17)), (uint32_t)(((int32_t)x12))); // 0x6f2808
                        nzcv = (((((nzcv >> 3) & 1u) != (nzcv & 1u)))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)(((int32_t)x11))) : 0x0u; // 0x6f280c
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((arg2 + (x18 * x15))) + (((int64_t)((uint64_t)(v8_1) << 32)) >> 30))))), (uint32_t)(((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x16) : (0 + 1)))))); // 0x6f2818
                        auto v8_2 = ((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? ((int32_t)(*(int32_t*)((char*)((arg2 + (x18 * x15))) + (((int64_t)((uint64_t)(v8_1) << 32)) >> 30)))) : ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x16) : (0 + 1)))));
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x17) + 1)))), (uint32_t)(((int32_t)x10))); // 0x6f2820
                        *(int32_t*)((char*)((arg2 + (x18 * x15))) + (((int64_t)((uint64_t)(v8_1) << 32)) >> 30)) = ((int32_t)(v8_2));
                        x17 = (int64_t)((((int32_t)x17) + 1));
                    } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
                }
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x9) + 1)))), (uint32_t)(((int32_t)x8))); // 0x6f2830
                x9 = (int64_t)((((int32_t)x9) + 1));
            } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_6f2918(call_10_2, sp, (((int32_t)x22) - ((int32_t)x25)), (((int32_t)x21) - ((int32_t)x24)));
        auto call_10_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_10_4);
        return x0;
        loc_6f2890:
        x21 = 3;
        x22 = 3;
        goto loc_6f27a8;
        // 0x6f262c..0x6f2918: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (7 unwind)
    }

    // helper @ 0x6f2918 (320 bytes, 80 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_4 = sub_aae9f0(call_0_1, sp, 0xfffffffe, 7, -1);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_6 = sub_ce4d8c();
        sub_ce4d8c();
        float fv0_8 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_6) + 0xd8))) << 6))) + 200))))));
        auto v0_9 = ((((int32_t)(((int32_t)(arg2)))) >= 0) ? ((int32_t)(((int32_t)(arg2)))) : (((int32_t)(((int32_t)(arg2)))) + 1));
        float fv0_10 = (((((((float)((int32_t)(((int32_t)(((int32_t)(arg3))))))) * 35.0f) + 160.0f) + 35.0f) + -3.0f) + 15.0f);
        s1 = (float)(((((int32_t)((((int32_t)(((int32_t)(arg2)))) - ((int32_t)((((int32_t)(v0_9)) & 0xfffffffe)))))) == 1) ? fv0_10 : ((((((float)((int32_t)(((int32_t)(((int32_t)(arg3))))))) * 35.0f) + 160.0f) + 35.0f) + -3.0f))); // 0x6f2a04
        auto call_0_11 = sub_c3ccc8(call_0_4, ((((((float)((int32_t)(((int32_t)(((int32_t)(arg2))))))) * 23.0f) + fv0_8) + 11.5f) + 16.0f), s1, 0.0f, -3.0f);
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x6f2918..0x6f2a58: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x6f2a58 (444 bytes, 111 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(arg3);
        if (((arg5) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            sub_6f2c14(call_1_2, &local_8, /* sret_x8= */ &local_10);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
            sub_6f2524(call_2_2, sp, /* sret_x8= */ &local_10);
        }
        RtWeakPtr_Reset_0x14d9154();
        x12 = (int64_t)((10 - ((int32_t)(arg2))));
        if (((int32_t)(x12)) >= 1) {
            x0 = 0;
            x8 = 0;
            x9 = (int64_t)(((uint64_t)(arg2) >> 32));
            x10 = (int64_t)(((int64_t)(arg2) >> 32));
            x11 = (int64_t)(((int32_t)(arg2)));
            x12 = (int64_t)(((int32_t)x12));
            x13 = 12;
            x14 = (int64_t)((11 - ((int32_t)(((uint64_t)(arg2) >> 32)))));
            x15 = 1;
            do {
                if (((int32_t)x14) >= 1) {
                    x16 = 0;
                    x17 = (int64_t)(x20);
                    do {
                        if (((int32_t)(arg2)) >= 1) {
                            x1 = (int64_t)(x17);
                            x18 = 0;
                            loc_6f2b40: // loop header
                            if (((int32_t)x9) >= 1) {
                                x3 = 0;
                                do {
                                    x2 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x1) + (x3 << 2)))) > ((int32_t)x19)));
                                    if x2 goto loc_6f2b70;
                                    x3 = (int64_t)((x3 + 1));
                                } while (x3 < x10);
                                goto loc_6f2b70;
                            }
                            x2 = 0;
                            loc_6f2b70:
                            if ((((int32_t)x2) & 1) == 0) {
                                x1 = (int64_t)((x1 + 40));
                                x18 = (int64_t)((x18 + 1));
                                if (x18 < x11) goto loc_6f2b40;
                            }
                            if ((((int32_t)x2) & 1) != 0) goto loc_6f2b98;
                        }
                        *(int32_t*)((arg1 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(((int32_t)x13))))) = ((int32_t)x8);
                        *(int32_t*)((char*)((arg1 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(((int32_t)x13))))) + 0x4) = ((int32_t)x16);
                        *(int32_t*)((char*)((arg1 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(((int32_t)x13))))) + 0x8) = ((int32_t)x15);
                        x0 = (int64_t)((((int32_t)x0) + 1));
                        loc_6f2b98:
                        x16 = (int64_t)((x16 + 1));
                        x17 = (int64_t)((x17 + 4));
                    } while (x16 != x14);
                }
                x8 = (int64_t)((x8 + 1));
                x20 = (int64_t)((x20 + 40));
            } while (x8 != x12);
            goto loc_6f2bc0;
        }
        x0 = 0;
        loc_6f2bc0:
        return x0;
        // 0x6f2a58..0x6f2c14: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x6f2c14 (264 bytes, 66 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 224));
        auto call_4_4 = sub_5ac2b0((x20 + 244), 0, sp, (x20 + 8), 1);
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(sp);
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(call_4_4) + 0xd0))); // 0x6f2ccc
        *(double*)(sret_x8) = d0;
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0x6f2c14..0x6f2d1c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6f2d1c (264 bytes, 66 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 224));
        auto call_4_4 = sub_5ac2b0((x20 + 244), 0, sp, (x20 + 8), 1);
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(sp);
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(call_4_4) + 0xd8))); // 0x6f2dd4
        *(double*)(sret_x8) = d0;
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0x6f2d1c..0x6f2e24: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6f2e24 (76 bytes, 19 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_6f2e24(arg0, *(int64_t*)(arg1));
            sub_6f2e24(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x6f2e24..0x6f2e70: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6f2e70 (76 bytes, 19 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_6f2e70(arg0, *(int64_t*)(arg1));
            sub_6f2e70(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x6f2e70..0x6f2ebc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x700b50 (256 bytes, 64 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_700b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_700be4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_700be4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x700b50..0x700c50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x8d48a4 (96 bytes, 24 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d48a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            x21 = 0;
            do {
                auto call_2_1 = sub_8d4904(arg0, ((int32_t)x21), arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5)) > (uint64_t)(x21));
        }
        return x0;
        // 0x8d48a4..0x8d4904: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x8d4904 (300 bytes, 75 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x18) - x8)) >> 5)) > (uint64_t)(x9)) {
                x20 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x10));
                if (x20 != x23) {
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_7_1);
                        if (x21 != 0) {
                            auto call_8_1 = ZombieSpawnerAction_getRtClass_0x8d025c();
                            auto vcall_8_2 = x21->vfunc_4(call_8_1);
                            x0 = (int64_t)(vcall_8_2);
                            if (((x0) & 1) != 0) {
                                auto vcall_9_1 = x21->vfunc_18(arg2);
                                x0 = (int64_t)(vcall_9_1);
                            }
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
            }
        }
        return x0;
        // 0x8d4904..0x8d4a30: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x8d4d24 (96 bytes, 24 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            x21 = 0;
            do {
                auto call_2_1 = sub_8d4d84(arg0, ((int32_t)x21), arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5)) > (uint64_t)(x21));
        }
        return x0;
        // 0x8d4d24..0x8d4d84: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x8d4d84 (292 bytes, 73 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x18) - x8)) >> 5)) > (uint64_t)(x9)) {
                x20 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x10));
                if (x20 != x23) {
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_7_1);
                        if (x21 != 0) {
                            auto call_8_1 = DinoTimeWaveAction_getRtClass_0x11462f0();
                            auto vcall_8_2 = x21->vfunc_4(call_8_1);
                            x0 = (int64_t)(vcall_8_2);
                            if (((x0) & 1) != 0) {
                                auto call_9_1 = sub_1146ad0(x21, arg2);
                                x0 = (int64_t)(call_9_1);
                            }
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
            }
        }
        return x0;
        // 0x8d4d84..0x8d4ea8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa6f684 (272 bytes, 68 instructions, role=helper_d9, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_a6f70c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a6f70c:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a6f778;
                        goto loc_a6f77c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a6f77c:
                    return x20;
                }
            }
        }
        loc_a6f778:
        x20 = (int64_t)(arg0);
        goto loc_a6f77c;
        // 0xa6f684..0xa6f794: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa96960 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto IntroBoardDispatch_getRtClass_0xa96960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578100));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578100) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("IntroBoardDispatch", call_1_2, &IntroBoardDispatch_construct_0xa96a30);
            IntroBoardDispatch_registerClass_0xa96a90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578100));
        }
        return x0;
        // 0xa96960..0xa969c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa96a30 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto IntroBoardDispatch_construct_0xa96a30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        sub_5f59c0(call_0_1, 1, 0.0f);
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)(call_0_1) = &vtable_IntroBoardDispatch;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0xa96a30..0xa96a90: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa96a90 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto IntroBoardDispatch_registerClass_0xa96a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IntroBoardDispatch";
                auto vcall_2_1 = x0->vfunc_5(sp, &IntroBoardDispatch_buildSymbols_0xa96b60, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa96a90..0xa96b58: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa96b60 (532 bytes, 133 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto IntroBoardDispatch_buildSymbols_0xa96b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578100));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x100) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("IntroBoardDispatch", call_1_2, &IntroBoardDispatch_construct_0xa96a30);
            IntroBoardDispatch_registerClass_0xa96a90();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x100));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x100));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x100) = call_3_1;
            auto call_3_2 = AnimationController_getRtClass_0x14444ec();
            call_3_1->vfunc_8("IntroBoardDispatch", call_3_2, &IntroBoardDispatch_construct_0xa96a30);
            IntroBoardDispatch_registerClass_0xa96a90();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x100));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "AnimationController";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_dispatchCommand";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        auto vcall_6_4 = arg0->vfunc_13(arg1, sp, 56, vcall_6_3);
        x0 = (int64_t)(vcall_6_4);
        return x0;
        // 0xa96b60..0xa96d74: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xaab634 (24 bytes, 6 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), 0x5fe620);
        // 0xaab634..0xaab64c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaf94c (284 bytes, 71 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aafa68(call_0_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_d451d8(call_0_3, ((int32_t)(((int32_t)(arg3)))));
        sub_628058(call_0_3, &local_10);
        x21 = (int64_t)(call_0_3);
        return x21;
        // 0xaaf94c..0xaafa68: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xaafa68 (296 bytes, 74 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aafa68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x20 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 68, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_d42f70(call_7_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_d44634(call_7_2);
        x20 = (int64_t)(call_7_2);
        return x20;
        // 0xaafa68..0xaafb90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xab6f08 (44 bytes, 11 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x310))) != 0) {
            return x0;
        }
        *(uint8_t*)((char*)(x0) + 0x310) = 1;
        return sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6f4);
        // 0xab6f08..0xab6f34: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xabe550 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_abe5d8;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_abe5d8:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_abe644;
                        goto loc_abe648;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_abe648:
                    return x20;
                }
            }
        }
        loc_abe644:
        x20 = (int64_t)(arg0);
        goto loc_abe648;
        // 0xabe550..0xabe660: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc35734 (4 bytes, 1 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35734..0xc35738: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ccc8 (252 bytes, 63 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ccc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = farg2;
        arg0->vfunc_13(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1dc) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x1000)));
        arg0->vfunc_168();
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35734);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xc3ccc8..0xc3cdc4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xd37128 (552 bytes, 138 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d37128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x80)) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x20 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5e5924((x20 + 8));
            bool cond_3 = ((x20 + 16) == call_3_1);
            x20 = (int64_t)(&local_8);
            x21 = (int64_t)(call_3_1);
            if (!cond_3) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
            if (((call_6_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                        *(int64_t*)(x8) = x21;
                        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                    } else {
                        sub_5e5a34(arg1, sp);
                    }
                }
            }
            auto call_19_1 = RtWeakPtr_Reset_0x14d9154(x20);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xd37128..0xd37350: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd42f70 (196 bytes, 49 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(double*)((arg0 + 356)) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0x3f800000;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136));
        *(int32_t*)((char*)(arg0) + 0x160) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 136));
        sub_d438ec(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_0_6 = arg0->vfunc_67();
        x0 = (int64_t)(vcall_0_6);
        return x0;
        // 0xd42f70..0xd43034: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xd438ec (880 bytes, 220 instructions, role=helper_d9, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d438ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_d43968;
            }
        }
        x20 = 0;
        loc_d43968:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 144));
        x21 = (int64_t)((arg0 + 144));
        if (((call_4_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x22);
            }
        }
        sub_14d90e4(&local_10, 0);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_15_4 = sub_1263e70(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_15_4 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1be78d0) /* rodata 0x1be78d0: i32x4={544, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(call_15_4, &local_18);
        auto call_15_12 = sub_12639b8(x20);
        sub_1345af8(call_15_4, (call_15_12 + 152));
        sub_1345b38(call_15_4);
        sub_9e08ac(call_15_4, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 1));
        auto call_15_16 = sub_d44548(arg0);
        *(float*)((char*)(arg0) + 0x164) = call_15_16;
        auto call_15_17 = sub_c67868(arg0);
        arg0->vfunc_57();
        sub_1345c5c(call_15_17);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        sub_9dbcdc(call_15_4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)))) != 0) {
            ((RtObject*)((arg0 + 384)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)) = 0;
        }
        sub_c67868(arg0);
        auto call_17_2 = sub_1345d74(*(float*)((char*)(arg0) + 0x1b8));
        *(float*)((char*)(arg0) + 0x158) = *(float*)((char*)(arg0) + 0x1b8);
        x0 = (int64_t)(call_17_2);
        return x0;
        // 0xd438ec..0xd43c5c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (10 unwind)
    }

    // helper @ 0xd44548 (236 bytes, 59 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_3 = sub_14a4210((*(float*)((char*)(x19) + 0x28) - (*(float*)((char*)(x19) + 0x28) * *(float*)((char*)(x19) + 0x2c))), (*(float*)((char*)(x19) + 0x28) + (*(float*)((char*)(x19) + 0x28) * *(float*)((char*)(x19) + 0x2c))), (*(float*)((char*)(x19) + 0x28) * *(float*)((char*)(x19) + 0x2c)));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xd44548..0xd44634: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd44634 (32 bytes, 8 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d44654((arg0 + 384), arg0, 0, 3.4028235e+38f, 0.0f);
        // 0xd44634..0xd44654: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd451d8 (76 bytes, 19 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d451d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) >= 1) {
            auto call_1_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) + ((int32_t)x19))));
            }
        }
        return x0;
        // 0xd451d8..0xd45224: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd47ddc (28 bytes, 7 instructions, role=helper_d10, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xd47ddc..0xd47df8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11466d4 (188 bytes, 47 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11466d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1146744;
            }
        }
        x19 = 0;
        loc_1146744:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x11466d4..0x1146790: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x11468d8 (504 bytes, 126 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11468d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x9 = (int64_t)(*(int32_t*)(arg1));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c179d8) + (x9 << 2))))))) { // jump table @ 0x1c179d8
                case 0: {
                    sub_5afa28(&local_10, "dinoraptor", 10);
                    break;
                }
                case 1: {
                    sub_5afa28(&local_10, "dinostego", 9);
                    break;
                }
                case 2: {
                    sub_5afa28(&local_10, "dinoptero", 9);
                    break;
                }
                case 3: {
                    sub_5afa28(&local_10, "dinotyranno", 11);
                    break;
                }
                case 4: {
                    sub_5afa28(&local_10, "dinoankylo", 10);
                    break;
                }
                default: break;
            }
        }
        if (((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256df98));
            if (x20 == 0) {
                auto call_9_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((call_9_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0xf98) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_CreatureType;
                *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                x20 = (int64_t)(call_9_1);
            }
            auto call_10_1 = sub_a6f684((x20 + 8), &local_10);
            x21 = (int64_t)(call_10_1);
            if ((x20 + 16) == x21) goto loc_1146a68;
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
            goto loc_1146a70;
        }
        auto call_12_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_12_1);
        if (((local_10) & 1) != 0) {
            loc_1146a3c: // loop header
            auto call_13_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_13_1);
        }
        loc_1146a44: // loop header
        return x0;
        loc_1146a68:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        loc_1146a70:
        sub_14d90ec(sret_x8, &local_8);
        auto call_17_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_2);
        if (((local_10) & 1) != 0) goto loc_1146a3c;
        goto loc_1146a44;
        // 0x11468d8..0x1146ad0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1146ad0 (296 bytes, 74 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1146ad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_11466d4();
        x0 = (int64_t)((call_0_1 + 0x58));
        if (((int32_t)(*(int32_t*)(x0))) != -1) {
            sub_11468d8(x0, x0, /* sret_x8= */ sp);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_5_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                *(int64_t*)(x8) = x20;
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
            } else {
                auto call_7_1 = sub_1147048(arg1, &local_8);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0x1146ad0..0x1146bf8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1147048 (324 bytes, 81 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1147048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1147168;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11470f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11470f4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1147100: // loop header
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
        loc_1147168:
        x23 = 0;
        goto loc_1147100;
        // 0x1147048..0x114718c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x114eb4c (460 bytes, 115 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114eb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((call_0_1 + 0x90)));
        x20 = (int64_t)((call_0_1 + 0x90));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x90)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_114ecbc;
            loc_114eb8c: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xa8))) == 0) goto loc_114ecbc;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                x21 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_5e5924((x21 + 8), x20);
            x20 = (int64_t)(call_5_1);
            if ((x21 + 16) == x20) goto loc_114ec1c;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
            goto loc_114ec20;
        }
        if (*(int64_t*)((char*)(x0) + 0x98) != 0) goto loc_114eb8c;
        loc_114ecbc:
        return x0;
        loc_114ec1c:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_114ec20:
        auto call_10_1 = sub_5d8abc(&local_8);
        if (((call_10_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                *(int64_t*)(x8) = x20;
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
            } else {
                sub_5e5a34(arg1, sp);
            }
        }
        auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_1);
        goto loc_114ecbc;
        // 0x114eb4c..0x114ed18: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x12639b8 (208 bytes, 52 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12639b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 224));
        x20 = (int64_t)((arg0 + 224));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
        goto loc_1263a44;
        // 0x12639b8..0x1263a88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1263e70 (288 bytes, 72 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1263e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_105cef0((arg0 + 128), /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x8 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_9da144(x20, call_7_1);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_7_2);
        return x19;
        // 0x1263e70..0x1263f90: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1345af8 (56 bytes, 14 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 592));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1345af8..0x1345b30: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1345b38 (292 bytes, 73 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        std::string sso_0 = "ground_swatch";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "ground_swatch_plane";
        auto call_2_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x250));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1345c08;
            goto loc_1345c18;
        }
        if (*(int64_t*)((char*)(arg0) + 0x258) != 0) {
            loc_1345c08:
            auto call_8_1 = sub_9db8d0(arg0, (arg0 + 592), 0);
            x0 = (int64_t)(call_8_1);
        }
        loc_1345c18:
        return x0;
        // 0x1345b38..0x1345c5c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1345c5c (280 bytes, 70 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x26c) = farg0;
        sub_9de1bc(arg0, /* sret_x8= */ sp);
        if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) != 0) {
            auto call_1_1 = sub_5ab7a0(arg0, (arg0 + 592), sp);
            nzcv = arm64_fcmp_nzcv(call_1_1, 0.0f); // 0x1345cb8
            d8 = (double)(call_1_1);
            if (d8 <= 0.0f) goto loc_1345d3c;
            sub_ce4d8c();
            auto vcall_2_2 = arg0->vfunc_14((((*(float*)((char*)(arg0) + 0x26c) * 64.0f) / s8) * *(float*)((char*)(arg0) + 0x270)), 64.0f, *(float*)((char*)(arg0) + 0x270));
            x0 = (int64_t)(vcall_2_2);
            loc_1345cf0: // loop header
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            return x0;
        }
        auto vcall_7_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_7_1);
        goto loc_1345cf0;
        loc_1345d3c:
        auto vcall_8_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_8_1);
        goto loc_1345cf0;
        // 0x1345c5c..0x1345d74: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x149a480 (664 bytes, 166 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_149a718(&local_8, (*(int64_t*)((char*)(arg0) + 0x28) + 152));
        x8 = (int64_t)(local_8);
        if (local_10 == x8) {
            loc_149a4d0: // loop header
            auto call_1_1 = sub_149a7c4(&local_8);
            x0 = (int64_t)(call_1_1);
            return x0;
        }
        x24 = 0;
        do {
            x22 = (int64_t)(*(int64_t*)((char*)((x8 + (x24 << 5))) + 0x8));
            x26 = (int64_t)(*(int64_t*)((char*)((x8 + (x24 << 5))) + 0x10));
            if (x22 != x26) {
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve(x22);
                    if (x21 == arg1) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        if (x21 != x25) goto loc_149a510;
                    }
                    x22 = (int64_t)((x22 + 32));
                } while (x26 != x22);
            }
            loc_149a6b8:
            x8 = (int64_t)(local_8);
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - x8)) >> 5)) > (uint64_t)(x24));
        goto loc_149a4d0;
        loc_149a510: // loop header
        x26 = (int64_t)(*(int64_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        if (x27 != x26) {
            loc_149a574: // loop header
            if (*(int64_t*)(x26) != x22) {
                x26 = (int64_t)((x26 + 8));
                if (x27 != x26) goto loc_149a574;
            }
        }
        if (*(int64_t*)((char*)(arg2) + 0x8) == x26) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                *(int64_t*)(x8) = x22;
                *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
            } else {
                sub_5e5a34(arg2, sp);
            }
        }
        x21 = (int64_t)((x21 + 8));
        if (x21 != x25) goto loc_149a510;
        goto loc_149a6b8;
        // 0x149a480..0x149a718: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // helper @ 0x149a718 (172 bytes, 43 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x20) >> 59) != 0) goto loc_149a7a4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x21) {
                do {
                    *(int32_t*)(x0) = ((int32_t)(*(int32_t*)(x20)));
                    sub_149d424((x0 + 0x8), (x20 + 0x8));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x20 = (int64_t)(((x20 + 0x8) + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_149a7a4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x149a718..0x149a7c4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x149a7c4 (264 bytes, 66 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_149a8a8;
            do {
                x24 = (int64_t)((x23 - 32));
                x25 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                if (x25 != 0) {
                    x26 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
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
                                    goto loc_149a848;
                                }
                                x0 = (int64_t)(x27);
                                loc_149a848:
                                *(int64_t*)((char*)(x26) - 0x10) = x27;
                                operator_delete@plt(x0);
                            }
                            RtWeakPtr_Reset_0x14d9154(x20);
                            x26 = (int64_t)(x20);
                        } while (x26 != x25);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                        goto loc_149a870;
                    }
                    x0 = (int64_t)(x25);
                    loc_149a870:
                    *(int64_t*)((char*)(x23) - 0x10) = x25;
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(x24);
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_149a8ac;
        }
        return x0;
        loc_149a8a8:
        x0 = (int64_t)(x22);
        loc_149a8ac:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        return operator_delete@plt(x0);
        // 0x149a7c4..0x149a8cc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x149d424 (356 bytes, 89 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x20) >> 59) != 0) goto loc_149d4d8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    auto call_3_3 = sub_700b50((x21 + 8), (x20 + 8));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x0 = (int64_t)(call_3_3);
                    x20 = (int64_t)(((x20 + 8) + 24));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                } while (x20 != x22);
            }
        }
        return x0;
        loc_149d4d8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x149d424..0x149d588: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x14a3d14 (320 bytes, 80 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a3d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x8 = (int64_t)(((int32_t)x20));
            if ((uint64_t)(x8) > (uint64_t)(8)) goto loc_14a3d64;
            x9 = 0;
            x10 = 0;
            goto loc_14a3db4;
        }
        x8 = 0xffffffffffffffff;
        loc_14a3dd8:
        local_8 = 0;
        auto call_10_1 = sub_14ceebc();
        auto call_10_2 = sub_5ccfd0(&local_8, call_10_1, &local_8);
        x0 = (int64_t)(call_10_2);
        if (((int32_t)x20) >= 1) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int32_t)(x20)));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) + ((int32_t)x9)));
                if (((int32_t)(x9)) > ((int32_t)x0)) goto loc_14a3e28;
                x8 = (int64_t)((x8 + 1));
                x19 = (int64_t)((x19 + 12));
            } while (x8 < x10);
        }
        x19 = 0;
        loc_14a3e28:
        return x19;
        loc_14a3d64:
        x9 = (int64_t)((x8 - (((x8 & 7) == 0) ? 8 : (x8 & 7))));
        x10 = (int64_t)((arg0 + 56));
        x11 = (int64_t)((x8 - (((x8 & 7) == 0) ? 8 : (x8 & 7))));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d1 = (double)(simd_add_4s(simd_ld3_vec((char*)(x10), 0), d1)); // 0x14a3d9c
            d0 = (double)(simd_add_4s(simd_ld3_vec((char*)((x10 - 48)), 0), d0)); // 0x14a3da0
            x10 = (int64_t)((x10 + 96));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        d0 = (double)(simd_add_4s(d1, d0)); // 0x14a3da8
        s0 = (float)(simd_addv(d0)); // 0x14a3dac
        x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
        loc_14a3db4:
        x8 = (int64_t)((x8 - x9));
        x11 = (int64_t)(((arg0 + (x9 * 12)) + 8));
        do {
            x8 = (int64_t)((x8 - 1));
            x10 = (int64_t)((*(int32_t*)(x11) + ((int64_t)(int32_t)(((int32_t)x10)))));
            x11 = (int64_t)((x11 + 0xc));
        } while (x8 != 0);
        x8 = (int64_t)((x10 - 1));
        goto loc_14a3dd8;
        // 0x14a3d14..0x14a3e54: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23cb2b8) ---
    //   [0] 0xa969c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa96b58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xabde04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xabde64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xabdecc  own implementation (rendered above); introduced by GameObject
    //   [12] 0x1444ab8  inherited, implemented by AnimationController; introduced by GameObject
    //   [13] 0x5f5338  inherited, implemented by AnimationController; introduced by AnimationController
    //   [14] 0xa96d74  own implementation (rendered above); introduced by AnimationController
    //   [15] 0x5f5460  inherited, implemented by AnimationController; introduced by AnimationController
};
