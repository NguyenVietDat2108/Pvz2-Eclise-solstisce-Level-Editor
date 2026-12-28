// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSpikerock | VTable: 0x245de68 (125 virtual slots) | type_info 0x245e250 | sizeof: 0x50 (80 bytes)
// C++ name: PlantSpikerock
// Inheritance (RTTI primary bases): PlantSpikerock -> PlantSpikeweed -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSpikerock : public PlantSpikeweed {
public:
    // Member Fields (7 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_plantfoodSpikes; // +0x10 (PlantSpikeweed :: std::vector<RtWeakPtr<PopAnimRig>>, default=[])
    int64_t m_plantfoodSpikes_end; // +0x18 (PlantSpikeweed::m_plantfoodSpikes.__end_ :: int64_t)
    bool m_plantfoodSpikesActive; // +0x28 (PlantSpikeweed :: bool)
    int64_t m_zombiesBeingPulled; // +0x30 (PlantSpikeweed :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_zombiesBeingPulled_end; // +0x38 (PlantSpikeweed::m_zombiesBeingPulled.__end_ :: int64_t)
    int32_t m_remainingSmashes; // +0x48 (PlantSpikerock :: long)

    // vtable[0] @ 0xeb9eac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantSpikerock_getRtClass_0xeb9dfc(this);
        // 0xeb9eac..0xeb9eb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeb9fd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeb9fd4..0xeb9fdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1019f50 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSpikeweed;
        x21 = (int64_t)(this->m_zombiesBeingPulled);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombiesBeingPulled_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombiesBeingPulled);
                goto loc_1019fa8;
            }
            x0 = (int64_t)(x21);
            loc_1019fa8:
            this->m_zombiesBeingPulled_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_plantfoodSpikes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodSpikes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodSpikes);
                goto loc_1019fe4;
            }
            x0 = (int64_t)(x21);
            loc_1019fe4:
            this->m_plantfoodSpikes_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1019f50..0x101a008: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xeba148 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantSpikeweed_vfunc_7_0xeae514(this);
        this->m_remainingSmashes = 3;
        return call_0_1;
        // 0xeba148..0xeba170: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xeba2d8 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->m_remainingSmashes = ((int32_t)((((int32_t)(this->m_remainingSmashes)) - 1)));
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(int32_t*)((char*)(props_0_1) + 0x424) = ((int32_t)((3 - ((int32_t)(this->m_remainingSmashes)))));
        auto call_0_2 = sub_ebac34();
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(this->m_remainingSmashes)) > 0) {
            return x0;
        }
        return sub_1273244(this->m_plant, 0x1000000000, 0);
        // 0xeba2d8..0xeba340: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xeba170 (360 bytes, 90 instructions)
    // strings: ["POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x1a) = *(__int128*)((char*)("POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES") + 0x1a);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x2a) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_4_2 = EffectAnimRig_SpikeweedSpikes_getRtClass_0x139e4ec();
        auto call_4_3 = sub_9da144(x19, call_4_2);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(call_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_139e614(x19);
        sub_9de0d4(x19);
        return x19;
        // 0xeba170..0xeba2d8: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[122] @ 0xeba348 (180 bytes, 45 instructions)
    // strings: ["Play_Plant_Spikerock_Attack"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xb) = *(__int128*)((char*)("Play_Plant_Spikerock_Attack") + 0xb);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_Spikerock_Attack");
        *(uint8_t*)((char*)(call_0_1) + 0x1b) = 0;
        auto call_0_2 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xeba348..0xeba3fc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[123] @ 0xeba3fc (180 bytes, 45 instructions)
    // strings: ["Stop_Plant_Spikerock_Attack"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xb) = *(__int128*)((char*)("Stop_Plant_Spikerock_Attack") + 0xb);
        *(__int128*)(call_0_1) = *(__int128*)("Stop_Plant_Spikerock_Attack");
        *(uint8_t*)((char*)(call_0_1) + 0x1b) = 0;
        auto call_0_2 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xeba3fc..0xeba4b0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[124] @ 0xeba4b0 (180 bytes, 45 instructions)
    // strings: ["Play_Plant_SpikeWeed_Nitro_End"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("Play_Plant_SpikeWeed_Nitro_End") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_SpikeWeed_Nitro_End");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        auto call_0_2 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xeba4b0..0xeba564: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x575df8 (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2586ee8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586ee8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575df8..0x575e54: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xeb9dfc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSpikerock_getRtClass_0xeb9dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ed8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586ed8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2586db0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xdb0) = call_2_1;
                auto call_2_2 = PlantFramework_getRtClass_0x7c6f38();
                call_2_1->vfunc_8("PlantSpikeweed", call_2_2, &PlantSpikeweed_construct_0xeae040);
                PlantSpikeweed_registerClass_0xeae0a0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb0));
            }
            ((auto(*)(...))(x22))(x19, "PlantSpikerock", x2, &PlantSpikerock_construct_0xeb9eb0);
            PlantSpikerock_registerClass_0xeb9f10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ed8));
        }
        return x0;
        // 0xeb9dfc..0xeb9eac: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xeb9eb0 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantSpikerock_construct_0xeb9eb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantSpikerock;
        return call_0_1;
        // 0xeb9eb0..0xeb9f10: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xeb9f10 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSpikerock_registerClass_0xeb9f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSpikerock";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSpikerock_buildSymbols_0xeb9fdc, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeb9f10..0xeb9fd4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeb9fdc (364 bytes, 91 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSpikerock_buildSymbols_0xeb9fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = PlantSpikerock_getRtClass_0xeb9dfc(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PlantSpikerock_getRtClass_0xeb9dfc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PlantSpikeweed";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_remainingSmashes";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        auto vcall_2_3 = arg0->vfunc_13(arg1, sp, 72, vcall_2_2);
        x0 = (int64_t)(vcall_2_3);
        return x0;
        // 0xeb9fdc..0xeba148: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xebac34 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ebac34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586f30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ebac5c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586f50), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ebada8;
            loc_ebac6c: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x2586f38));
            x20 = (int64_t)(g_data_0x2586f38);
            if (*(int64_t*)((char*)(x20) + 0x8) != x8) {
                x21 = 0;
                x22 = 0;
                x23 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto call_4_1 = sub_9db8d0(arg0, (x8 + x21), (x22 >= *(int32_t*)((char*)(arg0) + 0x424)));
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)(*(int64_t*)(x20));
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x23)) > (uint64_t)(x22));
            }
            return x0;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x2586f30);
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(x0)) == 0) goto loc_ebac5c;
        *(__int128*)(g_data_0x2586ee8) = 0.0;
        *(__int128*)((char*)(g_data_0x2586ee8) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2586ee8) = 40;
        *(int32_t*)((char*)(g_data_0x2586ee8) + 0x11) = 0x74686769;
        *(uint8_t*)((char*)(g_data_0x2586ee8) + 0x18) = 36;
        *(__int128*)((char*)(g_data_0x2586ee8) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x2586ee8) + 0x29) = 25705;
        *(__int128*)((char*)(g_data_0x2586ee8) + 0x38) = 0.0;
        *(int64_t*)((char*)(g_data_0x2586ee8) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2586ee8) + 0x30) = 38;
        *(uint8_t*)((char*)(g_data_0x2586ee8) + 0x43) = 116;
        *(__int128*)((char*)(g_data_0x2586ee8) + 0x1) = *(__int128*)("spikerock_horn_right");
        *(uint8_t*)((char*)(g_data_0x2586ee8) + 0x15) = 0;
        *(uint8_t*)((char*)(g_data_0x2586ee8) + 0x2b) = 0;
        *(uint16_t*)((char*)(g_data_0x2586ee8) + 0x41) = 26213;
        *(__int128*)((char*)(g_data_0x2586ee8) + 0x19) = *(__int128*)("spikerock_horn_mid");
        *(__int128*)((char*)(g_data_0x2586ee8) + 0x31) = *(__int128*)("spikerock_horn_left");
        *(uint8_t*)((char*)(g_data_0x2586ee8) + 0x44) = 0;
        __cxa_atexit@plt(g_data_0x575df8, 0, g_data_0x2513000);
        auto call_7_2 = __cxa_guard_release@plt(g_data_0x2586f30);
        x0 = (int64_t)(call_7_2);
        goto loc_ebac5c;
        loc_ebada8:
        auto call_8_1 = __cxa_guard_acquire@plt(g_data_0x2586f50);
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(x0)) == 0) goto loc_ebac6c;
        sub_5db468(g_data_0x2586f38, g_data_0x2586ee8, (g_data_0x2586ee8 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586f38, g_data_0x2513000);
        auto call_9_3 = __cxa_guard_release@plt(g_data_0x2586f50);
        x0 = (int64_t)(call_9_3);
        goto loc_ebac6c;
        // 0xebac34..0xebae14: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x139e614 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139e614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 12;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(arg0, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        // 0x139e614..0x139e6d8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (125 slots of 0x245de68) ---
    //   [0] 0xeb9eac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeb9fd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1019888  inherited, implemented by PlantSpikeweed; introduced by Sexy::RtObject
    //   [3] 0x1019f50  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xeba148  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0xeae924  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0xeaeab4  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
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
    //   [30] 0xeaecd8  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xeaf2e0  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xeb0c08  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
    //   [41] 0xeb0c10  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
    //   [42] 0xeb1360  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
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
    //   [57] 0xeb0bd4  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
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
    //   [72] 0xeb0bfc  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x10199f0  inherited, implemented by PlantSpikeweed; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xeba2d8  own implementation (rendered above); introduced by PlantFramework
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
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0xeba170  own implementation (rendered above); introduced by PlantSpikeweed
    //   [122] 0xeba348  own implementation (rendered above); introduced by PlantSpikeweed
    //   [123] 0xeba3fc  own implementation (rendered above); introduced by PlantSpikeweed
    //   [124] 0xeba4b0  own implementation (rendered above); introduced by PlantSpikeweed
};
