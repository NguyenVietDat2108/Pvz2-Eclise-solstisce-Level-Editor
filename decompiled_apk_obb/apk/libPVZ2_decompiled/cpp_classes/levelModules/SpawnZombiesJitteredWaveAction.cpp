// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnZombiesJitteredWaveAction | VTable: 0x2379a28 (30 virtual slots) | type_info 0x2379b20
// C++ name: SpawnZombiesJitteredWaveAction
// Inheritance (RTTI primary bases): SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnZombiesJitteredWaveAction : public ZombieSpawnerAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x5dcd10 (104 bytes, 26 instructions)
    // strings: ["SpawnZombiesJitteredWaveAction"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a5d8) = call_1_1;
            auto call_1_2 = sub_8d025c();
            call_1_1->vfunc_8("SpawnZombiesJitteredWaveAction", call_1_2, g_data_0x5dcd78);
            sub_5dcdfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5d8));
        }
        return x0;
        // 0x5dcd10..0x5dcd78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5dcedc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5dcedc..0x5dcee4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5e3b30 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesJitteredWaveAction;
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_5e3b98;
            }
            x0 = (int64_t)(x21);
            loc_5e3b98:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5e3b30..0x5e3bcc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e39c8 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesJitteredWaveAction;
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_5e3a30;
            }
            x0 = (int64_t)(x21);
            loc_5e3a30:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x5e39c8..0x5e3a6c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x5dfb44 (360 bytes, 90 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5dfcac(this, arg1, arg4, &local_20);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x21 = (int64_t)((x9 - x22));
        x25 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0xe8));
        if (x21 != 0) {
            x26 = (int64_t)(((int64_t)(x21) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_5dfc50;
            auto call_2_1 = operator_new@plt(x21);
            local_18 = (int64_t)((call_2_1 + (x26 << 3)));
            x23 = (int64_t)(call_2_1);
            if (x21 >= 1) {
                memcpy@plt(x23, x22, x21);
                local_10 = (int64_t)((x23 + x21));
            }
        }
        ((auto(*)(...))(x25))(this, &local_8, arg4);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        sub_8cd6a0(this);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_5dfc50:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x5dfb44..0x5dfcac: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[16] @ 0x5e0bc0 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_18);
        x23 = (int64_t)(this->ptr_20);
        if (x0->ptr_18 != x0->ptr_20) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1068d14(x21, arg1);
                x0 = (int64_t)(call_5_2);
                x19 = (int64_t)((x19 + 16));
            } while (x23 != x19);
        }
        return x0;
        // 0x5e0bc0..0x5e0ca4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x5e0724 (976 bytes, 244 instructions)
    // strings: ["\\W^","treasureyeti"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5e0668(this);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 24));
        x22 = (int64_t)(((int32_t)(arg2)));
        if (x21 != (x0 + 88)) {
            sub_5e553c(x21, *(int64_t*)((char*)(x0) + 0x58), *(int64_t*)((char*)(x0) + 0x60));
        }
        auto call_2_1 = sub_ce4d8c();
        auto call_2_2 = sub_8cf3dc();
        auto call_2_3 = sub_a84a1c(*(int64_t*)((char*)(call_2_1) + 0x3e0), call_2_2);
        auto vcall_2_4 = this->vfunc_22() /* SpawnZombiesJitteredWaveAction::vfunc_22 */;
        x0 = (int64_t)(vcall_2_4);
        x23 = (int64_t)(call_2_3);
        if (x23 != 0) {
            if ((((int32_t)x0) & 1) != 0) {
                auto call_4_1 = sub_8d2600(x23);
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    auto call_5_1 = sub_8d6104((x23 + 24), ((int32_t)x22));
                    x0 = (int64_t)(call_5_1);
                    if (((x0) & 1) != 0) {
                        auto call_6_1 = sub_8d2600(x23);
                        x0 = (int64_t)(call_6_1);
                        x27 = (int64_t)(*(int32_t*)((char*)(call_6_1) + 0x8));
                        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) <= ((int32_t)x22)) {
                            x24 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                            if (x24 == 0) {
                                auto call_8_1 = operator_new@plt(64);
                                *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                                *(int64_t*)((call_8_1 + 0x10)) = 0;
                                *(int64_t*)((char*)(x25) + 0x620) = call_8_1;
                                *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
                                *(uint8_t*)((char*)(call_8_1) + 0x38) = 0;
                                *(int64_t*)(call_8_1) = &vtable_ObjectTypeDirectory_ZombieType;
                                *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
                                *(int32_t*)((char*)(call_8_1) + 0x3c) = -1;
                                x24 = (int64_t)(call_8_1);
                            }
                            std::string sso_8 = "treasureyeti";
                            auto call_9_1 = sub_5e5924((x24 + 8), &sso_8);
                            x25 = (int64_t)(call_9_1);
                            if ((x24 + 16) != x25) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x25 + 56));
                            } else {
                                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            }
                            auto call_14_1 = sub_8d2600(x23);
                            auto v14_2 = (((int32_t)(*(int32_t*)((char*)(call_14_1) + 0x4))) * ((int32_t)((((int32_t)((((int32_t)x22) + 1))) - ((int32_t)x27)))));
                            x25 = (int64_t)(v14_2);
                            if ((((int32_t)(x25)) & (1ULL << 31)) != 0) goto loc_5e08f8;
                            loc_5e08c0: // loop header
                            auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                            x0 = (int64_t)(call_15_1);
                        }
                    }
                }
            }
        }
        return x0;
        loc_5e08f8: // loop header
        if ((uint64_t)(((int64_t)((this->ptr_20 - this->ptr_18)) >> 4)) < (uint64_t)(2)) goto loc_5e08c0;
        auto call_19_1 = sub_1557f6c(arg1);
        auto call_19_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto v19_3 = (call_19_1 - (((uint64_t)(call_19_1) / (uint64_t)(((int64_t)((this->ptr_20 - this->ptr_18)) >> 4))) * ((int64_t)((this->ptr_20 - this->ptr_18)) >> 4)));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_19_2, (this->ptr_18 + (v19_3 << 4)), /* sret_x8= */ &local_8);
        auto call_19_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x22 = (int64_t)(call_19_2);
        x24 = (int64_t)(v19_3);
        if (((call_19_5) & 1) == 0) {
            auto call_20_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_20_1)));
            x0 = (int64_t)(call_20_2);
            if (x0 != 0) {
                auto call_21_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x23 = (int64_t)(call_21_1);
                goto loc_5e097c;
            }
        }
        x23 = 0;
        loc_5e097c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x22 = (int64_t)RtWeakPtr_Resolve((x23 + 224));
        auto v27_2 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0xbc))) > 1) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0xbc))) : (0 + 1));
        auto call_27_3 = sub_5e0af4((*(int64_t*)(x21) + (x24 << 4)));
        auto call_27_4 = sub_5e0af4(&local_20);
        x27 = (int64_t)(v27_2);
        if (call_27_3 != call_27_4) {
            x22 = (int64_t)((this->ptr_18 + (x24 << 4)));
            x23 = (int64_t)(((this->ptr_18 + (x24 << 4)) + 16));
            x28 = (int64_t)(this->ptr_20);
            if ((x22 + 16) != x28) {
                do {
                    sub_14d91c8(x22, (x22 + 16));
                    *(uint8_t*)((char*)((x22 + 16)) - 0x4) = ((int32_t)(*(uint8_t*)((char*)((x22 + 16)) + 0xc)));
                    *(int32_t*)((char*)((x22 + 16)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 + 16)) + 0x8)));
                    int64_t prev_x22_29 = x22;
                    x22 = (int64_t)((x22 + 16));
                    x24 = (int64_t)((prev_x22_29 + 16));
                } while (x24 != x28);
                x22 = (int64_t)(x24);
                x23 = (int64_t)(this->ptr_20);
                if (x23 == x22) goto loc_5e0a70;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 16));
                x23 = (int64_t)((x23 - 16));
            } while (x22 != x23);
            loc_5e0a70:
            this->ptr_20 = x22;
        }
        x25 = (int64_t)((((int32_t)x27) + ((int32_t)x25)));
        if ((((int32_t)(x25)) & (1ULL << 31)) != 0) goto loc_5e08f8;
        goto loc_5e08c0;
        // 0x5e0724..0x5e0af4: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 48 basic blocks (7 unwind)
    }

    // vtable[18] @ 0x5e0ca4 (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_18);
        x23 = (int64_t)(this->ptr_20);
        if (x0->ptr_18 != x0->ptr_20) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_5_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                    *(int64_t*)(x8) = x21;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    auto call_7_1 = sub_5e5a34(arg1, sp);
                    x0 = (int64_t)(call_7_1);
                }
                x19 = (int64_t)((x19 + 16));
            } while (x23 != x19);
        }
        return x0;
        // 0x5e0ca4..0x5e0dac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x5e0dac (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this + 48));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_5e5b78(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x5e0dac..0x5e0dc8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x5e3a74 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this->ptr_38 - this->ptr_30));
        x21 = (int64_t)(this->ptr_30);
        if ((x0->ptr_38 - x0->ptr_30) != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 2));
            if (((uint64_t)(x23) >> 62) != 0) goto loc_5e3af8;
            auto call_2_1 = operator_new@plt(x20);
            *(int64_t*)(sret_x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_2_1 + (x23 << 2));
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                auto call_3_1 = memcpy@plt(x22, x21, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x22 + x20);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        loc_5e3af8:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x5e3a74..0x5e3b20: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[21] @ 0x5e0dc8 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        auto call_0_1 = sub_5e0668();
        auto call_0_2 = sub_8d2660();
        x19 = (int64_t)(call_0_1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0x80) - *(int64_t*)((char*)(x19) + 0x78))) >> 2)) > (uint64_t)(((int16_t)(((int32_t)(call_0_2)))))) {
            auto call_1_1 = sub_8d2660();
            x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x78) + (((int16_t)(((int32_t)(call_1_1)))) << 2)));
        } else {
            x8 = (int64_t)((x19 + 112));
        }
        return *(int32_t*)(x8);
        // 0x5e0dc8..0x5e0e18: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x5e1204 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x5e1204..0x5e120c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x5e3b20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e3b20..0x5e3b24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x5e3b24 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e3b24..0x5e3b28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x5e0e60 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((this->ptr_20 - this->ptr_18)) >> 4);
        // 0x5e0e60..0x5e0e70: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x5e3b28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5e3b28..0x5e3b30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x5e1098 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        call_0_1->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        x20 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 1088));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0xa0));
        return ((float)((int32_t)(((int32_t)((((int32_t)x20) + ((int32_t)x19)))))));
        // 0x5e1098..0x5e11bc: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[28] @ 0x5e0e70 (340 bytes, 85 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(5)) {
            loc_5e0ecc: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto vcall_1_2 = this->vfunc_27(arg2, ((int32_t)x23), arg3) /* SpawnZombiesJitteredWaveAction::vfunc_27 */;
            *(int32_t*)(arg4) = ((int32_t)x23);
            x0 = (int64_t)(vcall_1_2);
            return x0;
        }
        if ((nzcv & 4u) == 0u) {
            if (((int32_t)x23) != 6) goto loc_5e0f8c;
            x23 = (int64_t)(*(int32_t*)(arg4));
            goto loc_5e0ecc;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        auto call_6_3 = sub_aaf0a8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, arg3);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x23 = (int64_t)(((int32_t)(call_6_3)));
        goto loc_5e0ecc;
        loc_5e0f8c:
        x23 = 0;
        goto loc_5e0ecc;
        // 0x5e0e70..0x5e0fc4: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[29] @ 0x5e011c (1356 bytes, 339 instructions)
    // strings: [" ;\\"]
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        local_10 = (int64_t)(arg2);
        auto call_0_1 = sub_5e0668(this);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((call_0_1 + 152));
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((call_0_1 + 152));
        x23 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            x0 = (int64_t)(call_5_1);
            if (x24 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x22, /* sret_x8= */ &local_40);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                x24 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_5e0220;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_5e0220;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x24 = (int64_t)(call_8_1);
                goto loc_5e0224;
            }
        }
        x22 = 30;
        x26 = 80;
        loc_5e0288:
        x8 = (int64_t)(*(uint8_t*)((x23 + 0xa0)));
        x24 = (int64_t)((x23 + 0xa0));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_5e0414;
            loc_5e02a0: // loop header
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x23 == 0) {
                auto call_19_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x19) + 0xd8) = call_19_1;
                *(int32_t*)((char*)(call_19_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_19_1) + 0x88) = 0;
                *(int64_t*)(call_19_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_19_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_19_1 + 0x80)) = 0;
                memset@plt((call_19_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_19_1) + 0x78) = (call_19_1 + 0x80);
                *(int64_t*)((call_19_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_19_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_19_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x90) = (call_19_1 + 0x98);
                *(int32_t*)((char*)(call_19_1) + 0xa8) = 141;
                x23 = (int64_t)(call_19_1);
            }
            sub_14cfd1c(x24, /* sret_x8= */ &local_40);
            auto call_20_2 = sub_14d8788();
            auto call_20_3 = sub_14d8934(call_20_2, ((((local_40) & 1) == 0) ? (&local_40 | 4) : x25));
            local_30 = (int64_t)(((int32_t)(call_20_3)));
            auto call_20_4 = sub_14d8788();
            sub_14d89c4(call_20_4, local_30);
            auto call_20_6 = sub_14d8788();
            auto call_20_7 = sub_14d896c(call_20_6, local_30);
            local_38 = (int64_t)(call_20_7);
            sub_11bedc4(x23, 10, &local_30, /* sret_x8= */ &local_18);
            auto call_20_9 = sub_14d8788();
            sub_14d89ec(call_20_9, local_30);
            local_38 = (int64_t)(g_data_0x1c48058);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_18);
            auto call_22_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_3, &local_28, /* sret_x8= */ &local_40);
            auto call_22_5 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x23 = (int64_t)(call_22_3);
            if (((call_22_5) & 1) != 0) goto loc_5e0428;
            auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_23_1)));
            x0 = (int64_t)(call_23_2);
            if (x0 == 0) goto loc_5e0428;
            auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
            x23 = (int64_t)(call_24_1);
            goto loc_5e042c;
        }
        if (*(int64_t*)((char*)(x23) + 0xa8) != 0) goto loc_5e02a0;
        loc_5e0414:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        x23 = 0;
        x24 = 0;
        loc_5e0490:
        x27 = (int64_t)(*(int64_t*)(arg1));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x27 != x28) {
            x25 = (int64_t)(&local_40);
            s8 = (float)(-160.0f);
            s9 = (float)(76.0f);
            do {
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x27)) + 0x18))));
                *(float*)(&local_1c) = *(float*)((char*)(*(int64_t*)(x27)) + 0x1c);
                auto vcall_35_1 = this->vfunc_26() /* SpawnZombiesJitteredWaveAction::vfunc_26 */;
                x21 = (int64_t)(*(int64_t*)(x27));
                s10 = (float)(*(float*)((char*)(*(int64_t*)(x27)) + 0x1c));
                if (((vcall_35_1) & 1) != 0) {
                    auto vcall_36_1 = x21->vfunc_57(&local_18, 1);
                    x0 = (int64_t)(vcall_36_1);
                } else {
                    auto call_37_1 = sub_1557fc0(local_10, ((int32_t)x22), ((s10 + s8) / s9));
                    auto v37_2 = (((int32_t)(*(int32_t*)((char*)(x25) + (((int64_t)((uint64_t)(((int32_t)floorf(((s10 + s8) / s9)))) << 32)) >> 30)))) + ((int32_t)(call_37_1)));
                    auto v37_3 = (((int32_t)(*(int32_t*)((char*)(x25) + (((int64_t)((uint64_t)(((int32_t)floorf(((s10 + s8) / s9)))) << 32)) >> 30)))) + ((int32_t)x26));
                    *(float*)(&local_18) = (*(float*)(&local_18) + ((float)((int32_t)(((int32_t)(v37_2))))));
                    *(int32_t*)((char*)(x25) + (((int64_t)((uint64_t)(((int32_t)floorf(((s10 + s8) / s9)))) << 32)) >> 30)) = ((int32_t)(v37_3));
                    x8 = (int64_t)(v37_3);
                    x19 = (int64_t)(((int32_t)floorf(((s10 + s8) / s9))));
                    if (((int32_t)x24) != 0) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
                        x10 = (int64_t)(((int32_t)(x19)));
                        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x23) + 0x48) - x9)) >> 2)) > (uint64_t)(x10)) {
                            *(int32_t*)((char*)(x25) + (x10 << 2)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + (x10 << 2)))) + ((int32_t)x8))));
                        }
                    }
                    auto call_40_1 = sub_628058(x21, &local_18);
                    x0 = (int64_t)(call_40_1);
                }
                x27 = (int64_t)((x27 + 8));
            } while (x28 != x27);
        }
        return x0;
        loc_5e0220:
        x24 = 0;
        loc_5e0224:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_11_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_2, x22, /* sret_x8= */ &local_40);
        auto call_11_4 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        int64_t prev_x24_11 = x24;
        x24 = (int64_t)(call_11_2);
        x26 = (int64_t)(*(int32_t*)((char*)(prev_x24_11) + 0x8));
        if (((call_11_4) & 1) == 0) {
            auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_12_1)));
            x0 = (int64_t)(call_12_2);
            if (x0 != 0) {
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x22 = (int64_t)(call_13_1);
                goto loc_5e027c;
            }
        }
        x22 = 0;
        loc_5e027c:
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(*(int32_t*)((char*)(x22) + 0xc));
        goto loc_5e0288;
        loc_5e0428:
        x23 = 0;
        loc_5e042c:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_28_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_28_3);
        if (x23 != 0) {
            auto v29_1 = ((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x30) - *(int64_t*)((char*)(x23) + 0x28))) >> 2))) < 5) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x30) - *(int64_t*)((char*)(x23) + 0x28))) >> 2))) : 5);
            x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            x8 = (int64_t)(v29_1);
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x30) - x1)) >> 2))) >= 1) {
                auto call_30_1 = memcpy@plt(&local_40, x1, (((((int32_t)x8) > 1) ? ((int32_t)x8) : (0 + 1)) << 2));
                x0 = (int64_t)(call_30_1);
            }
            x24 = 1;
            goto loc_5e0490;
        }
        x24 = 0;
        goto loc_5e0490;
        // 0x5e011c..0x5e0668: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 61 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac2b0 (648 bytes, 162 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg2);
        if (((int32_t)(x19)) <= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) == 0) goto loc_5ac3e8;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_5ac3fc;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_5ac3fc;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_5ac400;
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd00));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_7_3) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, sp, /* sret_x8= */ &local_10);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_5ac410;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_5ac410;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_10_1);
            goto loc_5ac414;
        }
        x23 = 0;
        loc_5ac41c:
        auto call_17_1 = sub_1095064(x22, ((int32_t)x21));
        auto call_17_2 = sub_130d338(call_17_1, arg3, ((int32_t)x19));
        x21 = (int64_t)(call_17_2);
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto vcall_18_1 = x23->vfunc_0();
            auto call_18_2 = sub_8ae6d4(x23, vcall_18_1, 65, 1);
            sub_130db80(x22, call_18_2, ((int32_t)x19));
            sub_130d53c(x22, call_18_2, arg3, ((int32_t)x19));
            x21 = (int64_t)(call_18_2);
        }
        loc_5ac494:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_5ac3e8:
        x21 = 0;
        goto loc_5ac494;
        loc_5ac3fc:
        x21 = 0;
        loc_5ac400:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac494;
        loc_5ac410:
        x23 = 0;
        loc_5ac414:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac41c;
        // 0x5ac2b0..0x5ac538: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x5dcdfc (224 bytes, 56 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dcdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("SpawnZombiesJitteredWaveAction") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesJitteredWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x5dcee4, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5dcdfc..0x5dcedc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5df9f4 (336 bytes, 84 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5df9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_10954b4(x22, &local_8, /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        auto call_2_7 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, ((int32_t)x20), ((int32_t)x19), -1);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_2_7);
        return x19;
        // 0x5df9f4..0x5dfb44: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x5dfcac (1136 bytes, 284 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5dfcac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_5c = 0, local_60 = 0;
        this->vfunc_23() /* SpawnZombiesJitteredWaveAction::vfunc_23 */;
        auto vcall_0_2 = this->vfunc_21() /* SpawnZombiesJitteredWaveAction::vfunc_21 */;
        local_5c = 0;
        auto vcall_0_3 = this->vfunc_25() /* SpawnZombiesJitteredWaveAction::vfunc_25 */;
        x0 = (int64_t)(vcall_0_3);
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((int32_t)(x0)) >= 1) {
            local_18 = (int64_t)(((int32_t)(x0)));
            local_10 = (int64_t)((&local_38 | 1));
            local_0 = (int64_t)(&vtable_CheatManager);
            x25 = (int64_t)((&local_20 | 1));
            x26 = 0;
            x27 = 0;
            do {
                if (((int32_t)x23) >= 1) {
                    x24 = (int64_t)RtWeakPtr_Resolve((this->ptr_18 + x26));
                    RtWeakPtr_InitNull_0x14d90dc(&local_60);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x24 + 224));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_60);
                    auto call_7_6 = sub_5e0af4(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    x23 = (int64_t)((((int32_t)x23) - ((int32_t)(*(uint8_t*)((char*)(call_7_6) + 0x74)))));
                    x28 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(call_7_6) + 0x74))) != 0));
                    goto loc_5dfe18;
                }
                x28 = 0;
                loc_5dfe18:
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                auto call_9_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_50, (this->ptr_18 + x26));
                auto call_9_3 = sub_5df9f4(call_9_2, &local_50, ((int32_t)x22), 7);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x24 = (int64_t)(call_9_3);
                if ((((int32_t)x28) & 1) != 0) {
                    x28 = 0;
                } else {
                    if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                        auto call_12_1 = operator_new@plt(64);
                        *(int64_t*)(&g_data_0x256a0d0) = call_12_1;
                        *(int64_t*)(call_12_1) = local_0;
                        *(int64_t*)((call_12_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                        *(int64_t*)((call_12_1 + 0x28)) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                        *(int32_t*)((char*)(call_12_1) + 0x38) = 1;
                        *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x20) = (call_12_1 + 0x28);
                        *(uint8_t*)((char*)(call_12_1) + 0x3c) = 0;
                    }
                    local_38 = 0;
                    local_38 = 32;
                    local_48 = 0;
                    *(__int128*)(local_10) = *(__int128*)("PlantfoodZombies");
                    x28 = 1;
                }
                sub_c4c35c(x24);
                if (((int32_t)x28) != 0) {
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                }
                x8 = (int64_t)(this->ptr_30);
                if ((uint64_t)(((int64_t)((this->ptr_38 - x8)) >> 2)) > (uint64_t)(x27)) {
                    sub_c4c34c(local_60, *(int32_t*)((char*)(x8) + (x27 << 2)));
                }
                auto call_19_1 = sub_5e0668(this);
                x0 = (int64_t)(call_19_1);
                x1 = (int64_t)(*(int32_t*)((char*)(call_19_1) + 0xb8));
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != -1) {
                    sub_c40cc0(x24, x1, 0, *(float*)((char*)(x0) + 0xbc), 0.0f);
                }
                auto call_21_1 = sub_75c2b8();
                local_20 = 0;
                local_28 = 0;
                local_20 = 18;
                local_30 = 0;
                *(uint8_t*)((char*)(x25) + 0x8) = 101;
                *(int64_t*)(x25) = *(int64_t*)("PetZombie");
                auto call_21_2 = sub_75c7c0(call_21_1, &local_20);
                if (((call_21_2) & 1) != 0) {
                    x24 = (int64_t)(*(uint8_t*)((char*)((this->ptr_18 + x26)) + 0xc));
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    if (((int32_t)x24) == 0) goto loc_5dffc0;
                    sub_c4c7f0(local_60, 1);
                    goto loc_5dffc0;
                }
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                loc_5dffc0:
                auto vcall_28_1 = this->vfunc_28((this->ptr_18 + x26), x24, arg2, &local_5c) /* SpawnZombiesJitteredWaveAction::vfunc_28 */;
                *(float*)(&local_20) = vcall_28_1;
                *(float*)(&local_24) = s1;
                *(float*)(&local_28) = s2;
                x24->vfunc_13(&local_20);
                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                    *(int64_t*)(x8) = local_60;
                    *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                } else {
                    sub_5e5cd0(arg3, &local_60);
                }
                x26 = (int64_t)((x26 + 16));
                x27 = (int64_t)((x27 + 1));
            } while (x27 < local_18);
        }
        auto vcall_32_1 = this->vfunc_24() /* SpawnZombiesJitteredWaveAction::vfunc_24 */;
        x0 = (int64_t)(vcall_32_1);
        return x0;
        // 0x5dfcac..0x5e011c: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 47 basic blocks (4 unwind)
    }

    // helper @ 0x5e0668 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5e0668(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_5e06d8;
            }
        }
        x19 = 0;
        loc_5e06d8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x5e0668..0x5e0724: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5e0af4 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e0af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        goto loc_5e0b7c;
        // 0x5e0af4..0x5e0bc0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5e553c (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e553c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x22 == 0) goto loc_5e5688;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_5e5670;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 16));
                x23 = (int64_t)((x23 - 16));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5e5674;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4));
        if (x25 != arg1) {
            do {
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                *(uint8_t*)((char*)(x22) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0xc)));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 16));
                x22 = (int64_t)((x22 + 16));
            } while (x21 != x25);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_5e5724:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x23);
                *(uint8_t*)((char*)(x21) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(x23) + 0xc)));
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x8)));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x23 = (int64_t)((x23 + 16));
            } while (x23 != arg2);
            goto loc_5e5724;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x20 - 16));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 16));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_5e5724;
        loc_5e5670:
        x0 = (int64_t)(x22);
        loc_5e5674:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_5e5688:
        if (((uint64_t)(x24) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_5e56c0;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_5e56c4;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 60) == 0) goto loc_5e56c4;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5e56c0:
        x24 = 0xfffffffffffffff;
        loc_5e56c4:
        auto call_23_1 = operator_new@plt((x24 << 4));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x24 << 4));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                *(uint8_t*)((char*)(x22) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0xc)));
                *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)((x21 + 16));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            } while (x21 != arg2);
        }
        goto loc_5e5724;
        // 0x5e553c..0x5e575c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x5e5a34 (324 bytes, 81 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0x5e5b78 (344 bytes, 86 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5e5c78;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_5e5c7c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_5e5c7c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_5e5cb8:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_5e5cb4;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_5e5cb4:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_5e5cb8;
        loc_5e5c78:
        x25 = 0x3fffffffffffffff;
        loc_5e5c7c:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_5e5cb4;
        }
        goto loc_5e5cb8;
        // 0x5e5b78..0x5e5cd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x6619ac (368 bytes, 92 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6619ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(float*)((char*)(arg0) + 0x48) = farg0;
        *(float*)((char*)(arg0) + 0x4c) = farg1;
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(arg0) + 0x4c) - *(float*)((char*)(arg0) + 0x48)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(arg0) + 0x48) + fv2_11);
        return call_2_1;
        // 0x6619ac..0x661b1c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8cd6a0 (596 bytes, 149 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_10_1);
                if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
                    x21 = (int64_t)(call_11_1);
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    sub_603560(&local_8, (x19 + 64));
                    auto call_15_3 = sub_8cd8f4(x20, g_data_0x8ccd08, &local_8);
                    x0 = (int64_t)(call_15_3);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_10);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_8);
                            goto loc_8cd848;
                        }
                        x0 = (int64_t)(x19);
                        loc_8cd848:
                        auto call_23_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        return x0;
        // 0x8cd6a0..0x8cd8f4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x8cf554 (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cf554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveManagerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8cf620, 5112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8cf554..0x8cf618: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8d2600 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d2600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_5f5ebc();
        auto call_0_2 = sub_8d2660();
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)(call_0_1) + 0x98) - *(int64_t*)((char*)(call_0_1) + 0x90))) >> 3) * 0xcccccccccccccccd);
        x19 = (int64_t)(call_0_1);
        if ((uint64_t)(v0_3) > (uint64_t)(((int16_t)(((int32_t)(call_0_2)))))) {
            auto call_1_1 = sub_8d2660();
            x0 = (int64_t)((*(int64_t*)((char*)(x19) + 0x90) + (((int16_t)(call_1_1)) * 40)));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x8d2600..0x8d2660: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x8d2660 (368 bytes, 92 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d2660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "DynamicDifficulty";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x19) & 1) != 0) {
            auto call_3_1 = sub_75c2b8();
            auto call_3_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xa) = *(__int128*)((char*)("DynamicDifficultyNormalize") + 0xa);
            *(__int128*)(call_3_2) = *(__int128*)("DynamicDifficultyNormalize");
            *(uint8_t*)((char*)(call_3_2) + 0x1a) = 0;
            auto call_3_3 = sub_75c7c0(call_3_1, sp);
            x19 = (int64_t)(((int32_t)(call_3_3)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) == 0) goto loc_8d273c;
            x0 = 3;
            goto loc_8d2778;
        }
        x0 = 999;
        loc_8d2778:
        return x0;
        loc_8d273c:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        sub_12442c4();
        auto call_10_3 = sub_10b09ac();
        x0 = (int64_t)((((int32_t)(call_10_3)) + 0xffff));
        goto loc_8d2778;
        // 0x8d2660..0x8d27d0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x8d6104 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d6104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 8), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((arg0 + 8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_8d6180;
            }
        }
        x21 = 0;
        loc_8d6180:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x19, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        x23 = (int64_t)(*(int64_t*)((char*)(prev_x21_4) + 0x80));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_6_1);
                goto loc_8d61d8;
            }
        }
        x21 = 0;
        loc_8d61d8:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
        if (x8 != x23) {
            loc_8d61ec: // loop header
            if (((int32_t)(*(int32_t*)(x23))) != ((int32_t)x20)) {
                x23 = (int64_t)((x23 + 4));
                if (x8 != x23) goto loc_8d61ec;
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        x0 = (int64_t)((*(int64_t*)((char*)(x19) + 0x88) == x23));
        return x0;
        // 0x8d6104..0x8d62b8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xaaf0a8 (804 bytes, 201 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        auto call_0_3 = sub_ab0428(arg0, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            x8 = (int64_t)((x22 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_14d5a1c("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1b4))) != 0) {
            s8 = (float)(*(float*)((char*)(x23) + 0xa8));
            s9 = (float)(*(float*)((char*)(x23) + 0xac));
        } else {
            sub_8bf6fc();
            sub_12442c4();
            auto call_15_3 = sub_10b09ac();
            float fv15_4 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x78)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            float fv15_5 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x90)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            s8 = (float)(fmaxf(fv15_4, 0.0f));
            s9 = (float)(fmaxf(fv15_5, 0.0f));
        }
        x22 = 0;
        x25 = 436;
        x27 = (int64_t)(&vtable_TimeMgr);
        s10 = (float)(0.01f);
        s11 = (float)(1.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_17_3 = sub_ab05ac(arg0, ((int32_t)x22), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            s1 = (float)(0.0f);
            if ((((int32_t)(((int32_t)(call_17_3)))) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (x23 == 0) {
                    auto call_19_1 = operator_new@plt(104);
                    memset@plt(call_19_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_19_1;
                    *(int64_t*)(call_19_1) = x27;
                    x23 = (int64_t)(call_19_1);
                }
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)), 0.0f); // 0xaaf2dc
                s0 = (float)((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)));
                d1 = (double)(d11);
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s8); // 0xaaf2e8
                    d1 = (double)(d10);
                    if (s0 >= s8) {
                        nzcv = arm64_fcmp_nzcv(s0, s9); // 0xaaf2f4
                        d1 = (double)(d11);
                        if (s0 < s9) {
                            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xaaf300
                            s1 = (float)(((s9 != 0.0f) ? s9 : s0)); // 0xaaf304
                            s1 = (float)((s0 / s1));
                        }
                    }
                }
            }
            *(float*)((char*)(arg0) + x25) = s1;
            bool cond_24 = ((uint64_t)(x22) < (uint64_t)(4));
            x22 = (int64_t)((x22 + 1));
            x25 = (int64_t)((x25 + 16));
        } while (cond_24);
        auto call_25_1 = sub_14a3ed8((arg0 + 432), 5, arg2);
        x0 = (int64_t)(call_25_1);
        return x0;
        // 0xaaf0a8..0xaaf3cc: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xab0428 (388 bytes, 97 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_ab05ac(arg0, 0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            auto call_1_3 = sub_ab05ac(arg0, 1, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_ab05ac(arg0, 2, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                    auto call_3_3 = sub_ab05ac(arg0, 3, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_3_3)))) & 1) == 0) goto loc_ab0548;
                }
            }
        }
            loc_ab0590:
        x0 = 1;
        loc_ab0534: // loop header
        return x0;
        loc_ab0548:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_7_3 = sub_ab05ac(arg0, 4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_7_3)));
            x0 = (int64_t)((((int32_t)x19) & 1));
            goto loc_ab0534;
        }
        goto loc_ab0590;
        // 0xab0428..0xab05ac: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xab05ac (404 bytes, 101 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab05ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if ((((int32_t)(x19)) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xdc))) > ((int32_t)x19)) {
                if (((int32_t)(*(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x19))) << 2))) + 0x188))) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg2);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 224));
                    auto call_7_4 = sub_5ac2b0((x22 + 244), 0, &local_10, (x22 + 8), 1);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if (((int32_t)((((int32_t)(*(int32_t*)((char*)(call_7_4) + 0x124))) - 1))) <= ((int32_t)x19)) goto loc_ab06c4;
                }
            }
        }
        x19 = 0;
        loc_ab0698: // loop header
        return (((int32_t)x19) & 1);
        loc_ab06c4:
        auto call_11_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        auto vcall_11_4 = call_11_1->vfunc_24(((int32_t)x19), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(((int32_t)(vcall_11_4)));
        goto loc_ab0698;
        // 0xab05ac..0xab0740: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xc4c34c (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(arg1));
        return;
        // 0xc4c34c..0xc4c354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c7f0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c7f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x20000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffdffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c7f0..0xc4c80c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10954b4 (212 bytes, 53 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10954b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_149685c();
        auto call_0_3 = sub_aabca0(call_0_1, call_0_2);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            sub_149a29c(x21, sp, ((int32_t)(*(int32_t*)((char*)(x21) + 0x14))), /* sret_x8= */ sret_x8);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = sub_14d90ec(sret_x8, arg1);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10954b4..0x1095588: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10b09ac (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b09ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int16_t*)((char*)(arg0) + 0x8);
        // 0x10b09ac..0x10b09b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12442c4 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12442c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 816);
        // 0x12442c4..0x12442cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a3ed8 (752 bytes, 188 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a3ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s8 = 0.0f, s16 = 0.0f, s17 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d3 = 0.0, d6 = 0.0, d7 = 0.0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x8 = (int64_t)(((int32_t)x20));
            x9 = (int64_t)((arg0 + 4));
            x10 = (int64_t)(((int32_t)x20));
            s0 = (float)(0.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x10));
                x10 = (int64_t)((x10 - 1));
                s0 = (float)((s0 + *(float*)(prev_x9_2)));
            } while (x10 != 0);
            s1 = (float)(1.0f);
            s8 = (float)((1.0f / s0));
            if (((int32_t)x20) < 1) goto loc_14a407c;
            x9 = (int64_t)((arg0 + 8));
            s0 = (float)(0.0f);
            s2 = (float)(0.000001f);
            d3 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s4 = (float)(100.0f);
            s5 = (float)(0.01f);
            d6 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x9) - 0x4)), s2); // 0x14a3f64
                s7 = (float)((s8 * *(float*)((char*)(x9) - 0x4)));
                s16 = (float)(0.0f);
                if (s7 >= s2) {
                    float vl6_1_y = ((*(float*)((char*)(x9) + 0x4) + simd_lane_f32(d6, 1)) - ((s1 / s7) + (s1 / s7)));
                    double fv6_2 = simd_pack_f32x2((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)), (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    float vl6_3_x = ((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)) + (((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)));
                    float vl6_4_y = ((vl6_1_y / ((s1 / s7) + (s1 / s7))) + (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    nzcv = arm64_fcmp_nzcv((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s5); // 0x14a3f9c
                    s16 = (float)((((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))) > s5) ? fminf((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s4) : s5)); // 0x14a3fa0
                    s16 = (float)((s7 * s16));
                }
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 16));
                s0 = (float)((s0 + s16));
            } while (x8 != 0);
            if (x2 == 0) goto loc_14a4084;
            loc_14a3fbc: // loop header
            auto call_9_1 = sub_155806c(x2);
            x9 = (int64_t)((((int32_t)x20) - 1));
            s0 = (float)(call_9_1);
            if (x9 <= 0) goto loc_14a4168;
            loc_14a3fcc: // loop header
            x8 = 0;
            x9 = (int64_t)(((int32_t)(x9)));
            x10 = (int64_t)((arg0 + 8));
            s1 = (float)(0.000001f);
            d2 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s3 = (float)(100.0f);
            s4 = (float)(0.01f);
            s5 = (float)(0.0f);
            s6 = (float)(1.0f);
            d7 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x10) - 0x4)), s1); // 0x14a4010
                s16 = (float)((s8 * *(float*)((char*)(x10) - 0x4)));
                s17 = (float)(0.0f);
                if (s16 >= s1) {
                    float vl12_1_y = ((*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d7, 1)) - ((s6 / s16) + (s6 / s16)));
                    double fv12_2 = simd_pack_f32x2((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)), (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    float vl12_3_x = ((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)) + (((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)));
                    float vl12_4_y = ((vl12_1_y / ((s6 / s16) + (s6 / s16))) + (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    nzcv = arm64_fcmp_nzcv((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s4); // 0x14a4048
                    s17 = (float)((((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))) > s4) ? fminf((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s3) : s4)); // 0x14a404c
                    s17 = (float)((s16 * s17));
                }
                nzcv = arm64_fcmp_nzcv(s0, (s5 + s17)); // 0x14a4058
                s5 = (float)((s5 + s17));
                if (s0 <= s5) goto loc_14a416c;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 < x9);
            goto loc_14a416c;
        }
        s8 = (float)(INFINITY);
        loc_14a407c:
        s0 = (float)(0.0f);
        if (x2 != 0) goto loc_14a3fbc;
        loc_14a4084:
        auto call_18_1 = sub_14ceebc(s0, 0.0f);
        auto v18_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_4 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624)) << 3));
        auto v18_5 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397) - (((uint64_t)(v18_3) >> 1) * 624)) << 3));
        auto v18_6 = ((v18_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_4)) & 1)))) & 0x9908b0df) ^ v18_5) ^ ((uint64_t)(v18_6) >> 1));
        *(int64_t*)((char*)(call_18_1) + 0x1380) = ((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624));
        auto v18_7 = (((uint64_t)(*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v18_8 = (0x9d2c5680 & ((v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) << 7));
        auto v18_9 = (0xefc60000 & ((v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))) << 15));
        auto v18_10 = (v18_9 ^ (v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))));
        float fv18_11 = ((fmaxf(s0, 0.0f) - fminf(s0, 0.0f)) * (((float)((uint64_t)((v18_10 ^ ((uint64_t)(v18_10) >> 18))))) * 2.3283064e-10f));
        x9 = (int64_t)((((int32_t)x20) - 1));
        s0 = (float)((fminf(s0, 0.0f) + fv18_11));
        if (x9 > 0) goto loc_14a3fcc;
        loc_14a4168:
        x8 = 0;
        loc_14a416c:
        if (((int32_t)x20) >= 1) {
            x9 = (int64_t)(((int32_t)x20));
            x10 = (int64_t)((arg0 + 8));
            d0 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) - 0x4), 0.0f); // 0x14a4184
                if (*(float*)((char*)(x10) - 0x4) > 0.0f) {
                    *(float*)(x10) = (*(float*)(x10) + s0);
                    *(float*)((char*)(x10) + 0x4) = (*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d0, 1));
                }
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x9 != 0);
        }
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8) = 0;
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0xc) = ((int32_t)(*(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8)));
        return *(int32_t*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4)));
        // 0x14a3ed8..0x14a41c8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x14dea08 (324 bytes, 81 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dea08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_14deb28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_14deab4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_14deab4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_14deac0: // loop header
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
        loc_14deb28:
        x23 = 0;
        goto loc_14deac0;
        // 0x14dea08..0x14deb4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14deb4c (272 bytes, 68 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14deb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x22 = (int64_t)((arg0 + 8));
            loc_14deb84: // loop header
            auto call_3_1 = wcscmp@plt(*(int64_t*)(x21), *(int64_t*)((char*)(x23) + 0x20));
            if ((((int32_t)(call_3_1)) & (1ULL << 31)) == 0) {
                auto call_4_1 = wcscmp@plt(*(int64_t*)((char*)(x23) + 0x20), *(int64_t*)(x21));
                if ((((int32_t)(call_4_1)) & (1ULL << 31)) == 0) goto loc_14debcc;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 != 0) goto loc_14deb80;
                goto loc_14debcc;
            }
            x8 = (int64_t)(*(int64_t*)(x23));
            if (x8 == 0) goto loc_14debdc;
            x22 = (int64_t)(x23);
            x23 = (int64_t)(x8);
            goto loc_14deb84;
        }
        x23 = (int64_t)(arg0);
        loc_14debcc:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_14debd4: // loop header
        } else {
            loc_14debe8:
            auto call_13_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_14deb80: // loop header
        x23 = (int64_t)(x8);
        goto loc_14deb84;
        loc_14debdc:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_14debd4;
        goto loc_14debe8;
        // 0x14deb4c..0x14dec5c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1557f6c (4 bytes, 1 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557e50(arg0);
        // 0x1557f6c..0x1557f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x2379a28) ---
    //   [0] 0x5dcd10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5dcedc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e3b30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5e39c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5dfb44  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x5e3a6c  inherited, implemented by WaveAction; introduced by WaveAction
    //   [15] 0x5e3a70  inherited, implemented by WaveAction; introduced by WaveAction
    //   [16] 0x5e0bc0  own implementation (rendered above); introduced by WaveAction
    //   [17] 0x5e0724  own implementation (rendered above); introduced by WaveAction
    //   [18] 0x5e0ca4  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [19] 0x5e0dac  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [20] 0x5e3a74  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [21] 0x5e0dc8  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [22] 0x5e1204  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [23] 0x5e3b20  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [24] 0x5e3b24  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [25] 0x5e0e60  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [26] 0x5e3b28  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [27] 0x5e1098  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [28] 0x5e0e70  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [29] 0x5e011c  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
};
