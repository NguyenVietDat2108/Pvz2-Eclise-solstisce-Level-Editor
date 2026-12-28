// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig | VTable: 0x2377b40 (68 virtual slots) | type_info 0x2377da0 | sizeof: 0x428 (1064 bytes)
// C++ name: PlantAnimRig
// Inheritance (RTTI primary bases): PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2377d70 (offset_to_top -16, 6 slots): 0x5c5980, 0x5c59ac, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig : public PopAnimRig {
public:
    // Member Fields (65 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    int64_t ptr_20; // +0x20
    uint64_t m_selfPtr; // +0x28 (PopAnimRig :: RtWeakPtr<RtObject>)
    int32_t m_activeAnim; // +0x30 (PopAnimRig :: long, default=-1)
    void* m_activeAnimBaseLabel; // +0x38 (PopAnimRig :: std::string, default="")
    int32_t m_activeAnimPlayStyle; // +0x50 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimSeqEndCount; // +0x54 (PopAnimRig :: long, default=0)
    int64_t m_animRandomDistribution; // +0x58 (PopAnimRig :: std::vector<long>, default=[])
    int32_t m_activeAnimSelectMethod; // +0x70 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimLastPlayedVariation; // +0x74 (PopAnimRig :: long, default=-1)
    uint64_t m_audioObject; // +0x78 (PopAnimRig :: RtWeakPtr<RtObject>)
    bool m_manageDeletion; // +0x80 (PopAnimRig :: bool, default=false)
    bool m_mirrorX; // +0x81 (PopAnimRig :: bool)
    bool m_disabled; // +0x82 (PopAnimRig :: bool)
    bool m_useShaderOverrideColor; // +0x83 (PopAnimRig :: bool, default=false)
    int64_t m_shaderOverrideColor; // +0x88 (PopAnimRig :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_serialOnAnimStopped; // +0x138 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnLoopingAnimContinued; // +0x190 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnPopAnimCommand; // +0x1e8 (PopAnimRig :: RtReflectionDelegateBase)
    bool m_registeredInAudioMgr; // +0x240 (PopAnimRig :: bool)
    int32_t m_state; // +0x24c (PlantAnimRig :: long)
    int32_t m_stateAnimsCompleted; // +0x250 (PlantAnimRig :: long)
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    int64_t ptr_278; // +0x278
    uint8_t u8_280; // +0x280
    int32_t m_plantFoodPlayCount; // +0x288 (PlantAnimRig :: long)
    int32_t m_currentDamageStateIndex; // +0x28c (PlantAnimRig :: long)
    uint8_t u8_290; // +0x290
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0
    int32_t i32_2b8; // +0x2b8
    int64_t ptr_2c0; // +0x2c0
    int64_t ptr_2d0; // +0x2d0
    int64_t ptr_2d8; // +0x2d8
    int64_t ptr_2e0; // +0x2e0
    int32_t i32_2e8; // +0x2e8
    int64_t ptr_2f0; // +0x2f0
    int64_t m_onPlantFoodMainStarted; // +0x2f8 (PlantAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_300; // +0x300
    int64_t ptr_308; // +0x308
    int64_t ptr_310; // +0x310
    __int128 u8_320; // +0x320
    int64_t ptr_340; // +0x340
    uint8_t u8_348; // +0x348
    int64_t m_onPlantFoodMainLooped; // +0x350 (PlantAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_358; // +0x358
    int64_t ptr_360; // +0x360
    int64_t ptr_368; // +0x368
    int64_t ptr_398; // +0x398
    uint8_t u8_3a0; // +0x3a0
    int64_t m_onPlantFoodMainEnded; // +0x3a8 (PlantAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_3b0; // +0x3b0
    int64_t ptr_3b8; // +0x3b8
    int64_t ptr_3c0; // +0x3c0
    __int128 u8_3d0; // +0x3d0
    int64_t ptr_3f0; // +0x3f0
    uint8_t u8_3f8; // +0x3f8
    int64_t m_customizableLayers; // +0x400 (PlantAnimRig :: std::vector<PlantCustomLayers>, default=[])
    int64_t m_customizableLayers_end; // +0x408 (PlantAnimRig::m_customizableLayers.__end_ :: int64_t)
    uint64_t m_props; // +0x418 (PlantAnimRig :: RtWeakPtr<PlantAnimRigPropertySheet>)
    int32_t m_tier; // +0x420 (PlantAnimRig :: long, default=0)

    // vtable[0] @ 0x5c4828 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a178));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a178) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("PlantAnimRig", call_1_2, &PlantAnimRig_construct_0x5c4890);
            PlantCustomLayers_registerClass_0x5c48d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a178));
        }
        return x0;
        // 0x5c4828..0x5c4890: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5c4a08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5c4a08..0x5c4a10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5c572c (396 bytes, 99 instructions) - deleting destructor (calls operator delete)
    // strings: ["(H\\"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlantAnimRig;
        this->ptr_10 = (&vtable_PlantAnimRig + 576);
        sub_5c58b8(this);
        RtWeakPtr_Reset_0x14d9154(&this->m_props);
        x20 = (int64_t)(this->m_customizableLayers);
        if (x20 != 0) {
            x22 = (int64_t)(this->m_customizableLayers_end);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    sub_5c95e4((x22 - 24), *(int64_t*)((char*)(x22) - 0x10));
                    x21 = (int64_t)((x21 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x22) - 0x20));
                    }
                    x22 = (int64_t)(x21);
                } while (x20 != x22);
                x0 = (int64_t)(this->m_customizableLayers);
                goto loc_5c57b0;
            }
            x0 = (int64_t)(x20);
            loc_5c57b0:
            this->m_customizableLayers_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_3b0) & 1) != 0) {
            operator_delete@plt(this->ptr_3c0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onPlantFoodMainEnded);
        if (((this->u8_358) & 1) != 0) {
            operator_delete@plt(this->ptr_368);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onPlantFoodMainLooped);
        if (((this->u8_300) & 1) != 0) {
            operator_delete@plt(this->ptr_310);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onPlantFoodMainStarted);
        if (((int32_t)(this->u8_280)) != 0) {
            x0 = (int64_t)(this->ptr_278);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        this->ptr_278 = 0;
        x20 = (int64_t)(this->ptr_258);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_260);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_258);
                goto loc_5c5858;
            }
            x0 = (int64_t)(x20);
            loc_5c5858:
            this->ptr_260 = x20;
            operator_delete@plt(x0);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x5c572c..0x5c58b8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5c5988 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x5c5988..0x5c59ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x5c84f4 (228 bytes, 57 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x22 = 0;
        if (((int32_t)(this->u8_290)) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            return sub_a38a14(x8, arg1, this, 0.0f);
        }
        return PopAnimRig_vfunc_19_0x9de944(this, arg1);
        // 0x5c84f4..0x5c85d8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[21] @ 0x5c7484 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->m_state)) != 0) {
            *(int64_t*)(&this->m_state) = 0;
        }
        this->ptr_2b0 = 0;
        this->ptr_2a8 = 0;
        this->i32_2b8 = 0;
        this->ptr_2a0 = 0;
        this->ptr_2e0 = 0;
        this->ptr_2d8 = 0;
        this->i32_2e8 = 0;
        this->m_plantFoodPlayCount = 0.0f;
        this->ptr_2d0 = 0;
        PopAnimRig_vfunc_21_0x9deb38(this);
        return sub_5c74e4(this);
        // 0x5c7484..0x5c74e4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x5c7744 (428 bytes, 107 instructions)
    // floats: [2e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        this->m_stateAnimsCompleted = ((int32_t)((((int32_t)(this->m_stateAnimsCompleted)) + 1)));
        x8 = (int64_t)(this->m_state);
        x9 = (int64_t)((((int32_t)(this->m_state)) - 3));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 3)))) <= (uint64_t)(9)) {
            x21 = (int64_t)(&this->m_state);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b8e048) + (x9 << 2)) + g_data_0x1b8e048)))))) { // jump table @ 0x1b8e048
                case 0: goto loc_5c778c;
                case 1: goto loc_5c7824;
                case 2: case 5: case 8: goto loc_5c7804;
                case 3: goto loc_5c78a0;
                case 4: goto loc_5c78b4;
                case 6: goto loc_5c7818;
                case 7: goto loc_5c78dc;
                case 9: goto loc_5c78c0;
                default: goto loc_5c7804;
            }
            loc_5c778c:
            auto call_2_1 = sub_5c767c(&this->m_onPlantFoodMainLooped);
            x20 = (int64_t)(&this->m_onPlantFoodMainLooped);
            if (((int32_t)(call_2_1)) != 0) {
                sub_5c967c(x20);
                ((auto(*)(...))(this->ptr_398))((this + 880));
            }
            auto vcall_4_1 = this->vfunc_53() /* PlantAnimRig::vfunc_53 */;
            if (((vcall_4_1) & 1) == 0) goto loc_5c78dc;
            auto call_5_1 = sub_5c767c(&this->m_onPlantFoodMainStarted);
            x20 = (int64_t)(&this->m_onPlantFoodMainStarted);
            if (((int32_t)(call_5_1)) != 0) {
                sub_5c967c(x20);
                ((auto(*)(...))(this->ptr_340))((this + 792));
            }
            if (((int32_t)(*(int32_t*)(x21))) == 4) goto loc_5c78dc;
            *(double*)(x21) = 2e-323;
            goto loc_5c78dc;
        }
        loc_5c7804:
        if (((int32_t)x8) <= 13) {
            x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x108));
            loc_5c78d4:
            ((auto(*)(...))(x8))(this);
        }
        loc_5c78dc:
        return PopAnimRig_vfunc_22_0x9deb44(this);
        loc_5c7818:
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x150));
        loc_5c78a8:
        ((auto(*)(...))(x8))(this);
        goto loc_5c78dc;
        loc_5c7824:
        x8 = (int64_t)((((int32_t)(this->m_plantFoodPlayCount)) - 1));
        if (x8 >= 0) {
            this->m_plantFoodPlayCount = ((int32_t)x8);
            auto call_13_1 = sub_5c767c(&this->m_onPlantFoodMainLooped);
            x20 = (int64_t)(&this->m_onPlantFoodMainLooped);
            if (((int32_t)(call_13_1)) != 0) {
                sub_5c967c(x20);
                ((auto(*)(...))(this->ptr_398))((this + 880));
            }
        }
        x8 = (int64_t)(this->m_plantFoodPlayCount);
        if (((int32_t)(x8)) != -1) {
            if (((int32_t)x8) < 1) {
                if (((int32_t)(*(int32_t*)(x21))) != 0) {
                    *(int64_t*)(x21) = 0;
                }
                auto call_19_1 = sub_5c767c(&this->m_onPlantFoodMainEnded);
                x20 = (int64_t)(&this->m_onPlantFoodMainEnded);
                if (((int32_t)(call_19_1)) == 0) goto loc_5c78dc;
                sub_5c967c(x20);
                ((auto(*)(...))(this->ptr_3f0))((this + 968));
                goto loc_5c78dc;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x1a8));
        goto loc_5c78d4;
        loc_5c78a0:
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        goto loc_5c78a8;
        loc_5c78b4:
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x140));
        goto loc_5c78d4;
        loc_5c78c0:
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x168));
        goto loc_5c78d4;
        // 0x5c7744..0x5c78f0: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x5c72ac (436 bytes, 109 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        if (this->ptr_2b0 == 0) {
            if (this->ptr_2a0 == 0) goto loc_5c7370;
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v2_2 = (((((int32_t)(*(uint8_t*)(g_data_0x256a148))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x256a148)) >> 1) : *(int64_t*)((char*)(g_data_0x256a148) + 0x8));
        x2 = (int64_t)(v2_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)(g_data_0x256a148);
        x11 = (int64_t)(*(uint8_t*)(g_data_0x256a148));
        if (x2 == v2_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x10) + 0x10) : (x10 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_5c7404;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_5c7370;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_5c7404;
            }
            if (x2 == 0) goto loc_5c7404;
            auto call_10_1 = memcmp@plt();
            if (((int32_t)(call_10_1)) == 0) goto loc_5c7404;
        }
        loc_5c7370:
        if (this->ptr_2e0 == 0) {
            if (this->ptr_2d0 == 0) goto loc_5c741c;
        }
        auto v13_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v13_2 = (((((int32_t)(*(uint8_t*)(g_data_0x256a160))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x256a160)) >> 1) : *(int64_t*)((char*)(g_data_0x256a160) + 0x8));
        x2 = (int64_t)(v13_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)(g_data_0x256a160);
        x11 = (int64_t)(*(uint8_t*)(g_data_0x256a160));
        if (x2 == v13_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x10) + 0x10) : (x10 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_5c7440;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_5c741c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_5c7440;
            }
            if (x2 == 0) goto loc_5c7440;
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) == 0) goto loc_5c7440;
        }
        loc_5c741c:
        return PopAnimRig_vfunc_25_0x9deb50(this, arg1, arg2, farg0);
        loc_5c7404:
        x0 = (int64_t)((this + 664));
        x1 = (int64_t)(this->ptr_2c0);
        loc_5c7448:
        return ((auto(*)(...))(x1))(x0, farg0);
        loc_5c7440:
        x0 = (int64_t)((this + 712));
        x1 = (int64_t)(this->ptr_2f0);
        goto loc_5c7448;
        // 0x5c72ac..0x5c7460: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x5c59d4 (308 bytes, 77 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        this->vfunc_55(/* sret_x8= */ &local_8) /* PlantAnimRig::vfunc_55 */;
        sub_9dc3e4(this, &local_8, 0, /* sret_x8= */ &local_20);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_3 = sub_9dbce4(this, &local_20, 0, &local_38);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)(this->m_state)) != 1) {
            *(double*)(&this->m_state) = 5e-324;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        // 0x5c59d4..0x5c5b08: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[33] @ 0x5c5b08 (320 bytes, 80 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        if (((int32_t)(this->m_currentDamageStateIndex)) != 0) {
            this->vfunc_56(/* sret_x8= */ &local_8) /* PlantAnimRig::vfunc_56 */;
            sub_9dc3e4(this, &local_8, (((int32_t)(this->m_currentDamageStateIndex)) - 1), /* sret_x8= */ &local_20);
            local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(this, &local_20, 0, &local_38);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) == 0) goto loc_5c5bb8;
            operator_delete@plt(local_18);
            goto loc_5c5bb8;
        }
        sub_5c5c48(this);
        loc_5c5bb8:
        if (((int32_t)(this->m_state)) != 1) {
            *(double*)(&this->m_state) = 5e-324;
        }
        return 1;
        // 0x5c5b08..0x5c5c48: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[34] @ 0x5c5d50 (1312 bytes, 328 instructions)
    // floats: [1e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_64 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_props);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(this->m_tier);
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (*(int64_t*)((char*)(x21) + 0x28) != *(int64_t*)((char*)(x21) + 0x30)) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_28);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
                    x21 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_5c60c8;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_5c60c8;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                    x21 = (int64_t)(call_13_1);
                    goto loc_5c60cc;
                }
            }
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256a0e8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(g_data_0x256a0e8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(g_data_0x256a0e8);
        } else {
            x8 = (int64_t)(g_data_0x256a0e8);
            x21 = (int64_t)(*(int64_t*)((char*)(g_data_0x256a0e8) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_5c61d0;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                loc_5c5f00: // loop header
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_5c5f38;
                goto loc_5c5f48;
            }
            auto call_20_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            x23 = (int64_t)(call_20_1);
            x24 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            loc_5c5f2c: // loop header
            local_10 = (int64_t)((x24 | 1));
            loc_5c5f38:
            memcpy@plt(x23, x22, x21);
            loc_5c5f48:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        loc_5c5f4c: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_14d90fc(&local_30, arg1);
        local_48 = 0;
        local_38 = 0;
        x0 = (int64_t)(((char*)(&local_30) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c61cc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_5c5fdc;
                goto loc_5c5fec;
            }
            auto call_30_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_30_1);
            loc_5c5fdc:
            memcpy@plt(x23, x22, x21);
            loc_5c5fec:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_64) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_33_1 = sub_9dbdb8(this, &local_10, 0, &local_30);
        x20 = (int64_t)(((int32_t)(call_33_1)));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(this->m_state)) != 2) {
                *(double*)(&this->m_state) = 1e-323;
            }
            x19 = 1;
            if (((local_10) & 1) != 0) {
                loc_5c6080: // loop header
                operator_delete@plt(local_20);
            }
            loc_5c6088: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_10) & 1) != 0) goto loc_5c6080;
        goto loc_5c6088;
        loc_5c60c8:
        x21 = 0;
        loc_5c60cc:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto v45_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x30) - *(int64_t*)((char*)(x21) + 0x28))) >> 3))) * 0xaaaaaaab);
        auto v45_3 = ((((int32_t)((((int32_t)(v45_2)) - 1))) > ((int32_t)x22)) ? ((int32_t)x22) : ((int32_t)((((int32_t)(v45_2)) - 1))));
        x23 = (int64_t)(v45_3);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        x9 = (int64_t)((*(int64_t*)((char*)(x21) + 0x28) + (((((int32_t)x22) > 0) ? ((int32_t)(x23)) : 0) * 24)));
        x10 = (int64_t)(((((int32_t)x22) > 0) ? ((int32_t)(x23)) : 0));
        if ((((int32_t)(*(uint8_t*)((x8 + (x10 * 24))))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x9);
            goto loc_5c5f4c;
        }
        int64_t prev_x8_51 = x8;
        x8 = (int64_t)((x8 + (x10 * 24)));
        x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_51 + (x10 * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) goto loc_5c5f00;
            auto call_53_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            x23 = (int64_t)(call_53_1);
            x24 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            goto loc_5c5f2c;
        }
        throw_length_error_0x5ac64c(&local_10);
        loc_5c61cc:
        throw_length_error_0x5ac64c();
        loc_5c61d0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x5c5d50..0x5c6270: 328 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 75 basic blocks (9 unwind)
    }

    // vtable[35] @ 0x5c6270 (744 bytes, 186 instructions)
    // floats: [1.5e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_52() /* PlantAnimRig::vfunc_52 */;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((vcall_0_1) & 1) != 0) {
            if (((int32_t)(this->m_state)) != 3) {
                *(double*)(&this->m_state) = 1.5e-323;
            }
            this->m_plantFoodPlayCount = ((int32_t)x20);
            sub_14d90e4(sp, 0);
            local_8 = 0;
            local_10 = 0;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_28 = 0;
            local_18 = 0;
            local_20 = (int64_t)(&vtable_Sexy_Delegate0);
            local_50 = 0;
            sub_14d91c8(&this->m_onPlantFoodMainStarted, sp);
            x20 = (int64_t)((this + 768));
            x22 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(sp);
            if (((this->u8_300) & 1) != 0) goto loc_5c6328;
            *(uint16_t*)(x20) = 0;
            goto loc_5c6334;
        }
        x0 = 0;
        loc_5c64f4:
        return x0;
        loc_5c6328:
        *(uint8_t*)(this->ptr_310) = 0;
        this->ptr_308 = 0;
        loc_5c6334:
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x23 + 8)) + 0x10);
        *(__int128*)(x20) = *(__int128*)((x23 + 8));
        *(int64_t*)((char*)((x23 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 8)) + 0x10) = 0;
        *(int64_t*)((x23 + 8)) = 0;
        *(__int128*)((this + 812)) = *(__int128*)((char*)((x23 + 40)) + 0xc);
        this->u8_320 = *(__int128*)((x23 + 40));
        this->ptr_340 = local_48;
        this->u8_348 = ((int32_t)(local_50));
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_10 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_18 = 0;
        local_20 = (int64_t)((x22 + 16));
        local_50 = 0;
        sub_14d91c8(&this->m_onPlantFoodMainLooped, sp);
        x20 = (int64_t)((this + 856));
        x23 = (int64_t)(sp);
        if (((this->u8_358) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(this->ptr_368) = 0;
            this->ptr_360 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x23 + 8)) + 0x10);
        *(__int128*)(x20) = *(__int128*)((x23 + 8));
        *(int64_t*)((char*)((x23 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 8)) + 0x10) = 0;
        *(int64_t*)((x23 + 8)) = 0;
        *(__int128*)((this + 900)) = *(__int128*)((char*)((x23 + 40)) + 0xc);
        *(__int128*)((this + 888)) = *(__int128*)((x23 + 40));
        this->ptr_398 = local_48;
        this->u8_3a0 = ((int32_t)(local_50));
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_10 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_18 = 0;
        local_20 = (int64_t)((x22 + 16));
        local_50 = 0;
        sub_14d91c8(&this->m_onPlantFoodMainEnded, sp);
        x20 = (int64_t)((this + 944));
        x23 = (int64_t)(sp);
        if (((this->u8_3b0) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(this->ptr_3c0) = 0;
            this->ptr_3b8 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x23 + 8)) + 0x10);
        *(__int128*)(x20) = *(__int128*)((x23 + 8));
        *(int64_t*)((char*)((x23 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 8)) + 0x10) = 0;
        *(int64_t*)((x23 + 8)) = 0;
        *(__int128*)((this + 988)) = *(__int128*)((char*)((x23 + 40)) + 0xc);
        this->u8_3d0 = *(__int128*)((x23 + 40));
        this->ptr_3f0 = local_48;
        this->u8_3f8 = ((int32_t)(local_50));
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 1;
        goto loc_5c64f4;
        // 0x5c6270..0x5c6558: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[36] @ 0x5c6558 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = this->vfunc_35() /* PlantAnimRig::vfunc_35 */;
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        if (((vcall_0_1) & 1) != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(&this->m_onPlantFoodMainStarted, arg2);
            if (&this->m_onPlantFoodMainStarted != arg2) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : ((arg2 + 8) + 1));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
                sub_5afa28((this + 768), v2_1, v2_2);
            }
            *(__int128*)((this + 812)) = *(__int128*)((char*)(arg2) + 0x34);
            this->u8_320 = *(__int128*)((char*)(arg2) + 0x28);
            this->ptr_340 = *(int64_t*)((char*)(arg2) + 0x48);
            this->u8_348 = ((int32_t)(*(uint8_t*)((char*)(arg2) + 0x50)));
            RtWeakPtr_CopyAssign_0x14d920c(&this->m_onPlantFoodMainLooped, arg3);
            if (&this->m_onPlantFoodMainLooped != arg3) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x18) : ((arg3 + 8) + 1));
                auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg3) + 0x8)) >> 1) : *(int64_t*)((char*)(arg3) + 0x10));
                sub_5afa28((this + 856), v4_1, v4_2);
            }
            *(__int128*)((this + 900)) = *(__int128*)((char*)(arg3) + 0x34);
            *(__int128*)((this + 888)) = *(__int128*)((char*)(arg3) + 0x28);
            this->ptr_398 = *(int64_t*)((char*)(arg3) + 0x48);
            this->u8_3a0 = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x50)));
            RtWeakPtr_CopyAssign_0x14d920c(&this->m_onPlantFoodMainEnded, arg4);
            if (&this->m_onPlantFoodMainEnded != arg4) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(arg4) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x18) : ((arg4 + 8) + 1));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(arg4) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg4) + 0x8)) >> 1) : *(int64_t*)((char*)(arg4) + 0x10));
                sub_5afa28((this + 944), v6_1, v6_2);
            }
            *(__int128*)((this + 988)) = *(__int128*)((char*)(arg4) + 0x34);
            this->u8_3d0 = *(__int128*)((char*)(arg4) + 0x28);
            this->ptr_3f0 = *(int64_t*)((char*)(arg4) + 0x48);
            this->u8_3f8 = ((int32_t)(*(uint8_t*)((char*)(arg4) + 0x50)));
            x0 = 1;
            goto loc_5c66bc;
        }
        x0 = 0;
        loc_5c66bc:
        return x0;
        // 0x5c6558..0x5c66d0: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x5c66d0 (84 bytes, 21 instructions)
    // floats: [2.5e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_54() /* PlantAnimRig::vfunc_54 */;
        if (((vcall_0_1) & 1) != 0) {
            if (((int32_t)(this->m_state)) != 5) {
                *(double*)(&this->m_state) = 2.5e-323;
            }
            x0 = 1;
            goto loc_5c6718;
        }
        x0 = 0;
        loc_5c6718:
        return x0;
        // 0x5c66d0..0x5c6724: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x5c6724 (240 bytes, 60 instructions)
    // floats: [3e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_60(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_60 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(this, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->m_state)) != 6) {
            *(double*)(&this->m_state) = 3e-323;
        }
        if (((int32_t)x20) == -1) {
            auto vcall_5_1 = this->vfunc_39() /* PlantAnimRig::vfunc_39 */;
            x0 = (int64_t)(vcall_5_1);
        }
        return x0;
        // 0x5c6724..0x5c6814: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[39] @ 0x5c6814 (204 bytes, 51 instructions)
    // floats: [3.5e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_61(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_61 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(this, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->m_state)) != 7) {
            *(double*)(&this->m_state) = 3.5e-323;
        }
        return x0;
        // 0x5c6814..0x5c68e0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[40] @ 0x5c68e0 (252 bytes, 63 instructions)
    // floats: [4e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_62(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_62 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(this, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)(this->m_state)) != 8) {
            *(double*)(&this->m_state) = 4e-323;
        }
        if (((int32_t)x20) != -1) {
            x0 = 1;
        } else {
            this->vfunc_33() /* PlantAnimRig::vfunc_33 */;
            x0 = 0;
        }
        return x0;
        // 0x5c68e0..0x5c69dc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[41] @ 0x5c6b7c (240 bytes, 60 instructions)
    // floats: [4.4e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_63(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_63 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(this, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->m_state)) != 9) {
            *(double*)(&this->m_state) = 4.4e-323;
        }
        if (((int32_t)x20) == -1) {
            auto vcall_5_1 = this->vfunc_42() /* PlantAnimRig::vfunc_42 */;
            x0 = (int64_t)(vcall_5_1);
        }
        return x0;
        // 0x5c6b7c..0x5c6c6c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[42] @ 0x5c6c6c (204 bytes, 51 instructions)
    // floats: [5e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_64(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_64 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(this, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->m_state)) != 10) {
            *(double*)(&this->m_state) = 5e-323;
        }
        return x0;
        // 0x5c6c6c..0x5c6d38: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[43] @ 0x5c6d38 (264 bytes, 66 instructions)
    // floats: [5.4e-323,5e-324]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_65(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_65 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(this, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(&this->m_state);
        if (((int32_t)(this->m_state)) != 11) {
            *(double*)(x8) = 5.4e-323;
        }
        if (((int32_t)x20) != -1) {
            x0 = 1;
        } else {
            *(double*)(x8) = 5e-324;
            this->vfunc_33() /* PlantAnimRig::vfunc_33 */;
            x0 = 0;
        }
        return x0;
        // 0x5c6d38..0x5c6e40: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[44] @ 0x5c69dc (208 bytes, 52 instructions)
    // floats: [6.4e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_66(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_66 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(this, sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)(this->m_state)) != 13) {
            *(double*)(&this->m_state) = 6.4e-323;
        }
        return 1;
        // 0x5c69dc..0x5c6aac: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[45] @ 0x5c6aac (208 bytes, 52 instructions)
    // floats: [6e-323]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_67(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_67 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(this, sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)(this->m_state)) != 12) {
            *(double*)(&this->m_state) = 6e-323;
        }
        return 1;
        // 0x5c6aac..0x5c6b7c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[46] @ 0x5c6e40 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_33() /* PlantAnimRig::vfunc_33 */;
        // 0x5c6e40..0x5c6e4c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x5c8d28 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46() /* PlantAnimRig::vfunc_46 */;
        // 0x5c8d28..0x5c8d34: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x5c8d34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c8d34..0x5c8d38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x5c7124 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_57(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_57 */;
        auto call_0_2 = sub_9dde68(this, sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        this->vfunc_58(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_58 */;
        auto call_2_2 = sub_9dde68(this, sp);
        x0 = (int64_t)(call_2_2);
        d9 = (double)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return (s8 + (s9 * ((float)((int32_t)x19))));
        // 0x5c7124..0x5c720c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[50] @ 0x5c720c (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 12;
        auto call_0_1 = sub_9dc3b4(this, sp);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x5c720c..0x5c72ac: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[51] @ 0x5c78f0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) == 1) {
            return x0->vfunc_33();
        }
        return x0;
        // 0x5c78f0..0x5c790c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x5c6e4c (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_57(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_57 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(this, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            x0 = 1;
        } else {
            auto vcall_4_1 = this->vfunc_53() /* PlantAnimRig::vfunc_53 */;
            x0 = (int64_t)(vcall_4_1);
        }
        return (((int32_t)x0) & 1);
        // 0x5c6e4c..0x5c6f2c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[53] @ 0x5c6f2c (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_58(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_58 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(this, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        // 0x5c6f2c..0x5c6fe8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[54] @ 0x5c6fe8 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_59(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_59 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(this, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) == -1) {
            this->vfunc_33() /* PlantAnimRig::vfunc_33 */;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        // 0x5c6fe8..0x5c70c4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[55] @ 0x5c8d38 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256a100))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(g_data_0x256a100) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(g_data_0x256a100);
        } else {
            x8 = (int64_t)(g_data_0x256a100);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x256a100) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_5c8df0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_5c8dcc;
                goto loc_5c8ddc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_5c8dcc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_5c8ddc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_5c8df0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x5c8d38..0x5c8df8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x5c8df8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 25959;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x616d6164;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0x5c8df8..0x5c8e20: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x5c8e20 (52 bytes, 13 instructions)
    // strings: ["plantfood_on"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6e6f5f64;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood_on");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0x5c8e20..0x5c8e54: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x5c8e54 (48 bytes, 12 instructions)
    // strings: ["plantfood"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 18;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 100;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood");
        *(uint8_t*)((char*)(sret_x8) + 0xa) = 0;
        return;
        // 0x5c8e54..0x5c8e84: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x5c8e84 (48 bytes, 12 instructions)
    // strings: ["plantfood_off"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("plantfood_off") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood_off");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0x5c8e84..0x5c8eb4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x5c8eb4 (48 bytes, 12 instructions)
    // strings: ["helped_on"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 18;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 110;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("helped_on");
        *(uint8_t*)((char*)(sret_x8) + 0xa) = 0;
        return;
        // 0x5c8eb4..0x5c8ee4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x5c8ee4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 25701;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x706c6568;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0x5c8ee4..0x5c8f0c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x5c8f0c (48 bytes, 12 instructions)
    // strings: ["helped_off"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 26214;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("helped_off");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        return;
        // 0x5c8f0c..0x5c8f3c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x5c8f3c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 25697;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6f6c6572;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0x5c8f3c..0x5c8f64: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x5c8f64 (56 bytes, 14 instructions)
    // strings: ["reload_loop"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 112;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 28527;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("reload_loop");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x5c8f64..0x5c8f9c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x5c8f9c (48 bytes, 12 instructions)
    // strings: ["reload_end"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 25710;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("reload_end");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        return;
        // 0x5c8f9c..0x5c8fcc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x5c8fcc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x676e696772616863;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0x5c8fcc..0x5c8ff8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x5c8ff8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x676e696c637963;
        return;
        // 0x5c8ff8..0x5c9020: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c47c0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PlantAnimRig_getRtClass_0x5c47c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a178));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a178) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("PlantAnimRig", call_1_2, &PlantAnimRig_construct_0x5c4890);
            PlantCustomLayers_registerClass_0x5c48d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a178));
        }
        return x0;
        // 0x5c47c0..0x5c4828: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5c4890 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto PlantAnimRig_construct_0x5c4890(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1064);
        sub_5c5330();
        return call_0_1;
        // 0x5c4890..0x5c48d0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5c48d0 (312 bytes, 78 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PlantCustomLayers_registerClass_0x5c48d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantCustomLayers";
                x0->vfunc_5(sp, &PlantCustomLayers_buildSymbols_0x5c4a10, 48, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PlantAnimRig";
                auto vcall_6_1 = x0->vfunc_5(sp, &PlantAnimRig_buildSymbols_0x5c4b08, 1064, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x5c48d0..0x5c4a08: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x5c4a10 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PlantCustomLayers_buildSymbols_0x5c4a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "m_baseName";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        auto vcall_0_3 = arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        x0 = (int64_t)(vcall_0_3);
        return x0;
        // 0x5c4a10..0x5c4b08: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x5c4b08 (2088 bytes, 522 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PlantAnimRig_buildSymbols_0x5c4b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a178));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x178) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("PlantAnimRig", call_1_2, &PlantAnimRig_construct_0x5c4890);
            PlantCustomLayers_registerClass_0x5c48d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x178));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x178));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x178) = call_3_1;
            auto call_3_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_3_1->vfunc_8("PlantAnimRig", call_3_2, &PlantAnimRig_construct_0x5c4890);
            PlantCustomLayers_registerClass_0x5c48d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x178));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "PopAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x65746174735f6d;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 588, vcall_6_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_plantFoodPlayCount";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 648, vcall_8_1);
        sso_60 = "m_stateAnimsCompleted";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 592, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_12_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("m_currentDamageStateIndex") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("m_currentDamageStateIndex");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 652, vcall_12_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_14_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        local_40 = 0;
        local_48 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x10) = *(int64_t*)((char*)("m_onPlantFoodMainStarted") + 0x10);
        *(__int128*)(call_14_1) = *(__int128*)("m_onPlantFoodMainStarted");
        local_50 = 0;
        auto call_14_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_14_2);
        *(int64_t*)((char*)(call_14_2) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("RtReflectionDelegateBase");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_14_2) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_14_2) + 0x18) = 0;
        auto call_14_3 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 760, call_14_3);
        x21 = (int64_t)(*(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_18_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        local_40 = 0;
        local_48 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("m_onPlantFoodMainLooped") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("m_onPlantFoodMainLooped");
        local_50 = 0;
        auto call_18_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_18_2);
        *(int64_t*)((char*)(call_18_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_18_2) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_18_2) = *(__int128*)(&local_0);
        auto call_18_3 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 848, call_18_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_onPlantFoodMainEnded";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_22_1);
        *(int64_t*)((char*)(call_22_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_22_1) = *(__int128*)(&local_0);
        auto call_22_2 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 936, call_22_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "m_customizableLayers";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_26_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xe) = *(__int128*)((char*)("std::vector<PlantCustomLayers>") + 0xe);
        *(__int128*)(call_26_1) = *(__int128*)("std::vector<PlantCustomLayers>");
        *(uint8_t*)((char*)(call_26_1) + 0x1e) = 0;
        auto call_26_2 = sub_5c9048(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 0x400, call_26_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        local_20 = 0;
        local_30 = 0;
        auto call_30_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_30_1);
        *(int32_t*)((char*)(call_30_1) + 0x20) = ((int32_t)(0x3e746565 /* 0.23866804f */));
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_30_1) = *(__int128*)("RtWeakPtr<PlantAnimRigPropertySheet>");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<PlantAnimRigPropertySheet>") + 0x10);
        *(uint8_t*)((char*)(call_30_1) + 0x24) = 0;
        sub_161b388(&local_20, /* sret_x8= */ &local_60);
        auto call_30_3 = sub_161b22c(arg0, &local_60);
        auto vcall_30_4 = arg0->vfunc_10(3, call_30_3, 0);
        x21 = (int64_t)(vcall_30_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_40, 1048, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_61 = 0x69745f6d;
        auto vcall_36_1 = arg0->vfunc_7(6, 4);
        auto vcall_36_2 = arg0->vfunc_13(arg1, &local_60, 1056, vcall_36_1);
        x0 = (int64_t)(vcall_36_2);
        if (((local_60) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0x5c4b08..0x5c5330: 522 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 71 basic blocks (15 unwind)
    }

    // helper @ 0x5c5330 (696 bytes, 174 instructions, role=shared_helper_d1, classCallers=113)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c5330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_9d9c4c(arg0);
        *(int64_t*)(arg0) = &vtable_PlantAnimRig;
        *(int64_t*)((char*)(arg0) + 0x278) = 0;
        *(uint8_t*)((char*)(arg0) + 0x280) = 0;
        *(int64_t*)((char*)(arg0) + 0x268) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(int32_t*)((char*)(arg0) + 0x270) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int32_t*)((char*)(arg0) + 0x2b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d8) = 0;
        *(int32_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_PlantAnimRig + 576);
        *(int64_t*)((char*)(arg0) + 0x298) = &vtable_Sexy_Delegate1_float;
        *(int64_t*)((char*)(arg0) + 0x2c8) = &vtable_Sexy_Delegate1_float;
        sub_14d90e4((arg0 + 760), 0);
        *(int64_t*)((char*)(arg0) + 0x308) = 0;
        *(int64_t*)((char*)(arg0) + 0x300) = 0;
        *(int64_t*)((char*)(arg0) + 0x310) = 0;
        *(int64_t*)((char*)(arg0) + 0x330) = 0;
        *(int64_t*)((char*)(arg0) + 0x328) = 0;
        *(int32_t*)((char*)(arg0) + 0x338) = 0;
        *(int64_t*)((char*)(arg0) + 0x320) = 0;
        *(uint8_t*)((char*)(arg0) + 0x348) = 0;
        *(int64_t*)((char*)(arg0) + 0x318) = &vtable_Sexy_Delegate0;
        sub_14d90e4((arg0 + 848), 0);
        *(int64_t*)((char*)(arg0) + 0x370) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x360) = 0;
        *(int64_t*)((char*)(arg0) + 0x358) = 0;
        *(int64_t*)((char*)(arg0) + 0x368) = 0;
        *(int64_t*)((char*)(arg0) + 0x388) = 0;
        *(int64_t*)((char*)(arg0) + 0x380) = 0;
        *(int32_t*)((char*)(arg0) + 0x390) = 0;
        *(int64_t*)((char*)(arg0) + 0x378) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3a0) = 0;
        sub_14d90e4((arg0 + 936), 0);
        *(int64_t*)((char*)(arg0) + 0x3b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x3b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x3c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x3e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x3d8) = 0;
        *(int32_t*)((char*)(arg0) + 0x3e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x3d0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x410) = 0;
        *(int64_t*)((char*)(arg0) + 0x408) = 0;
        *(int64_t*)((char*)(arg0) + 0x400) = 0;
        *(int64_t*)((char*)(arg0) + 0x3c8) = &vtable_Sexy_Delegate0;
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 1048));
        *(int32_t*)((char*)(arg0) + 0x420) = 0;
        *(uint8_t*)((char*)(arg0) + 0x290) = 0;
        return call_0_5;
        // 0x5c5330..0x5c55e8: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0x5c55e8 (132 bytes, 33 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c55e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_5c5654;
            x21 = (int64_t)(x22);
            do {
                sub_5c95e4((x22 - 24), *(int64_t*)((char*)(x22) - 0x10));
                x21 = (int64_t)((x21 - 0x30));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x20));
                }
                x22 = (int64_t)(x21);
            } while (x20 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5c5658;
        }
        return x0;
        loc_5c5654:
        x0 = (int64_t)(x20);
        loc_5c5658:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5c55e8..0x5c566c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x5c566c (48 bytes, 12 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c566c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        }
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x5c566c..0x5c569c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5c569c (144 bytes, 36 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c569c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != 0) {
                auto call_2_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_2_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_5c5714;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5c5718;
        }
        return x0;
        loc_5c5714:
        x0 = (int64_t)(x20);
        loc_5c5718:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5c569c..0x5c572c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x5c58b8 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5c58b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_290)) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_3_1 = sub_a38e60(x8, this);
            this->u8_290 = 0;
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x5c58b8..0x5c5980: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x5c5980 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto PlantAnimRig_0x10_vfunc_0_0x5c5980(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        // 0x5c5980..0x5c5988: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5c59ac (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto PlantAnimRig_0x10_vfunc_1_0x5c59ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        return operator_delete@plt((this - 16));
        // 0x5c59ac..0x5c59d4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5c5c48 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5c5c48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_48 = 0;
        if (this->ptr_260 == this->ptr_258) {
            this->vfunc_55(/* sret_x8= */ sp) /* PlantAnimRig::vfunc_55 */;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_2 = sub_9dbedc(this, sp, 3, &local_18);
            x0 = (int64_t)(call_1_2);
        } else {
            sub_5c8bd0((this + 600), /* sret_x8= */ sp);
            local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_2_2 = sub_9dbce4(this, sp, 0, &local_48);
            x0 = (int64_t)(call_2_2);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x5c5c48..0x5c5d50: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5c74e4 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c74e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_5c790c(arg0, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
        sub_5c98d0(*(int64_t*)((char*)(arg0) + 0x400), *(int64_t*)((char*)(arg0) + 0x408), &local_20);
        sub_87d38c();
        sub_87cfd8(/* sret_x8= */ &local_20);
        auto call_0_5 = sub_75c2b8();
        std::string sso_8 = "SeasonalCostumes";
        auto call_0_6 = sub_75c7c0(call_0_5, &sso_8);
        x0 = (int64_t)(call_0_6);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (x21 == 0) goto loc_5c75b0;
            auto call_4_1 = sub_5c81c0(arg0, &local_20, 1);
            x0 = (int64_t)(call_4_1);
            goto loc_5c75b0;
        }
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        loc_5c75b0:
        if (((local_20) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5c74e4..0x5c7634: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x5c767c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c767c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_14d9170(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
            x0 = (int64_t)((x19 != 0));
        }
        return x0;
        // 0x5c767c..0x5c7744: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5c790c (2228 bytes, 557 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c790c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x18) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x9);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c80f8;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_5c79bc;
                goto loc_5c79cc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_5c79bc:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_5c79cc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (*(int64_t*)((char*)(arg1) + 0x18) == 0) goto loc_5c7abc;
        }
        auto v9_1 = (((uint64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58)) < (uint64_t)(7)) ? ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) : 7);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x21 = (int64_t)(v9_1);
        x22 = (int64_t)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        x24 = (int64_t)((&local_50 | 1));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_5c7a4c;
                goto loc_5c7a5c;
            }
            auto call_13_1 = operator_new@plt(16);
            local_0 = 17;
            x23 = (int64_t)(call_13_1);
            loc_5c7a4c:
            auto call_14_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_14_1);
            loc_5c7a5c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x21 = (int64_t)(local_0);
            x22 = 0;
            if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_8) == 7) {
                auto call_16_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (sp | 1) : local_10), "custom_", 7);
                x0 = (int64_t)(call_16_1);
                x22 = (int64_t)((((int32_t)(call_16_1)) == 0));
                if ((((int32_t)x21) & 1) == 0) goto loc_5c7b04;
                loc_5c7ab0: // loop header
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
                if (((int32_t)x22) != 0) goto loc_5c7b08;
                loc_5c7abc: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
                if (x9 == x8) goto loc_5c7fac;
                x21 = 0;
                x22 = 8;
                do {
                    if (*(int64_t*)((char*)(x8) + x22) != 0) {
                        auto call_21_1 = sub_5c790c(arg0);
                        x0 = (int64_t)(call_21_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
                    }
                    x21 = (int64_t)((x21 + 1));
                    x22 = (int64_t)((x22 + 64));
                } while ((uint64_t)(((int64_t)((x9 - x8)) >> 6)) > (uint64_t)(x21));
                goto loc_5c7fac;
            }
            if ((((int32_t)x21) & 1) != 0) goto loc_5c7ab0;
            loc_5c7b04:
            if (((int32_t)x22) == 0) goto loc_5c7abc;
            loc_5c7b08:
            auto v26_1 = (((((local_50) & 1) == 0) ? x24 : local_60) + ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x21 = (int64_t)(((((local_50) & 1) == 0) ? x24 : local_60));
            x22 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x23 = (int64_t)(v26_1);
            if (x22 >= 1) {
                x0 = (int64_t)(x21);
                loc_5c7b34: // loop header
                auto call_28_1 = memchr@plt(x0, 95);
                x0 = (int64_t)(call_28_1);
                if (x0 != 0) {
                    if (((int32_t)(*(uint8_t*)(x0))) == 95) goto loc_5c7b60;
                    x0 = (int64_t)((x0 + 1));
                    if ((x23 - x0) > 0) goto loc_5c7b34;
                }
            }
            x0 = (int64_t)(x23);
            loc_5c7b60:
            x8 = (int64_t)(((x0 == x23) ? 0 : ((x0 - x21) + 1)));
            if ((uint64_t)(x22) >= (uint64_t)(x8)) {
                x0 = (int64_t)((x21 + x8));
                loc_5c7b80:
                if ((x23 - x0) >= 1) {
                    auto call_36_1 = memchr@plt(x0, 95);
                    x0 = (int64_t)(call_36_1);
                    if (x0 != 0) {
                        if (((int32_t)(*(uint8_t*)(x0))) != 95) goto loc_5c7b7c;
                        if (x0 != x23) {
                            local_30 = 0;
                            local_38 = 0;
                            local_40 = 0;
                            x8 = (int64_t)((x0 - x21));
                            if (x8 == -1) goto loc_5c8070;
                            local_0 = 0;
                            local_8 = 0;
                            local_10 = 0;
                            x22 = (int64_t)((((uint64_t)(x22) < (uint64_t)(x8)) ? x22 : x8));
                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5c8110;
                            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_5c8078;
                            local_0 = (int64_t)(((int32_t)((x22 << 1))));
                            x23 = (int64_t)((sp | 1));
                            if (x22 != 0) goto loc_5c8098;
                            goto loc_5c80a8;
                        }
                    }
                }
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            x23 = (int64_t)(&local_30);
            loc_5c7c04: // loop header
            sub_5afa28(&local_30, x21, x22);
            loc_5c7c14: // loop header
            *(uint8_t*)((char*)(x20) + 0xa) = 0;
            x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x408) - *(int64_t*)((char*)(x19) + 0x400)));
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x408));
            x27 = (int64_t)(*(int64_t*)((char*)(x19) + 0x400));
            if (x8 == 0) {
                loc_5c7c28: // loop header
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                if (((local_30) & 1) != 0) goto loc_5c7d6c;
                local_10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x23);
                goto loc_5c7dd4;
            }
            x20 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x21 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
            x24 = (int64_t)((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab));
            x25 = 48;
            x28 = 0;
            do {
                auto v50_1 = (((((int32_t)(*(uint8_t*)((x27 + (x28 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + (x28 * x25)))) >> 1) : *(int64_t*)((char*)((x27 + (x28 * x25))) + 0x8));
                x8 = (int64_t)((x27 + (x28 * x25)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x27 + (x28 * x25)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x27 + (x28 * x25))));
                if (v50_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x27 + (x28 * x25))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) goto loc_5c7d10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_5c7d00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_5c7d10;
                    }
                    if (x20 == 0) goto loc_5c7d10;
                    auto call_58_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_58_1)) == 0) goto loc_5c7d10;
                }
                loc_5c7d00:
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x28));
            goto loc_5c7c28;
        }
        throw_length_error_0x5ac64c(sp);
        loc_5c7b7c: // loop header
        x0 = (int64_t)((x0 + 1));
        goto loc_5c7b80;
        loc_5c7d10:
        auto call_61_1 = sub_5cc9b8(((x27 + (x28 * 48)) + 24), sp, &local_50);
        x0 = (int64_t)(call_61_1);
        x20 = (int64_t)(((x27 + (x28 * 48)) + 24));
        x21 = (int64_t)(call_61_1);
        if (*(int64_t*)(x0) == 0) {
            auto call_62_1 = operator_new@plt(56);
            *(int64_t*)((call_62_1 + 0x20)) = 0;
            *(int64_t*)((char*)((call_62_1 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((call_62_1 + 0x20)) + 0x10) = 0;
            x0 = (int64_t)((call_62_1 + 0x20));
            x19 = (int64_t)(call_62_1);
            if (((local_50) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_60;
                *(__int128*)(x0) = *(__int128*)(&local_50);
                goto loc_5c8020;
            }
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5c810c;
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_5c7fec;
            *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
            x24 = (int64_t)((x19 + 33));
            if (x22 != 0) goto loc_5c800c;
            goto loc_5c801c;
        }
        loc_5c7f9c:
        if (((local_30) & 1) != 0) {
            loc_5c7fa4: // loop header
            auto call_97_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_97_1);
        }
        loc_5c7fac: // loop header
        if (((local_50) & 1) != 0) {
            auto call_99_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_99_1);
        }
        return x0;
        loc_5c7d6c:
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_5c7dbc;
                goto loc_5c7dcc;
            }
            auto call_68_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_68_1);
            x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
            loc_5c7dbc:
            memcpy@plt(x22, x21, x20);
            loc_5c7dcc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x408));
            loc_5c7dd4:
            local_20 = 0;
            local_28 = 0;
            local_18 = (int64_t)((sp + 32));
            x8 = (int64_t)((sp + 32));
            if ((uint64_t)(x22) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x410))) {
                *(int64_t*)((char*)(x22) + 0x10) = local_10;
                *(__int128*)(x22) = *(__int128*)(&local_0);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(x22) + 0x18) = local_18;
                *(int64_t*)((char*)(x22) + 0x20) = local_20;
                *(int64_t*)((char*)(x22) + 0x28) = local_28;
                x9 = (int64_t)(local_20);
                x10 = (int64_t)((x22 + 32));
                if (local_28 == 0) goto loc_5c7e4c;
                *(int64_t*)((char*)(x9) + 0x10) = x10;
                local_18 = (int64_t)(x8);
                *(int64_t*)(x8) = 0;
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                goto loc_5c7e50;
            }
            sub_5ccad0((x19 + 1024), sp);
            loc_5c7e5c:
            sub_5c95e4((sp + 24), local_20, /* sret_x8= */ sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_79_1 = sub_5cc9b8((*(int64_t*)((char*)(x19) + 0x408) - 24), sp, &local_50);
            x0 = (int64_t)(call_79_1);
            x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x408) - 24));
            x21 = (int64_t)(call_79_1);
            x27 = (int64_t)(*(int64_t*)((char*)(x19) + 0x408));
            if (*(int64_t*)(x0) == 0) {
                auto call_80_1 = operator_new@plt(56);
                *(int64_t*)((call_80_1 + 0x20)) = 0;
                *(int64_t*)((char*)((call_80_1 + 0x20)) + 0x8) = 0;
                *(int64_t*)((char*)((call_80_1 + 0x20)) + 0x10) = 0;
                x0 = (int64_t)((call_80_1 + 0x20));
                x19 = (int64_t)(call_80_1);
                if (((local_50) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = local_60;
                    *(__int128*)(x0) = *(__int128*)(&local_50);
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5c8108;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                        x24 = (int64_t)((x19 + 33));
                        if (x22 != 0) goto loc_5c7f4c;
                        goto loc_5c7f5c;
                    }
                    auto call_90_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x19) + 0x28) = x22;
                    *(int64_t*)((char*)(x19) + 0x30) = call_90_1;
                    *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x24 = (int64_t)(call_90_1);
                    loc_5c7f4c:
                    memcpy@plt(x24, x23, x22);
                    loc_5c7f5c:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                *(int64_t*)(x19) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = local_0;
                *(int64_t*)(x21) = x19;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                if (x8 != 0) {
                    *(int64_t*)(x20) = x8;
                    x19 = (int64_t)(*(int64_t*)(x21));
                }
                auto call_95_1 = sub_5ad004(*(int64_t*)((char*)(x27) - 0x10), x19);
                *(int64_t*)((char*)(x27) - 0x8) = (*(int64_t*)((char*)(x27) - 0x8) + 1);
                x0 = (int64_t)(call_95_1);
            }
            goto loc_5c7f9c;
        }
        throw_length_error_0x5ac64c(sp);
        loc_5c7e4c:
        *(int64_t*)((char*)(x22) + 0x18) = x10;
        loc_5c7e50:
        *(int64_t*)((char*)(x19) + 0x408) = (*(int64_t*)((char*)(x19) + 0x408) + 48);
        goto loc_5c7e5c;
        loc_5c7fec:
        auto call_102_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x19) + 0x28) = x22;
        *(int64_t*)((char*)(x19) + 0x30) = call_102_1;
        *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
        x24 = (int64_t)(call_102_1);
        loc_5c800c:
        memcpy@plt(x24, x23, x22);
        loc_5c801c:
        *(uint8_t*)((char*)(x24) + x22) = 0;
        loc_5c8020:
        *(int64_t*)(x19) = 0;
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        *(int64_t*)((char*)(x19) + 0x10) = local_0;
        *(int64_t*)(x21) = x19;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
        if (x8 != 0) {
            *(int64_t*)(x20) = x8;
            x19 = (int64_t)(*(int64_t*)(x21));
        }
        auto call_107_1 = sub_5ad004(*(int64_t*)((char*)((x27 + (x28 * 48))) + 0x20), x19);
        *(int64_t*)((char*)((x27 + (x28 * 48))) + 0x28) = (*(int64_t*)((char*)((x27 + (x28 * 48))) + 0x28) + 1);
        x0 = (int64_t)(call_107_1);
        if (((local_30) & 1) != 0) goto loc_5c7fa4;
        goto loc_5c7fac;
        loc_5c8070:
        x23 = (int64_t)(&local_30);
        goto loc_5c7c04;
        loc_5c8078:
        auto call_110_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_110_1);
        loc_5c8098:
        memcpy@plt(x23, x21, x22);
        loc_5c80a8:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_40 = (int64_t)(local_10);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        x23 = (int64_t)(&local_30);
        goto loc_5c7c14;
        loc_5c80f8:
        throw_length_error_0x5ac64c(&local_50);
        loc_5c8108:
        throw_length_error_0x5ac64c();
        loc_5c810c:
        throw_length_error_0x5ac64c();
        loc_5c8110:
        throw_length_error_0x5ac64c(sp);
        // 0x5c790c..0x5c81c0: 557 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 142 basic blocks (7 unwind)
    }

    // helper @ 0x5c85dc (8 bytes, 2 instructions, role=secondary_vtable_shared, classCallers=114)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto PlantAnimRig_0x10_vfunc_2_0x5c85dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAnimRig_vfunc_19_0x5c84f4((this - 16));
        // 0x5c85dc..0x5c85e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5c9048 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c9048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantCustomLayers;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5c9048..0x5c911c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x5c98d0 (4204 bytes, 1051 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c98d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        local_38 = (int64_t)(((char*)(&local_40) + 32));
        local_28 = (int64_t)(((char*)(&local_40) + 24));
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(arg0);
        x27 = (int64_t)(arg2);
        loc_5c9940: // loop header
        local_18 = (int64_t)((x23 - 96));
        local_20 = (int64_t)((x23 - 48));
        x19 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(x24);
        x28 = (int64_t)((x23 - 48));
        loc_5c9970:
        x8 = (int64_t)((x23 - x20));
        x9 = (int64_t)((((int64_t)((x23 - x20)) >> 4) * x19));
        if ((uint64_t)((((int64_t)(x8) >> 4) * x19)) > (uint64_t)(5)) {
            if (x8 <= 335) goto loc_5ca6e8;
            auto v6_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64))) >> 6);
            x9 = (int64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64)));
            x21 = 48;
            x22 = (int64_t)(v6_1);
            x25 = (int64_t)((x20 + (v6_1 * 48)));
            if (x8 >= 47953) {
                auto call_7_1 = sub_5cb878(x20, (x20 + ((((uint64_t)(x9) >> 7) + (((uint64_t)(x9) >> 7) << 1)) << 4)), x25, (x25 + ((((uint64_t)(x9) >> 7) + (((uint64_t)(x9) >> 7) << 1)) << 4)), x28, x27);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_5ca93c(x20, x25, x28, x27);
                x0 = (int64_t)(call_8_1);
            }
            auto v9_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)((x20 + (x22 * x21))) + 0x8));
            auto v9_2 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            local_34 = (int64_t)(((int32_t)x0));
            x12 = 48;
            x19 = (int64_t)(*(uint8_t*)(x25));
            x24 = (int64_t)(v9_1);
            x26 = (int64_t)(*(uint8_t*)(x20));
            x28 = (int64_t)(v9_2);
            if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) != 0) {
                auto call_10_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)((x20 + (x22 * x12))) + 0x10) : (x25 + 1)));
                x0 = (int64_t)(call_10_1);
                if (((int32_t)(x0)) != 0) {
                    x8 = 48;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5c9aec;
                    loc_5c9a5c: // loop header
                    if (x20 == local_18) goto loc_5ca15c;
                    x21 = (int64_t)((x25 + 1));
                    x22 = (int64_t)(((x20 + (x22 * x8)) + 16));
                    do {
                        auto v14_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x27));
                        x23 = (int64_t)(v14_1);
                        if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                            auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)), (((((int32_t)x19) & 1) == 0) ? x21 : *(int64_t*)(x22)));
                            x0 = (int64_t)(call_15_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5c9ad0;
                                goto loc_5c9af8;
                            }
                        }
                        if ((uint64_t)(x23) < (uint64_t)(x24)) goto loc_5c9af8;
                        loc_5c9ad0:
                        x27 = (int64_t)((x27 - 48));
                    } while (x20 != x27);
                    goto loc_5ca15c;
                }
            }
            x8 = 48;
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_5c9a5c;
            loc_5c9aec:
            x27 = (int64_t)(x28);
            loc_5c9c84:
            x26 = (int64_t)((x20 + 48));
            if ((uint64_t)(x26) >= (uint64_t)(x27)) {
            } else {
                loc_5c9cac:
                auto v42_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x19 = (int64_t)(*(uint8_t*)(x25));
                x22 = (int64_t)(v42_1);
                x24 = (int64_t)((x25 + 1));
                loc_5c9ccc:
                auto v44_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x26));
                x21 = (int64_t)(v44_1);
                if ((((uint64_t)(x22) < (uint64_t)(x21)) ? x22 : x21) != 0) {
                    auto call_45_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)), (((((int32_t)x19) & 1) == 0) ? x24 : *(int64_t*)((char*)(x25) + 0x10)));
                    x0 = (int64_t)(call_45_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5c9cc8;
                        goto loc_5c9d1c;
                    }
                }
                if ((uint64_t)(x21) < (uint64_t)(x22)) goto loc_5c9cc8;
                loc_5c9d1c:
                x28 = (int64_t)((x27 - 24));
                loc_5c9d28:
                auto v51_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) - 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) - 0x18)) >> 1) : *(int64_t*)((char*)(x28) - 0x10));
                x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x18));
                x21 = (int64_t)(v51_1);
                if ((((uint64_t)(x22) < (uint64_t)(x21)) ? x22 : x21) != 0) {
                    auto call_52_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x28 - 23) : *(int64_t*)((char*)(x28) - 0x8)), (((((int32_t)x19) & 1) == 0) ? x24 : *(int64_t*)((char*)(x25) + 0x10)));
                    x0 = (int64_t)(call_52_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5c9d24;
                        goto loc_5c9d7c;
                    }
                }
                if ((uint64_t)(x21) >= (uint64_t)(x22)) goto loc_5c9d24;
                loc_5c9d7c:
                x27 = (int64_t)((x28 - 24));
                if ((uint64_t)(x26) <= (uint64_t)(x27)) {
                    local_50 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(x26);
                    *(int64_t*)((char*)(x26) + 0x8) = 0;
                    *(int64_t*)((char*)(x26) + 0x10) = 0;
                    *(int64_t*)(x26) = 0;
                    local_58 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                    local_60 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                    local_68 = (int64_t)(*(int64_t*)((char*)(x26) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = local_38;
                        *(int64_t*)((x26 + 0x20)) = 0;
                        *(int64_t*)((char*)(x26) + 0x18) = (x26 + 0x20);
                        *(int64_t*)((char*)(x26) + 0x28) = 0;
                        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) goto loc_5c9df4;
                        *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x10)) = 0;
                        *(int64_t*)((char*)(x26) + 0x8) = 0;
                        goto loc_5c9df8;
                    }
                    local_58 = (int64_t)(local_38);
                    loc_5c9df4:
                    *(uint16_t*)(x26) = 0;
                    loc_5c9df8:
                    sub_5c4644(x26, 0);
                    *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x26) = *(__int128*)(x27);
                    *(int64_t*)((char*)(x27) + 0x8) = 0;
                    *(int64_t*)((char*)(x27) + 0x10) = 0;
                    *(int64_t*)(x27) = 0;
                    sub_5c95e4(((x26 + 0x20) - 8), *(int64_t*)((x26 + 0x20)));
                    *(int64_t*)((char*)((x26 + 0x20)) - 0x8) = *(int64_t*)(x28);
                    *(int64_t*)((x26 + 0x20)) = *(int64_t*)((x28 + 0x8));
                    *(int64_t*)((char*)((x26 + 0x20)) + 0x8) = *(int64_t*)((char*)((x28 + 0x8)) + 0x8);
                    x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                    x19 = (int64_t)((x28 + 0x8));
                    x21 = (int64_t)((x26 + 0x20));
                    if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x21;
                        *(int64_t*)((char*)(x28) + 0x8) = 0;
                        *(int64_t*)((char*)(x28) + 0x10) = 0;
                        *(int64_t*)(x28) = x19;
                    } else {
                        *(int64_t*)((char*)(x26) + 0x18) = x21;
                    }
                    x0 = (int64_t)((x28 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                        *(uint16_t*)((char*)(x28) - 0x18) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x28) - 0x8)) = 0;
                        *(int64_t*)((char*)(x28) - 0x10) = 0;
                    }
                    sub_5c4644(x0, 0);
                    *(int64_t*)((char*)(x27) + 0x10) = local_50;
                    *(__int128*)(x27) = *(__int128*)(&local_40);
                    local_48 = 0;
                    local_50 = 0;
                    local_40 = 0;
                    sub_5c95e4(x28, *(int64_t*)((char*)(x28) + 0x8));
                    *(int64_t*)(x28) = local_58;
                    *(int64_t*)((char*)(x28) + 0x8) = local_60;
                    *(int64_t*)((char*)(x28) + 0x10) = local_68;
                    x1 = (int64_t)(local_60);
                    if (local_68 != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x19;
                        local_58 = (int64_t)(local_38);
                        *(int64_t*)(local_38) = 0;
                        *(int64_t*)((char*)(local_38) + 0x8) = 0;
                    } else {
                        *(int64_t*)(x28) = x19;
                    }
                    sub_5c95e4(local_28);
                    if (((local_40) & 1) == 0) goto loc_5c9c94;
                    operator_delete@plt(local_50);
                    goto loc_5c9c94;
                }
            }
            if (x26 != x25) {
                auto v75_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                auto v75_2 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x26));
                x9 = (int64_t)(*(uint8_t*)(x25));
                x19 = (int64_t)(v75_1);
                x21 = (int64_t)(v75_2);
                if ((((uint64_t)(x19) < (uint64_t)(x21)) ? x19 : x21) == 0) goto loc_5c9f74;
                auto call_76_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                x0 = (int64_t)(call_76_1);
                if (((int32_t)(x0)) == 0) goto loc_5c9f74;
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5c9f7c;
            }
            loc_5c9f68: // loop header
            if (((int32_t)(local_34)) == 0) {
                loc_5ca100:
                auto call_98_1 = sub_5cc3c8(x20, x26, x27);
                auto call_98_2 = sub_5cc3c8((x26 + 48), x23, x27);
                x0 = (int64_t)(call_98_2);
                x24 = (int64_t)((x26 + 48));
                x25 = (int64_t)(((int32_t)(call_98_1)));
                if (((x0) & 1) != 0) goto loc_5ca654;
                if ((((int32_t)x25) & 1) != 0) goto loc_5ca66c;
            }
            loc_5ca130:
            x19 = 0xaaaaaaaaaaaaaaab;
            if ((((int64_t)((x26 - x20)) >> 4) * x19) < (((int64_t)((x23 - x26)) >> 4) * x19)) goto loc_5c995c;
            goto loc_5c9928;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1b8e070) + (x9 << 2)) + g_data_0x1b8e070)))(x0);
        loc_5c9928: // loop header
        auto call_1_1 = sub_5c98d0((x26 + 48), x23, x27);
        x0 = (int64_t)(call_1_1);
        x23 = (int64_t)(x26);
        x24 = (int64_t)(x20);
        goto loc_5c9940;
        loc_5c995c: // loop header
        auto call_3_1 = sub_5c98d0(x20, x26, x27);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x26 + 48));
        goto loc_5c9970;
        loc_5c9af8:
        local_50 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(x20);
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        local_58 = (int64_t)(*(int64_t*)((x20 + 0x18)));
        local_60 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
        local_68 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
        x26 = (int64_t)((x20 + 0x18));
        if (*(int64_t*)((char*)(x20) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(int64_t*)((x20 + 0x20)) = 0;
            *(int64_t*)((char*)(x20) + 0x18) = (x20 + 0x20);
            *(int64_t*)((char*)(x20) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_5c9b68;
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            goto loc_5c9b6c;
        }
        local_58 = (int64_t)(local_38);
        loc_5c9b68:
        *(uint16_t*)(x20) = 0;
        loc_5c9b6c:
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
        *(__int128*)(x20) = *(__int128*)(x27);
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        *(int64_t*)(x27) = 0;
        sub_5c95e4(x26, *(int64_t*)((x20 + 0x20)));
        *(int64_t*)((char*)((x20 + 0x20)) - 0x8) = *(int64_t*)((char*)(x27) + 0x18);
        *(int64_t*)((x20 + 0x20)) = *(int64_t*)((x27 + 0x20));
        *(int64_t*)((char*)((x20 + 0x20)) + 0x8) = *(int64_t*)((char*)((x27 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((x27 + 0x20)));
        x19 = (int64_t)((x27 + 0x20));
        x21 = (int64_t)((x20 + 0x20));
        if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)((char*)(x27) + 0x20) = 0;
            *(int64_t*)((char*)(x27) + 0x28) = 0;
            *(int64_t*)((char*)(x27) + 0x18) = x19;
            if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) goto loc_5c9bec;
            loc_5c9bd8: // loop header
            *(uint16_t*)(x27) = 0;
            goto loc_5c9bf8;
        }
        *(int64_t*)(x26) = x21;
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) goto loc_5c9bd8;
        loc_5c9bec:
        *(uint8_t*)(*(int64_t*)((char*)(x27) + 0x10)) = 0;
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        loc_5c9bf8:
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = local_50;
        *(__int128*)(x27) = *(__int128*)(&local_40);
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        sub_5c95e4((x27 + 24), *(int64_t*)((char*)(x27) + 0x20));
        *(int64_t*)((char*)(x27) + 0x18) = local_58;
        *(int64_t*)((char*)(x27) + 0x20) = local_60;
        *(int64_t*)((char*)(x27) + 0x28) = local_68;
        x1 = (int64_t)(local_60);
        if (local_68 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x19;
            local_58 = (int64_t)(local_38);
            *(int64_t*)(local_38) = 0;
            *(int64_t*)((char*)(local_38) + 0x8) = 0;
        } else {
            *(int64_t*)((char*)(x27) + 0x18) = x19;
        }
        sub_5c95e4(local_28);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_34 = (int64_t)(((int32_t)((((int32_t)(local_34)) + 1))));
        goto loc_5c9c84;
        loc_5c9c94: // loop header
        local_34 = (int64_t)(((int32_t)((((int32_t)(local_34)) + 1))));
        x25 = (int64_t)(((x25 == x26) ? x27 : x25));
        x26 = (int64_t)((x26 + 48));
        goto loc_5c9cac;
        loc_5c9cc8: // loop header
        x26 = (int64_t)((x26 + 48));
        goto loc_5c9ccc;
        loc_5c9d24: // loop header
        x28 = (int64_t)((x28 - 48));
        goto loc_5c9d28;
        loc_5c9f74:
        if ((uint64_t)(x21) >= (uint64_t)(x19)) goto loc_5c9f68;
        loc_5c9f7c:
        local_50 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(x26);
        *(int64_t*)((char*)(x26) + 0x8) = 0;
        *(int64_t*)((char*)(x26) + 0x10) = 0;
        *(int64_t*)(x26) = 0;
        local_58 = (int64_t)(*(int64_t*)((x26 + 0x18)));
        local_60 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
        local_68 = (int64_t)(*(int64_t*)((char*)(x26) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
        x27 = (int64_t)((x26 + 0x18));
        if (*(int64_t*)((char*)(x26) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(int64_t*)((x26 + 0x20)) = 0;
            *(int64_t*)((char*)(x26) + 0x18) = (x26 + 0x20);
            *(int64_t*)((char*)(x26) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) goto loc_5c9fe4;
            *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x10)) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            goto loc_5c9fe8;
        }
        local_58 = (int64_t)(local_38);
        loc_5c9fe4:
        *(uint16_t*)(x26) = 0;
        loc_5c9fe8:
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
        *(__int128*)(x26) = *(__int128*)(x25);
        *(int64_t*)((char*)(x25) + 0x8) = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        *(int64_t*)(x25) = 0;
        sub_5c95e4(x27, *(int64_t*)((x26 + 0x20)));
        *(int64_t*)((char*)((x26 + 0x20)) - 0x8) = *(int64_t*)((x25 + 0x18));
        *(int64_t*)((x26 + 0x20)) = *(int64_t*)((x25 + 0x20));
        *(int64_t*)((char*)((x26 + 0x20)) + 0x8) = *(int64_t*)((char*)((x25 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((x25 + 0x20)));
        x19 = (int64_t)((x25 + 0x20));
        x21 = (int64_t)((x26 + 0x20));
        x28 = (int64_t)((x25 + 0x18));
        if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)(x28) = x19;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
        } else {
            *(int64_t*)(x27) = x21;
        }
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(uint16_t*)(x25) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
        }
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = local_50;
        *(__int128*)(x25) = *(__int128*)(&local_40);
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        sub_5c95e4(x28, *(int64_t*)((char*)(x25) + 0x20));
        *(int64_t*)((char*)(x25) + 0x18) = local_58;
        *(int64_t*)((char*)(x25) + 0x20) = local_60;
        *(int64_t*)((char*)(x25) + 0x28) = local_68;
        x1 = (int64_t)(local_60);
        if (local_68 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x19;
            local_58 = (int64_t)(local_38);
            *(int64_t*)(local_38) = 0;
            *(int64_t*)((char*)(local_38) + 0x8) = 0;
        } else {
            *(int64_t*)(x28) = x19;
        }
        sub_5c95e4();
        x19 = (int64_t)(local_34);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)((((int32_t)x19) + 1))) != 0) goto loc_5ca130;
        goto loc_5ca100;
        loc_5ca15c:
        auto v102_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) - 0x30)) >> 1) : *(int64_t*)((char*)(x23) - 0x28));
        x8 = (int64_t)(*(uint8_t*)((char*)(x23) - 0x30));
        x19 = (int64_t)(v102_1);
        x24 = (int64_t)((x20 + 48));
        if ((((uint64_t)(x19) < (uint64_t)(x28)) ? x19 : x28) != 0) {
            auto call_103_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) - 0x20) : (local_20 + 1)));
            x0 = (int64_t)(call_103_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ca1c0;
                goto loc_5ca3c0;
            }
        }
        if ((uint64_t)(x28) >= (uint64_t)(x19)) {
            loc_5ca1c0:
            if (x24 == local_20) goto loc_5ca6f8;
            x19 = (int64_t)((x20 + 1));
            x24 = (int64_t)((x20 + 96));
            loc_5ca1d4: // loop header
            auto v109_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) - 0x30)) >> 1) : *(int64_t*)((char*)(x24) - 0x28));
            x8 = (int64_t)(*(uint8_t*)((char*)(x24) - 0x30));
            x21 = (int64_t)(v109_1);
            if ((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28) != 0) {
                auto call_110_1 = memcmp@plt((((((int32_t)x26) & 1) == 0) ? x19 : *(int64_t*)((char*)(x20) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x24 - 47) : *(int64_t*)((char*)(x24) - 0x20)));
                x0 = (int64_t)(call_110_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ca228;
                    goto loc_5ca238;
                }
            }
            if ((uint64_t)(x28) >= (uint64_t)(x21)) {
                loc_5ca228:
                x24 = (int64_t)((x24 + 48));
                if (x23 != x24) goto loc_5ca1d4;
                goto loc_5ca6f8;
            }
            loc_5ca238:
            local_50 = (int64_t)(*(int64_t*)((char*)(x24) - 0x20));
            *(__int128*)(&local_40) = *(__int128*)((char*)(x24) - 0x30);
            *(int64_t*)((char*)(x24) - 0x28) = 0;
            *(int64_t*)((char*)(x24) - 0x20) = 0;
            *(int64_t*)((char*)(x24) - 0x30) = 0;
            local_58 = (int64_t)(*(int64_t*)((char*)(x24) - 0x18));
            local_60 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
            local_68 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
            x8 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
            x19 = (int64_t)((x24 - 48));
            if (*(int64_t*)((char*)(x24) - 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = local_38;
                *(int64_t*)((x24 - 0x10)) = 0;
                *(int64_t*)((char*)((x24 - 0x10)) - 0x8) = (x24 - 0x10);
                *(int64_t*)((char*)((x24 - 0x10)) + 0x8) = 0;
                x0 = (int64_t)(((x24 - 0x10) - 0x20));
                if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) goto loc_5ca2b4;
                *(uint8_t*)(*(int64_t*)((char*)(x24) - 0x20)) = 0;
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                goto loc_5ca2b8;
            }
            local_58 = (int64_t)(local_38);
            x0 = (int64_t)(x19);
            loc_5ca2b4:
            *(uint16_t*)((char*)(x24) - 0x30) = 0;
            loc_5ca2b8:
            sub_5c4644(x0, 0);
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
            *(__int128*)(x19) = *(__int128*)(x22);
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x22) = 0;
            sub_5c95e4(((x24 - 0x10) - 8), *(int64_t*)((x24 - 0x10)));
            *(int64_t*)((char*)((x24 - 0x10)) - 0x8) = *(int64_t*)((x23 - 0x18));
            *(int64_t*)((x24 - 0x10)) = *(int64_t*)((x23 - 0x10));
            *(int64_t*)((char*)((x24 - 0x10)) + 0x8) = *(int64_t*)((char*)((x23 - 0x10)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((x23 - 0x10)));
            x19 = (int64_t)((x23 - 0x10));
            x21 = (int64_t)((x24 - 0x10));
            x25 = (int64_t)((x23 - 0x18));
            if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x21;
                *(int64_t*)(x25) = x19;
                *(int64_t*)(x19) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_5ca334;
                loc_5ca320: // loop header
                *(uint16_t*)(x22) = 0;
                goto loc_5ca340;
            }
            *(int64_t*)((char*)(x24) - 0x18) = x21;
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_5ca320;
            loc_5ca334:
            *(uint8_t*)(*(int64_t*)((char*)(x23) - 0x20)) = 0;
            *(int64_t*)((char*)(x23) - 0x28) = 0;
            loc_5ca340:
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = local_50;
            *(__int128*)(x22) = *(__int128*)(&local_40);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            sub_5c95e4(x25, *(int64_t*)((char*)(x23) - 0x10));
            *(int64_t*)((char*)(x23) - 0x18) = local_58;
            *(int64_t*)((char*)(x23) - 0x10) = local_60;
            *(int64_t*)((char*)(x23) - 0x8) = local_68;
            x1 = (int64_t)(local_60);
            if (local_68 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x19;
                local_58 = (int64_t)(local_38);
                *(int64_t*)(local_38) = 0;
                *(int64_t*)((char*)(local_38) + 0x8) = 0;
            } else {
                *(int64_t*)(x25) = x19;
            }
            auto call_129_1 = sub_5c95e4(local_28);
            x0 = (int64_t)(call_129_1);
            if (((local_40) & 1) != 0) {
                auto call_130_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_130_1);
            }
        }
        loc_5ca3c0:
        if (x24 != local_20) {
            x26 = (int64_t)((x20 + 1));
            loc_5ca3dc:
            auto v134_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            x19 = (int64_t)(*(uint8_t*)(x20));
            x22 = (int64_t)(v134_1);
            loc_5ca3f8:
            auto v136_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x24));
            x21 = (int64_t)(v136_1);
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_137_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? x26 : *(int64_t*)((char*)(x20) + 0x10)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                x0 = (int64_t)(call_137_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ca3f4;
                    goto loc_5ca448;
                }
            }
            if ((uint64_t)(x22) >= (uint64_t)(x21)) goto loc_5ca3f4;
            loc_5ca448:
            x25 = (int64_t)((x28 - 24));
            loc_5ca454:
            auto v143_1 = (((((int32_t)(*(uint8_t*)((char*)(x25) - 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x25) - 0x18)) >> 1) : *(int64_t*)((char*)(x25) - 0x10));
            x8 = (int64_t)(*(uint8_t*)((char*)(x25) - 0x18));
            x21 = (int64_t)(v143_1);
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_144_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? x26 : *(int64_t*)((char*)(x20) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x25 - 23) : *(int64_t*)((char*)(x25) - 0x8)));
                x0 = (int64_t)(call_144_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ca450;
                    goto loc_5ca4a8;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_5ca450;
            loc_5ca4a8:
            x28 = (int64_t)((x25 - 24));
            if ((uint64_t)(x24) < (uint64_t)(x28)) {
                local_50 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(x24);
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x10) = 0;
                *(int64_t*)(x24) = 0;
                local_58 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                local_60 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                local_68 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                if (*(int64_t*)((char*)(x24) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_38;
                    *(int64_t*)((x24 + 0x20)) = 0;
                    *(int64_t*)((char*)(x24) + 0x18) = (x24 + 0x20);
                    *(int64_t*)((char*)(x24) + 0x28) = 0;
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) goto loc_5ca520;
                    *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x10)) = 0;
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    goto loc_5ca524;
                }
                local_58 = (int64_t)(local_38);
                loc_5ca520:
                *(uint16_t*)(x24) = 0;
                loc_5ca524:
                sub_5c4644(x24, 0);
                *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                *(__int128*)(x24) = *(__int128*)(x28);
                *(int64_t*)((char*)(x28) + 0x8) = 0;
                *(int64_t*)((char*)(x28) + 0x10) = 0;
                *(int64_t*)(x28) = 0;
                sub_5c95e4(((x24 + 0x20) - 8), *(int64_t*)((x24 + 0x20)));
                *(int64_t*)((char*)((x24 + 0x20)) - 0x8) = *(int64_t*)(x25);
                *(int64_t*)((x24 + 0x20)) = *(int64_t*)((x25 + 0x8));
                *(int64_t*)((char*)((x24 + 0x20)) + 0x8) = *(int64_t*)((char*)((x25 + 0x8)) + 0x8);
                x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                x19 = (int64_t)((x25 + 0x8));
                x21 = (int64_t)((x24 + 0x20));
                if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x21;
                    *(int64_t*)((char*)(x25) + 0x8) = 0;
                    *(int64_t*)((char*)(x25) + 0x10) = 0;
                    *(int64_t*)(x25) = x19;
                } else {
                    *(int64_t*)((char*)(x24) + 0x18) = x21;
                }
                x0 = (int64_t)((x25 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                    *(uint16_t*)((char*)(x25) - 0x18) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x25) - 0x8)) = 0;
                    *(int64_t*)((char*)(x25) - 0x10) = 0;
                }
                sub_5c4644(x0, 0);
                *(int64_t*)((char*)(x28) + 0x10) = local_50;
                *(__int128*)(x28) = *(__int128*)(&local_40);
                local_48 = 0;
                local_50 = 0;
                local_40 = 0;
                sub_5c95e4(x25, *(int64_t*)((char*)(x25) + 0x8));
                *(int64_t*)(x25) = local_58;
                *(int64_t*)((char*)(x25) + 0x8) = local_60;
                *(int64_t*)((char*)(x25) + 0x10) = local_68;
                x1 = (int64_t)(local_60);
                if (local_68 != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x19;
                    local_58 = (int64_t)(local_38);
                    *(int64_t*)(local_38) = 0;
                    *(int64_t*)((char*)(local_38) + 0x8) = 0;
                } else {
                    *(int64_t*)(x25) = x19;
                }
                auto call_163_1 = sub_5c95e4(local_28);
                x0 = (int64_t)(call_163_1);
                if (((local_40) & 1) == 0) goto loc_5ca3d8;
                auto call_164_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_164_1);
                goto loc_5ca3d8;
            }
            x8 = 4;
            loc_5ca630: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_5c9940;
            }
        }
        loc_5ca6f8: // loop header
        return x0;
        loc_5ca3d8: // loop header
        x24 = (int64_t)((x24 + 48));
        goto loc_5ca3dc;
        loc_5ca3f4: // loop header
        x24 = (int64_t)((x24 + 48));
        goto loc_5ca3f8;
        loc_5ca450: // loop header
        x25 = (int64_t)((x25 - 48));
        goto loc_5ca454;
        loc_5ca654:
        x8 = (int64_t)((((((int32_t)x25) & 1) != 0) ? 1 : (1 + 1)));
        x23 = (int64_t)((((((int32_t)x25) & 1) != 0) ? x23 : x26));
        x24 = (int64_t)(x20);
        goto loc_5ca630;
        loc_5ca66c:
        x8 = 2;
        goto loc_5ca630;
        loc_5ca6e8:
        auto call_176_1 = sub_5cc07c(x20, x23, x27);
        x0 = (int64_t)(call_176_1);
        goto loc_5ca6f8;
        // 0x5c98d0..0x5ca93c: 1051 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 34 stack-frame save/restore/adjust; 199 basic blocks (4 unwind)
    }

    // helper @ 0x5ca93c (2340 bytes, 585 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ca93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(v0_2)) ? v0_1 : v0_2));
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(v0_2);
        x25 = (int64_t)(*(uint8_t*)(arg1));
        x26 = (int64_t)(v0_1);
        if (x8 != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), x8);
            x22 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x22)) != 0) goto loc_5ca9e0;
        }
        x22 = (int64_t)((((uint64_t)(x23) >= (uint64_t)(x26)) ? ((int32_t)(((uint64_t)(x26) < (uint64_t)(x23)))) : (~0)));
        loc_5ca9e0:
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x26 = (int64_t)(v3_1);
        if ((((uint64_t)(x23) < (uint64_t)(x26)) ? x23 : x26) != 0) {
            auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x22) & (1ULL << 31)) != 0) goto loc_5caa44;
                loc_5caa24: // loop header
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5caaac;
                x0 = 0;
                goto loc_5cb204;
            }
        }
        x0 = (int64_t)((((uint64_t)(x26) >= (uint64_t)(x23)) ? ((int32_t)(((uint64_t)(x23) < (uint64_t)(x26)))) : (~0)));
        if ((((int32_t)x22) & (1ULL << 31)) == 0) goto loc_5caa24;
        loc_5caa44:
        if ((((int32_t)x0) & (1ULL << 31)) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)(arg0) = 0;
            local_18 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x23 = (int64_t)((arg0 + 0x18));
            x26 = (int64_t)((sp + 32));
            if (*(int64_t*)((char*)(arg0) + 0x28) == 0) goto loc_5cab74;
            *(int64_t*)((char*)(x8) + 0x10) = x26;
            *(int64_t*)((arg0 + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cab78;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            goto loc_5cab7c;
        }
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(arg0);
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        local_18 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)((arg0 + 0x18));
        x23 = (int64_t)((sp + 32));
        if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x23;
            *(int64_t*)((arg0 + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5caf10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            goto loc_5caf14;
        }
        loc_5caf10:
        *(uint16_t*)(arg0) = 0;
        loc_5caf14:
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)(arg2) = 0;
        sub_5c95e4(x19, *(int64_t*)((arg0 + 0x20)));
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((arg2 + 0x20));
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg2 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        x22 = (int64_t)((arg2 + 0x18));
        x25 = (int64_t)((arg2 + 0x20));
        if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5caf90;
            loc_5caf7c: // loop header
            *(uint16_t*)(arg2) = 0;
            goto loc_5caf9c;
        }
        *(int64_t*)(x19) = x21;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5caf7c;
        loc_5caf90:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        loc_5caf9c:
        sub_5c4644(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x22, *(int64_t*)((char*)(arg2) + 0x20));
        *(int64_t*)((char*)(arg2) + 0x18) = local_18;
        *(int64_t*)((char*)(arg2) + 0x20) = local_20;
        *(int64_t*)((char*)(arg2) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x25;
        }
        sub_5c95e4((sp + 24), /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_5cb014:
        x0 = 1;
        loc_5cb204:
        return x0;
        loc_5caaac:
        local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        local_18 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
        local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        local_28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x22 = (int64_t)((arg1 + 0x18));
        x26 = (int64_t)((sp + 32));
        if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x26;
            *(int64_t*)((arg1 + 0x20)) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = (arg1 + 0x20);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cabf0;
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            goto loc_5cabf4;
        }
        loc_5cabf0:
        *(uint16_t*)(arg1) = 0;
        loc_5cabf4:
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)(arg2) = 0;
        sub_5c95e4(x22, *(int64_t*)((arg1 + 0x20)));
        *(int64_t*)((char*)((arg1 + 0x20)) - 0x8) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((arg1 + 0x20)) = *(int64_t*)((arg2 + 0x20));
        *(int64_t*)((char*)((arg1 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg2 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x20)));
        x23 = (int64_t)((arg2 + 0x18));
        x25 = (int64_t)((arg1 + 0x20));
        x27 = (int64_t)((arg2 + 0x20));
        if (*(int64_t*)((char*)(x27) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x25;
            *(int64_t*)(x23) = x27;
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5cace4;
            loc_5cac60: // loop header
            *(uint16_t*)(arg2) = 0;
            goto loc_5cacf0;
        }
        *(int64_t*)(x22) = x25;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cac60;
        loc_5cace4:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        loc_5cacf0:
        sub_5c4644(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x23, *(int64_t*)((char*)(arg2) + 0x20));
        *(int64_t*)((char*)(arg2) + 0x18) = local_18;
        *(int64_t*)((char*)(arg2) + 0x20) = local_20;
        *(int64_t*)((char*)(arg2) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x27;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
        } else {
            *(int64_t*)(x23) = x27;
        }
        sub_5c95e4((sp + 24), /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v51_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v51_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(v51_1);
        x23 = (int64_t)(v51_2);
        if ((((uint64_t)(x20) < (uint64_t)(x23)) ? x20 : x23) != 0) {
            auto call_52_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_52_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5caea8;
                goto loc_5cb014;
            }
        }
        if ((uint64_t)(x23) < (uint64_t)(x20)) {
            loc_5caea8:
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)(arg0) = 0;
            local_18 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x20 = (int64_t)((arg0 + 0x18));
            x23 = (int64_t)((sp + 32));
            if (*(int64_t*)((char*)(arg0) + 0x28) == 0) goto loc_5cb094;
            *(int64_t*)((char*)(x8) + 0x10) = x23;
            *(int64_t*)((arg0 + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cb098;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            goto loc_5cb09c;
        }
        goto loc_5cb014;
        loc_5cab74:
        loc_5cab78:
        *(uint16_t*)(arg0) = 0;
        loc_5cab7c:
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        sub_5c95e4(x23, *(int64_t*)((arg0 + 0x20)));
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((arg1 + 0x18));
        *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((arg1 + 0x20));
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg1 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        x22 = (int64_t)((arg1 + 0x18));
        x25 = (int64_t)((arg1 + 0x20));
        if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_5cac74;
            loc_5cabe4: // loop header
            *(uint16_t*)(arg1) = 0;
            goto loc_5cac80;
        }
        *(int64_t*)(x23) = x21;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cabe4;
        loc_5cac74:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_5cac80:
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_10;
        *(__int128*)(arg1) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x22, *(int64_t*)((char*)(arg1) + 0x20));
        *(int64_t*)((char*)(arg1) + 0x18) = local_18;
        *(int64_t*)((char*)(arg1) + 0x20) = local_20;
        *(int64_t*)((char*)(arg1) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x25;
        }
        sub_5c95e4((sp + 24), /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v40_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v40_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(*(uint8_t*)(arg2));
        x21 = (int64_t)(v40_1);
        x23 = (int64_t)(v40_2);
        if ((((uint64_t)(x21) < (uint64_t)(x23)) ? x21 : x23) != 0) {
            auto call_41_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x0 = (int64_t)(call_41_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cadcc;
                goto loc_5cb014;
            }
        }
        if ((uint64_t)(x23) < (uint64_t)(x21)) {
            loc_5cadcc:
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            local_18 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            local_28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x23 = (int64_t)((sp + 32));
            if (*(int64_t*)((char*)(arg1) + 0x28) == 0) goto loc_5cb01c;
            *(int64_t*)((char*)(x8) + 0x10) = x23;
            *(int64_t*)((char*)(arg1) + 0x18) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cb020;
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            goto loc_5cb024;
        }
        goto loc_5cb014;
        loc_5cb01c:
        loc_5cb020:
        *(uint16_t*)(arg1) = 0;
        loc_5cb024:
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)(arg2) = 0;
        sub_5c95e4(x22, *(int64_t*)((char*)(arg1) + 0x20));
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((arg2 + 0x20));
        *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)((arg2 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x20)));
        x21 = (int64_t)((arg2 + 0x18));
        x26 = (int64_t)((arg2 + 0x20));
        if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x25;
            *(int64_t*)(x21) = x26;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5cb110;
            loc_5cb08c: // loop header
            *(uint16_t*)(arg2) = 0;
            goto loc_5cb11c;
        }
        *(int64_t*)(x22) = x25;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cb08c;
        loc_5cb110:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        loc_5cb11c:
        sub_5c4644(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x21, *(int64_t*)((char*)(arg2) + 0x20));
        *(int64_t*)((char*)(arg2) + 0x18) = local_18;
        *(int64_t*)((char*)(arg2) + 0x20) = local_20;
        *(int64_t*)((char*)(arg2) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x26;
            loc_5cb1c8:
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            goto loc_5cb1e4;
        }
        *(int64_t*)(x21) = x26;
        loc_5cb1e4:
        sub_5c95e4((sp + 24), /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = 2;
        goto loc_5cb204;
        loc_5cb094:
        loc_5cb098:
        *(uint16_t*)(arg0) = 0;
        loc_5cb09c:
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        sub_5c95e4(x20, *(int64_t*)((arg0 + 0x20)));
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_5cb174;
            loc_5cb0fc: // loop header
            *(uint16_t*)(arg1) = 0;
            goto loc_5cb180;
        }
        *(int64_t*)(x20) = x21;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cb0fc;
        loc_5cb174:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_5cb180:
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_10;
        *(__int128*)(arg1) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x22, *(int64_t*)((char*)(arg1) + 0x20));
        *(int64_t*)((char*)(arg1) + 0x18) = local_18;
        *(int64_t*)((char*)(arg1) + 0x20) = local_20;
        *(int64_t*)((char*)(arg1) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            goto loc_5cb1c8;
        }
        *(int64_t*)(x22) = x25;
        goto loc_5cb1e4;
        // 0x5ca93c..0x5cb260: 585 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 99 basic blocks (0 unwind)
    }

    // helper @ 0x5cb260 (1560 bytes, 390 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cb260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = sub_5ca93c(arg0, arg1, arg2, arg4);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x9 = (int64_t)(*(uint8_t*)(arg3));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(v0_2);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        x26 = (int64_t)(v0_3);
        if ((((uint64_t)(x23) < (uint64_t)(x26)) ? x23 : x26) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cb314;
                goto loc_5cb824;
            }
        }
        if ((uint64_t)(x26) < (uint64_t)(x23)) {
            loc_5cb314:
            local_20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg2);
            *(int64_t*)((char*)(arg2) + 0x8) = 0;
            *(int64_t*)((char*)(arg2) + 0x10) = 0;
            *(int64_t*)(arg2) = 0;
            local_28 = (int64_t)(*(int64_t*)((arg2 + 0x18)));
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            local_38 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            x23 = (int64_t)((arg2 + 0x18));
            x28 = (int64_t)(((char*)(&local_10) + 32));
            if (*(int64_t*)((char*)(arg2) + 0x28) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x28;
                *(int64_t*)((arg2 + 0x20)) = 0;
                *(int64_t*)((char*)(arg2) + 0x18) = (arg2 + 0x20);
                *(int64_t*)((char*)(arg2) + 0x28) = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cb37c;
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                goto loc_5cb380;
            }
            loc_5cb37c:
            *(uint16_t*)(arg2) = 0;
            loc_5cb380:
            sub_5c4644(arg2, 0);
            *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(arg2) = *(__int128*)(arg3);
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
            *(int64_t*)((char*)(arg3) + 0x10) = 0;
            *(int64_t*)(arg3) = 0;
            sub_5c95e4(x23, *(int64_t*)((arg2 + 0x20)));
            *(int64_t*)((char*)((arg2 + 0x20)) - 0x8) = *(int64_t*)((arg3 + 0x18));
            *(int64_t*)((arg2 + 0x20)) = *(int64_t*)((arg3 + 0x20));
            *(int64_t*)((char*)((arg2 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg3 + 0x20)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((arg3 + 0x20)));
            x25 = (int64_t)((arg3 + 0x18));
            x26 = (int64_t)((arg3 + 0x20));
            x27 = (int64_t)((arg2 + 0x20));
            if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x27;
                *(int64_t*)(x25) = x26;
                *(int64_t*)(x26) = 0;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_5cb400;
                loc_5cb3ec: // loop header
                *(uint16_t*)(arg3) = 0;
                goto loc_5cb40c;
            }
            *(int64_t*)(x23) = x27;
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_5cb3ec;
            loc_5cb400:
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
            loc_5cb40c:
            sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = local_20;
            *(__int128*)(arg3) = *(__int128*)(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            sub_5c95e4(x25, *(int64_t*)((char*)(arg3) + 0x20));
            *(int64_t*)((char*)(arg3) + 0x18) = local_28;
            *(int64_t*)((char*)(arg3) + 0x20) = local_30;
            *(int64_t*)((char*)(arg3) + 0x28) = local_38;
            x1 = (int64_t)(local_30);
            if (local_38 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x26;
                *(int64_t*)(x28) = 0;
                *(int64_t*)((char*)(x28) + 0x8) = 0;
            } else {
                *(int64_t*)(x25) = x26;
            }
            sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x24 = (int64_t)(v20_1);
            x25 = (int64_t)((((int32_t)x19) + 1));
            x26 = (int64_t)(v20_2);
            if ((((uint64_t)(x24) < (uint64_t)(x26)) ? x24 : x26) != 0) {
                auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x0 = (int64_t)(call_21_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cb4ec;
                    goto loc_5cb824;
                }
            }
            if ((uint64_t)(x26) < (uint64_t)(x24)) {
                loc_5cb4ec:
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg1);
                *(int64_t*)((char*)(arg1) + 0x8) = 0;
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
                *(int64_t*)(arg1) = 0;
                local_28 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
                local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                local_38 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                x24 = (int64_t)((arg1 + 0x18));
                x25 = (int64_t)(((char*)(&local_10) + 32));
                if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x25;
                    *(int64_t*)((arg1 + 0x20)) = 0;
                    *(int64_t*)((char*)(arg1) + 0x18) = (arg1 + 0x20);
                    *(int64_t*)((char*)(arg1) + 0x28) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cb554;
                    *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg1) + 0x8) = 0;
                    goto loc_5cb558;
                }
                loc_5cb554:
                *(uint16_t*)(arg1) = 0;
                loc_5cb558:
                sub_5c4644(arg1, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(arg1) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                *(int64_t*)((char*)(arg2) + 0x10) = 0;
                *(int64_t*)(arg2) = 0;
                sub_5c95e4(x24, *(int64_t*)((arg1 + 0x20)));
                *(int64_t*)((char*)((arg1 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg2) + 0x18);
                *(int64_t*)((arg1 + 0x20)) = *(int64_t*)((char*)(arg2) + 0x20);
                *(int64_t*)((char*)((arg1 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg2) + 0x28);
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                x28 = (int64_t)((arg1 + 0x20));
                if (*(int64_t*)((char*)(arg2) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x28;
                    *(int64_t*)(x23) = x27;
                    *(int64_t*)(x27) = 0;
                    *(int64_t*)((char*)(x27) + 0x8) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5cb5d0;
                    loc_5cb5bc: // loop header
                    *(uint16_t*)(arg2) = 0;
                    goto loc_5cb5dc;
                }
                *(int64_t*)(x24) = x28;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cb5bc;
                loc_5cb5d0:
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                loc_5cb5dc:
                sub_5c4644(arg2, 0);
                *(int64_t*)((char*)(arg2) + 0x10) = local_20;
                *(__int128*)(arg2) = *(__int128*)(&local_10);
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                sub_5c95e4(x23, *(int64_t*)((char*)(arg2) + 0x20));
                *(int64_t*)((char*)(arg2) + 0x18) = local_28;
                *(int64_t*)((char*)(arg2) + 0x20) = local_30;
                *(int64_t*)((char*)(arg2) + 0x28) = local_38;
                x1 = (int64_t)(local_30);
                if (local_38 != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x27;
                    *(int64_t*)(x25) = 0;
                    *(int64_t*)((char*)(x25) + 0x8) = 0;
                } else {
                    *(int64_t*)(x23) = x27;
                }
                sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto v40_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                auto v40_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)(*(uint8_t*)(arg1));
                x22 = (int64_t)(v40_1);
                x23 = (int64_t)(v40_2);
                x25 = (int64_t)((((int32_t)x19) + 2));
                if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                    auto call_41_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    x0 = (int64_t)(call_41_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cb6bc;
                        goto loc_5cb824;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x22)) {
                    loc_5cb6bc:
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg0);
                    *(int64_t*)((char*)(arg0) + 0x8) = 0;
                    *(int64_t*)((char*)(arg0) + 0x10) = 0;
                    *(int64_t*)(arg0) = 0;
                    local_28 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
                    local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    local_38 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    x22 = (int64_t)((arg0 + 0x18));
                    x23 = (int64_t)(((char*)(&local_10) + 32));
                    if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x23;
                        *(int64_t*)((arg0 + 0x20)) = 0;
                        *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
                        *(int64_t*)((char*)(arg0) + 0x28) = 0;
                        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cb724;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
                        *(int64_t*)((char*)(arg0) + 0x8) = 0;
                        goto loc_5cb728;
                    }
                    loc_5cb724:
                    *(uint16_t*)(arg0) = 0;
                    loc_5cb728:
                    sub_5c4644(arg0, 0);
                    *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                    *(__int128*)(arg0) = *(__int128*)(arg1);
                    *(int64_t*)((char*)(arg1) + 0x8) = 0;
                    *(int64_t*)((char*)(arg1) + 0x10) = 0;
                    *(int64_t*)(arg1) = 0;
                    sub_5c95e4(x22, *(int64_t*)((arg0 + 0x20)));
                    *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
                    *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((char*)(arg1) + 0x20);
                    *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                    x21 = (int64_t)((arg0 + 0x20));
                    if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x21;
                        *(int64_t*)(x24) = x28;
                        *(int64_t*)(x28) = 0;
                        *(int64_t*)((char*)(x28) + 0x8) = 0;
                        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_5cb79c;
                        loc_5cb788: // loop header
                        *(uint16_t*)(arg1) = 0;
                        goto loc_5cb7a8;
                    }
                    *(int64_t*)(x22) = x21;
                    if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cb788;
                    loc_5cb79c:
                    *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg1) + 0x8) = 0;
                    loc_5cb7a8:
                    sub_5c4644(arg1, 0);
                    *(int64_t*)((char*)(arg1) + 0x10) = local_20;
                    *(__int128*)(arg1) = *(__int128*)(&local_10);
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    sub_5c95e4(x24, *(int64_t*)((char*)(arg1) + 0x20));
                    *(int64_t*)((char*)(arg1) + 0x18) = local_28;
                    *(int64_t*)((char*)(arg1) + 0x20) = local_30;
                    *(int64_t*)((char*)(arg1) + 0x28) = local_38;
                    x1 = (int64_t)(local_30);
                    if (local_38 != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x28;
                        *(int64_t*)(x23) = 0;
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                    } else {
                        *(int64_t*)(x24) = x28;
                    }
                    sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x25 = (int64_t)((((int32_t)x19) + 3));
                }
            }
        }
        loc_5cb824:
        return ((int32_t)x25);
        // 0x5cb260..0x5cb878: 390 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 64 basic blocks (0 unwind)
    }

    // helper @ 0x5cb878 (2052 bytes, 513 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cb878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0;
        auto call_0_1 = sub_5cb260(arg0, arg1, arg2, arg3, arg5);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
        local_4 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        x8 = (int64_t)(*(uint8_t*)(arg3));
        x9 = (int64_t)(*(uint8_t*)(arg4));
        x19 = (int64_t)(v0_2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(v0_3);
        x25 = (int64_t)(arg4);
        x26 = (int64_t)(((int32_t)(call_0_1)));
        if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cb930;
                goto loc_5cc020;
            }
        }
        if ((uint64_t)(x24) < (uint64_t)(x19)) {
            loc_5cb930:
            local_20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg3);
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
            *(int64_t*)((char*)(arg3) + 0x10) = 0;
            *(int64_t*)(arg3) = 0;
            local_28 = (int64_t)(*(int64_t*)((arg3 + 0x18)));
            local_30 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            local_38 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            x24 = (int64_t)((arg3 + 0x18));
            x27 = (int64_t)(((char*)(&local_10) + 32));
            if (*(int64_t*)((char*)(arg3) + 0x28) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x27;
                *(int64_t*)((arg3 + 0x20)) = 0;
                *(int64_t*)((char*)(arg3) + 0x18) = (arg3 + 0x20);
                *(int64_t*)((char*)(arg3) + 0x28) = 0;
                if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_5cb998;
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
                goto loc_5cb99c;
            }
            loc_5cb998:
            *(uint16_t*)(arg3) = 0;
            loc_5cb99c:
            sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(arg3) = *(__int128*)(arg4);
            *(int64_t*)((char*)(arg4) + 0x8) = 0;
            *(int64_t*)((char*)(arg4) + 0x10) = 0;
            *(int64_t*)(arg4) = 0;
            sub_5c95e4(x24, *(int64_t*)((arg3 + 0x20)));
            *(int64_t*)((char*)((arg3 + 0x20)) - 0x8) = *(int64_t*)((arg4 + 0x18));
            *(int64_t*)((arg3 + 0x20)) = *(int64_t*)((arg4 + 0x20));
            *(int64_t*)((char*)((arg3 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg4 + 0x20)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((arg4 + 0x20)));
            x19 = (int64_t)((arg4 + 0x20));
            x26 = (int64_t)((arg4 + 0x18));
            x28 = (int64_t)((arg3 + 0x20));
            if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x28;
                *(int64_t*)(x26) = x19;
                *(int64_t*)(x19) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) goto loc_5cba1c;
                loc_5cba08: // loop header
                *(uint16_t*)(arg4) = 0;
                goto loc_5cba28;
            }
            *(int64_t*)(x24) = x28;
            if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) goto loc_5cba08;
            loc_5cba1c:
            *(uint8_t*)(*(int64_t*)((char*)(arg4) + 0x10)) = 0;
            *(int64_t*)((char*)(arg4) + 0x8) = 0;
            loc_5cba28:
            sub_5c4644(arg4, 0);
            *(int64_t*)((char*)(arg4) + 0x10) = local_20;
            *(__int128*)(arg4) = *(__int128*)(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            sub_5c95e4(x26, *(int64_t*)((char*)(arg4) + 0x20));
            *(int64_t*)((char*)(arg4) + 0x18) = local_28;
            *(int64_t*)((char*)(arg4) + 0x20) = local_30;
            *(int64_t*)((char*)(arg4) + 0x28) = local_38;
            x1 = (int64_t)(local_30);
            if (local_38 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x19;
                *(int64_t*)(x27) = 0;
                *(int64_t*)((char*)(x27) + 0x8) = 0;
            } else {
                *(int64_t*)(x26) = x19;
            }
            sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            x9 = (int64_t)(*(uint8_t*)(arg3));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            x26 = (int64_t)((((int32_t)(local_4)) + 1));
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) != 0) {
                auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
                x0 = (int64_t)(call_21_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cbb0c;
                    goto loc_5cc020;
                }
            }
            if ((uint64_t)(x25) < (uint64_t)(x19)) {
                loc_5cbb0c:
                local_20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                *(int64_t*)((char*)(arg2) + 0x10) = 0;
                *(int64_t*)(arg2) = 0;
                local_28 = (int64_t)(*(int64_t*)((arg2 + 0x18)));
                local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                local_38 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                x25 = (int64_t)((arg2 + 0x18));
                x26 = (int64_t)(((char*)(&local_10) + 32));
                if (*(int64_t*)((char*)(arg2) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x26;
                    *(int64_t*)((arg2 + 0x20)) = 0;
                    *(int64_t*)((char*)(arg2) + 0x18) = (arg2 + 0x20);
                    *(int64_t*)((char*)(arg2) + 0x28) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cbb74;
                    *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg2) + 0x8) = 0;
                    goto loc_5cbb78;
                }
                loc_5cbb74:
                *(uint16_t*)(arg2) = 0;
                loc_5cbb78:
                sub_5c4644(arg2, 0);
                *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(arg2) = *(__int128*)(arg3);
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
                *(int64_t*)((char*)(arg3) + 0x10) = 0;
                *(int64_t*)(arg3) = 0;
                sub_5c95e4(x25, *(int64_t*)((arg2 + 0x20)));
                *(int64_t*)((char*)((arg2 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg3) + 0x18);
                *(int64_t*)((arg2 + 0x20)) = *(int64_t*)((char*)(arg3) + 0x20);
                *(int64_t*)((char*)((arg2 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg3) + 0x28);
                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                x27 = (int64_t)((arg2 + 0x20));
                if (*(int64_t*)((char*)(arg3) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x27;
                    *(int64_t*)(x24) = x28;
                    *(int64_t*)(x28) = 0;
                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_5cbbf0;
                    loc_5cbbdc: // loop header
                    *(uint16_t*)(arg3) = 0;
                    goto loc_5cbbfc;
                }
                *(int64_t*)(x25) = x27;
                if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_5cbbdc;
                loc_5cbbf0:
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
                loc_5cbbfc:
                sub_5c4644(arg3, 0);
                *(int64_t*)((char*)(arg3) + 0x10) = local_20;
                *(__int128*)(arg3) = *(__int128*)(&local_10);
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                sub_5c95e4(x24, *(int64_t*)((char*)(arg3) + 0x20));
                *(int64_t*)((char*)(arg3) + 0x18) = local_28;
                *(int64_t*)((char*)(arg3) + 0x20) = local_30;
                *(int64_t*)((char*)(arg3) + 0x28) = local_38;
                x1 = (int64_t)(local_30);
                if (local_38 != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x28;
                    *(int64_t*)(x26) = 0;
                    *(int64_t*)((char*)(x26) + 0x8) = 0;
                } else {
                    *(int64_t*)(x24) = x28;
                }
                sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto v40_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto v40_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x9 = (int64_t)(*(uint8_t*)(arg2));
                x19 = (int64_t)(v40_1);
                x23 = (int64_t)(v40_2);
                x26 = (int64_t)((((int32_t)(local_4)) + 2));
                if ((((uint64_t)(x19) < (uint64_t)(x23)) ? x19 : x23) != 0) {
                    auto call_41_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x0 = (int64_t)(call_41_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cbce0;
                        goto loc_5cc020;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x19)) {
                    loc_5cbce0:
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                    *(int64_t*)((char*)(arg1) + 0x8) = 0;
                    *(int64_t*)((char*)(arg1) + 0x10) = 0;
                    *(int64_t*)(arg1) = 0;
                    local_28 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
                    local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                    local_38 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                    x23 = (int64_t)((arg1 + 0x18));
                    x26 = (int64_t)(((char*)(&local_10) + 32));
                    if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x26;
                        *(int64_t*)((arg1 + 0x20)) = 0;
                        *(int64_t*)((char*)(arg1) + 0x18) = (arg1 + 0x20);
                        *(int64_t*)((char*)(arg1) + 0x28) = 0;
                        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cbd48;
                        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                        *(int64_t*)((char*)(arg1) + 0x8) = 0;
                        goto loc_5cbd4c;
                    }
                    loc_5cbd48:
                    *(uint16_t*)(arg1) = 0;
                    loc_5cbd4c:
                    sub_5c4644(arg1, 0);
                    *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                    *(__int128*)(arg1) = *(__int128*)(arg2);
                    *(int64_t*)((char*)(arg2) + 0x8) = 0;
                    *(int64_t*)((char*)(arg2) + 0x10) = 0;
                    *(int64_t*)(arg2) = 0;
                    sub_5c95e4(x23, *(int64_t*)((arg1 + 0x20)));
                    *(int64_t*)((char*)((arg1 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg2) + 0x18);
                    *(int64_t*)((arg1 + 0x20)) = *(int64_t*)((char*)(arg2) + 0x20);
                    *(int64_t*)((char*)((arg1 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg2) + 0x28);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                    x24 = (int64_t)((arg1 + 0x20));
                    if (*(int64_t*)((char*)(arg2) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x24;
                        *(int64_t*)(x25) = x27;
                        *(int64_t*)(x27) = 0;
                        *(int64_t*)((char*)(x27) + 0x8) = 0;
                        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5cbdc4;
                        loc_5cbdb0: // loop header
                        *(uint16_t*)(arg2) = 0;
                        goto loc_5cbdd0;
                    }
                    *(int64_t*)(x23) = x24;
                    if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cbdb0;
                    loc_5cbdc4:
                    *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg2) + 0x8) = 0;
                    loc_5cbdd0:
                    sub_5c4644(arg2, 0);
                    *(int64_t*)((char*)(arg2) + 0x10) = local_20;
                    *(__int128*)(arg2) = *(__int128*)(&local_10);
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    sub_5c95e4(x25, *(int64_t*)((char*)(arg2) + 0x20));
                    *(int64_t*)((char*)(arg2) + 0x18) = local_28;
                    *(int64_t*)((char*)(arg2) + 0x20) = local_30;
                    *(int64_t*)((char*)(arg2) + 0x28) = local_38;
                    x1 = (int64_t)(local_30);
                    if (local_38 != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x27;
                        *(int64_t*)(x26) = 0;
                        *(int64_t*)((char*)(x26) + 0x8) = 0;
                    } else {
                        *(int64_t*)(x25) = x27;
                    }
                    sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    auto v60_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v60_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(arg0));
                    x9 = (int64_t)(*(uint8_t*)(arg1));
                    x19 = (int64_t)(v60_1);
                    x22 = (int64_t)(v60_2);
                    x26 = (int64_t)((((int32_t)(local_4)) + 3));
                    if ((((uint64_t)(x19) < (uint64_t)(x22)) ? x19 : x22) != 0) {
                        auto call_61_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        x0 = (int64_t)(call_61_1);
                        if (((int32_t)(x0)) != 0) {
                            if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cbeb4;
                            goto loc_5cc020;
                        }
                    }
                    if ((uint64_t)(x22) < (uint64_t)(x19)) {
                        loc_5cbeb4:
                        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                        *(__int128*)(&local_10) = *(__int128*)(arg0);
                        *(int64_t*)((char*)(arg0) + 0x8) = 0;
                        *(int64_t*)((char*)(arg0) + 0x10) = 0;
                        *(int64_t*)(arg0) = 0;
                        local_28 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
                        local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        local_38 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        x22 = (int64_t)((arg0 + 0x18));
                        x25 = (int64_t)(((char*)(&local_10) + 32));
                        if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
                            *(int64_t*)((char*)(x8) + 0x10) = x25;
                            *(int64_t*)((arg0 + 0x20)) = 0;
                            *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
                            *(int64_t*)((char*)(arg0) + 0x28) = 0;
                            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cbf1c;
                            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
                            *(int64_t*)((char*)(arg0) + 0x8) = 0;
                            goto loc_5cbf20;
                        }
                        loc_5cbf1c:
                        *(uint16_t*)(arg0) = 0;
                        loc_5cbf20:
                        sub_5c4644(arg0, 0);
                        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                        *(__int128*)(arg0) = *(__int128*)(arg1);
                        *(int64_t*)((char*)(arg1) + 0x8) = 0;
                        *(int64_t*)((char*)(arg1) + 0x10) = 0;
                        *(int64_t*)(arg1) = 0;
                        sub_5c95e4(x22, *(int64_t*)((arg0 + 0x20)));
                        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
                        *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((char*)(arg1) + 0x20);
                        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                        x21 = (int64_t)((arg0 + 0x20));
                        if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                            *(int64_t*)((char*)(x8) + 0x10) = x21;
                            *(int64_t*)(x23) = x24;
                            *(int64_t*)(x24) = 0;
                            *(int64_t*)((char*)(x24) + 0x8) = 0;
                            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_5cbf94;
                            loc_5cbf80: // loop header
                            *(uint16_t*)(arg1) = 0;
                            goto loc_5cbfa0;
                        }
                        *(int64_t*)(x22) = x21;
                        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cbf80;
                        loc_5cbf94:
                        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                        *(int64_t*)((char*)(arg1) + 0x8) = 0;
                        loc_5cbfa0:
                        sub_5c4644(arg1, 0);
                        *(int64_t*)((char*)(arg1) + 0x10) = local_20;
                        *(__int128*)(arg1) = *(__int128*)(&local_10);
                        local_18 = 0;
                        local_20 = 0;
                        local_10 = 0;
                        sub_5c95e4(x23, *(int64_t*)((char*)(arg1) + 0x20));
                        *(int64_t*)((char*)(arg1) + 0x18) = local_28;
                        *(int64_t*)((char*)(arg1) + 0x20) = local_30;
                        *(int64_t*)((char*)(arg1) + 0x28) = local_38;
                        x1 = (int64_t)(local_30);
                        if (local_38 != 0) {
                            *(int64_t*)((char*)(x1) + 0x10) = x24;
                            *(int64_t*)(x25) = 0;
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                        } else {
                            *(int64_t*)(x23) = x24;
                        }
                        sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                        x26 = (int64_t)((((int32_t)(local_4)) + 4));
                    }
                }
            }
        }
        loc_5cc020:
        return ((int32_t)x26);
        // 0x5cb878..0x5cc07c: 513 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 84 basic blocks (0 unwind)
    }

    // helper @ 0x5cc07c (844 bytes, 211 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cc07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_5ca93c(arg0, (arg0 + 48), (arg0 + 96), arg2);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 96));
        x24 = (int64_t)((arg0 + 144));
        if (x24 != arg1) {
            local_8 = (int64_t)(((char*)(&local_10) + 24));
            x25 = 0;
            x26 = (int64_t)(((char*)(&local_10) + 32));
            x27 = (int64_t)((&local_10 | 1));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(*(uint8_t*)(x24));
                x21 = (int64_t)(v2_1);
                x28 = (int64_t)(v2_2);
                if ((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc150;
                        goto loc_5cc378;
                    }
                }
                if ((uint64_t)(x28) < (uint64_t)(x21)) {
                    loc_5cc150:
                    local_20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x24);
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    local_28 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                    local_30 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                    local_38 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                    if (*(int64_t*)((char*)(x24) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x26;
                        *(int64_t*)((x24 + 0x20)) = 0;
                        *(int64_t*)((char*)((x24 + 0x20)) - 0x8) = (x24 + 0x20);
                        *(int64_t*)((char*)((x24 + 0x20)) + 0x8) = 0;
                    } else {
                    }
                    x8 = (int64_t)(x25);
                    loc_5cc19c: // loop header
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)((arg0 + x8));
                    x22 = (int64_t)(((arg0 + prev_x8_11) + 0x90));
                    x28 = (int64_t)(prev_x8_11);
                    if ((((int32_t)(*(uint8_t*)((x28 + 0x90)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) + 0x91) = 0;
                        *(uint8_t*)(x22) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) + 0xa0)) = 0;
                        *(int64_t*)((char*)(x8) + 0x98) = 0;
                    }
                    sub_5c4644(x22, 0);
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg0 + x28)) + 0x70);
                    *(__int128*)(x22) = *(__int128*)((char*)((arg0 + x28)) + 0x60);
                    *(int64_t*)((char*)((arg0 + x28)) + 0x60) = 0;
                    *(int64_t*)((char*)((arg0 + x28)) + 0x68) = 0;
                    *(int64_t*)((char*)((arg0 + x28)) + 0x70) = 0;
                    sub_5c95e4(((arg0 + x28) + 168), *(int64_t*)(((arg0 + x28) + 0xb0)));
                    *(int64_t*)((char*)((arg0 + x28)) + 0xa8) = *(int64_t*)((char*)(((arg0 + x28) + 0x80)) - 0x8);
                    *(int64_t*)(((arg0 + x28) + 0xb0)) = *(int64_t*)(((arg0 + x28) + 0x80));
                    *(int64_t*)((char*)(((arg0 + x28) + 0x80)) + 0x38) = *(int64_t*)((char*)(((arg0 + x28) + 0x80)) + 0x8);
                    x8 = (int64_t)(((arg0 + x28) + 0x80));
                    x9 = (int64_t)(*(int64_t*)(((arg0 + x28) + 0x80)));
                    x21 = (int64_t)((arg0 + x28));
                    x22 = (int64_t)(((arg0 + x28) + 0xb0));
                    if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                        *(int64_t*)((char*)(x9) + 0x10) = x22;
                        *(int64_t*)((char*)(x21) + 0x80) = 0;
                        *(int64_t*)((char*)(x21) + 0x88) = 0;
                        *(int64_t*)((char*)(x21) + 0x78) = x8;
                        if (x28 != -96) goto loc_5cc244;
                        goto loc_5cc2d0;
                    }
                    *(int64_t*)((char*)(x21) + 0xa8) = x22;
                    if (x28 != -96) {
                        loc_5cc244:
                        auto v18_1 = (((((int32_t)(*(uint8_t*)((char*)((arg0 + x28)) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg0 + x28)) + 0x30)) >> 1) : *(int64_t*)((char*)((arg0 + x28)) + 0x38));
                        auto v18_2 = (((uint64_t)(v18_1) < (uint64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18))) ? v18_1 : ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        x8 = (int64_t)((arg0 + x28));
                        x9 = (int64_t)(*(uint8_t*)((char*)((arg0 + x28)) + 0x30));
                        x10 = (int64_t)(local_10);
                        x21 = (int64_t)(v18_1);
                        x22 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        if (v18_2 != 0) {
                            auto call_19_1 = memcmp@plt((((((int32_t)x10) & 1) == 0) ? x27 : local_20), (((((int32_t)x9) & 1) == 0) ? (x8 + 49) : *(int64_t*)((char*)(x8) + 0x40)));
                            x0 = (int64_t)(call_19_1);
                            if (((int32_t)(x0)) != 0) {
                                x8 = (int64_t)((x28 - 48));
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc19c;
                                goto loc_5cc2c4;
                            }
                        }
                        x8 = (int64_t)((x28 - 48));
                        if ((((int32_t)((((uint64_t)(x22) >= (uint64_t)(x21)) ? ((int32_t)(((uint64_t)(x21) < (uint64_t)(x22)))) : (~0)))) & (1ULL << 31)) != 0) goto loc_5cc19c;
                        loc_5cc2c4:
                        x0 = (int64_t)(((arg0 + x8) + 144));
                        goto loc_5cc2d4;
                    }
                    loc_5cc2d0:
                    x0 = (int64_t)(arg0);
                    loc_5cc2d4:
                    x21 = (int64_t)(((arg0 + x28) + 0x60));
                    x22 = (int64_t)((arg0 + x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint8_t*)((char*)(x0) + 0x1) = 0;
                        *(uint8_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x0) + 0x10)) = 0;
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                    }
                    sub_5c4644(x0, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = local_20;
                    *(__int128*)(x21) = *(__int128*)(&local_10);
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    sub_5c95e4(((arg0 + x28) + 120), *(int64_t*)((char*)((arg0 + x28)) + 0x80));
                    *(int64_t*)((char*)(x22) + 0x78) = local_28;
                    *(int64_t*)((char*)(x22) + 0x80) = local_30;
                    *(int64_t*)((char*)(x22) + 0x88) = local_38;
                    x8 = (int64_t)(local_30);
                    x21 = (int64_t)((arg0 + x28));
                    x28 = (int64_t)((x22 + 128));
                    if (local_38 != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x28;
                        *(int64_t*)(x26) = 0;
                        *(int64_t*)((char*)(x26) + 0x8) = 0;
                    } else {
                        *(int64_t*)((char*)(x21) + 0x78) = x28;
                    }
                    auto call_31_1 = sub_5c95e4(local_8);
                    x0 = (int64_t)(call_31_1);
                    if (((local_10) & 1) != 0) {
                        auto call_32_1 = operator_delete@plt(local_20);
                        x0 = (int64_t)(call_32_1);
                    }
                }
                loc_5cc378:
                x22 = (int64_t)(x24);
                x24 = (int64_t)((x24 + 48));
                x25 = (int64_t)((x25 + 48));
            } while ((x22 + 48) != arg1);
        }
        return x0;
        // 0x5cc07c..0x5cc3c8: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x5cc3c8 (1520 bytes, 380 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cc3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_c = 0;
        x8 = (int64_t)(arg2);
        x9 = (int64_t)((((int64_t)((arg1 - arg0)) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(x9) <= (uint64_t)(5)) {
            x23 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b8e088) + (x9 << 2)) + g_data_0x1b8e088)))))) { // jump table @ 0x1b8e088
                case 0: case 1: goto loc_5cc970;
                case 2: goto loc_5cc434;
                case 3: goto loc_5cc494;
                case 4: goto loc_5cc7dc;
                case 5: goto loc_5cc4ac;
                default: goto loc_5cc4cc;
            }
            loc_5cc970:
            return ((int32_t)x23);
        }
        loc_5cc4cc:
        sub_5ca93c(arg0, (arg0 + 48), (arg0 + 96), x8);
        x8 = (int64_t)((arg0 + 144));
        x21 = (int64_t)((arg0 + 96));
        if (x8 != arg1) {
            local_c = 0;
            local_0 = (int64_t)(((char*)(&local_10) + 24));
            x25 = 0;
            x27 = (int64_t)(((char*)(&local_10) + 32));
            x28 = (int64_t)((&local_10 | 1));
            do {
                auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                auto v10_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                int64_t prev_x8_10 = x8;
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(x21);
                x10 = (int64_t)(*(uint8_t*)(prev_x8_10));
                x21 = (int64_t)(prev_x8_10);
                x22 = (int64_t)(v10_1);
                x23 = (int64_t)(v10_2);
                if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                    auto call_11_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x10) : (x9 + 1)));
                    x0 = (int64_t)(call_11_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc578;
                        goto loc_5cc7c4;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x22)) {
                    loc_5cc578:
                    local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x21);
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    local_28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    local_38 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    if (*(int64_t*)((char*)(x21) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x27;
                        *(int64_t*)((x21 + 0x20)) = 0;
                        *(int64_t*)((char*)((x21 + 0x20)) - 0x8) = (x21 + 0x20);
                        *(int64_t*)((char*)((x21 + 0x20)) + 0x8) = 0;
                    } else {
                    }
                    x8 = (int64_t)(x25);
                    loc_5cc5c4: // loop header
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((arg0 + x8));
                    x22 = (int64_t)(prev_x8_19);
                    x23 = (int64_t)(((arg0 + prev_x8_19) + 0x90));
                    if ((((int32_t)(*(uint8_t*)((x22 + 0x90)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) + 0x91) = 0;
                        *(uint8_t*)(x23) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) + 0xa0)) = 0;
                        *(int64_t*)((char*)(x8) + 0x98) = 0;
                    }
                    sub_5c4644(x23, 0);
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg0 + x22)) + 0x70);
                    *(__int128*)(x23) = *(__int128*)((char*)((arg0 + x22)) + 0x60);
                    *(int64_t*)((char*)((arg0 + x22)) + 0x60) = 0;
                    *(int64_t*)((char*)((arg0 + x22)) + 0x68) = 0;
                    *(int64_t*)((char*)((arg0 + x22)) + 0x70) = 0;
                    sub_5c95e4(((arg0 + x22) + 168), *(int64_t*)(((arg0 + x22) + 0xb0)));
                    *(int64_t*)((char*)((arg0 + x22)) + 0xa8) = *(int64_t*)((char*)(((arg0 + x22) + 0x80)) - 0x8);
                    *(int64_t*)(((arg0 + x22) + 0xb0)) = *(int64_t*)(((arg0 + x22) + 0x80));
                    *(int64_t*)((char*)(((arg0 + x22) + 0x80)) + 0x38) = *(int64_t*)((char*)(((arg0 + x22) + 0x80)) + 0x8);
                    x8 = (int64_t)(((arg0 + x22) + 0x80));
                    x9 = (int64_t)(*(int64_t*)(((arg0 + x22) + 0x80)));
                    x23 = (int64_t)(((arg0 + x22) + 0xb0));
                    x26 = (int64_t)((arg0 + x22));
                    if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                        *(int64_t*)((char*)(x9) + 0x10) = x23;
                        *(int64_t*)((char*)(x26) + 0x80) = 0;
                        *(int64_t*)((char*)(x26) + 0x88) = 0;
                        *(int64_t*)((char*)(x26) + 0x78) = x8;
                        if (x22 != -96) goto loc_5cc66c;
                        goto loc_5cc6f8;
                    }
                    *(int64_t*)((char*)(x26) + 0xa8) = x23;
                    if (x22 != -96) {
                        loc_5cc66c:
                        auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)((arg0 + x22)) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg0 + x22)) + 0x30)) >> 1) : *(int64_t*)((char*)((arg0 + x22)) + 0x38));
                        auto v26_2 = (((uint64_t)(v26_1) < (uint64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18))) ? v26_1 : ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        x8 = (int64_t)((arg0 + x22));
                        x9 = (int64_t)(*(uint8_t*)((char*)((arg0 + x22)) + 0x30));
                        x10 = (int64_t)(local_10);
                        x23 = (int64_t)(v26_1);
                        x26 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        if (v26_2 != 0) {
                            auto call_27_1 = memcmp@plt((((((int32_t)x10) & 1) == 0) ? x28 : local_20), (((((int32_t)x9) & 1) == 0) ? (x8 + 49) : *(int64_t*)((char*)(x8) + 0x40)));
                            x0 = (int64_t)(call_27_1);
                            if (((int32_t)(x0)) != 0) {
                                x8 = (int64_t)((x22 - 48));
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc5c4;
                                goto loc_5cc6ec;
                            }
                        }
                        x8 = (int64_t)((x22 - 48));
                        if ((((int32_t)((((uint64_t)(x26) >= (uint64_t)(x23)) ? ((int32_t)(((uint64_t)(x23) < (uint64_t)(x26)))) : (~0)))) & (1ULL << 31)) != 0) goto loc_5cc5c4;
                        loc_5cc6ec:
                        x0 = (int64_t)(((arg0 + x8) + 144));
                        goto loc_5cc6fc;
                    }
                    loc_5cc6f8:
                    x0 = (int64_t)(arg0);
                    loc_5cc6fc:
                    x23 = (int64_t)((arg0 + x22));
                    x26 = (int64_t)(((arg0 + x22) + 0x60));
                    if ((((int32_t)(*(uint8_t*)((x23 + 0x60)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x0) + 0x1) = 0;
                        *(uint8_t*)(x26) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x0) + 0x10)) = 0;
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                    }
                    sub_5c4644(x0, 0);
                    *(int64_t*)((char*)(x26) + 0x10) = local_20;
                    *(__int128*)(x26) = *(__int128*)(&local_10);
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    sub_5c95e4(((arg0 + x22) + 120), *(int64_t*)((char*)((arg0 + x22)) + 0x80));
                    *(int64_t*)((char*)(x23) + 0x78) = local_28;
                    *(int64_t*)((char*)(x23) + 0x80) = local_30;
                    *(int64_t*)((char*)(x23) + 0x88) = local_38;
                    x8 = (int64_t)(local_30);
                    x22 = (int64_t)((arg0 + x22));
                    x26 = (int64_t)((x23 + 128));
                    if (local_38 != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x26;
                        *(int64_t*)(x27) = 0;
                        *(int64_t*)((char*)(x27) + 0x8) = 0;
                    } else {
                        *(int64_t*)((char*)(x22) + 0x78) = x26;
                    }
                    local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) + 1))));
                    sub_5c95e4(local_0);
                    x23 = (int64_t)(((x21 + 48) == arg1));
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    if (((int32_t)(local_c)) == 8) goto loc_5cc970;
                }
                loc_5cc7c4:
                x8 = (int64_t)((x21 + 48));
                x23 = 1;
                x25 = (int64_t)((x25 + 48));
            } while (x8 != arg1);
            goto loc_5cc970;
        }
        loc_5cc96c:
        x23 = 1;
        goto loc_5cc970;
        loc_5cc434:
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v2_2 = (((((int32_t)(*(uint8_t*)((arg1 - 0x30)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 - 0x30))) >> 1) : *(int64_t*)((char*)((arg1 - 0x30)) + 0x8));
        x8 = (int64_t)(*(uint8_t*)((arg1 - 0x30)));
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x21 = (int64_t)((arg1 - 0x30));
        x22 = (int64_t)(v2_1);
        x23 = (int64_t)(v2_2);
        if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
            auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) - 0x20) : (x21 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc800;
                goto loc_5cc96c;
            }
        }
        if ((uint64_t)(x23) < (uint64_t)(x22)) {
            loc_5cc800:
            local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg0);
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)(arg0) = 0;
            local_28 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            local_38 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x22 = (int64_t)((arg0 + 0x18));
            x25 = (int64_t)(((char*)(&local_10) + 32));
            if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x25;
                *(int64_t*)((arg0 + 0x20)) = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
                *(int64_t*)((char*)(arg0) + 0x28) = 0;
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cc868;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                goto loc_5cc86c;
            }
            loc_5cc868:
            *(uint16_t*)(arg0) = 0;
            loc_5cc86c:
            sub_5c4644(arg0, 0);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x21);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            sub_5c95e4(x22, *(int64_t*)((arg0 + 0x20)));
            *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((arg1 - 0x18));
            *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((arg1 - 0x10));
            *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg1 - 0x10)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((arg1 - 0x10)));
            x20 = (int64_t)((arg0 + 0x20));
            x23 = (int64_t)((arg1 - 0x18));
            x26 = (int64_t)((arg1 - 0x10));
            if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x20;
                *(int64_t*)(x23) = x26;
                *(int64_t*)(x26) = 0;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_5cc8e8;
                loc_5cc8d4: // loop header
                *(uint16_t*)(x21) = 0;
                goto loc_5cc8f4;
            }
            *(int64_t*)(x22) = x20;
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_5cc8d4;
            loc_5cc8e8:
            *(uint8_t*)(*(int64_t*)((char*)(arg1) - 0x20)) = 0;
            *(int64_t*)((char*)(arg1) - 0x28) = 0;
            loc_5cc8f4:
            sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_20;
            *(__int128*)(x21) = *(__int128*)(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            sub_5c95e4(x23, *(int64_t*)((char*)(arg1) - 0x10));
            *(int64_t*)((char*)(arg1) - 0x18) = local_28;
            *(int64_t*)((char*)(arg1) - 0x10) = local_30;
            *(int64_t*)((char*)(arg1) - 0x8) = local_38;
            x1 = (int64_t)(local_30);
            if (local_38 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x26;
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
            } else {
                *(int64_t*)(x23) = x26;
            }
            sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        goto loc_5cc96c;
        loc_5cc494:
        sub_5ca93c(arg0, (arg0 + 48), (arg1 - 48), x8);
        goto loc_5cc96c;
        loc_5cc4ac:
        sub_5cb878(arg0, (arg0 + 48), (arg0 + 96), (arg0 + 144), (arg1 - 48), x8);
        goto loc_5cc96c;
        loc_5cc7dc:
        sub_5cb260(arg0, (arg0 + 48), (arg0 + 96), (arg1 - 48), x8);
        goto loc_5cc96c;
        // 0x5cc3c8..0x5cc9b8: 380 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 65 basic blocks (0 unwind)
    }

    // helper @ 0x5ccad0 (480 bytes, 120 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ccad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x555555555555555;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_5ccca0;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_5ccb54: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)((x0 + (x22 * 48))) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x22 * 48)));
            x9 = 48;
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x11 = (int64_t)(((x0 + (x22 * 48)) + 32));
            if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                *(int64_t*)((char*)(x10) + 0x10) = x11;
                *(int64_t*)((arg1 + 0x20)) = 0;
                *(int64_t*)((char*)((arg1 + 0x20)) - 0x8) = (arg1 + 0x20);
                *(int64_t*)((char*)((arg1 + 0x20)) + 0x8) = 0;
            } else {
                *(int64_t*)((x8 + 24)) = x11;
            }
            x9 = (int64_t)((x0 + (x21 * x9)));
            x10 = (int64_t)((x8 + 48));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = *(int64_t*)((char*)((x12 + x11)) - 0x20);
                    *(__int128*)((char*)((x8 + x11)) - 0x30) = *(__int128*)((char*)((x12 + x11)) - 0x30);
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = *(int64_t*)((char*)((x12 + x11)) - 0x10);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    x14 = (int64_t)((x12 + x11));
                    x15 = (int64_t)((x8 + x11));
                    x16 = (int64_t)(*(int64_t*)((char*)((x12 + x11)) - 0x10));
                    x17 = (int64_t)(((x8 + x11) - 16));
                    if (*(int64_t*)((char*)(x14) - 0x8) != 0) {
                        *(int64_t*)((char*)(x16) + 0x10) = x17;
                        *(int64_t*)((x14 - 0x10)) = 0;
                        *(int64_t*)((char*)((x14 - 0x10)) - 0x8) = (x14 - 0x10);
                        *(int64_t*)((char*)((x14 - 0x10)) + 0x8) = 0;
                    } else {
                        *(int64_t*)((char*)(x15) - 0x18) = x17;
                    }
                    x11 = (int64_t)((x11 - 48));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_5ccc3c;
            }
            x20 = (int64_t)(x22);
            loc_5ccc3c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                x19 = (int64_t)(x22);
                do {
                    auto call_17_1 = sub_5c95e4((x22 - 24), *(int64_t*)((char*)(x22) - 0x10));
                    x0 = (int64_t)(call_17_1);
                    x19 = (int64_t)((x19 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x20));
                        x0 = (int64_t)(call_18_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5ccca0:
        x0 = 0;
        goto loc_5ccb54;
        // 0x5ccad0..0x5cccb0: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x87cfd8 (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87cfd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x40));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x40)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_87d080;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_87d05c;
                goto loc_87d06c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_87d05c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_87d06c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_87d080:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x87cfd8..0x87d088: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9dc3b4 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9dc3b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_9debc0(g_data_0x2576048, this->ptr_20, arg1);
        return (((int32_t)(call_0_1)) & 255);
        // 0x9dc3b4..0x9dc3e4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9debc0 (500 bytes, 125 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9debc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_9e166c(arg0, (*(int64_t*)((char*)(arg1) + 0x68) + 104));
        x8 = (int64_t)(call_0_1);
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x68) + 104));
        if ((arg0 + 8) == x8) {
            local_8 = 0;
            local_10 = 0;
            auto call_1_1 = sub_9e177c(arg0, &local_28, x22, /* sret_x8= */ sp);
            x23 = (int64_t)(call_1_1);
            x25 = (int64_t)((sp + 8));
            x26 = (int64_t)(*(int64_t*)(call_1_1));
            if (*(int64_t*)(x23) == 0) {
                sub_9e1894(arg0, g_data_0x1bc2a8d, &local_20, &local_18, /* sret_x8= */ &local_30);
                *(int64_t*)(local_30) = 0;
                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                *(int64_t*)((char*)(local_30) + 0x10) = local_28;
                *(int64_t*)(x23) = local_30;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            sub_9e1260(((x26 + 0x40) - 8), *(int64_t*)((x26 + 0x40)));
            *(int64_t*)((char*)((x26 + 0x40)) - 0x8) = local_0;
            *(int64_t*)((x26 + 0x40)) = local_8;
            *(int64_t*)((char*)((x26 + 0x40)) + 0x8) = local_10;
            x1 = (int64_t)(local_8);
            x23 = (int64_t)(((x26 + 0x40) - 8));
            x26 = (int64_t)((x26 + 0x40));
            if (local_10 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x26;
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
            } else {
                *(int64_t*)(x23) = x26;
            }
            sub_9e1260(sp);
            auto call_8_2 = sub_9e177c(arg0, sp, x22);
            x8 = (int64_t)(*(int64_t*)(call_8_2));
            x22 = (int64_t)(call_8_2);
            if (x8 == 0) {
                sub_9e1894(arg0, g_data_0x1bc2a8d, &local_28, &local_20, /* sret_x8= */ &local_30);
                *(int64_t*)(local_30) = 0;
                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                *(int64_t*)((char*)(local_30) + 0x10) = local_0;
                *(int64_t*)(x22) = local_30;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x8 = (int64_t)(local_30);
            }
        }
        auto call_12_1 = sub_9e13b8((x8 + 56), arg1, arg2);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x9debc0..0x9dedb4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x9e1260 (92 bytes, 23 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_9e1260(arg0, *(int64_t*)(arg1));
            sub_9e1260(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x9e1260..0x9e12bc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e13b8 (692 bytes, 173 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e13b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_9e1afc(arg0, arg2);
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 8) != x0) {
            x22 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x38));
            loc_9e1404: // loop header
            return ((int32_t)x22);
        }
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9e1604;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_40 | 1));
                if (x22 != 0) goto loc_9e14a8;
                goto loc_9e14b8;
            }
            auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_10_1);
            loc_9e14a8:
            memcpy@plt(x24, x23, x22);
            loc_9e14b8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        if (((local_40) & 1) == 0) {
            local_30 = (int64_t)(local_50);
            *(__int128*)(&local_20) = *(__int128*)(&local_40);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9e160c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_9e1530;
                goto loc_9e1540;
            }
            auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_19_1);
            loc_9e1530:
            memcpy@plt(x24, x23, x22);
            loc_9e1540:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        x22 = 0;
        x23 = (int64_t)("%s%d");
        x24 = (int64_t)((arg2 + 1));
        loc_9e156c:
        auto call_24_1 = sub_154772c(arg1, &local_20);
        if (((int32_t)(call_24_1)) != -1) {
            sub_14d5764(x23, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg2) + 0x10)), (((int32_t)x22) + 2), /* sret_x8= */ &local_8);
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            goto loc_9e1558;
        }
        auto call_29_1 = sub_9e1994(arg0, arg2);
        *(uint8_t*)(call_29_1) = ((int32_t)x22);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) == 0) goto loc_9e1404;
        operator_delete@plt(local_50);
        goto loc_9e1404;
        loc_9e1558: // loop header
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_9e156c;
        loc_9e1604:
        throw_length_error_0x5ac64c(&local_40);
        loc_9e160c:
        throw_length_error_0x5ac64c(&local_20);
        // 0x9e13b8..0x9e166c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0x9e166c (272 bytes, 68 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e166c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_9e16f4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9e16f4:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1760;
                        goto loc_9e1764;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_9e1764:
                    return x20;
                }
            }
        }
        loc_9e1760:
        x20 = (int64_t)(arg0);
        goto loc_9e1764;
        // 0x9e166c..0x9e177c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9e177c (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e177c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_9e17c8:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e183c;
                    loc_9e1808: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_9e184c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_9e184c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1854;
                    goto loc_9e1860;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_9e1808;
            loc_9e183c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_9e1870;
            x20 = (int64_t)(x22);
            goto loc_9e17c4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_9e1878:
        return x20;
        loc_9e17c4: // loop header
        x22 = (int64_t)(x8);
        goto loc_9e17c8;
        loc_9e184c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_9e1854:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_9e17c4;
        }
        loc_9e1860:
        *(int64_t*)(arg1) = x22;
        goto loc_9e1878;
        loc_9e1870:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_9e1878;
        // 0x9e177c..0x9e1894: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9e1894 (256 bytes, 64 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(80);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9e1978;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_9e193c;
                goto loc_9e194c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_9e193c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9e194c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((x20 + 0x40)) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) - 0x8) = (x20 + 0x40);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_9e1978:
        throw_length_error_0x5ac64c();
        // 0x9e1894..0x9e1994: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9e1994 (360 bytes, 90 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_9e1c0c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9e1ae4;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_9e1a58;
                    goto loc_9e1a68;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_9e1a58:
                memcpy@plt(x24, x23, x22);
                loc_9e1a68:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(uint8_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_9e1ae4:
        throw_length_error_0x5ac64c();
        // 0x9e1994..0x9e1afc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x9e1afc (272 bytes, 68 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_9e1b84;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9e1b84:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1bf0;
                        goto loc_9e1bf4;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_9e1bf4:
                    return x20;
                }
            }
        }
        loc_9e1bf0:
        x20 = (int64_t)(arg0);
        goto loc_9e1bf4;
        // 0x9e1afc..0x9e1c0c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9e1c0c (280 bytes, 70 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_9e1c58:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1ccc;
                    loc_9e1c98: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_9e1cdc;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_9e1cdc;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1ce4;
                    goto loc_9e1cf0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_9e1c98;
            loc_9e1ccc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_9e1d00;
            x20 = (int64_t)(x22);
            goto loc_9e1c54;
        }
        *(int64_t*)(arg1) = arg0;
        loc_9e1d08:
        return x20;
        loc_9e1c54: // loop header
        x22 = (int64_t)(x8);
        goto loc_9e1c58;
        loc_9e1cdc:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_9e1ce4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_9e1c54;
        }
        loc_9e1cf0:
        *(int64_t*)(arg1) = x22;
        goto loc_9e1d08;
        loc_9e1d00:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_9e1d08;
        // 0x9e1c0c..0x9e1d24: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xa38e60 (24 bytes, 6 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_17();
        }
        return x0;
        // 0xa38e60..0xa38e78: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x154772c (176 bytes, 44 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154772c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5ad1ac((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 64), sp);
        x0 = (int64_t)(call_0_2);
        if ((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 72) != x0) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_0) & 1) != 0) {
                loc_1547780: // loop header
                operator_delete@plt(local_10);
            }
            loc_1547788: // loop header
            return ((int32_t)x19);
        }
        x19 = -1;
        if (((local_0) & 1) != 0) goto loc_1547780;
        goto loc_1547788;
        // 0x154772c..0x15477dc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2377b40) ---
    //   [0] 0x5c4828  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5c4a08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5c572c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5c5988  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  own implementation (rendered above); introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x5c7484  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x5c7744  own implementation (rendered above); introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  own implementation (rendered above); introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  own implementation (rendered above); introduced by PlantAnimRig
    //   [33] 0x5c5b08  own implementation (rendered above); introduced by PlantAnimRig
    //   [34] 0x5c5d50  own implementation (rendered above); introduced by PlantAnimRig
    //   [35] 0x5c6270  own implementation (rendered above); introduced by PlantAnimRig
    //   [36] 0x5c6558  own implementation (rendered above); introduced by PlantAnimRig
    //   [37] 0x5c66d0  own implementation (rendered above); introduced by PlantAnimRig
    //   [38] 0x5c6724  own implementation (rendered above); introduced by PlantAnimRig
    //   [39] 0x5c6814  own implementation (rendered above); introduced by PlantAnimRig
    //   [40] 0x5c68e0  own implementation (rendered above); introduced by PlantAnimRig
    //   [41] 0x5c6b7c  own implementation (rendered above); introduced by PlantAnimRig
    //   [42] 0x5c6c6c  own implementation (rendered above); introduced by PlantAnimRig
    //   [43] 0x5c6d38  own implementation (rendered above); introduced by PlantAnimRig
    //   [44] 0x5c69dc  own implementation (rendered above); introduced by PlantAnimRig
    //   [45] 0x5c6aac  own implementation (rendered above); introduced by PlantAnimRig
    //   [46] 0x5c6e40  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0x5c8d28  own implementation (rendered above); introduced by PlantAnimRig
    //   [48] 0x5c8d34  own implementation (rendered above); introduced by PlantAnimRig
    //   [49] 0x5c7124  own implementation (rendered above); introduced by PlantAnimRig
    //   [50] 0x5c720c  own implementation (rendered above); introduced by PlantAnimRig
    //   [51] 0x5c78f0  own implementation (rendered above); introduced by PlantAnimRig
    //   [52] 0x5c6e4c  own implementation (rendered above); introduced by PlantAnimRig
    //   [53] 0x5c6f2c  own implementation (rendered above); introduced by PlantAnimRig
    //   [54] 0x5c6fe8  own implementation (rendered above); introduced by PlantAnimRig
    //   [55] 0x5c8d38  own implementation (rendered above); introduced by PlantAnimRig
    //   [56] 0x5c8df8  own implementation (rendered above); introduced by PlantAnimRig
    //   [57] 0x5c8e20  own implementation (rendered above); introduced by PlantAnimRig
    //   [58] 0x5c8e54  own implementation (rendered above); introduced by PlantAnimRig
    //   [59] 0x5c8e84  own implementation (rendered above); introduced by PlantAnimRig
    //   [60] 0x5c8eb4  own implementation (rendered above); introduced by PlantAnimRig
    //   [61] 0x5c8ee4  own implementation (rendered above); introduced by PlantAnimRig
    //   [62] 0x5c8f0c  own implementation (rendered above); introduced by PlantAnimRig
    //   [63] 0x5c8f3c  own implementation (rendered above); introduced by PlantAnimRig
    //   [64] 0x5c8f64  own implementation (rendered above); introduced by PlantAnimRig
    //   [65] 0x5c8f9c  own implementation (rendered above); introduced by PlantAnimRig
    //   [66] 0x5c8fcc  own implementation (rendered above); introduced by PlantAnimRig
    //   [67] 0x5c8ff8  own implementation (rendered above); introduced by PlantAnimRig
};
