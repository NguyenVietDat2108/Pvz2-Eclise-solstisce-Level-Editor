// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameStateTransitionController | VTable: 0x23827f0 (16 virtual slots) | type_info 0x2382870 | sizeof: 0xe8 (232 bytes)
// C++ name: GameStateTransitionController
// Inheritance (RTTI primary bases): GameStateTransitionController -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GameStateTransitionController : public Sexy_RtObject {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_10; // +0x10
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    int32_t i32_c0; // +0xc0
    int32_t i32_c4; // +0xc4
    uint8_t u8_c8; // +0xc8
    int32_t i32_cc; // +0xcc
    int32_t i32_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0

    // vtable[0] @ 0x664b64 (100 bytes, 25 instructions)
    // strings: ["GameStateTransitionController"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bc88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bc88) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GameStateTransitionController", call_1_2, &GameStateTransitionController_construct_0x664bc8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bc88));
        }
        return x0;
        // 0x664b64..0x664bc8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x664c08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x664c08..0x664c10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x666460 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // strings: ["dKf"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GameStateTransitionController;
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_b8);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x666460..0x6664a0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6664a0 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["dKf"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GameStateTransitionController;
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_b8);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x6664a0..0x6664e8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6657f8 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        this->u8_c8 = 0;
        sub_153bb9c(&local_8, ((g_data_0x256bb48 + (this->i32_c0 << 5)) + 8));
        sub_132764c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8), ((int32_t)(*(int32_t*)((char*)((g_data_0x256bb48 + (this->i32_c0 << 5))) + 0x4))), &local_8, 0, *(float*)((char*)((g_data_0x256bb48 + (this->i32_c0 << 5))) + 0x1c));
        sub_12c62fc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8), *(int32_t*)((char*)((g_data_0x256bb48 + (this->i32_c0 << 5))) + 0x18));
        sub_1327674(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        auto call_0_5 = sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x6657f8..0x6658bc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x6658bc (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1327f5c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->u8_c8)) != 0) {
                return sub_665914(this);
            }
            this->u8_c8 = 1;
        }
        return x0;
        // 0x6658bc..0x665914: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x665e94 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_cabc68(this->ptr_8);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) == 16) {
            return x0;
        }
        return sub_1327ee0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        // 0x665e94..0x665ecc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x665ecc (724 bytes, 181 instructions)
    // strings: ["animation","Play_UI_Vortex_Oneshot"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        sub_caee44(this->ptr_8, 0);
        sub_949798(*(int64_t*)(0x2593760), g_data_0x256bc48);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x256bc60, /* sret_x8= */ &local_20);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_3, &local_20, /* sret_x8= */ &local_8);
        auto call_0_6 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_3);
        x22 = 0x2593760;
        if (((call_0_6) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_665f78;
            }
        }
        x20 = 0;
        loc_665f78:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x20 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_6_3 = sub_9da30c(x20, call_6_2);
        this->ptr_d8 = call_6_3;
        local_8 = 0;
        local_8 = 18;
        std::string sso_8 = "animation";
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(call_6_3, &sso_8, 0, &local_28);
        this->u8_c8 = 0;
        sub_153bb9c(&local_8, ((g_data_0x256bb48 + (this->i32_c4 << 5)) + 8));
        sub_1327624(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0xaf8), ((int32_t)(*(int32_t*)((char*)((g_data_0x256bb48 + (this->i32_c4 << 5))) + 0x4))), &local_8, 0, *(float*)((char*)((g_data_0x256bb48 + (this->i32_c4 << 5))) + 0x1c));
        sub_12c62fc(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b8), *(int32_t*)((char*)((g_data_0x256bb48 + (this->i32_c4 << 5))) + 0x18));
        sub_1327674(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0xaf8));
        sub_1327940(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0xaf8), 1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_9_1 = operator_new@plt(72);
            memset@plt(call_9_1, 0, 72);
            *(int64_t*)(call_9_1) = &vtable_AudioMgr;
            *(int64_t*)((call_9_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = (call_9_1 + 0x18);
            auto call_9_3 = operator_new@plt(16);
            *(int32_t*)(call_9_3) = 0;
            *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_9_1 + 56)), call_9_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_9_1 + 48)), call_9_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_9_1) + 0x28) = call_9_3;
            *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        auto call_10_1 = sub_a38d18(x8, "Play_UI_Vortex_Oneshot", 0);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x665ecc..0x6661a0: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[11] @ 0x6661a0 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_d8);
        if (x0->ptr_d8 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
            auto call_3_2 = sub_9dc500(this->ptr_d8);
            x0 = (int64_t)(call_3_2);
            if (((x0) & 1) != 0) {
                loc_66624c:
                return x0;
            }
            x0 = (int64_t)(this->ptr_d8);
            if (x0 == 0) goto loc_66624c;
            auto vcall_5_1 = x0->vfunc_3();
            this->ptr_d8 = 0;
            x0 = (int64_t)(vcall_5_1);
            goto loc_66624c;
        }
        if (((int32_t)(this->u8_c8)) != 0) {
            return sub_665914(this);
        }
        this->u8_c8 = 1;
        goto loc_66624c;
        // 0x6661a0..0x66625c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x66625c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1327ee0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        auto call_0_2 = sub_94d55c(*(int64_t*)(0x2593760), g_data_0x256bc48);
        this->i32_d0 = 0;
        return call_0_2;
        // 0x66625c..0x6662a4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6662a4 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_8 = 0;
        sub_153bb9c(&local_8, ((g_data_0x256bb48 + (this->i32_c4 << 5)) + 8));
        sub_1327624(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8), ((int32_t)(*(int32_t*)((char*)((g_data_0x256bb48 + (this->i32_c4 << 5))) + 0x4))), &local_8, 0, *(float*)((char*)((g_data_0x256bb48 + (this->i32_c4 << 5))) + 0x1c));
        sub_12c62fc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8), *(int32_t*)((char*)((g_data_0x256bb48 + (this->i32_c4 << 5))) + 0x18));
        sub_1327674(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        auto call_0_5 = sub_cabc68(this->ptr_8);
        x23 = 0x2593760;
        if (((int32_t)(call_0_5)) == 10) {
            if (((int32_t)((((int32_t)(this->i32_c4)) | 2))) == 7) {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x30f) = 1;
            }
        }
        sub_1327940(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xaf8), this->u8_e0);
        auto call_3_2 = sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b8));
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x6662a4..0x6663a8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6663a8 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_1327940(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8), this->u8_e0);
        auto call_0_2 = sub_1327f5c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            return sub_665914(this);
        }
        return x0;
        // 0x6663a8..0x6663fc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6663fc (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_1327ee0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        auto call_0_2 = sub_cabc68(this->ptr_8);
        x0 = (int64_t)(call_0_2);
        x20 = 0x2593760;
        if (((int32_t)(x0)) == 10) {
            sub_940cc8(*(int64_t*)(x20));
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0x30f) = 0;
            return sub_72487c();
        }
        return x0;
        // 0x6663fc..0x666460: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x664b00 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto GameStateTransitionController_getRtClass_0x664b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bc88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bc88) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GameStateTransitionController", call_1_2, &GameStateTransitionController_construct_0x664bc8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bc88));
        }
        return x0;
        // 0x664b00..0x664b64: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x664bc8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto GameStateTransitionController_construct_0x664bc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(232);
        sub_664c10();
        return call_0_1;
        // 0x664bc8..0x664c08: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x664c10 (448 bytes, 112 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_664c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0, local_a0 = 0, local_b0 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)(arg0) = &vtable_GameStateTransitionController;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Delegate1_GameTransitionState;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = &vtable_Sexy_Delegate1_GameTransitionState;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = -1;
        *(uint8_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(double*)((char*)(arg0) + 0xcc) = simd_splat_imm(0xffffffff);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_0_2) + 0x17) = 0;
        local_8 = 0;
        local_a0 = 0;
        local_b0 = 0;
        *(int64_t*)((char*)(call_0_2) + 0xf) = *(int64_t*)((char*)("GAMETRANSITIONSTATE_Off") + 0xf);
        *(__int128*)(call_0_2) = *(__int128*)("GAMETRANSITIONSTATE_Off");
        sub_5afa28(((char*)(&local_8) + 152), call_0_2, 23);
        sub_664dd0(arg0, &local_8);
        x20 = (int64_t)(call_0_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_2_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x664c10..0x664dd0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x665914 (1408 bytes, 352 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_665914(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_10);
        x22 = (int64_t)(&local_28);
        if (((int32_t)(x0->i32_10)) != 3) {
            if (((int32_t)x8) != 2) {
                if (((int32_t)x8) != 1) goto loc_665ddc;
                if (((int32_t)(this->i32_d0)) != 1) goto loc_665bb4;
                auto call_4_1 = operator_new@plt(32);
                local_28 = 2;
                *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("GAMETRANSITIONSTATE_WarpTunnel") + 0xe);
                *(__int128*)(call_4_1) = *(__int128*)("GAMETRANSITIONSTATE_WarpTunnel");
                *(__int128*)(&local_38) = *(__int128*)(&"P") /* rodata 0x1b96540: i32x4={80, 0, 1, 0} */;
                *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
                *(__int128*)(&local_68) = *(__int128*)(&"X") /* rodata 0x1b96550: i32x4={88, 0, 1, 0} */;
                local_58 = (int64_t)(g_data_0x666528);
                local_60 = (int64_t)(&vtable_Sexy_Delegate0);
                local_88 = (int64_t)(g_data_0x666544);
                local_90 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
                local_50 = 1;
                local_30 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
                local_80 = 1;
                *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&"`") /* rodata 0x1b96560: i32x4={96, 0, 1, 0} */;
                local_b0 = 1;
                local_b8 = (int64_t)(g_data_0x666528);
                local_c0 = 0;
                local_c8 = 0;
                local_d0 = 0;
                sub_5afa28(((char*)(&local_28) + 152), call_4_1, 30);
                sub_664dd0(this, &local_28);
                x20 = (int64_t)(call_4_1);
                goto loc_665d30;
            }
            sub_caee44(this->ptr_8, this->i32_cc);
            this->i32_cc = -1;
            if (((int32_t)(this->i32_c4)) == 0) goto loc_665ca0;
            std::string sso_10 = "GAMETRANSITIONSTATE_In";
            local_28 = 3;
            *(__int128*)(&local_38) = *(__int128*)(&"h") /* rodata 0x1b8daa0: i32x4={104, 0, 1, 0} */;
            *(__int128*)(&local_68) = *(__int128*)(&"p") /* rodata 0x1b96520: i32x4={112, 0, 1, 0} */;
            local_58 = (int64_t)(g_data_0x666528);
            local_60 = (int64_t)(&vtable_Sexy_Delegate0);
            local_88 = (int64_t)(g_data_0x666544);
            local_90 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
            local_50 = 1;
            local_30 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
            local_80 = 1;
            *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&"x") /* rodata 0x1b96530: i32x4={120, 0, 1, 0} */;
            local_b0 = 1;
            local_b8 = (int64_t)(g_data_0x666528);
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
            auto call_6_2 = sub_664dd0(this, &local_28);
            x0 = (int64_t)(call_6_2);
            goto loc_665dbc;
        }
        auto call_7_1 = operator_new@plt(32);
        local_60 = (int64_t)(&vtable_Sexy_Delegate0);
        local_68 = 0;
        local_28 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
        local_38 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        *(uint8_t*)((char*)(call_7_1) + 0x17) = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_90 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
        local_98 = 0;
        local_c0 = 0;
        local_c8 = 0;
        *(int64_t*)((char*)(call_7_1) + 0xf) = *(int64_t*)((char*)("GAMETRANSITIONSTATE_Off") + 0xf);
        *(__int128*)(call_7_1) = *(__int128*)("GAMETRANSITIONSTATE_Off");
        local_d0 = 0;
        sub_5afa28((x22 + 152), call_7_1, 23);
        sub_664dd0(this, &local_28);
        x20 = (int64_t)(call_7_1);
        loc_665d30:
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        x0 = (int64_t)(x20);
        loc_665dd8:
        auto call_19_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_19_1);
        loc_665ddc:
        return x0;
        loc_665bb4:
        sub_caee44(this->ptr_8, this->i32_cc);
        this->i32_cc = -1;
        if (((int32_t)(this->i32_c4)) != 0) {
            sso_10 = "GAMETRANSITIONSTATE_In";
            local_28 = 3;
            *(__int128*)(&local_38) = *(__int128*)(&"h") /* rodata 0x1b8daa0: i32x4={104, 0, 1, 0} */;
            *(__int128*)(&local_68) = *(__int128*)(&"p") /* rodata 0x1b96520: i32x4={112, 0, 1, 0} */;
            local_58 = (int64_t)(g_data_0x666528);
            local_60 = (int64_t)(&vtable_Sexy_Delegate0);
            local_88 = (int64_t)(g_data_0x666544);
            local_90 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
            local_50 = 1;
            local_30 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
            local_80 = 1;
            *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&"x") /* rodata 0x1b96530: i32x4={120, 0, 1, 0} */;
            local_b0 = 1;
            local_b8 = (int64_t)(g_data_0x666528);
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
            auto call_9_2 = sub_664dd0(this, &local_28);
            x0 = (int64_t)(call_9_2);
        } else {
            local_60 = (int64_t)(&vtable_Sexy_Delegate0);
            local_68 = 0;
            local_10 = 0;
            local_20 = 0;
            local_28 = 0;
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_30 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
            local_38 = 0;
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_90 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
            local_98 = 0;
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 0;
            sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 0, /* sret_x8= */ &local_10);
            auto call_14_2 = sub_664dd0(this, &local_28);
            x0 = (int64_t)(call_14_2);
        }
        loc_665dbc:
        if (((local_c0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_16_1);
        }
        if (((local_10) & 1) != 0) {
            x0 = (int64_t)(local_20);
            goto loc_665dd8;
        }
        goto loc_665ddc;
        loc_665ca0:
        auto call_10_1 = operator_new@plt(32);
        local_60 = (int64_t)(&vtable_Sexy_Delegate0);
        local_68 = 0;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
        local_38 = 0;
        local_90 = (int64_t)(&vtable_Sexy_Delegate1_GameTransitionState);
        local_98 = 0;
        local_28 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_c0 = 0;
        local_c8 = 0;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("GAMETRANSITIONSTATE_Off") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("GAMETRANSITIONSTATE_Off");
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_10_1, 23, /* sret_x8= */ &local_28);
        sub_664dd0(this, &local_28);
        x20 = (int64_t)(call_10_1);
        goto loc_665d30;
        // 0x665914..0x665e94: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 39 basic blocks (8 unwind)
    }

    // helper @ 0x72487c (52 bytes, 13 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72487c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256eca0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_1_1);
        }
        *(int64_t*)(&g_data_0x256eca0) = 0;
        return x0;
        // 0x72487c..0x7248b0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c62fc (8 bytes, 2 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c62fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10c) = ((int32_t)(arg1));
        return;
        // 0x12c62fc..0x12c6304: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1327624 (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1327624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        *(float*)((char*)(arg0) + 0xd4) = farg0;
        *(float*)((char*)(arg0) + 0xc0) = farg0;
        *(uint8_t*)((char*)(arg0) + 0xf9) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(__int128*)((char*)(arg0) + 0xc4) = *(__int128*)(arg2);
        *(int32_t*)((char*)(arg0) + 0xb8) = 2;
        return;
        // 0x1327624..0x132764c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132764c (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132764c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        *(float*)((char*)(arg0) + 0xd4) = farg0;
        *(float*)((char*)(arg0) + 0xc0) = farg0;
        *(uint8_t*)((char*)(arg0) + 0xf9) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(__int128*)((char*)(arg0) + 0xc4) = *(__int128*)(arg2);
        *(int32_t*)((char*)(arg0) + 0xb8) = 1;
        return;
        // 0x132764c..0x1327674: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1327674 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1327674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != 0) {
            sub_957370(*(int64_t*)(0x2593760), (arg0 + 224));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0xe8) = x20;
            auto call_6_1 = sub_13277a8(arg0);
            *(uint8_t*)((char*)(arg0) + 0xf8) = 1;
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x58) = 0;
            *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            *(int32_t*)((char*)(arg0) + 0xdc) = 0x7f7fffff;
        }
        return x0;
        // 0x1327674..0x132773c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13277a8 (408 bytes, 102 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13277a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xbc))) == 2) {
            auto call_1_1 = sub_5afa28(sp, "Grass_Transition", 16);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(local_0);
            x9 = (int64_t)(local_8);
        } else {
            x8 = 0;
            x9 = 0;
        }
        if ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9) != 0) {
            auto call_4_1 = sub_949798(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            if (x20 != *(int64_t*)((char*)(arg0) + 0xf0)) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if (((local_0) & 1) != 0) goto loc_13278a4;
                *(int64_t*)((char*)(x20) + 0x10) = local_10;
                *(__int128*)(x20) = *(__int128*)(&local_0);
                goto loc_1327900;
            }
            auto call_7_1 = sub_5ac6ac((arg0 + 224), sp);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_0) & 1) != 0) {
            loc_1327874: // loop header
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        loc_132787c: // loop header
        return x0;
        loc_13278a4:
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_13278ec;
                goto loc_13278fc;
            }
            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_16_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_16_1);
            loc_13278ec:
            auto call_17_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_17_1);
            loc_13278fc:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_1327900:
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 24);
            if (((local_0) & 1) != 0) goto loc_1327874;
            goto loc_132787c;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x13277a8..0x1327940: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x1327940 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1327940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        s9 = (float)(*(float*)((char*)(arg0) + 0xdc));
        if (((arg1) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(s9, *(float*)((char*)(x8) + 0x218)); // 0x1327968
            if (s9 != *(float*)((char*)(x8) + 0x218)) {
                loc_1327a0c:
                return x0;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            s8 = (float)((*(float*)((char*)(x20) + 0x18) - *(float*)((char*)(arg0) + 0xd8)));
            goto loc_1327a08;
        }
        nzcv = arm64_fcmp_nzcv(s9, *(float*)((char*)(x8) + 0x218)); // 0x13279bc
        s8 = (float)(*(float*)((char*)(x8) + 0x218));
        if (s9 != s8) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(x20) + 0x18) - s9);
        }
        loc_1327a08:
        *(float*)((char*)(arg0) + 0xdc) = s8;
        goto loc_1327a0c;
        // 0x1327940..0x1327a20: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1327ee0 (124 bytes, 31 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1327ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_957370(*(int64_t*)(0x2593760), (arg0 + 224));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xe8) = x20;
        *(uint8_t*)((char*)(arg0) + 0xf8) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        *(int32_t*)((char*)(arg0) + 0x58) = 48;
        return x0;
        // 0x1327ee0..0x1327f5c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1327f5c (156 bytes, 39 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1327f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xdc), 3.4028235e+38f); // 0x1327f84
            if (*(float*)((char*)(arg0) + 0xdc) == 3.4028235e+38f) goto loc_1327f9c;
            x0 = 0;
            goto loc_1327fe8;
        }
        x0 = 1;
        loc_1327fe8:
        return x0;
        loc_1327f9c:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), (*(float*)((char*)(arg0) + 0xd8) + *(float*)((char*)(arg0) + 0xd4))); // 0x1327fe0
        x0 = (int64_t)((*(float*)((char*)(x20) + 0x18) > (*(float*)((char*)(arg0) + 0xd8) + *(float*)((char*)(arg0) + 0xd4))));
        goto loc_1327fe8;
        // 0x1327f5c..0x1327ff8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23827f0) ---
    //   [0] 0x664b64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x664c08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x666460  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6664a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6657f8  own implementation (rendered above); introduced by GameStateTransitionController
    //   [8] 0x6658bc  own implementation (rendered above); introduced by GameStateTransitionController
    //   [9] 0x665e94  own implementation (rendered above); introduced by GameStateTransitionController
    //   [10] 0x665ecc  own implementation (rendered above); introduced by GameStateTransitionController
    //   [11] 0x6661a0  own implementation (rendered above); introduced by GameStateTransitionController
    //   [12] 0x66625c  own implementation (rendered above); introduced by GameStateTransitionController
    //   [13] 0x6662a4  own implementation (rendered above); introduced by GameStateTransitionController
    //   [14] 0x6663a8  own implementation (rendered above); introduced by GameStateTransitionController
    //   [15] 0x6663fc  own implementation (rendered above); introduced by GameStateTransitionController
};
