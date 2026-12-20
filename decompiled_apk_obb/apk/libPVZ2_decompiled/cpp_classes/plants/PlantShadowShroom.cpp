// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantShadowShroom | VTable: 0x245a088 (121 virtual slots) | type_info 0x245a450
// C++ name: PlantShadowShroom
// Inheritance (RTTI primary bases): PlantShadowShroom -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantShadowShroom : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xe92eb8 (104 bytes, 26 instructions)
    // strings: ["PlantShadowShroom"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b88));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586b88) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantShadowShroom", call_1_2, g_data_0xe92f20);
            sub_e92f70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b88));
        }
        return x0;
        // 0xe92eb8..0xe92f20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe93034 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe93034..0xe9303c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1017a5c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1017a5c..0x1017a80: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe93708 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xe93708..0xe9370c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0xe93714 (436 bytes, 109 instructions)
    // strings: ["PlantAnimRig_ShadowShroom"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_ShadowShroom>((void*)(x19));
        }
        auto call_4_1 = sub_127bbdc(this->m_plant);
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(((((call_4_1) & 1) != 0) ? g_data_0x2586bb0 : g_data_0x2586b98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e938a4;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e93844;
                goto loc_e93854;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_10_1);
            loc_e93844:
            memcpy@plt(x22, x21, x20);
            loc_e93854:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_13_1 = sub_e938c8(x19, sp);
        x0 = (int64_t)(call_13_1);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_e938a4:
        throw_length_error_0x5ac64c(sp);
        // 0xe93714..0xe938c8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[40] @ 0xe94058 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 5);
        // 0xe94058..0xe9406c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe9406c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xe9406c..0xe9407c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe943dc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        return call_0_1;
        // 0xe943dc..0xe94408: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xe9370c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe9370c..0xe93714: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xe939e8 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x22 = 0;
        float s0 = 0.0f;
        x22 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = x22->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_e93ab0(this, x22);
                if (((call_2_1) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 5) != 0) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->m_plant) + 0xa4), 0.0f); // 0xe93a54
                        s0 = (float)(*(float*)((char*)(this->m_plant) + 0xa4));
                        if (s0 > 0.0f) {
                            nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xe93a64
                            if ((s0 - *(float*)((char*)(arg1) + 0x8)) <= 0.0f) {
                                auto vcall_6_1 = this->vfunc_87() /* PlantFramework::vfunc_87 */;
                                if (((vcall_6_1) & 1) == 0) {
                                    sub_e93c64(this);
                                    sub_e93e70(this, x22);
                                }
                            }
                        }
                    }
                }
            }
        }
        return sub_7ca164(sret_x8, arg1);
        // 0xe939e8..0xe93ab0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe9407c (864 bytes, 216 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) {
                if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 5) {
                    auto call_3_1 = sub_e93efc(this);
                    local_10 = 0;
                    sub_86ea20(&local_10, 2);
                    x20 = (int64_t)(call_3_1);
                    if (x21 != x26) {
                        x22 = (int64_t)(((char*)(&local_28) + 16));
                        x28 = (int64_t)(&vtable_TimeMgr);
                        do {
                            x23 = (int64_t)(*(int64_t*)(x21));
                            if (x23 != 0) {
                                if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & (1ULL << 1)) != 0) {
                                    auto call_7_1 = sub_c3e204(x23);
                                    if (((call_7_1) & 1) == 0) {
                                        auto call_8_1 = sub_c3e258(x23);
                                        if (((call_8_1) & 1) == 0) {
                                            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x173))) & (1ULL << 1)) == 0) {
                                                auto call_10_1 = sub_c3e44c(x23, 45);
                                                if (((call_10_1) & 1) != 0) {
                                                    auto call_11_1 = sub_c40cb8(x23);
                                                    x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                                                    s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_11_1) + 0x20)) + 0x2dc));
                                                    s9 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_11_1) + 0x20)) + 0x2d4));
                                                    if (x24 != 0) goto loc_e941c0;
                                                    auto call_12_1 = operator_new@plt(104);
                                                    memset@plt(call_12_1, 0, 104);
                                                    *(int64_t*)((char*)(x27) + 0x10) = call_12_1;
                                                    *(int64_t*)(call_12_1) = x28;
                                                    x24 = (int64_t)(call_12_1);
                                                    loc_e941c0:
                                                    local_28 = 0;
                                                    *(float*)(&local_30) = (s8 * (s9 - *(float*)((char*)(x24) + 0x24)));
                                                    memset@plt(x22, 0, 108);
                                                    x23->vfunc_35(&local_28);
                                                    x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x118));
                                                    if (x24 == 0) goto loc_e94274;
                                                    x8 = (int64_t)(local_90);
                                                    if (x8 == x24) goto loc_e94268;
                                                    x22 = (int64_t)(x28);
                                                    int64_t prev_x27_15 = x27;
                                                    x27 = (int64_t)(x8);
                                                    x28 = (int64_t)(prev_x27_15);
                                                    do {
                                                        x27 = (int64_t)((x27 - 0x18));
                                                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) goto loc_e9422c;
                                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                                        loc_e9422c:
                                                        x8 = (int64_t)(x27);
                                                    } while (x24 != x8);
                                                    x0 = (int64_t)(local_88);
                                                    x27 = (int64_t)(x28);
                                                    x28 = (int64_t)(x22);
                                                    goto loc_e9426c;
                                                }
                                                sub_c40cc0(x23, 45, this->m_plant, *(float*)((char*)(x20) + 0x1c8), *(float*)((char*)(x20) + 0x1c4));
                                            }
                                        }
                                    }
                                }
                            }
                            loc_e942b0:
                            x21 = (int64_t)((x21 + 8));
                        } while (x21 != x26);
                    }
                    if (x21 != 0) {
                        operator_delete@plt(x21);
                    }
                }
            }
        }
        return 0;
        loc_e94268:
        x0 = (int64_t)(x24);
        loc_e9426c:
        operator_delete@plt(x0);
        loc_e94274:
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
            operator_delete@plt(x0);
        }
        sub_c420d0(x23, 45);
        goto loc_e942b0;
        // 0xe9407c..0xe943dc: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xdc4e24 (556 bytes, 139 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc4e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1) : *(int64_t*)((char*)((arg0 + 0x28)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1));
        x20 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x38) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_dc5034:
                    return x0;
                }
                x8 = (int64_t)((arg0 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_dc4ed8;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_dc5034;
            }
            if (x2 == 0) goto loc_dc5034;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_dc5034;
        }
        loc_dc4ed8:
        x24 = (int64_t)((arg0 + 24));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x26) {
            x25 = (int64_t)((arg2 + 1));
            loc_dc4efc:
            auto v12_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
            x2 = (int64_t)(v12_1);
            x8 = (int64_t)((x26 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1));
            if (x2 == (((((int32_t)x23) & 1) == 0) ? ((uint64_t)((((int32_t)x23) & 254)) >> 1) : x27)) {
                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x23) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                if ((((int32_t)x9) & 1) != 0) goto loc_dc4f80;
                if (x2 == 0) goto loc_dc4f94;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                loc_dc4f54: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_dc4f54;
                    goto loc_dc4f94;
                }
            }
            x22 = 0;
            loc_dc4f98:
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
            x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x40));
            if (x23 != x27) {
                do {
                    auto call_24_1 = sub_9db8d0(arg1, x23, ((int32_t)x22));
                    x0 = (int64_t)(call_24_1);
                    x23 = (int64_t)((x23 + 24));
                } while (x27 != x23);
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x9 != 0) {
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                goto loc_dc5004;
            }
            x8 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            x9 = (int64_t)((x26 + 0x10));
            if (*(int64_t*)(x8) != x26) {
                do {
                    bool cond_29 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                } while (cond_29);
            }
            loc_dc5004:
            if (x24 != x8) goto loc_dc4ef0;
        }
        if (x20 != arg2) {
            auto v32_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_32_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v32_1);
            x0 = (int64_t)(call_32_2);
        }
        goto loc_dc5034;
        loc_dc4ef0: // loop header
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x26 = (int64_t)(x8);
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        goto loc_dc4efc;
        loc_dc4f80:
        if (x2 != 0) {
            auto call_21_1 = memcmp@plt();
            x0 = (int64_t)(call_21_1);
            x22 = (int64_t)((((int32_t)(call_21_1)) == 0));
        } else {
            loc_dc4f94:
            x22 = 1;
        }
        goto loc_dc4f98;
        // 0xdc4e24..0xdc5050: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0xe92f70 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e92f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantShadowShroom";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe9303c, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe92f70..0xe93034: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe932f4 (196 bytes, 49 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e932f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShadowShroomProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe933c0, 488, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe932f4..0xe933b8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe938c8 (288 bytes, 72 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e938c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e939c4;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e93964;
                goto loc_e93974;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e93964:
            memcpy@plt(x22, x21, x20);
            loc_e93974:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1064), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_e939c4:
        throw_length_error_0x5ac64c(sp);
        // 0xe938c8..0xe939e8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xe93ab0 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e93ab0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_e93efc();
        x20 = (int64_t)(call_0_4);
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d0));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d8));
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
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
                        if (x20 == 0) goto loc_e93bf4;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_e93be8;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_e93bf4;
                    }
                    if (x20 == 0) goto loc_e93bf4;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_e93bf4;
                }
                loc_e93be8:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_e93bf4:
        x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x1d8) != x23));
        return ((int32_t)x19);
        // 0xe93ab0..0xe93c64: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xe93c64 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e93c64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = sub_1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_0_4) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT") + 0x19);
        *(__int128*)(call_0_4) = *(__int128*)("POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x29) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_6);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        double fv6_1 = simd_pack_f32x2((*(float*)((char*)(this->m_plant) + 0x18) + -100.0f), (*(float*)((char*)(this->m_plant) + 0x1c) + -105.0f));
        *(float*)(&local_0) = (*(float*)((char*)(this->m_plant) + 0x18) + -100.0f);
        *(float*)(&local_4) = (*(float*)((char*)(this->m_plant) + 0x1c) + -105.0f);
        sub_ac46dc(x19, sp, -1, fv6_1, *(double*)((char*)(this->m_plant) + 0x18));
        auto call_6_3 = sub_abb938(412000, *(int32_t*)((char*)(this->m_plant) + 0xb8), 0);
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)(call_6_3));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        auto call_6_4 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe93c64..0xe93e70: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xe93e70 (140 bytes, 35 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e93e70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_e93efc(this);
        sub_c40cc0(arg1, 45, this->m_plant, *(float*)((char*)(call_0_1) + 0x1c8), *(float*)((char*)(call_0_1) + 0x1c4));
        auto call_0_3 = sub_12735f4(this->m_plant, 11);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = sub_12735f4(this->m_plant, 12);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                return x0;
            }
        }
        return sub_c40cc0(arg1, 46, this->m_plant, *(float*)((char*)(x21) + 0x1c8), 0.0f);
        // 0xe93e70..0xe93efc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xe93efc (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e93efc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ShadowShroomProps>((void*)(x19));
        }
        return x19;
        // 0xe93efc..0xe94058: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe94548 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e94548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("PlantAnimRig_ShadowShroom") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_ShadowShroom");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe94630, 1128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe94548..0xe94628: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127bbdc (36 bytes, 9 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0);
        // 0x127bbdc..0x127bc00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x245a088) ---
    //   [0] 0xe92eb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe93034  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1017a5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe93708  own implementation (rendered above); introduced by PlantFramework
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
    //   [34] 0xe93714  own implementation (rendered above); introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe94058  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe9406c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe943dc  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xe9370c  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0xe939e8  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe9407c  own implementation (rendered above); introduced by PlantFramework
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
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
