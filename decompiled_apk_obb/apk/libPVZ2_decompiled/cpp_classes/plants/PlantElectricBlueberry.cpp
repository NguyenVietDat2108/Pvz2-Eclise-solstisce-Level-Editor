// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantElectricBlueberry | VTable: 0x2467a18 (121 virtual slots) | type_info 0x2467de0
// C++ name: PlantElectricBlueberry
// Inheritance (RTTI primary bases): PlantElectricBlueberry -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantElectricBlueberry : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xf0a540 (100 bytes, 25 instructions)
    // strings: ["PlantElectricBlueberry"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25872c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25872c0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantElectricBlueberry", call_1_2, g_data_0xf0a5a4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25872c0));
        }
        return x0;
        // 0xf0a540..0xf0a5a4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf0a5f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf0a5f4..0xf0a5fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101d5fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101d5fc..0x101d620: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf0a5fc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_48() /* PlantFramework::vfunc_48 */;
        // 0xf0a5fc..0xf0a608: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xf0a8c8 (200 bytes, 50 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
        } else {
        }
        sub_f0a990();
        this->vfunc_79(/* sret_x8= */ sp) /* PlantElectricBlueberry::vfunc_79 */;
        sub_10b0608(this->m_plant, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return 0;
        // 0xf0a8c8..0xf0a990: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[33] @ 0xf0a650 (144 bytes, 36 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = PlantFramework_vfunc_33_0x7c71e0(this);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_f0a6e0(this);
            if (((call_1_1) & 1) == 0) goto loc_f0a680;
        }
        x0 = 1;
        loc_f0a6d0:
        return x0;
        loc_f0a680:
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(this->m_plant) + 0xd0) = (((TimeMgr*)(x20))->m_curTime + 1.0f);
        x0 = 0;
        goto loc_f0a6d0;
        // 0xf0a650..0xf0a6e0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xf0a610 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf0a610..0xf0a618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xf0a618 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return this->vfunc_48() /* PlantFramework::vfunc_48 */;
        // 0xf0a618..0xf0a644: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xf0a608 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 64;
        // 0xf0a608..0xf0a610: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0xf0ae6c (148 bytes, 37 instructions)
    // strings: ["Play_LightningReed_Fire_PF","Play_LightningReed_Fire"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_2;
        *(int64_t*)(sret_x8) = 33;
        x0 = (int64_t)(call_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 26;
            *(__int128*)((char*)(x0) + 0xa) = *(__int128*)((char*)("Play_LightningReed_Fire_PF") + 0xa);
            *(__int128*)(x0) = *(__int128*)("Play_LightningReed_Fire_PF");
            x8 = 26;
        } else {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 23;
            *(int64_t*)((char*)(x0) + 0xf) = *(int64_t*)((char*)("Play_LightningReed_Fire") + 0xf);
            *(__int128*)(x0) = *(__int128*)("Play_LightningReed_Fire");
            x8 = 23;
        }
        *(uint8_t*)((char*)(x0) + x8) = 0;
        return x0;
        // 0xf0ae6c..0xf0af00: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf0adfc (112 bytes, 28 instructions)
    // strings: ["attack"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_f0ae54;
        }
        return x0;
        loc_f0ae54:
        return this->vfunc_48() /* PlantFramework::vfunc_48 */;
        // 0xf0adfc..0xf0ae6c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xf0af00 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_b6eac8();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x8 = (int64_t)((((int32_t)(vcall_1_2)) ^ 1));
        } else {
            x8 = 1;
        }
        return (((int32_t)x8) & 1);
        // 0xf0af00..0xf0af48: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[112] @ 0xf0a644 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x500000001;
        // 0xf0a644..0xf0a650: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x101d620 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x101d620..0x101d628: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa46b84 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a46b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25777c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25777c0) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("CloudBase", call_1_2, g_data_0xa46c54);
            sub_a46c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25777c0));
        }
        return x0;
        // 0xa46b84..0xa46bec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa46c94 (196 bytes, 49 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a46c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CloudBase";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa46d60, 216, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa46c94..0xa46d58: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa47794 (536 bytes, 134 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a47794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_a4780c;
            }
        }
        x21 = 0;
        loc_a4780c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            auto call_5_1 = sub_126b964();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                if (x20 != 0) {
                    auto call_11_1 = sub_126b964();
                    auto vcall_11_2 = x20->vfunc_4(call_11_1);
                    x20 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x20 : 0));
                }
                x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
                x0 = (int64_t)((arg0 + 192));
                if (x0 != (x20 + 120)) {
                    sub_644574(x0, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
                }
                auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        // 0xa47794..0xa479ac: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0xf0a6e0 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0a6e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1ba9340) /* rodata 0x1ba9340: i32x4={0, 0, 800, 600} */;
        sub_86f180(&local_10, 4, sp);
        x19 = (int64_t)(this);
        if (x20 != x25) {
            x21 = (int64_t)("zombietarget_iceblock");
            x22 = (int64_t)("zombietarget_birthday_present");
            x26 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)(x20));
                if (x23 != 0) {
                    auto call_3_1 = sub_1160a10();
                    auto vcall_3_2 = x23->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        auto vcall_4_1 = x23->vfunc_48();
                        auto v4_2 = (((((int32_t)(*(uint8_t*)(vcall_4_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_4_1)) >> 1) : *(int64_t*)((char*)(vcall_4_1) + 0x8));
                        x0 = (int64_t)(vcall_4_1);
                        x8 = (int64_t)(*(uint8_t*)(vcall_4_1));
                        if (v4_2 == 21) {
                            auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x21, 21);
                            if (((int32_t)(call_5_1)) == 0) goto loc_f0a814;
                        }
                        auto vcall_6_1 = x23->vfunc_48();
                        auto v6_2 = (((((int32_t)(*(uint8_t*)(vcall_6_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_6_1)) >> 1) : *(int64_t*)((char*)(vcall_6_1) + 0x8));
                        x0 = (int64_t)(vcall_6_1);
                        x8 = (int64_t)(*(uint8_t*)(vcall_6_1));
                        if (v6_2 == 29) {
                            auto call_7_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x22, 29);
                            x26 = (int64_t)((((int32_t)((((int32_t)(call_7_1)) == 0))) | ((int32_t)x26)));
                        }
                    }
                }
                loc_f0a818:
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
            if ((((int32_t)x26) & 1) == 0) goto loc_f0a890;
            x19->vfunc_59();
            x19 = 1;
            if (x20 != 0) goto loc_f0a850;
            goto loc_f0a85c;
        }
        x19 = 0;
        if (x20 != 0) {
            loc_f0a850: // loop header
            operator_delete@plt(x20);
        }
        loc_f0a85c: // loop header
        return ((int32_t)x19);
        loc_f0a814:
        x26 = 1;
        goto loc_f0a818;
        loc_f0a890:
        x19 = 0;
        if (x20 != 0) goto loc_f0a850;
        goto loc_f0a85c;
        // 0xf0a6e0..0xf0a8c8: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xf0a990 (896 bytes, 224 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0a990(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x21 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25872f8));
        if (x0 == 0) {
            auto call_5_1 = sub_163a068();
            *(int64_t*)((char*)(x24) + 0x2f8) = call_5_1;
            auto call_5_2 = sub_a46b84();
            call_5_1->vfunc_8("BlueberryZapCloud", call_5_2, g_data_0xf0bd20);
            sub_f0bd8c();
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x2f8));
        }
        auto call_6_1 = sub_8ae4cc(x0, 66, 1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, sp);
        sub_a47794(call_6_1, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(sp);
        local_0 = (int64_t)(*(int64_t*)((char*)(this->m_plant) + 0x18));
        sub_628058(call_6_1, sp);
        sub_10b013c(call_6_1, *(int32_t*)((char*)(this->m_plant) + 0x24));
        x20 = (int64_t)(call_6_1);
        if (((int32_t)x21) != 0) {
            if (((int32_t)x21) != 1) goto loc_f0ab88;
            *(int32_t*)((char*)(x20) + 0xa4) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x1d4)));
            *(int64_t*)((char*)(x20) + 0xa8) = *(int64_t*)((char*)(x22) + 0x1c8);
            *(int32_t*)((char*)(x20) + 0xb0) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x1d0)));
            auto vcall_8_1 = ((RtObject*)(this->m_plant))->vfunc_47();
            *(float*)((char*)(x20) + 0xb4) = vcall_8_1;
            x8 = (int64_t)((x22 + 452));
            goto loc_f0ab80;
        }
        *(int32_t*)((char*)(x20) + 0xa4) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x1e8)));
        *(int64_t*)((char*)(x20) + 0xa8) = *(int64_t*)((x22 + 476));
        *(int32_t*)((char*)(x20) + 0xb0) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x1e4)));
        auto vcall_9_1 = ((RtObject*)(this->m_plant))->vfunc_47();
        *(float*)((char*)(x20) + 0xb4) = vcall_9_1;
        x8 = (int64_t)((x22 + 472));
        loc_f0ab80:
        *(int32_t*)((char*)(x20) + 0xbc) = ((int32_t)(*(int32_t*)(x8)));
        loc_f0ab88:
        s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x1ec))); // 0xf0ab9c
        s9 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x1f0))); // 0xf0aba4
        *(int64_t*)((char*)((x20 + 0xe0)) + 0x8) = *(int64_t*)((x20 + 0xe0));
        local_0 = (int64_t)(((int32_t)(((int32_t)(s0)))));
        x8 = (int64_t)(*(int64_t*)((x20 + 0xe0)));
        x9 = (int64_t)(*(int64_t*)((char*)((x20 + 0xe0)) + 0x10));
        x10 = (int64_t)(((int32_t)(s0)));
        x21 = (int64_t)((x20 + 0xe0));
        s8 = (float)(*(float*)((char*)(x22) + 0x1f4));
        if ((uint64_t)(x9) > (uint64_t)(x8)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            *(int64_t*)((char*)(x20) + 0xe8) = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_7be730(x21, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xe8));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0xf0));
        }
        s8 = (float)(simd_scvtf(s8)); // 0xf0abd8
        local_0 = (int64_t)(((int32_t)(((int32_t)(s9)))));
        x10 = (int64_t)(((int32_t)(s9)));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            *(int64_t*)((char*)(x20) + 0xe8) = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_7be730(x21, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xe8));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0xf0));
        }
        local_0 = (int64_t)(((int32_t)(((int32_t)(s8)))));
        x10 = (int64_t)(((int32_t)(s8)));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            *(int64_t*)((char*)(x20) + 0xe8) = (x8 + 0x4);
        } else {
            sub_7be730(x21, sp);
        }
        this->vfunc_79(/* sret_x8= */ sp) /* PlantElectricBlueberry::vfunc_79 */;
        sub_10b0608(this->m_plant, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x20;
        // 0xf0a990..0xf0ad10: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xf0bd8c (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f0bd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BlueberryZapCloud";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf0be58, 248, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf0bd8c..0xf0be50: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1160a10 (104 bytes, 26 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c730) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, g_data_0x1160ae0);
            sub_1160b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        }
        return x0;
        // 0x1160a10..0x1160a78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1160b38 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("GridItemZombieConditionTarget") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemZombieConditionTarget");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1160c20, 416, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1160b38..0x1160c18: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x133de20 (104 bytes, 26 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133de20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25914a0) = call_1_1;
            auto call_1_2 = sub_1328a54();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTarget", call_1_2, g_data_0x133def0);
            sub_133df90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        }
        return x0;
        // 0x133de20..0x133de88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2467a18) ---
    //   [0] 0xf0a540  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf0a5f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101d5fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf0a5fc  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0xf0a8c8  own implementation (rendered above); introduced by PlantFramework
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
    //   [33] 0xf0a650  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf0a610  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0xf0a618  own implementation (rendered above); introduced by PlantFramework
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
    //   [58] 0xf0a608  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0xf0ae6c  own implementation (rendered above); introduced by PlantFramework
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
    //   [96] 0xf0adfc  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xf0af00  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0xf0a644  own implementation (rendered above); introduced by PlantFramework
    //   [113] 0x101d620  own implementation (rendered above); introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
