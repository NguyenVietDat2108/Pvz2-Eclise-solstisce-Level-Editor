// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieBlowerSubSystem | VTable: 0x24b4f00 (15 virtual slots) | type_info 0x24b4f80
// C++ name: ZombieBlowerSubSystem
// Inheritance (RTTI primary bases): ZombieBlowerSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieBlowerSubSystem : public GameSubSystem {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x125fbc4 (104 bytes, 26 instructions)
    // strings: ["ZombieBlowerSubSystem"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e340));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e340) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieBlowerSubSystem", call_1_2, g_data_0x125fc2c);
            sub_125fc8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e340));
        }
        return x0;
        // 0x125fbc4..0x125fc2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x125fdc4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x125fdc4..0x125fdcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1261e44 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieBlowerSubSystem;
        x21 = (int64_t)(this->ptr_40);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_48);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_40);
                goto loc_1261e9c;
            }
            x0 = (int64_t)(x21);
            loc_1261e9c:
            this->ptr_48 = x21;
            operator_delete@plt(x0);
        }
        sub_1262958((this + 40));
        sub_1262958((this + 16));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1261e44..0x1261ec8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1261ec8 (316 bytes, 79 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieBlowerSubSystem;
        x21 = (int64_t)(this->ptr_40);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_48);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_40);
                goto loc_1261f20;
            }
            x0 = (int64_t)(x21);
            loc_1261f20:
            this->ptr_48 = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_30);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 128));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                    }
                    RtWeakPtr_Reset_0x14d9154((x21 - 88));
                    RtWeakPtr_Reset_0x14d9154((x21 - 96));
                    RtWeakPtr_Reset_0x14d9154((x21 - 104));
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_28);
                goto loc_1261f80;
            }
            x0 = (int64_t)(x20);
            loc_1261f80:
            this->ptr_30 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_18);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 128));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                    }
                    RtWeakPtr_Reset_0x14d9154((x21 - 88));
                    RtWeakPtr_Reset_0x14d9154((x21 - 96));
                    RtWeakPtr_Reset_0x14d9154((x21 - 104));
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_10);
                goto loc_1261fe0;
            }
            x0 = (int64_t)(x20);
            loc_1261fe0:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1261ec8..0x1262004: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x126062c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12606c8);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x126062c..0x12606c8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1261010 (2684 bytes, 671 instructions)
    // floats: [880]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0;
        x21 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)(&local_10) = ((TimeMgr*)(x21))->m_deltaTime;
        x20 = (int64_t)(this->ptr_48);
        x23 = (int64_t)(this->ptr_40);
        if (x20 != x23) {
            x21 = 0;
            x22 = (int64_t)(this->ptr_18);
            do {
                x8 = (int64_t)(this->ptr_10);
                if (x22 != x8) {
                    auto call_5_1 = sub_5ab660((x8 + 24), (x23 + (x21 << 3)));
                    x20 = 0;
                    if (((call_5_1) & 1) == 0) {
                        x23 = 152;
                        do {
                            x8 = (int64_t)(this->ptr_10);
                            x20 = (int64_t)((x20 + 1));
                            x22 = (int64_t)(this->ptr_18);
                            if ((uint64_t)(((int64_t)((x22 - x8)) >> 7)) <= (uint64_t)(x20)) goto loc_12611f4;
                            auto call_8_1 = sub_5ab660((x8 + x23), (this->ptr_40 + (x21 << 3)));
                            x23 = (int64_t)((x23 + 128));
                        } while (((call_8_1) & 1) == 0);
                    }
                    x8 = (int64_t)(this->ptr_18);
                    int64_t prev_x20_9 = x20;
                    x20 = (int64_t)(((this->ptr_10 + (x20 << 7)) + 128));
                    x22 = (int64_t)((this->ptr_10 + (prev_x20_9 << 7)));
                    if (x20 != x8) {
                        x23 = (int64_t)((x8 - 128));
                        do {
                            *(__int128*)(x22) = *(__int128*)((char*)(x22) + 0x80);
                            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x22) + 0x90);
                            sub_14d91c8((x22 + 24), (x22 + 152));
                            sub_14d91c8((x22 + 32), (x22 + 160));
                            sub_14d91c8((x22 + 40), (x22 + 168));
                            x20 = (int64_t)((x22 + 0x30));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                *(uint16_t*)((char*)(x22) + 0x30) = 0;
                            } else {
                                *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x40)) = 0;
                                *(int64_t*)((char*)(x22) + 0x38) = 0;
                            }
                            sub_5c4644(x20, 0);
                            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x22) + 0xc0);
                            *(__int128*)(x20) = *(__int128*)((char*)(x22) + 0xb0);
                            *(int64_t*)((char*)(x22) + 0xb0) = 0;
                            *(int64_t*)((char*)(x22) + 0xb8) = 0;
                            *(__int128*)((char*)(x22) + 0x50) = *(__int128*)((char*)(x22) + 0xd0);
                            *(int64_t*)((char*)(x22) + 0xc0) = 0;
                            *(int64_t*)((char*)(x22) + 0x70) = *(int64_t*)((char*)(x22) + 0xf0);
                            *(uint8_t*)((char*)(x22) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(x22) + 0xf8)));
                            *(__int128*)((char*)(x22) + 0x5c) = *(__int128*)((char*)(x22) + 0xdc);
                            x22 = (int64_t)((x22 + 128));
                        } while (x23 != x22);
                        x20 = (int64_t)(this->ptr_18);
                        if (x20 == x22) goto loc_12611f0;
                    }
                    do {
                        x23 = (int64_t)((x20 - 128));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x50))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x40));
                        }
                        RtWeakPtr_Reset_0x14d9154((x20 - 88));
                        RtWeakPtr_Reset_0x14d9154((x20 - 96));
                        RtWeakPtr_Reset_0x14d9154((x20 - 104));
                        x20 = (int64_t)(x23);
                    } while (x22 != x20);
                    loc_12611f0:
                    this->ptr_18 = x22;
                }
                loc_12611f4:
                x20 = (int64_t)(this->ptr_48);
                x21 = (int64_t)((x21 + 1));
                x23 = (int64_t)(this->ptr_40);
            } while ((uint64_t)(((int64_t)((x20 - x23)) >> 3)) > (uint64_t)(x21));
        }
        loc_126121c:
        if (x23 != x20) goto loc_1261210;
        this->ptr_48 = x23;
        auto call_24_1 = sub_1261a8c((this + 16), this->ptr_18, this->ptr_28, this->ptr_30);
        x0 = (int64_t)(call_24_1);
        x20 = (int64_t)((this + 16));
        x21 = (int64_t)(this->ptr_28);
        x22 = (int64_t)(this->ptr_30);
        if (x22 != x21) {
            do {
                x23 = (int64_t)((x22 - 128));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x40));
                }
                RtWeakPtr_Reset_0x14d9154((x22 - 88));
                RtWeakPtr_Reset_0x14d9154((x22 - 96));
                auto call_27_3 = RtWeakPtr_Reset_0x14d9154((x22 - 104));
                x0 = (int64_t)(call_27_3);
                x22 = (int64_t)(x23);
            } while (x21 != x22);
        }
        this->ptr_30 = x21;
        x8 = (int64_t)((this->ptr_18 - this->ptr_10));
        x27 = (int64_t)(this->ptr_10);
        if (((int32_t)(((uint64_t)(x8) >> 7))) >= 1) {
            x21 = (int64_t)(((char*)(&local_48) + 24));
            x28 = (int64_t)((((int64_t)((uint64_t)(x8) << 25)) >> 32));
            d8 = (double)(simd_pack_f32x2(*(float*)(&local_10), *(float*)(&local_10)));
            s9 = (float)(880.0f);
            d10 = (double)(simd_splat_gpr(0x7f7fffff));
            loc_12612c8:
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, ((x27 + ((x28 - 1) << 7)) + 24));
            auto call_31_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
            x26 = (int64_t)((x28 - 1));
            if (((call_31_3) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                if (x22 != 0) {
                    auto call_37_1 = RtObjectIdMgr_GetInstance_0x14d925c(((x27 + (x26 << 7)) + 32));
                    x22 = (int64_t)(((x27 + (x26 << 7)) + 32));
                    if (((call_37_1) & 1) == 0) goto loc_1261588;
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    if (x23 == 0) goto loc_1261588;
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
                    x24 = (int64_t)RtWeakPtr_Resolve(x22);
                    auto call_51_2 = sub_c56b90(x23, 4, x24);
                    if (((call_51_2) & 1) == 0) goto loc_1261588;
                }
            }
            x8 = (int64_t)(this->ptr_18);
            x22 = (int64_t)(((this->ptr_10 + (x26 << 7)) + 128));
            x23 = (int64_t)((this->ptr_10 + (x26 << 7)));
            if (x22 != x8) {
                x24 = (int64_t)((x8 - 128));
                do {
                    *(__int128*)(x23) = *(__int128*)((char*)(x23) + 0x80);
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x23) + 0x90);
                    sub_14d91c8((x23 + 24), (x23 + 152));
                    sub_14d91c8((x23 + 32), (x23 + 160));
                    sub_14d91c8((x23 + 40), (x23 + 168));
                    x22 = (int64_t)((x23 + 0x30));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        *(uint16_t*)((char*)(x23) + 0x30) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x40)) = 0;
                        *(int64_t*)((char*)(x23) + 0x38) = 0;
                    }
                    sub_5c4644(x22, 0);
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x23) + 0xc0);
                    *(__int128*)(x22) = *(__int128*)((char*)(x23) + 0xb0);
                    *(int64_t*)((char*)(x23) + 0xb0) = 0;
                    *(int64_t*)((char*)(x23) + 0xb8) = 0;
                    *(__int128*)((char*)(x23) + 0x50) = *(__int128*)((char*)(x23) + 0xd0);
                    *(int64_t*)((char*)(x23) + 0xc0) = 0;
                    *(int64_t*)((char*)(x23) + 0x70) = *(int64_t*)((char*)(x23) + 0xf0);
                    *(uint8_t*)((char*)(x23) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(x23) + 0xf8)));
                    *(__int128*)((char*)(x23) + 0x5c) = *(__int128*)((char*)(x23) + 0xdc);
                    x23 = (int64_t)((x23 + 128));
                } while (x24 != x23);
                x22 = (int64_t)(this->ptr_18);
                if (x22 == x23) goto loc_1261580;
            }
            do {
                x24 = (int64_t)((x22 - 128));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x40));
                }
                RtWeakPtr_Reset_0x14d9154((x22 - 88));
                RtWeakPtr_Reset_0x14d9154((x22 - 96));
                RtWeakPtr_Reset_0x14d9154((x22 - 104));
                x22 = (int64_t)(x24);
            } while (x23 != x22);
            loc_1261580:
            this->ptr_18 = x23;
            loc_1261920:
            auto call_104_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_104_1);
            if (x28 >= 2) goto loc_12612c0;
        }
        return x0;
        loc_1261210: // loop header
        RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x20 = (int64_t)((x20 - 8));
        goto loc_126121c;
        loc_12612c0: // loop header
        x27 = (int64_t)(*(int64_t*)(x20));
        x28 = (int64_t)(x26);
        goto loc_12612c8;
        loc_1261588:
        x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
        local_28 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x20))));
        float vl67_2_x = (*(float*)((char*)((x27 + (x26 << 7))) + 0xc) + *(float*)((x27 + (x26 << 7))));
        float vl67_3_y = (*(float*)((char*)((x27 + (x26 << 7))) + 0x10) + *(float*)((char*)((x27 + (x26 << 7))) + 0x4));
        *(float*)((x27 + (x26 << 7))) = vl67_2_x;
        *(float*)((char*)((x27 + (x26 << 7))) + 0x4) = vl67_3_y;
        *(float*)((char*)((x27 + (x26 << 7))) + 0x8) = (*(float*)((char*)((x27 + (x26 << 7))) + 0x14) + *(float*)((char*)((x27 + (x26 << 7))) + 0x8));
        double fv67_4 = simd_pack_f32x2(((s8 * vl67_2_x) + *(int64_t*)((char*)(x23) + 0x18)), ((simd_lane_f32(d8, 1) * vl67_3_y) + *(float*)(&local_2c)));
        *(float*)(&local_28) = ((s8 * vl67_2_x) + *(int64_t*)((char*)(x23) + 0x18));
        *(float*)(&local_2c) = ((simd_lane_f32(d8, 1) * vl67_3_y) + *(float*)(&local_2c));
        float fv67_5 = (*(__int128*)(&local_10) * (*(float*)((char*)((x27 + (x26 << 7))) + 0x14) + *(float*)((char*)((x27 + (x26 << 7))) + 0x8)));
        *(float*)(&local_30) = (fv67_5 + ((int32_t)(*(int32_t*)((char*)(x23) + 0x20))));
        x23->vfunc_13(&local_28, (fv67_5 + ((int32_t)(*(int32_t*)((char*)(x23) + 0x20)))), fv67_5, *(__int128*)(&local_10), *(float*)((char*)((x27 + (x26 << 7))) + 0x8));
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_28), s9); // 0x1261650
        if (*(float*)(&local_28) > s9) {
            local_48 = 0;
            memset@plt(x21, 0, 100);
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            x23->vfunc_36(&local_48);
            auto call_72_3 = sub_c40cb8(x23);
            *(double*)((char*)(*(int64_t*)((char*)(call_72_3) + 0x20)) + 0x20) = d10;
            *(uint8_t*)(*(int64_t*)((char*)(call_72_3) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(call_72_3) + 0x8)) + 0x2) = 0;
            sub_c4bc48(x23, 2);
            auto call_72_5 = sub_14d9170(((x27 + (x26 << 7)) + 40));
            x22 = (int64_t)(((x27 + (x26 << 7)) + 40));
            if (call_72_5 != 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(x22);
                if (x24 != 0) {
                    sub_6a1a94(x22);
                    ((RtObject*)(((x27 + (x26 << 7)) + 72)))->vfunc_14(x23);
                }
            }
            x8 = (int64_t)(this->ptr_18);
            x22 = (int64_t)(((this->ptr_10 + (x26 << 7)) + 128));
            x23 = (int64_t)((this->ptr_10 + (x26 << 7)));
            if (x22 != x8) {
                x24 = (int64_t)((x8 - 128));
                do {
                    *(__int128*)(x23) = *(__int128*)((char*)(x23) + 0x80);
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x23) + 0x90);
                    sub_14d91c8((x23 + 24), (x23 + 152));
                    sub_14d91c8((x23 + 32), (x23 + 160));
                    sub_14d91c8((x23 + 40), (x23 + 168));
                    x22 = (int64_t)((x23 + 0x30));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        *(uint16_t*)((char*)(x23) + 0x30) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x40)) = 0;
                        *(int64_t*)((char*)(x23) + 0x38) = 0;
                    }
                    sub_5c4644(x22, 0);
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x23) + 0xc0);
                    *(__int128*)(x22) = *(__int128*)((char*)(x23) + 0xb0);
                    *(int64_t*)((char*)(x23) + 0xb0) = 0;
                    *(int64_t*)((char*)(x23) + 0xb8) = 0;
                    *(__int128*)((char*)(x23) + 0x50) = *(__int128*)((char*)(x23) + 0xd0);
                    *(int64_t*)((char*)(x23) + 0xc0) = 0;
                    *(int64_t*)((char*)(x23) + 0x70) = *(int64_t*)((char*)(x23) + 0xf0);
                    *(uint8_t*)((char*)(x23) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(x23) + 0xf8)));
                    *(__int128*)((char*)(x23) + 0x5c) = *(__int128*)((char*)(x23) + 0xdc);
                    x23 = (int64_t)((x23 + 128));
                } while (x24 != x23);
                x22 = (int64_t)(this->ptr_18);
                if (x22 == x23) goto loc_12618a4;
            }
            loc_126186c: // loop header
            x24 = (int64_t)((x22 - 128));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x50))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x22) - 0x40));
            }
            RtWeakPtr_Reset_0x14d9154((x22 - 88));
            RtWeakPtr_Reset_0x14d9154((x22 - 96));
            RtWeakPtr_Reset_0x14d9154((x22 - 104));
            x22 = (int64_t)(x24);
            if (x23 != x22) goto loc_126186c;
            loc_12618a4:
            this->ptr_18 = x23;
            if (x22 != 0) {
                x8 = (int64_t)(local_b0);
                if (x8 != x22) {
                    x23 = (int64_t)(x8);
                    loc_12618c0: // loop header
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                    if (x22 != x8) goto loc_12618c0;
                    x0 = (int64_t)(local_a8);
                    goto loc_12618e8;
                }
                x0 = (int64_t)(x22);
                loc_12618e8:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_90);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_60);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        goto loc_1261920;
        // 0x1261010..0x1261a8c: 671 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 145 basic blocks (17 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a1a94 (324 bytes, 81 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_6a1b04;
            }
        }
        x20 = 0;
        loc_6a1b04:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_6a1b94;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_6a1b94;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_6a1b94:
        return x0;
        // 0x6a1a94..0x6a1bd8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x125fc8c (312 bytes, 78 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125fc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BlownZombie";
                x0->vfunc_5(sp, g_data_0x125fdcc, 128, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieBlowerSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x1260258, 88, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x125fc8c..0x125fdc4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1261a8c (952 bytes, 238 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1261a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        if (x9 > 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 7));
            x26 = (int64_t)(((int64_t)(x9) >> 7));
            x27 = (int64_t)(*(int64_t*)(arg0));
            if (x26 > ((int64_t)((x8 - x21)) >> 7)) {
                x9 = (int64_t)((x26 + ((int64_t)((x21 - x27)) >> 7)));
                if (((uint64_t)(x9) >> 57) != 0) goto loc_1261db0;
                x8 = (int64_t)((x8 - x27));
                if ((uint64_t)(((int64_t)(x8) >> 7)) > (uint64_t)(0xfffffffffffffe)) goto loc_1261c8c;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 6)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 6)));
                if (x26 == 0) goto loc_1261da8;
                if (((uint64_t)(x26) >> 57) == 0) goto loc_1261c90;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x8 = (int64_t)(((int64_t)((x21 - arg1)) >> 7));
            x25 = (int64_t)(arg3);
            x28 = (int64_t)((x21 - arg1));
            if (x26 > x8) {
                x25 = (int64_t)((arg2 + (x8 << 7)));
                if (x25 != arg3) {
                    x0 = (int64_t)(x21);
                    x22 = (int64_t)(x25);
                    do {
                        sub_12627bc(x0, x22);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 128);
                        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 128));
                        x22 = (int64_t)((x22 + 128));
                    } while (arg3 != x22);
                }
                if (x28 < 1) {
                    loc_1261d84:
                    return x19;
                }
            }
            sub_1262c18(arg0, arg1, x21, (arg1 + (x26 << 7)));
            if (x25 != arg2) {
                x20 = (int64_t)(((x27 + (x22 << 7)) + 48));
                x21 = (int64_t)((arg2 + 64));
                do {
                    *(int64_t*)((x20 - 0x30)) = *(int64_t*)((x21 - 0x40));
                    *(int64_t*)((char*)((x20 - 0x30)) + 0x8) = *(int64_t*)((char*)((x21 - 0x40)) + 0x8);
                    *(int64_t*)((char*)((x20 - 0x30)) + 0x10) = *(int64_t*)((char*)((x21 - 0x40)) + 0x10);
                    RtWeakPtr_CopyAssign_0x14d920c(((x20 - 0x30) + 24), ((x21 - 0x40) + 24));
                    RtWeakPtr_CopyAssign_0x14d920c(((x20 - 0x30) + 32), ((x21 - 0x40) + 32));
                    RtWeakPtr_CopyAssign_0x14d920c(((x20 - 0x30) + 40), ((x21 - 0x40) + 40));
                    x22 = (int64_t)((x21 - 0x40));
                    x23 = (int64_t)((x20 - 0x30));
                    if (x23 != x22) {
                        auto v15_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) - 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) - 0x10)) >> 1) : *(int64_t*)((char*)(x21) - 0x8));
                        sub_5afa28(x20, (((((int32_t)(*(uint8_t*)((char*)(x21) - 0x10))) & 1) == 0) ? (x21 - 15) : *(int64_t*)(x21)), v15_1);
                    }
                    *(__int128*)((char*)(x23) + 0x5c) = *(__int128*)((char*)(x22) + 0x5c);
                    *(__int128*)((char*)(x23) + 0x50) = *(__int128*)((char*)(x22) + 0x50);
                    *(int64_t*)((char*)(x23) + 0x70) = *(int64_t*)((char*)(x22) + 0x70);
                    *(uint8_t*)((char*)(x23) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(x22) + 0x78)));
                    x20 = (int64_t)((x20 + 128));
                    x21 = (int64_t)((x21 + 128));
                } while ((x22 + 128) != x25);
            }
        }
        goto loc_1261d84;
        loc_1261c8c:
        x26 = 0x1ffffffffffffff;
        loc_1261c90:
        auto call_19_1 = operator_new@plt((x26 << 7));
        x21 = (int64_t)(call_19_1);
        loc_1261c9c: // loop header
        int64_t prev_x22_20 = x22;
        x22 = (int64_t)((x21 + (x22 << 7)));
        x25 = (int64_t)((x21 + (prev_x22_20 << 7)));
        if (arg2 != arg3) {
            do {
                sub_12627bc(x22, x23);
                x22 = (int64_t)((x22 + 128));
                x23 = (int64_t)((x23 + 128));
            } while (arg3 != x23);
            x27 = (int64_t)(*(int64_t*)(arg0));
        }
        x24 = (int64_t)(x25);
        if (x27 != arg1) {
            x23 = (int64_t)(arg1);
            do {
                sub_12627bc((x24 - 128), (x23 - 128));
                x23 = (int64_t)((x23 - 128));
                x24 = (int64_t)((x24 - 128));
            } while (x27 != x23);
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != arg1) {
            do {
                sub_12627bc(x22, x19);
                x19 = (int64_t)((x19 + 128));
                x22 = (int64_t)((x22 + 128));
            } while (x23 != x19);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x26 << 7));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (x19 != x23) {
            do {
                x20 = (int64_t)((x19 - 128));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x19) - 0x40));
                }
                RtWeakPtr_Reset_0x14d9154((x19 - 88));
                RtWeakPtr_Reset_0x14d9154((x19 - 96));
                RtWeakPtr_Reset_0x14d9154((x19 - 104));
                x19 = (int64_t)(x20);
            } while (x23 != x19);
        }
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        x19 = (int64_t)(x25);
        goto loc_1261d84;
        loc_1261da8:
        x21 = 0;
        goto loc_1261c9c;
        loc_1261db0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1261a8c..0x1261e44: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0x12627bc (412 bytes, 103 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12627bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 24), (arg1 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 32), (arg1 + 32));
        auto call_0_5 = sub_14d90fc((arg0 + 40), (arg1 + 40));
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((arg1 + 0x30));
        x23 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1262914;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x25 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x25 != 0) goto loc_12628a4;
                goto loc_12628b4;
            }
            auto call_6_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x25;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_12628a4:
            auto call_7_1 = memcpy@plt(x23, x26, x25);
            x0 = (int64_t)(call_7_1);
            loc_12628b4:
            *(uint8_t*)((char*)(x23) + x25) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x5c) = *(__int128*)((char*)(arg1) + 0x5c);
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate1_Zombie;
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(uint8_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78)));
        return *(__int128*)((char*)(arg1) + 0x50);
        loc_1262914:
        throw_length_error_0x5ac64c(arg0);
        // 0x12627bc..0x1262958: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1262958 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1262958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_12629d0;
            do {
                x22 = (int64_t)((x21 - 128));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                }
                RtWeakPtr_Reset_0x14d9154((x21 - 88));
                RtWeakPtr_Reset_0x14d9154((x21 - 96));
                RtWeakPtr_Reset_0x14d9154((x21 - 104));
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_12629d4;
        }
        return x0;
        loc_12629d0:
        x0 = (int64_t)(x20);
        loc_12629d4:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x1262958..0x12629e8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1262c18 (536 bytes, 134 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1262c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg3));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - arg3)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((arg1 + (*(int64_t*)((char*)(x0) + 0x8) - arg3))) < (uint64_t)(x19)) {
            x22 = (int64_t)(x25);
            x24 = (int64_t)(x26);
            x27 = (int64_t)(&vtable_Sexy_DelegateBase);
            x28 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
            do {
                *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                *(__int128*)(x24) = *(__int128*)(x22);
                sub_14d90ec((x24 + 24), (x22 + 24));
                sub_14d90ec((x24 + 32), (x22 + 32));
                auto call_2_3 = sub_14d90ec((x24 + 40), ((x22 + 32) + 8));
                *(int64_t*)((char*)(x24) + 0x40) = *(int64_t*)((char*)(((x22 + 32) + 8)) + 0x18);
                *(__int128*)((char*)(x24) + 0x30) = *(__int128*)((char*)(((x22 + 32) + 8)) + 0x8);
                *(int64_t*)((char*)(((x22 + 32) + 8)) + 0x10) = 0;
                *(int64_t*)((char*)(((x22 + 32) + 8)) + 0x18) = 0;
                *(int64_t*)((char*)(((x22 + 32) + 8)) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x48) = x27;
                *(__int128*)((char*)(x24) + 0x5c) = *(__int128*)((char*)(((x22 + 32) + 8)) + 0x34);
                *(int64_t*)((char*)(x24) + 0x48) = x28;
                *(__int128*)((char*)(x24) + 0x50) = *(__int128*)((char*)(((x22 + 32) + 8)) + 0x28);
                *(int64_t*)((char*)(x24) + 0x70) = *(int64_t*)((char*)(((x22 + 32) + 8)) + 0x48);
                *(uint8_t*)((char*)(x24) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(((x22 + 32) + 8)) + 0x50)));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 128);
                x0 = (int64_t)(call_2_3);
                x22 = (int64_t)((((x22 + 32) + 8) + 88));
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 128));
            } while ((uint64_t)(x22) < (uint64_t)(arg2));
        }
        x8 = (int64_t)(local_8);
        if (x8 != 0) {
            x20 = 0;
            x21 = (int64_t)((-(((int64_t)(x8) >> 7) << 7)));
            do {
                *(int64_t*)((char*)((x26 + x20)) - 0x80) = *(int64_t*)((char*)((x25 + x20)) - 0x80);
                *(int64_t*)((char*)((x26 + x20)) - 0x78) = *(int64_t*)((char*)((x25 + x20)) - 0x78);
                *(int64_t*)((char*)((x26 + x20)) - 0x70) = *(int64_t*)((char*)((x25 + x20)) - 0x70);
                sub_14d91c8(((x26 + x20) - 104), ((x25 + x20) - 104));
                sub_14d91c8(((x26 + x20) - 96), ((x25 + x20) - 96));
                sub_14d91c8(((x26 + x20) - 88), ((x25 + x20) - 88));
                x19 = (int64_t)(((x26 + x20) - 0x50));
                x22 = (int64_t)((x26 + x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                    *(uint8_t*)((char*)(x22) - 0x4f) = 0;
                    *(uint8_t*)(x19) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x22) - 0x40)) = 0;
                    *(int64_t*)((char*)(x22) - 0x48) = 0;
                }
                auto call_8_1 = sub_5c4644(x19, 0);
                *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x25 + x20)) - 0x40);
                *(__int128*)(x19) = *(__int128*)((char*)((x25 + x20)) - 0x50);
                *(int64_t*)((char*)((x25 + x20)) - 0x48) = 0;
                *(int64_t*)((char*)((x25 + x20)) - 0x40) = 0;
                *(int64_t*)((char*)((x25 + x20)) - 0x50) = 0;
                *(__int128*)((char*)((x26 + x20)) - 0x24) = *(__int128*)((char*)((x25 + x20)) - 0x24);
                *(__int128*)((char*)((x26 + x20)) - 0x30) = *(__int128*)((char*)((x25 + x20)) - 0x30);
                *(int64_t*)((char*)((x26 + x20)) - 0x10) = *(int64_t*)((char*)((x25 + x20)) - 0x10);
                *(uint8_t*)((char*)((x26 + x20)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x25 + x20)) - 0x8)));
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)((x20 - 128));
            } while (x21 != x20);
        }
        return x0;
        // 0x1262c18..0x1262e30: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24b4f00) ---
    //   [0] 0x125fbc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x125fdc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1261e44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1261ec8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x126062c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1261010  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
