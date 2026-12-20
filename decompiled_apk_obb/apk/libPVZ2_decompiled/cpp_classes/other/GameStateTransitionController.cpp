// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameStateTransitionController | VTable: 0x23827f0 (16 virtual slots) | type_info 0x2382870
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256bc88) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("GameStateTransitionController", call_1_2, g_data_0x664bc8);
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
        auto call_6_2 = sub_9d8dac();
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
    // helper @ 0x5ecacc (424 bytes, 106 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(0x2574500));
        x24 = 0x2574500;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
        if (((int32_t)(x20)) != 0) {
            *(int32_t*)((char*)(x22) + 0x1e0) = ((int32_t)x20);
        }
        auto call_2_1 = sub_1641c4c();
        auto call_2_2 = sub_1644e7c(x22, call_2_1, arg0);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x21 = (int64_t)(call_2_2);
        if (x21 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 32));
        }
        if (((int32_t)x20) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x1e0) = ((int32_t)x25);
        }
        auto call_6_1 = RtWeakPtr_IsNull_0x14d926c(sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0xf) = *(int64_t*)((char*)("POPANIM_MISSING_POPANIM") + 0xf);
            *(__int128*)(call_7_1) = *(__int128*)("POPANIM_MISSING_POPANIM");
            *(uint8_t*)((char*)(call_7_1) + 0x17) = 0;
            auto call_7_2 = sub_1641c4c();
            auto call_7_3 = sub_1644e7c(*(int64_t*)(x24), call_7_2, sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            x20 = (int64_t)(call_7_3);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 32));
            }
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            if (((local_0) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x5ecacc..0x5ecc74: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x665610 (256 bytes, 64 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_665610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_665664;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_665664:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_6656fc;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_6656fc:
            x0 = 1;
        }
        return x0;
        // 0x665610..0x665710: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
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

    // helper @ 0x940cb0 (24 bytes, 6 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb78));
        // 0x940cb0..0x940cc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x940cc8 (24 bytes, 6 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0xb78));
        // 0x940cc8..0x940ce0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcab928 (576 bytes, 144 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cab928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(((arg0 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176))) + 16));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(13)) {
            x8 = (int64_t)((1 << (((int32_t)x1) & 31)));
            if ((((int32_t)(x8)) & 8452) == 0) {
                if ((((int32_t)x8) & 3) != 0) goto loc_cab9c0;
                if (((int32_t)x1) != 10) goto loc_cab9b0;
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xc4))) | 2))) == 7) goto loc_cab9c0;
            }
            sub_940cc8(*(int64_t*)(0x2593760));
            goto loc_cab9c0;
        }
        loc_cab9b0:
        sub_940cb0(*(int64_t*)(0x2593760));
        loc_cab9c0:
        sub_cabb68((arg0 + 4616), x21);
        std::string sso_20 = "GameStateMgr State";
        x8 = (int64_t)((arg0 + 4768));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 4768)));
        x20 = (int64_t)((arg0 + 4616));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_caba40;
            loc_caba18: // loop header
            local_0 = 0;
            local_10 = 0;
            if ((((int32_t)x9) & 1) != 0) goto loc_caba58;
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            goto loc_cababc;
        }
        if (*(int64_t*)((char*)(arg0) + 0x12a8) != 0) goto loc_caba18;
        loc_caba40:
        sub_14d5764("<<state_id:%d>>", *(int32_t*)(x20), /* sret_x8= */ sp);
        loc_cababc:
        auto call_20_1 = sub_1687918(&sso_20, sp);
        x0 = (int64_t)(call_20_1);
        if (((local_0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_caba58:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x12a8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x12b0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_cabaa8;
                goto loc_cabab8;
            }
            auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_17_1);
            loc_cabaa8:
            memcpy@plt(x21, x19, x20);
            loc_cabab8:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            goto loc_cababc;
        }
        throw_length_error_0x5ac64c(sp);
        // 0xcab928..0xcabb68: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0xcabb68 (256 bytes, 64 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabb68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_cabbbc;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_cabbbc:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_cabc54;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_cabc54:
            x0 = 1;
        }
        return x0;
        // 0xcabb68..0xcabc68: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x12c60c8 (564 bytes, 141 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c60c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x116))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x116) = 1;
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258fc38, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258fc10, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_9_2 = sub_9d8dac();
            auto call_9_3 = sub_9da30c(x20, call_9_2);
            *(int64_t*)((char*)(arg0) + 0xb8) = call_9_3;
            auto call_9_4 = sub_9d8dac();
            auto call_9_5 = sub_9da30c(x21, call_9_4);
            *(int64_t*)((char*)(arg0) + 0xc0) = call_9_5;
            *(int32_t*)((char*)(arg0) + 0xc8) = 0;
            *(int32_t*)((char*)(arg0) + 0xe8) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = *(int64_t*)((char*)(arg0) + 0xd0);
            *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(arg0) + 0xf0);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_9_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_9_7);
        }
        return x0;
        // 0x12c60c8..0x12c62fc: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (8 unwind)
    }

    // helper @ 0x12c62fc (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c62fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10c) = ((int32_t)(arg1));
        return;
        // 0x12c62fc..0x12c6304: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c6544 (936 bytes, 234 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c6544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        auto call_0_1 = sub_14ceebc();
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = ((((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) * 0.4f) + 0.0f) * 0.6f);
        auto call_0_12 = sub_14ceebc(((fv0_11 + 0.6f) - ((fv0_11 + 0.6f) * 0.618034f)), 0.6f, 0.618034f);
        auto v0_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_15 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624)) << 3));
        auto v0_16 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397) - (((uint64_t)(v0_14) >> 1) * 624)) << 3));
        auto v0_17 = ((v0_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_15)) & 1)))) & 0x9908b0df) ^ v0_16) ^ ((uint64_t)(v0_17) >> 1));
        *(int64_t*)((char*)(call_0_12) + 0x1380) = ((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624));
        auto v0_18 = (((uint64_t)(*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_19 = (0x9d2c5680 & ((v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) << 7));
        auto v0_20 = (0xefc60000 & ((v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))) << 15));
        auto v0_21 = (v0_20 ^ (v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))));
        float fv0_22 = (((((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f) * 0.120000005f) + 0.0f);
        auto call_0_23 = sub_14ceebc((fv0_22 + 1.2f), 1.2f, -0.060000002f);
        auto v0_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_25 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_26 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624)) << 3));
        auto v0_27 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397) - (((uint64_t)(v0_25) >> 1) * 624)) << 3));
        auto v0_28 = ((v0_26 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_26)) & 1)))) & 0x9908b0df) ^ v0_27) ^ ((uint64_t)(v0_28) >> 1));
        *(int64_t*)((char*)(call_0_23) + 0x1380) = ((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624));
        *(int32_t*)(arg1) = 0;
        auto v0_29 = (((uint64_t)(*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_30 = (0x9d2c5680 & ((v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) << 7));
        auto v0_31 = (0xefc60000 & ((v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))) << 15));
        auto v0_32 = (v0_31 ^ (v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))));
        float fv0_33 = (((((float)((uint64_t)((v0_32 ^ ((uint64_t)(v0_32) >> 18))))) * 2.3283064e-10f) * 0.089999996f) + 0.0f);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((arg1 + 0x8));
        auto call_0_34 = sub_a171bc((arg1 + 0x8), 1, fv0_33, (((float)((uint64_t)((v0_32 ^ ((uint64_t)(v0_32) >> 18))))) * 2.3283064e-10f), 0.9f);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) - 0xc) = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) - 0x4) = 5;
        x0 = (int64_t)(call_0_34);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
        x20 = (int64_t)((arg1 + 0x8));
        s8 = (float)((fv0_11 + 0.6f));
        s9 = (float)(((fv0_11 + 0.6f) * 0.618034f));
        s10 = (float)((((fv0_11 + 0.6f) - ((fv0_11 + 0.6f) * 0.618034f)) * 0.618034f));
        s11 = (float)((fv0_33 + 0.9f));
        s12 = (float)(-0.044999998f);
        s13 = (float)(((fv0_22 + 1.2f) + -0.060000002f));
        if ((*(int64_t*)((char*)(arg1) + 0x10) - x8) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x8;
            x9 = (int64_t)(x8);
        } else {
            auto call_2_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        *(float*)((char*)((x9 + (x8 - x9))) - 0xc) = s13;
        *(float*)((char*)((x9 + (x8 - x9))) - 0x8) = s9;
        *(int32_t*)((char*)((x9 + (x8 - x9))) - 0x4) = 5;
        s10 = (float)((s9 + s10));
        s11 = (float)((s11 + s12));
        if ((x8 - x9) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x9;
            x8 = (int64_t)(x9);
        } else {
            auto call_5_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        *(float*)((char*)((x8 + (x9 - x8))) - 0xc) = s11;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x8) = s10;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 5;
        if ((x9 - x8) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x8;
            x9 = (int64_t)(x8);
        } else {
            auto call_8_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0xc) = 0x3f800000;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x8) = s8;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 0;
        return x0;
        // 0x12c6544..0x12c68ec: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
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

    // helper @ 0x1641dc4 (192 bytes, 48 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641c4c();
        auto call_0_2 = sub_154076c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641c4c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "P");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1641dc4..0x1641e84: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16448f8 (1412 bytes, 353 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16448f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x23 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) {
            x20 = 0;
            loc_164493c: // loop header
            return ((int32_t)x20);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1a0)) + 0x858));
        if (x20 != 0) {
            auto call_5_1 = sub_1652038(x20);
            if (((call_5_1) & 1) != 0) {
                auto call_6_1 = sub_14d8788();
                auto call_6_2 = sub_14d896c(call_6_1, *(int32_t*)((char*)(arg0) + 0x20));
                local_68 = 0;
                local_58 = 0;
                auto call_6_3 = wcslen@plt();
                sub_5b5b84(&local_58, call_6_2, call_6_3);
                sub_14cf760(&local_58, 0, /* sret_x8= */ &local_70);
                std::string sso_40 = "ResourceGroup::Load";
                sub_1656510(x20, &local_70, &sso_40);
                if (((local_40) & 1) != 0) goto loc_1644d64;
                if (((local_70) & 1) != 0) goto loc_1644d74;
                loc_1644a1c: // loop header
                if (((local_58) & 1) != 0) {
                    loc_1644a24: // loop header
                    operator_delete@plt(local_68);
                }
            }
        }
        loc_1644a2c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
            *(uint16_t*)((char*)(x8) + 0x180) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x190)) = 0;
            *(int64_t*)((char*)(x8) + 0x188) = 0;
        }
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38)));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x40) - x8)) >> 3))) <= 0) goto loc_1644b44;
            x20 = 0;
            x21 = 0;
            x22 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            x25 = (int64_t)(((char*)(&local_70) + 8));
            loc_1644a8c:
            local_58 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != 0) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x14));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e0)))) goto loc_1644b0c;
                }
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e4)))) goto loc_1644b0c;
                }
                x9 = (int64_t)(local_78);
                if (x9 != local_80) {
                    *(int64_t*)(x9) = x8;
                    local_78 = (int64_t)((local_78 + 8));
                } else {
                    sub_1640314(&local_70, &local_58);
                }
                auto v25_1 = (((int32_t)x20) + ((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_58) + 0x58) - *(int64_t*)((char*)(local_58) + 0x50))) >> 3))));
                x20 = (int64_t)(v25_1);
            }
            loc_1644b0c:
            x21 = (int64_t)((x21 + 1));
            if (x21 < x22) goto loc_1644a88;
            goto loc_1644b50;
        }
        sub_16502bc(&local_70, &local_58);
        x20 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50))) >> 3));
        x25 = (int64_t)(((char*)(&local_70) + 8));
        loc_1644b50:
        x11 = (int64_t)((*(int64_t*)(x25) - local_70));
        x12 = (int64_t)(((uint64_t)((*(int64_t*)(x25) - local_70)) >> 3));
        if (((int32_t)(((uint64_t)(x11) >> 3))) != 0) {
            local_8 = (int64_t)((((uint64_t)(x11) >> 3) & 0xffffffff));
            local_10 = (int64_t)(x12);
            local_18 = (int64_t)(x11);
            x13 = 0;
            int64_t prev_x20_31 = x20;
            x20 = (int64_t)("!ref:");
            x24 = 2;
            x28 = 0;
            s8 = (float)(((float)((uint32_t)(((int32_t)prev_x20_31)))));
            s9 = (float)(100.0f);
            loc_1644b94: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_1644bb4;
                goto loc_1644d1c;
            }
            if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                loc_1644bb4:
                auto v36_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(local_70) + (x13 << 3))) + 0x58) - *(int64_t*)((char*)(*(int64_t*)((char*)(local_70) + (x13 << 3))) + 0x50));
                local_38 = (int64_t)(((uint64_t)(v36_1) >> 3));
                x11 = (int64_t)(((uint64_t)(v36_1) >> 3));
                x23 = (int64_t)((((uint64_t)(v36_1) >> 3) & 0xffffffff));
                x26 = 0;
                x27 = (int64_t)(*(int64_t*)((char*)(local_70) + (x13 << 3)));
                s10 = (float)(((float)((uint32_t)(((int32_t)(((uint64_t)(v36_1) >> 3)))))));
                if ((((int32_t)x9) & 1) != 0) {
                } else {
                    loc_1644bf0:
                    if (((uint64_t)((((int32_t)x9) & 254)) >> 1) == 0) goto loc_1644c08;
                    goto loc_1644d04;
                }
                loc_1644c00:
                if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                    loc_1644c08:
                    if (((int32_t)x11) != 0) {
                        x25 = 0;
                        if ((((int32_t)x9) & 1) != 0) {
                        } else {
                            loc_1644c24:
                            if (((uint64_t)((((int32_t)x9) & 254)) >> 1) == 0) goto loc_1644c3c;
                            goto loc_1644cf8;
                        }
                        loc_1644c34:
                        if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                            loc_1644c3c:
                            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0x50)) + (x25 << 3)));
                            if (x21 != 0) {
                                auto call_50_1 = sub_1640d3c();
                                auto vcall_50_2 = x21->vfunc_4(call_50_1);
                                x22 = (int64_t)(((int32_t)(vcall_50_2)));
                            } else {
                                x22 = 0;
                            }
                            auto call_52_1 = strncmp@plt(*(int64_t*)((char*)(x21) + 0x40), x20, 5);
                            auto v52_2 = (((int32_t)((((((int32_t)x22) & 1) != 0) ? 0 : ((int32_t)x24)))) | ((int32_t)((((int32_t)(call_52_1)) == 0))));
                            if (((int32_t)x26) == ((int32_t)(v52_2))) {
                                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x80))) == 0) {
                                    x21->vfunc_9();
                                }
                                *(float*)((char*)(x27) + 0x68) = ((((float)((uint32_t)(((int32_t)((x25 + 1)))))) * s9) / s10);
                                x25 = (int64_t)((x25 + 1));
                                x28 = (int64_t)((((int32_t)x28) + 1));
                                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
                                    *(float*)((char*)(arg0) + 0x68) = ((((float)((uint32_t)(((int32_t)x28)))) * s9) / s8);
                                }
                                if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_1644c18;
                                goto loc_1644cf8;
                            }
                            x25 = (int64_t)((x25 + 1));
                            if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_1644c18;
                        }
                        loc_1644cf8:
                        x11 = (int64_t)(local_38);
                    }
                    if ((uint64_t)(((int32_t)x26)) <= (uint64_t)(2)) goto loc_1644be0;
                }
                loc_1644d04:
                x11 = (int64_t)(local_18);
                x12 = (int64_t)(local_10);
                x13 = (int64_t)((x13 + 1));
                x25 = (int64_t)(local_20);
                if ((uint64_t)(x13) < (uint64_t)(local_8)) goto loc_1644b94;
            }
        }
        loc_1644d1c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_1644d48;
            loc_1644d30: // loop header
            x0 = (int64_t)(local_70);
            x20 = 0;
            if (x0 != 0) goto loc_1644dec;
            goto loc_164493c;
        }
        if (*(int64_t*)((char*)(x8) + 0x188) != 0) goto loc_1644d30;
        loc_1644d48:
        if (((int32_t)x12) != 0) {
            x8 = (int64_t)((((uint64_t)(x11) >> 3) & 0xffffffff));
            x9 = (int64_t)(local_70);
            if ((uint64_t)(x8) <= (uint64_t)(1)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x8 - (((uint64_t)(x11) >> 3) & 0x1)));
                int64_t prev_x11_74 = x11;
                x11 = (int64_t)((((uint64_t)(x11) >> 3) & 0x1));
                x12 = (int64_t)((x9 + 8));
                x13 = 1;
                x14 = (int64_t)((x8 - (((uint64_t)(prev_x11_74) >> 3) & 0x1)));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x11) = ((int32_t)x13);
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x11) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == 0) goto loc_1644dd4;
            }
            x8 = (int64_t)((x8 - x10));
            x9 = (int64_t)((x9 + (x10 << 3)));
            x10 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)(x9)) + 0x11) = ((int32_t)x10);
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 0x8));
            } while (x8 != 0);
        }
        loc_1644dd4:
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x11) = ((int32_t)x20);
        }
        x0 = (int64_t)(local_70);
        if (x0 == 0) goto loc_164493c;
        loc_1644dec:
        *(int64_t*)(x25) = x0;
        operator_delete@plt(x0);
        goto loc_164493c;
        loc_1644a88: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        goto loc_1644a8c;
        loc_1644b44:
        x20 = 0;
        x25 = (int64_t)(((char*)(&local_70) + 8));
        goto loc_1644b50;
        loc_1644be0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) != 0) goto loc_1644c00;
        goto loc_1644bf0;
        loc_1644c18: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) != 0) goto loc_1644c34;
        goto loc_1644c24;
        loc_1644d64:
        operator_delete@plt(local_50);
        if (((local_70) & 1) == 0) goto loc_1644a1c;
        loc_1644d74:
        operator_delete@plt(local_80);
        if (((local_58) & 1) != 0) goto loc_1644a24;
        goto loc_1644a2c;
        // 0x16448f8..0x1644e7c: 353 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 99 basic blocks (6 unwind)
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
