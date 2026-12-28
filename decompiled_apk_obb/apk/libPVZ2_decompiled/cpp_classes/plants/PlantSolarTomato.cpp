// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSolarTomato | VTable: 0x24401c8 (121 virtual slots) | type_info 0x246ec50 | sizeof: 0x10 (16 bytes)
// C++ name: PlantSolarTomato
// Inheritance (RTTI primary bases): PlantSolarTomato -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSolarTomato : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xf4a98c (104 bytes, 26 instructions)
    // strings: ["PlantSolarTomato"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587550));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587550) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSolarTomato", call_1_2, &PlantSolarTomato_construct_0xf4a9f4);
            PlantSolarTomato_registerClass_0xf4aa44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587550));
        }
        return x0;
        // 0xf4a98c..0xf4a9f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf4ab04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf4ab04..0xf4ab0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xf4acc4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xf4acc4..0xf4acc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xf4acc8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xf4acc8..0xf4acec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf4acec (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            this->m_plant->m_state = 8;
            auto call_1_1 = sub_f4b4c0(this);
            this->m_plant->m_doSpecialTime = 0x7f7fffff;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xf4acec..0xf4ad34: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf4b304 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_0_2 = sub_9dc500();
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            x0 = (int64_t)(this->m_plant);
            if (((int32_t)(x0->m_state)) == 2) {
                return sub_1273244(x0, 0x800000000, 0);
            }
        }
        return x0;
        // 0xf4b304..0xf4b354: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x101fa78 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101fa78..0x101fa80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x101fa80 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101fa80..0x101fa88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x101fa88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101fa88..0x101fa90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x101fa90 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101fa90..0x101fa94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf4ad44 (212 bytes, 53 instructions)
    // strings: ["freeze","use_action"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
        x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "freeze", 6);
            if (((int32_t)(call_1_1)) == 0) {
                if (((int32_t)(this->m_plant->m_state)) == 8) {
                    sub_f4ae18(this);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
                    x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
                }
            }
        }
        if (((((int32_t)x22) == 0) ? x23 : x21) == 10) {
            auto call_5_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
            if (((int32_t)(call_5_1)) == 0) {
                sub_f4aff4(this);
            }
        }
        return 0;
        // 0xf4ad44..0xf4ae18: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x101fa94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101fa94..0x101fa9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6287d0 (156 bytes, 39 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6287d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0;
        arg0->vfunc_24(((*(float*)((char*)(arg0) + 0x18) + -200.0f) * 0.015625f), *(float*)((char*)(arg0) + 0x18), 0.015625f, /* sret_x8= */ sp);
        auto v0_2 = (((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x18) + -200.0f) * 0.015625f))))) + 1))) - ((int32_t)(local_0)));
        auto v0_3 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x18) + -200.0f) * 0.015625f))))) >= ((int32_t)(((int32_t)(arg1)))));
        x8 = (int64_t)((((int32_t)(v0_2)) <= ((int32_t)(((int32_t)(arg1))))));
        x9 = (int64_t)(v0_3);
        return (((int32_t)x9) & ((int32_t)x8));
        // 0x6287d0..0x62886c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8078a4 (560 bytes, 140 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8078a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 12)) != 0) {
            if (arg2 != 0) {
                auto vcall_2_1 = arg0->vfunc_50(arg2);
                if (((vcall_2_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 13)) != 0) {
            if (arg2 != 0) {
                auto vcall_5_1 = arg0->vfunc_50(arg2);
                if (((vcall_5_1) & 1) == 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (arg2 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_807ac0;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_807ac0;
                }
            }
        }
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            if (arg2 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_807944;
                }
                x0 = 1;
                if ((((int32_t)x9) & 1) == 0) {
                    loc_807ac4:
                    return x0;
                }
                if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_807ac4;
            }
        }
        loc_807944:
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            if (arg2 != 0) {
                auto call_20_1 = sub_628734(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f))), ((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
                if (((call_20_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 5)) != 0) {
            if (arg2 != 0) {
                auto call_23_1 = sub_628734(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f))), ((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
                if (((call_23_1) & 1) == 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 6)) != 0) {
            if (arg2 != 0) {
                auto call_26_1 = sub_6287d0(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f))), ((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f), -200.0f, 0.015625f);
                if (((call_26_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 7)) != 0) {
            if (arg2 != 0) {
                auto call_29_1 = sub_6287d0(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f))), ((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f), -200.0f, 0.015625f);
                x0 = 1;
                x8 = (int64_t)(((int32_t)(call_29_1)));
                if ((((int32_t)x20) & (1ULL << 14)) != 0) goto loc_807ac4;
                if ((((int32_t)x8) & 1) != 0) goto loc_807a28;
                goto loc_807ac4;
            }
        }
        if ((((int32_t)x20) & (1ULL << 14)) == 0) {
            loc_807a28:
            if ((((int32_t)x20) & (1ULL << 3)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807a38
                if (*(float*)((char*)(arg0) + 0x18) > 800.0f) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 2)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807a50
                if (*(float*)((char*)(arg0) + 0x18) <= 800.0f) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 8)) != 0) {
                auto vcall_38_1 = arg0->vfunc_51();
                if (((vcall_38_1) & 1) != 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 9)) != 0) {
                auto vcall_40_1 = arg0->vfunc_51();
                if (((vcall_40_1) & 1) == 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 10)) != 0) {
                auto vcall_42_1 = arg0->vfunc_52();
                if (((vcall_42_1) & 1) != 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 11)) != 0) {
                auto vcall_44_1 = arg0->vfunc_52();
                if (((vcall_44_1) & 1) == 0) goto loc_807ac0;
            }
            x0 = 0;
            goto loc_807ac4;
        }
        loc_807ac0:
        x0 = 1;
        goto loc_807ac4;
        // 0x8078a4..0x807ad4: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 48 basic blocks (0 unwind)
    }

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa431c4 (4 bytes, 1 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa431c4..0xa431c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431c8 (4 bytes, 1 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa431c8..0xa431cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431cc (208 bytes, 52 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((char*)(arg0) + 0x10) = arg2;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_SunProducer;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x22->vfunc_5(arg0, arg1);
                x0 = (int64_t)(vcall_1_1);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xa431cc..0xa4329c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa4329c (1388 bytes, 347 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4329c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x40))));
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(v0_1);
        if (((int32_t)(x23)) >= 1) {
            x20 = 0xefc60000;
            x21 = 0xd20d20d20d20d21;
            x24 = 624;
            x25 = 0x2593760;
            x27 = 0x9d2c5680;
            s8 = (float)(0.0f);
            s9 = (float)(2.3283064e-10f);
            s10 = (float)(76.0f);
            s11 = (float)(80.0f);
            s12 = (float)(-40.0f);
            s13 = (float)(40.0f);
            s14 = (float)(170.0f);
            s15 = (float)(-160.0f);
            do {
                local_30 = 0;
                local_40 = 0;
                if (((int32_t)x23) >= 100) {
                    sub_5afa28(&local_30, "sun", 3);
                    loc_a433e0:
                    x22 = -50;
                    goto loc_a43408;
                }
                if (((int32_t)x23) < 75) goto loc_a4335c;
                sub_5afa28(&local_30, "sun_large", 9);
                x22 = -75;
                loc_a43408:
                auto call_12_1 = sub_aa3bc0(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), &local_30);
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c))));
                *(float*)(&local_20) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + *(float*)((char*)(arg0) + 0x18));
                local_10 = 0;
                local_18 = 0;
                *(float*)(&local_28) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20) - *(float*)((char*)(arg0) + 0x1c));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44), 0.0f); // 0xa43458
                x25 = (int64_t)(call_12_1);
                if (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) != 0.0f) {
                    auto call_13_1 = sub_14ceebc();
                    auto v13_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_3 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24)) << 3));
                    auto v13_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_5 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397) - (((uint64_t)(v13_4) >> 1) * x24)) << 3));
                    auto v13_6 = ((v13_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v13_3)) & 1)))) & 0x9908b0df) ^ v13_5) ^ ((uint64_t)(v13_6) >> 1));
                    *(int64_t*)((char*)(call_13_1) + 0x1380) = ((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24));
                    auto v13_7 = (((uint64_t)(*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v13_8 = (x27 & ((v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) << 7));
                    auto v13_9 = (x20 & ((v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))) << 15));
                    auto v13_10 = (v13_9 ^ (v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))));
                    float fv13_11 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) + ((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) + s12));
                    float fv13_12 = ((-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44)) - (((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8));
                    nzcv = arm64_fcmp_nzcv((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8), s13); // 0xa4351c
                    s0 = (float)((((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) < s13) ? fv13_12 : fv13_11)); // 0xa43520
                } else {
                    auto call_14_1 = sub_14ceebc();
                    auto v14_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_3 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24)) << 3));
                    auto v14_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_5 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397) - (((uint64_t)(v14_4) >> 1) * x24)) << 3));
                    auto v14_6 = ((v14_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v14_3)) & 1)))) & 0x9908b0df) ^ v14_5) ^ ((uint64_t)(v14_6) >> 1));
                    *(int64_t*)((char*)(call_14_1) + 0x1380) = ((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24));
                    auto v14_7 = (((uint64_t)(*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v14_8 = (x27 & ((v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) << 7));
                    auto v14_9 = (x20 & ((v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))) << 15));
                    auto v14_10 = (v14_9 ^ (v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))));
                    s0 = (float)(((((((float)((uint64_t)((v14_10 ^ ((uint64_t)(v14_10) >> 18))))) * s9) * s11) + s8) + s12));
                }
                *(float*)(&local_10) = s0;
                local_14 = 0x40a00000;
                auto call_15_1 = sub_14ceebc();
                auto v15_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_3 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24)) << 3));
                auto v15_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_5 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397) - (((uint64_t)(v15_4) >> 1) * x24)) << 3));
                auto v15_6 = ((v15_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v15_3)) & 1)))) & 0x9908b0df) ^ v15_5) ^ ((uint64_t)(v15_6) >> 1));
                *(int64_t*)((char*)(call_15_1) + 0x1380) = ((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24));
                auto v15_7 = (((uint64_t)(*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v15_8 = (x27 & ((v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) << 7));
                auto v15_9 = (x20 & ((v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))) << 15));
                auto v15_10 = (v15_9 ^ (v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))));
                *(float*)(&local_18) = ((((((float)((uint64_t)((v15_10 ^ ((uint64_t)(v15_10) >> 18))))) * s9) * s14) + s8) + s14);
                if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + s15) / s10))))) >= 4) {
                    local_14 = 0;
                    *(float*)(&local_24) = (*(float*)(&local_24) + -10.0f);
                }
                x25->vfunc_13(&local_20);
                sub_65097c(x25, &local_10, sp, 1);
                sub_65043c(x25);
                auto vcall_17_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c4);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_17_4);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)((char*)(vcall_17_4) + 0x8));
                x26 = (int64_t)(*(int64_t*)(0x2513070));
                x27 = (int64_t)(*(int64_t*)(vcall_17_4));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_18_1 = x27->vfunc_5(x25);
                        x0 = (int64_t)(vcall_18_1);
                        x27 = (int64_t)((x27 + 48));
                    } while (x20 != x27);
                    x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x50));
                }
                *(int32_t*)((char*)(x26) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                x20 = 0xefc60000;
                x27 = 0x9d2c5680;
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_21_1 = sub_96c98c(x26);
                    x0 = (int64_t)(call_21_1);
                }
                x23 = (int64_t)((((int32_t)x22) + ((int32_t)x23)));
                if (((local_30) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_23_1);
                }
                x25 = 0x2593760;
            } while (((int32_t)x23) > 0);
        }
        return x0;
        loc_a4335c: // loop header
        if (((int32_t)x23) >= 50) {
            sub_5afa28(&local_30, "sun", 3);
        } else {
            if (((int32_t)x23) >= 25) {
                sub_5afa28(&local_30, "sun_medium", 10);
                x22 = 0xffffffe7;
                goto loc_a43408;
            }
            sub_5afa28(&local_30, "sun_small", 9);
            x22 = 0xfffffffb;
            goto loc_a43408;
        }
        goto loc_a433e0;
        // 0xa4329c..0xa43808: 347 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0xaa2a78 (344 bytes, 86 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_a0eb5c((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aa2bd0(call_5_2, &local_8, ((int32_t)x20), ((int32_t)x19), 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0xaa2a78..0xaa2bd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xf4a924 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantSolarTomato_getRtClass_0xf4a924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587550));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587550) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSolarTomato", call_1_2, &PlantSolarTomato_construct_0xf4a9f4);
            PlantSolarTomato_registerClass_0xf4aa44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587550));
        }
        return x0;
        // 0xf4a924..0xf4a98c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf4a9f4 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto PlantSolarTomato_construct_0xf4a9f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantSolarTomato;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf4a9f4..0xf4aa44: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf4aa44 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantSolarTomato_registerClass_0xf4aa44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSolarTomato";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSolarTomato_buildSymbols_0xf4ab0c, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf4aa44..0xf4ab04: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf4ab0c (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantSolarTomato_buildSymbols_0xf4ab0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587550));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587550) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSolarTomato", call_1_2, &PlantSolarTomato_construct_0xf4a9f4);
            PlantSolarTomato_registerClass_0xf4aa44();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587550));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587550));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587550) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantSolarTomato", call_3_2, &PlantSolarTomato_construct_0xf4a9f4);
            PlantSolarTomato_registerClass_0xf4aa44();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587550));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xf4ab0c..0xf4ac94: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf4ae18 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f4ae18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_8 = 0;
        local_10 = 0;
        PlantSolarTomatoProps* props_0_1 = Get_PlantSolarTomatoProps_0xf4b364(this);
        auto v0_2 = ((((int32_t)(props_0_1->ExplosionWidth)) >= 0) ? ((int32_t)(props_0_1->ExplosionWidth)) : (((int32_t)(props_0_1->ExplosionWidth)) + 1));
        auto v0_3 = ((((int32_t)(props_0_1->ExplosionHeight)) >= 0) ? ((int32_t)(props_0_1->ExplosionHeight)) : (((int32_t)(props_0_1->ExplosionHeight)) + 1));
        local_38 = (int64_t)(((int32_t)((((int32_t)(this->m_plant->m_column)) - ((int32_t)(((int32_t)(v0_2))) >> 1)))));
        sub_86f180(&local_20, 2, &local_38);
        sub_86f180(&local_8, 4, &local_38);
        this->m_plant->m_state = 2;
        x2 = (int64_t)(this->m_plant);
        x8 = (int64_t)(local_20);
        if (local_28 != x8) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
            x22 = 0;
            if (x20 == 0) {
            } else {
                loc_f4aed4:
                if (x2 != 0) {
                    auto call_5_1 = sub_c56b90(x20, 8197);
                    if (((call_5_1) & 1) == 0) {
                        sub_f4b744(this, x20);
                        sub_f4b9d8(this, x20);
                    }
                }
            }
            loc_f4af00:
            x8 = (int64_t)(local_20);
            x22 = (int64_t)((x22 + 1));
            if ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x22)) goto loc_f4aec8;
        }
        x0 = (int64_t)(local_8);
        if (local_10 != x0) {
            x22 = 0;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
                if (x20 != 0) {
                    if (this->m_plant != 0) {
                        auto call_12_1 = sub_8078a4(x20, 2050);
                        if (((call_12_1) & 1) == 0) {
                            sub_f4bc04(this, x20);
                        }
                    }
                }
                x0 = (int64_t)(local_8);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((local_10 - x0)) >> 3)) > (uint64_t)(x22));
        }
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_f4aec8: // loop header
        x2 = (int64_t)(this->m_plant);
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
        if (x20 == 0) goto loc_f4af00;
        goto loc_f4aed4;
        // 0xf4ae18..0xf4aff4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0xf4aff4 (784 bytes, 196 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f4aff4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SolarTomatoMainExplosion") + 0x10);
        *(__int128*)(call_2_1) = *(__int128*)("SolarTomatoMainExplosion");
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto call_2_2 = sub_a0eb5c((x20 + 8), &local_30);
        x21 = (int64_t)(call_2_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_7_1 = sub_64be3c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_50);
        sub_aa2bd0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_28, ((int32_t)(this->m_plant->m_column)), ((int32_t)(this->m_plant->m_row)), ((int32_t)(((int32_t)(call_7_1)))));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        PlantSolarTomatoProps* props_7_6 = Get_PlantSolarTomatoProps_0xf4b364(this);
        auto v7_7 = ((((int32_t)(props_7_6->ExplosionHeight)) >= 0) ? ((int32_t)(props_7_6->ExplosionHeight)) : (((int32_t)(props_7_6->ExplosionHeight)) + 1));
        auto v7_8 = (((int32_t)((((int32_t)(this->m_plant->m_row)) - ((int32_t)(((int32_t)(v7_7))) >> 1)))) + ((int32_t)(props_7_6->ExplosionHeight)));
        auto v7_9 = ((((int32_t)(props_7_6->ExplosionWidth)) >= 0) ? ((int32_t)(props_7_6->ExplosionWidth)) : (((int32_t)(props_7_6->ExplosionWidth)) + 1));
        auto v7_10 = (((int32_t)((((int32_t)(this->m_plant->m_column)) - ((int32_t)(((int32_t)(v7_9))) >> 1)))) + ((int32_t)(props_7_6->ExplosionWidth)));
        auto v7_11 = (((int32_t)((((int32_t)(this->m_plant->m_row)) - ((int32_t)(((int32_t)(v7_7))) >> 1)))) & (~((int32_t)(((int32_t)((((int32_t)(this->m_plant->m_row)) - ((int32_t)(((int32_t)(v7_7))) >> 1))))) >> 31)));
        x8 = (int64_t)((((int32_t)(this->m_plant->m_column)) - ((int32_t)(((int32_t)(v7_9))) >> 1)));
        x19 = (int64_t)(v7_11);
        x20 = (int64_t)(this->m_plant->m_row);
        x21 = (int64_t)(this->m_plant->m_column);
        x25 = 0x2593760;
        x26 = (int64_t)(((((int32_t)(v7_8)) < 5) ? ((int32_t)(v7_8)) : 5));
        x27 = (int64_t)(((((int32_t)(v7_10)) < 9) ? ((int32_t)(v7_10)) : 9));
        if (((int32_t)(x19)) < ((int32_t)(x26))) {
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            x24 = (int64_t)("SolarTomatoAOEExplosion");
            x28 = (int64_t)((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))));
            do {
                x22 = (int64_t)(((int32_t)x28));
                if (x22 < ((int32_t)x27)) {
                    do {
                        if (((int32_t)x19) == ((int32_t)x20)) {
                            if (((int32_t)x21) == ((int32_t)x22)) goto loc_f4b22c;
                        }
                        local_30 = 0;
                        local_40 = 0;
                        auto call_12_1 = operator_new@plt(32);
                        local_40 = (int64_t)(call_12_1);
                        *(int64_t*)((char*)(call_12_1) + 0xf) = *(int64_t*)((char*)(x24) + 0xf);
                        *(__int128*)(call_12_1) = *(__int128*)(x24);
                        *(__int128*)(&local_30) = *(__int128*)(&local_10);
                        *(uint8_t*)((char*)(call_12_1) + 0x17) = 0;
                        sub_aa2a78(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), &local_30, ((int32_t)x22), ((int32_t)x19));
                        if (((local_30) & 1) != 0) {
                            operator_delete@plt(local_40);
                        }
                        loc_f4b22c:
                        x22 = (int64_t)((((int32_t)x22) + 1));
                    } while (((int32_t)(x22)) < ((int32_t)x27));
                }
                x19 = (int64_t)((((int32_t)x19) + 1));
            } while (((int32_t)(x19)) < ((int32_t)x26));
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xf4aff4..0xf4b304: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0xf4b364 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto Get_PlantSolarTomatoProps_0xf4b364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantSolarTomatoProps>((void*)(x19));
        }
        return x19;
        // 0xf4b364..0xf4b4c0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf4b4c0 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f4b4c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_0_1->vfunc_34(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_2_2);
        if (((int32_t)(x0->m_state)) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        return x0;
        // 0xf4b4c0..0xf4b5bc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf4b744 (660 bytes, 165 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4b744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        PlantSolarTomatoProps* props_0_1 = Get_PlantSolarTomatoProps_0xf4b364(arg0);
        memset@plt(((char*)(&local_18) + 16), 0, 108, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 272));
        x0 = (int64_t)(((char*)(&local_18) + 96));
        if (x0 != (x21 + 120)) {
            sub_644574(x0, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
        }
        sub_764498(&local_18, 2, *(float*)((char*)(x20) + 0x1c4), 0.0f);
        sub_764498(&local_18, 50, *(float*)((char*)(x20) + 0x1c4), 0.0f);
        arg1->vfunc_35(&local_18);
        if (arg1 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_78);
                goto loc_f4b8ac;
            }
            x0 = (int64_t)(arg1);
            loc_f4b8ac:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0xf4b744..0xf4b9d8: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0xf4b9d8 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4b9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 312));
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x21 + 176), 1, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x21 != 0) {
            auto call_9_1 = PowerPropsSunProducer_getRtClass_0x13bb40c();
            auto vcall_9_2 = x21->vfunc_4(call_9_1);
            x21 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        float fv10_3 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        sub_a431cc(&local_10, *(int64_t*)((char*)(arg0) + 0x8), x21, (*(float*)((char*)(arg1) + 0x18) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)), ((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)) - fv10_3), fv10_3, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c));
        auto call_10_5 = sub_a4329c(&local_10);
        x0 = (int64_t)(call_10_5);
        return x0;
        // 0xf4b9d8..0xf4bbd0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // helper @ 0xf4bc04 (408 bytes, 102 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4bc04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        PlantSolarTomatoProps* props_0_1 = Get_PlantSolarTomatoProps_0xf4b364();
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
        arg1->vfunc_35(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_68);
                goto loc_f4bca0;
            }
            x0 = (int64_t)(arg1);
            loc_f4bca0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xf4bc04..0xf4bd9c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x1231f5c (652 bytes, 163 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 176));
        x21 = (int64_t)((arg0 + 176));
        if (((call_4_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x23);
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(x21, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
        }
        auto call_15_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_15_2 = sub_9da144(x22, call_15_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12321e8(arg0);
        auto call_15_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x1231f5c..0x12321e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // helper @ 0x12f94a8 (720 bytes, 180 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x78))) != 0) {
            sub_12325f8(arg0, 1);
        }
        arg0->vfunc_22(*(float*)((char*)(x24) + 0x7c), *(float*)((char*)(x24) + 0x80));
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8c))) != -1) {
            sub_ce4d8c();
            auto call_7_2 = sub_abb938(*(int32_t*)((char*)(x24) + 0x8c), ((int32_t)x19), 1);
            x25 = (int64_t)(((int32_t)(call_7_2)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) == 0) goto loc_12f95e0;
            loc_12f95ac: // loop header
            sub_9b151c(((int32_t)x20), ((int32_t)x19), 1, 1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_splat_imm(1));
            goto loc_12f9608;
        }
        x25 = -1;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) != 0) goto loc_12f95ac;
        loc_12f95e0:
        d0 = (double)(simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((int32_t)((((int32_t)x19) * 76)))), simd_insert_u32(simd_splat_gpr(222), 0, ((int32_t)((((int32_t)x20) << 6)))))); // 0x12f9604
        loc_12f9608:
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f960c
        double fv11_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((char*)(x24) + 0x40)), (simd_lane_f32(d0, 1) - *(float*)((char*)(x24) + 0x44)));
        d0 = (double)(simd_fcvtzs_2s(fv11_1)); // 0x12f961c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f9620
        *(double*)(&local_8) = d0;
        sub_ac46dc(arg0, &local_8, ((int32_t)x25), d0, *(double*)((char*)(x24) + 0x40));
        std::string sso_8 = "PopAnimRig";
        sub_1231f5c(arg0, (x24 + 40), &sso_8);
        arg0->vfunc_25(((int32_t)x23));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        arg0->vfunc_24(sp, ((int32_t)x20), ((int32_t)x19));
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x84))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x88))) == 0) goto loc_12f96ec;
        }
        auto call_15_1 = sub_ce4d8c();
        ShakeBoard* props_15_2 = Get_ShakeBoard_0xabb580(call_15_1, *(int32_t*)((char*)(x24) + 0x84), *(int32_t*)((char*)(x24) + 0x88), 0.0f);
        x0 = (int64_t)(props_15_2);
        loc_12f96ec:
        return x0;
        // 0x12f94a8..0x12f9778: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24401c8) ---
    //   [0] 0xf4a98c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf4ab04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xf4acc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xf4acc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf4acec  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xf4b304  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x101fa78  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x101fa80  own implementation (rendered above); introduced by PlantFramework
    //   [62] 0x101fa88  own implementation (rendered above); introduced by PlantFramework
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
    //   [81] 0x101fa90  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf4ad44  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x101fa94  own implementation (rendered above); introduced by PlantFramework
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
