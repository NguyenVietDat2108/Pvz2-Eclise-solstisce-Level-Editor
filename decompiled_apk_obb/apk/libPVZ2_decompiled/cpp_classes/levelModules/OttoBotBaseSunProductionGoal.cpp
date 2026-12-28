// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotBaseSunProductionGoal | VTable: 0x24b4310 (25 virtual slots) | type_info 0x24b43e0
// C++ name: OttoBotBaseSunProductionGoal
// Inheritance (RTTI primary bases): OttoBotBaseSunProductionGoal -> OttoBotGoal -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotBaseSunProductionGoal : public OttoBotGoal {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20

    // vtable[3] @ 0x1259b58 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1259b58..0x1259b94: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1259244 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125927c(this);
        return (((int32_t)((((int32_t)(call_0_1)) == 0))) | ((int32_t)((((int32_t)(this->i32_20)) > 4))));
        // 0x1259244..0x125927c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1259474 (100 bytes, 25 instructions)
    // floats: [-1,3,5,1.25]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        auto vcall_0_1 = this->vfunc_19() /* OttoBotBaseSunProductionGoal::vfunc_19 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
        } else {
            if (((int32_t)(*(uint8_t*)(this->ptr_18))) != 0) {
            } else {
                s0 = (float)(simd_scvtf(this->f32_20)); // 0x12594b8
            }
        }
        return x0;
        // 0x1259474..0x12594d8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x12594d8 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->ptr_18 = arg1;
        this->i32_20 = 0;
        auto call_0_1 = sub_9c6144(arg1, 0);
        auto vcall_0_2 = call_0_1->vfunc_5(0);
        if (((int32_t)(vcall_0_2)) >= 1) {
            this->i32_20 = ((int32_t)((((int32_t)(this->i32_20)) + 1)));
        }
        auto call_2_1 = sub_9c6144(this->ptr_18, 1);
        auto vcall_2_2 = call_2_1->vfunc_5(0);
        if (((int32_t)(vcall_2_2)) >= 1) {
            this->i32_20 = ((int32_t)((((int32_t)(this->i32_20)) + 1)));
        }
        auto call_4_1 = sub_9c6144(this->ptr_18, 2);
        auto vcall_4_2 = call_4_1->vfunc_5(0);
        if (((int32_t)(vcall_4_2)) >= 1) {
            this->i32_20 = ((int32_t)((((int32_t)(this->i32_20)) + 1)));
        }
        auto call_6_1 = sub_9c6144(this->ptr_18, 3);
        auto vcall_6_2 = call_6_1->vfunc_5(0);
        if (((int32_t)(vcall_6_2)) >= 1) {
            this->i32_20 = ((int32_t)((((int32_t)(this->i32_20)) + 1)));
        }
        auto call_8_1 = sub_9c6144(this->ptr_18, 4);
        auto vcall_8_2 = call_8_1->vfunc_5(0);
        x0 = (int64_t)(vcall_8_2);
        if (((int32_t)(x0)) >= 1) {
            this->i32_20 = ((int32_t)((((int32_t)(this->i32_20)) + 1)));
        }
        return x0;
        // 0x12594d8..0x12595ec: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x12595ec (936 bytes, 234 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x22 = (int64_t)(call_0_3);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 32));
        auto call_4_2 = sub_c6cd8c(x22, -1, -1, 0);
        x23 = (int64_t)(call_4_2);
        x22 = (int64_t)RtWeakPtr_Resolve((arg2 + 32));
        sub_c6cd8c(x22, -1, -1, 0);
        sub_cb7fa4((x23 + 176), 1, /* sret_x8= */ &local_8);
        x23 = (int64_t)(call_8_5);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x23 != 0) {
            auto call_13_1 = PowerPropsSunProducer_getRtClass_0x13bb40c();
            auto vcall_13_2 = x23->vfunc_4(call_13_1);
            x23 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x23 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_cb7fa4((x22 + 176), 1, /* sret_x8= */ sp);
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x22 != 0) {
            auto call_19_1 = PowerPropsSunProducer_getRtClass_0x13bb40c();
            auto vcall_19_2 = x22->vfunc_4(call_19_1);
            x22 = (int64_t)(((((vcall_19_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x40))) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x40)))) {
            auto call_21_1 = sub_9c6144(this->ptr_18, *(int32_t*)((char*)(arg1) + 0x44));
            auto vcall_21_2 = call_21_1->vfunc_5(0);
            auto call_21_3 = sub_9c6144(this->ptr_18, *(int32_t*)((char*)(arg2) + 0x44));
            auto vcall_21_4 = call_21_3->vfunc_5(0);
            if (((int32_t)(((int32_t)(vcall_21_2)))) == ((int32_t)(vcall_21_4))) {
            }
            x0 = (int64_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u))));
            goto loc_12598d0;
        }
        x0 = (int64_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))));
        loc_12598d0:
        return x0;
        // 0x12595ec..0x1259994: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

    // vtable[24] @ 0x1259994 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        auto call_0_1 = sub_9f6938(arg1, sp);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x20) & 1) != 0) {
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((arg1 + 0x28));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1259b14;
                x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x21 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_1259a7c;
                    goto loc_1259a8c;
                }
                auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_9_1);
                loc_1259a7c:
                memcpy@plt(x21, x19, x20);
                loc_1259a8c:
                *(uint8_t*)((char*)(x21) + x20) = 0;
            }
            if (*(int64_t*)(&g_data_0x256cca0) == 0) {
                auto call_13_1 = operator_new@plt(5144);
                sub_6cc7d4(call_13_1);
            }
            auto call_14_1 = sub_6cc834();
            auto call_14_2 = sub_12fdb88(call_14_1, sp, 0);
            x19 = (int64_t)(((int32_t)(call_14_2)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) != 0) {
                x0 = 1;
                goto loc_1259ae8;
            }
        }
        x0 = 0;
        loc_1259ae8:
        return x0;
        loc_1259b14:
        throw_length_error_0x5ac64c(sp);
        // 0x1259994..0x1259b58: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x608104 (272 bytes, 68 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_60818c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_60818c:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6081f8;
                        goto loc_6081fc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6081fc:
                    return x20;
                }
            }
        }
        loc_6081f8:
        x20 = (int64_t)(arg0);
        goto loc_6081fc;
        // 0x608104..0x608214: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x65fe88 (20 bytes, 5 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65fe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_OttoBotGameSubModule;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x65fe88..0x65fe9c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6cc7d4 (88 bytes, 22 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256cca0) = arg0;
        *(int64_t*)(arg0) = &vtable_OttoBotSystem;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_cee9f8((arg0 + 16));
        *(int32_t*)((char*)(arg0) + 0x1410) = 0;
        return call_0_1;
        // 0x6cc7d4..0x6cc82c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6cc834 (724 bytes, 181 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256d6a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6cc864: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256d698);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256d698);
                if (x19 != 0) goto loc_6cc9c8;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "O");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_6ccb08(x19, 132, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256d698, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_6cc9c8:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256d698);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256d6a0);
        if (((int32_t)(call_16_1)) == 0) goto loc_6cc864;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256d698);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256d698, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256d6a0);
        goto loc_6cc864;
        // 0x6cc834..0x6ccb08: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x6ccb08 (280 bytes, 70 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6ccb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x6ccb08..0x6ccc20: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x9c6144 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c6144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((arg0 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(56))) + 64);
        // 0x9c6144..0x9c6154: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9c6198 (20 bytes, 5 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c6198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((arg0 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(40))) + 6464);
        // 0x9c6198..0x9c61ac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f6938 (184 bytes, 46 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1) : *(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x8)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            if ((((int32_t)x9) & 1) != 0) goto loc_9f69c0;
            if (x2 == 0) {
                loc_9f69e0:
                return 1;
            }
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x10));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                    return 0;
                }
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_9f69e0;
        }
        return 0;
        loc_9f69c0:
        if (x2 != 0) {
            auto call_9_1 = memcmp@plt();
            return (((int32_t)(call_9_1)) == 0);
        }
        goto loc_9f69e0;
        // 0x9f6938..0x9f69f0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa7cc5c (536 bytes, 134 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7cc5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        sub_8ae3a8(call_0_1);
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_OttoBotBaseSunProductionGoal;
        auto call_0_4 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_4) + 0x20) = 0;
        *(__int128*)(call_0_4) = 0.0;
        *(__int128*)((char*)(call_0_4) + 0x10) = 0.0;
        sub_8ae3a8(call_0_4);
        *(int64_t*)(call_0_4) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_4 + 0x10));
        *(int64_t*)(call_0_4) = &vtable_OttoBotBaseAttackersGoal;
        auto call_0_7 = operator_new@plt(5152);
        auto call_0_8 = sub_10f80c4(call_0_7, call_0_1, call_0_4);
        x0 = (int64_t)(call_0_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_4);
        x22 = (int64_t)(call_0_7);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
        } else {
            auto call_2_1 = sub_a7dde8(arg0, sp);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            *(int64_t*)(x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
        } else {
            auto call_5_1 = sub_a7dde8(arg0, sp);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            *(int64_t*)(x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            auto call_8_1 = sub_a7dde8(arg0, sp);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xa7cc5c..0xa7ce74: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (9 unwind)
    }

    // helper @ 0xa7ce74 (112 bytes, 28 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7ce74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (x0 != 0) {
                    auto vcall_2_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_2_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        if (x20 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x20);
        }
        return x0;
        // 0xa7ce74..0xa7cee4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa7dde8 (324 bytes, 81 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7dde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a7df08;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a7de94;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a7de94:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a7dea0: // loop header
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
        loc_a7df08:
        x23 = 0;
        goto loc_a7dea0;
        // 0xa7dde8..0xa7df2c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xcee9f8 (424 bytes, 106 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cee9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = &vtable_OttoBotGameSystemModule;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        sub_65fe88((arg0 + 24));
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_OttoBotPreGameModule;
        sub_13f229c((arg0 + 40));
        sub_65fe88((arg0 + 5104));
        *(int64_t*)((arg0 + 5104)) = &vtable_OttoBotPostGameModule;
        if (*(int64_t*)(&g_data_0x256cca0) == 0) {
            auto call_1_1 = operator_new@plt(5144);
            sub_6cc7d4(call_1_1);
        }
        auto call_2_1 = sub_6cc834();
        std::string sso_0 = "GameTickInterval";
        auto call_2_2 = sub_12fd770((call_2_1 + 40), sp, 15.0f);
        *(float*)((char*)(arg0) + 0x8) = call_2_2;
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xcee9f8..0xceeba0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0x10f80c4 (196 bytes, 49 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f80c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_OttoBotMakeLaneGoodGoal;
        auto call_0_3 = sub_1557dd4((arg0 + 0x18));
        *(int64_t*)((char*)(arg0) + 0x13b0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x13b8) = arg2;
        *(int64_t*)((char*)(arg0) + 0x13d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x13d0) = 0;
        *(int32_t*)((char*)(arg0) + 0x13e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1410) = 0;
        *(int64_t*)((char*)(arg0) + 0x1408) = 0;
        *(int64_t*)((char*)(arg0) + 0x13c8) = (arg0 + 5072);
        *(int64_t*)((char*)(arg0) + 0x1400) = 0;
        return call_0_3;
        // 0x10f80c4..0x10f8188: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x125927c (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto sub_125927c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0;
        x19 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(((char*)(&local_20) + 8));
        x27 = (int64_t)(((char*)(&local_20) + 32));
        x28 = -1;
        do {
            auto call_1_1 = sub_9c6198(*(int64_t*)((char*)(x20) + 0x18), (((int32_t)x28) + 1));
            local_20 = (int64_t)(((int32_t)(*(uint8_t*)(call_1_1))));
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            x8 = (int64_t)(*(uint8_t*)(call_1_1));
            x9 = (int64_t)((call_1_1 + 0x8));
            x22 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x9);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1259434;
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x23 << 1))));
                    if (x23 != 0) goto loc_125937c;
                    goto loc_125938c;
                }
                auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                int64_t prev_x19_7 = x19;
                x19 = (int64_t)(((int32_t)x19));
                x25 = (int64_t)(call_7_1);
                x27 = (int64_t)(((int32_t)prev_x19_7));
                loc_125937c:
                memcpy@plt(x25, x24, x23);
                loc_125938c:
                *(uint8_t*)((char*)(x25) + x23) = 0;
                x8 = (int64_t)(local_20);
            }
            *(uint8_t*)((char*)(x27) + 0x4) = ((int32_t)(*(uint8_t*)((char*)(x22) + 0x24)));
            *(int32_t*)(x27) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x20)));
            if (((int32_t)x8) != 0) {
                if (*(int64_t*)((char*)(x26) + 0xca0) == 0) {
                    auto call_12_1 = operator_new@plt(5144);
                    sub_6cc7d4(call_12_1);
                }
                auto call_13_1 = sub_6cc834();
                auto call_13_2 = sub_12fdb88(call_13_1, x21, 0);
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_13_2)) & 1)))));
            }
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            x28 = (int64_t)((((int32_t)x28) + 1));
        } while ((uint64_t)(((int32_t)(x28))) < (uint64_t)(8));
        return ((int32_t)x19);
        loc_1259434:
        throw_length_error_0x5ac64c(x21);
        // 0x125927c..0x1259474: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x12fd770 (64 bytes, 16 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12fd770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_608104(arg0);
        x0 = (int64_t)(call_0_1);
        d8 = (double)(farg0);
        if ((arg0 + 8) != x0) {
            s8 = (float)(*(float*)((char*)(x0) + 0x38));
        }
        return d8;
        // 0x12fd770..0x12fd7b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12fdb88 (644 bytes, 161 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12fdb88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
            if (x27 != x21) goto loc_12fdc58;
            goto loc_12fdd5c;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_12fdc3c;
                goto loc_12fdc4c;
            }
            auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_12fdc3c:
            memcpy@plt(x24, x23, x22);
            loc_12fdc4c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (x27 != x21) {
                loc_12fdc58:
                x22 = (int64_t)((&local_18 | 1));
                x23 = (int64_t)((sp | 1));
                do {
                    sub_12ffa9c(&local_18, x21);
                    x2 = (int64_t)(((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
                    x8 = (int64_t)(((uint64_t)(local_18) >> 1));
                    x9 = (int64_t)(local_0);
                    x24 = (int64_t)((((int32_t)(local_18)) & 1));
                    if (x2 == ((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_8)) {
                        x1 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x23 : local_10));
                        if (((int32_t)x24) != 0) goto loc_12fdd30;
                        if (x2 == 0) goto loc_12fdd4c;
                        x8 = (int64_t)((-x8));
                        x9 = (int64_t)(x22);
                        loc_12fdcd0: // loop header
                        if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            if (x8 != 0) goto loc_12fdcd0;
                            goto loc_12fdd4c;
                        }
                    }
                    x0 = (int64_t)(local_30);
                    x25 = 0;
                    if (x0 != 0) {
                        loc_12fdd00: // loop header
                        operator_delete@plt(x0);
                        x24 = (int64_t)((((int32_t)(local_18)) & 1));
                    }
                    loc_12fdd10: // loop header
                    if (((int32_t)x24) != 0) {
                        operator_delete@plt(local_28);
                    }
                    if ((((int32_t)x25) & 1) != 0) goto loc_12fdd60;
                    x21 = (int64_t)((x21 + 48));
                } while (x21 != x27);
            }
            loc_12fdd5c:
            x21 = (int64_t)(x27);
            loc_12fdd60:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (x21 != *(int64_t*)((char*)(arg0) + 0x60)) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                if (x9 != x8) {
                    loc_12fdd88: // loop header
                    if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x19)) {
                        x8 = (int64_t)((x8 + 4));
                        if (x9 != x8) goto loc_12fdd88;
                    }
                }
                if (x9 != x8) {
                    x0 = 1;
                    goto loc_12fddb4;
                }
            }
            x0 = 0;
            loc_12fddb4:
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        loc_12fdd30:
        if (x2 != 0) {
            auto call_26_1 = memcmp@plt();
            x0 = (int64_t)(local_30);
            x25 = (int64_t)((((int32_t)(call_26_1)) == 0));
            if (x0 != 0) goto loc_12fdd00;
            goto loc_12fdd10;
        }
        loc_12fdd4c:
        x0 = (int64_t)(local_30);
        x25 = 1;
        if (x0 != 0) goto loc_12fdd00;
        goto loc_12fdd10;
        // 0x12fdb88..0x12fde0c: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // helper @ 0x12ffa9c (352 bytes, 88 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ffa9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ffbb4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_12ffb28;
                goto loc_12ffb38;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_12ffb28:
            memcpy@plt(x23, x22, x21);
            loc_12ffb38:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x20) - *(int64_t*)((char*)(arg1) + 0x18)));
        x21 = (int64_t)((arg0 + 0x18));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x23) >> 62) != 0) goto loc_12ffbac;
            auto call_11_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x18) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x20) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (call_11_1 + (x23 << 2));
            x0 = (int64_t)(call_11_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x20) - *(int64_t*)((char*)(arg1) + 0x18)));
            x22 = (int64_t)(call_11_1);
            if ((*(int64_t*)((char*)(arg1) + 0x20) - x1) >= 1) {
                auto call_12_1 = memcpy@plt(x22, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x20) = (x22 + x20);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        loc_12ffbac:
        throw_length_error_0x5ac8b8(x21);
        loc_12ffbb4:
        throw_length_error_0x5ac64c(arg0);
        // 0x12ffa9c..0x12ffbfc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x13f229c (496 bytes, 124 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f229c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_65fe88(arg0);
        *(int64_t*)(arg0) = &vtable_OttoBotInGameModule;
        sub_1557dd4((arg0 + 0x10));
        sub_a7cc5c((arg0 + 5040));
        local_20 = (int64_t)(&vtable_UUIDCreator);
        UUIDCreator_vfunc_2_0xd29390(&local_20, /* sret_x8= */ &local_28);
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        auto call_0_5 = sub_128e824(&local_40, &local_28, &local_8, 1);
        x21 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)(((int32_t)(call_0_5)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_1557d84(arg0, ((int32_t)x22));
        if (*(int64_t*)(&g_data_0x256cca0) == 0) {
            auto call_5_1 = operator_new@plt(5144);
            sub_6cc7d4(call_5_1);
        }
        auto call_6_1 = sub_6cc834();
        std::string sso_28 = "TopChoices";
        auto call_6_2 = sub_12fd770((call_6_1 + 40), &sso_28, 3.0f);
        *(int32_t*)((char*)(arg0) + 0x13a8) = ((int32_t)(((int32_t)(call_6_2))));
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x13f229c..0x13f248c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x1557d84 (80 bytes, 20 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d84..0x1557dd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557dd4 (80 bytes, 20 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(__int128*)((char*)(arg0) + 5000) = *(__int128*)(&g_data_0x1c52ec0) /* rodata 0x1c52ec0: i32x4={4357, 0, 0, 0} */;
        *(int64_t*)(arg0) = 4357;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        x0 = (int64_t)(arg0);
        x8 = 4357;
        x9 = 1;
        x10 = 0x6c078965;
        do {
            *(int64_t*)((char*)(x0) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = 624;
        return x0;
        // 0x1557dd4..0x1557e24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (25 slots of 0x24b4310) ---
    //   [0] 0x10b8d34  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [1] 0x10b8ecc  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x1259b58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x1259244  own implementation (rendered above); introduced by OttoBotGoal
    //   [20] 0x1259474  own implementation (rendered above); introduced by OttoBotGoal
    //   [21] 0x12594d8  own implementation (rendered above); introduced by OttoBotGoal
    //   [22] 0xa7caf8  inherited, implemented by OttoBotGoal; introduced by OttoBotGoal
    //   [23] 0x12595ec  own implementation (rendered above); introduced by OttoBotGoal
    //   [24] 0x1259994  own implementation (rendered above); introduced by OttoBotGoal
};
