// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CloudBase | VTable: 0x23c5680 (58 virtual slots) | type_info 0x23c5a90
// C++ name: CloudBase
// Inheritance (RTTI primary bases): CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23c5860 (offset_to_top -16, 4 slots): 0xa49f30, 0xa49fd0, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class CloudBase : public BoardEntity {
public:
    // Member Fields (15 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    int32_t i32_24; // +0x24
    int32_t i32_88; // +0x88
    float f32_a0; // +0xa0
    float f32_a4; // +0xa4
    float f32_a8; // +0xa8
    int32_t i32_ac; // +0xac
    float f32_b4; // +0xb4
    int32_t i32_b8; // +0xb8
    int32_t i32_bc; // +0xbc
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8

    // vtable[0] @ 0xa46bec (104 bytes, 26 instructions)
    // strings: ["CloudBase"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xa46bec..0xa46c54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa46d58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa46d58..0xa46d60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa4a078 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CloudBase;
        this->ptr_10 = (&vtable_CloudBase + 496);
        x20 = (int64_t)(this->ptr_c0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_c8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_a4a0e4;
            }
            x0 = (int64_t)(x20);
            loc_a4a0e4:
            this->ptr_c8 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0xa4a078..0xa4a118: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa49e5c (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CloudBase;
        this->ptr_10 = (&vtable_CloudBase + 496);
        x20 = (int64_t)(this->ptr_c0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_c8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_a49ec8;
            }
            x0 = (int64_t)(x20);
            loc_a49ec8:
            this->ptr_c8 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0xa49e5c..0xa49f04: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xa47edc (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 128));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 128));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_8aeb28(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0xa47edc..0xa48008: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[16] @ 0xa49f04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa49f04..0xa49f0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xa48028 (452 bytes, 113 instructions)
    // floats: [95,130]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_18);
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 95.0f);
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_1c - this->f32_20), this->f32_20);
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), 130.0f);
        double fv0_6 = simd_pack_f32x2(((call_0_2 - call_0_3) - *(float*)((char*)(arg1) + 0x20)), ((call_0_4 - call_0_5) - *(float*)((char*)(arg1) + 0x24)));
        float vl0_7_x = (((call_0_2 - call_0_3) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        float vl0_8_y = (((call_0_4 - call_0_5) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        d0 = (double)(simd_frintm_2s(simd_pack_f32x2(vl0_7_x, vl0_8_y))); // 0xa480cc
        double fv0_9 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d0, 1)));
        float vl0_10_x = (*(float*)((char*)(arg1) + 0x10) + (*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d0, 0)));
        float vl0_11_y = (*(float*)((char*)(arg1) + 0x14) + (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = vl0_10_x;
        *(float*)((char*)(arg1) + 0x14) = vl0_11_y;
        sub_14cd32c(&local_10, simd_pack_f32x2(vl0_10_x, vl0_11_y), simd_pack_f32x2((call_0_2 - call_0_3), (call_0_4 - call_0_5)), *(double*)((char*)(arg1) + 0x20), *(double*)((char*)(arg1) + 0x10));
        sub_14cd340(&local_10);
        double fv0_14 = simd_pack_f32x2((*(float*)(&local_10) * *(float*)((char*)(arg1) + 0x18)), (*(float*)(&local_14) * *(float*)((char*)(arg1) + 0x18)));
        *(float*)(&local_10) = (*(float*)(&local_10) * *(float*)((char*)(arg1) + 0x18));
        *(float*)(&local_14) = (*(float*)(&local_14) * *(float*)((char*)(arg1) + 0x18));
        double fv0_15 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_18)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_1c)));
        *(float*)(&local_18) = (*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_18));
        *(float*)(&local_1c) = (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_1c));
        double fv0_16 = simd_pack_f32x2((*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x1c)), (*(float*)(&local_24) * *(float*)((char*)(arg1) + 0x1c)));
        *(float*)(&local_20) = (*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x1c));
        *(float*)(&local_24) = (*(float*)(&local_24) * *(float*)((char*)(arg1) + 0x1c));
        auto call_0_17 = RtObjectIdMgr_GetInstance_0x14ead90(fv0_16, *(double*)(&local_20));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_17, (this + 128), /* sret_x8= */ &local_8);
        auto call_0_19 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x21 = (int64_t)(call_0_17);
        if (((call_0_19) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_a48164;
            }
        }
        x20 = 0;
        loc_a48164:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_9dd6b0(x20, arg1, &local_10);
        auto call_4_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xa48028..0xa481ec: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[29] @ 0xa481ec (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 128), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_a48260;
            }
        }
        x20 = 0;
        loc_a48260:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        auto vcall_6_2 = this->vfunc_53() /* CloudBase::vfunc_53 */;
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0xa481ec..0xa48300: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[46] @ 0xa49f0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0xa49f0c..0xa49f14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0xa49f14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa49f14..0xa49f1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xa48300 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c4cdf4(arg1);
        // 0xa48300..0xa48308: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0xa47e48 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_8 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(arg1);
        if (x9 == x8) {
            x8 = (int64_t)(*(int64_t*)(x2));
            x9 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if (x9 == x8) {
                x0 = 0;
                goto loc_a47eb8;
            }
            x19 = (int64_t)(x2);
        }
        local_8 = 0;
        auto call_4_1 = sub_14ceebc();
        auto call_4_2 = sub_5ccfd0(&local_8, call_4_1, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + (call_4_2 << 3)));
        loc_a47eb8:
        return x0;
        // 0xa47e48..0xa47edc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[52] @ 0xa488c4 (564 bytes, 141 instructions)
    // strings: ["LightningCloud InstantKill"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (x21 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto vcall_2_1 = this->vfunc_47() /* CloudBase::vfunc_47 */;
                auto call_2_2 = operator_new@plt(32);
                local_30 = (int64_t)(call_2_2);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_2) + 0xa) = *(__int128*)((char*)("LightningCloud InstantKill") + 0xa);
                *(__int128*)(call_2_2) = *(__int128*)("LightningCloud InstantKill");
                *(uint8_t*)((char*)(call_2_2) + 0x1a) = 0;
                sub_c46588(arg1, (this + 0xc0), &local_20, vcall_2_1);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto vcall_4_1 = this->vfunc_56() /* CloudBase::vfunc_56 */;
        sub_603560(&local_8, (this + 192));
        *(int64_t*)((char*)(x19) + 0x10) = vcall_4_1;
        *(int64_t*)(x19) = this;
        *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)(this->i32_ac));
        memset@plt((x19 + 24), 0, 72);
        auto call_4_4 = sub_603560((x19 + 96), &local_8);
        *(int32_t*)((char*)(x19) + 0x78) = ((int32_t)(this->i32_b4));
        x0 = (int64_t)(call_4_4);
        x20 = (int64_t)((x19 + 96));
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x19);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a48a24;
            }
            x0 = (int64_t)(x20);
            loc_a48a24:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xa488c4..0xa48af8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // vtable[53] @ 0xa48308 (1468 bytes, 367 instructions)
    // floats: [100,1]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 152), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 152));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_a48390;
            }
        }
        x20 = 0;
        loc_a48390:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x0 = (int64_t)(call_8_1);
        if (x21 != 0) {
            auto call_9_1 = sub_c36fe4();
            auto vcall_9_2 = x21->vfunc_4(call_9_1);
            x0 = (int64_t)(vcall_9_2);
            if (((x0) & 1) == 0) goto loc_a4843c;
            auto call_10_1 = sub_c56a54(x21, 9);
            x0 = (int64_t)(call_10_1);
            if (((x0) & 1) == 0) goto loc_a48450;
            x8 = 1;
            x24 = 1;
            if (x20 != 0) goto loc_a48470;
            goto loc_a485d4;
        }
        x8 = 0;
        x24 = 0;
        if (x20 == 0) {
        } else {
            loc_a48470:
            x9 = (int64_t)(this->i32_24);
            x10 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x10) & 1) != 0) {
                    if ((((int32_t)((((int32_t)x8) | (~1)))) & 1) != 0) goto loc_a485d4;
                    loc_a4848c: // loop header
                    double fv21_1 = simd_pack_f32x2((*(float*)((char*)(x20) + 0x18) - this->f32_18), (*(float*)((char*)(x20) + 0x1c) - this->f32_1c));
                    float vl21_2_x = ((*(float*)((char*)(x20) + 0x18) - this->f32_18) * (*(float*)((char*)(x20) + 0x18) - this->f32_18));
                    float vl21_3_y = ((*(float*)((char*)(x20) + 0x1c) - this->f32_1c) * (*(float*)((char*)(x20) + 0x1c) - this->f32_1c));
                    float fv21_4 = ((vl21_2_x + vl21_3_y) + ((*(float*)((char*)(x20) + 0x20) - this->f32_20) * (*(float*)((char*)(x20) + 0x20) - this->f32_20)));
                    nzcv = arm64_fcmp_nzcv(fv21_4, 100.0f); // 0xa484bc
                    s8 = (float)(fv21_4);
                    d9 = (double)(this->f64_18);
                    s10 = (float)(this->f32_20);
                    s11 = (float)((*(float*)((char*)(x20) + 0x20) - this->f32_20));
                    d12 = (double)(fv21_1);
                    if (s8 <= 100.0f) goto loc_a48650;
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_a0); // 0xa48504
                    if (((TimeMgr*)(x20))->m_curTime < this->f32_a0) goto loc_a48618;
                    nzcv = arm64_fcmp_nzcv(sqrtf(s8), sqrtf(s8)); // 0xa48518
                    x21 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x68));
                    s0 = (float)(sqrtf(s8));
                    s13 = (float)(this->f32_a8);
                    if __overflow(s0, s0) {
                        auto call_26_1 = sqrtf@plt(d8);
                        s0 = (float)(call_26_1);
                    }
                    nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa4852c
                    if (s0 != 0.0f) {
                        s11 = (float)((s11 * (1.0f / s0)));
                        d12 = (double)(simd_pack_f32x2((s12 * (1.0f / s0)), (simd_lane_f32(d12, 1) * (1.0f / s0))));
                    }
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x20 == 0) {
                        auto call_30_1 = operator_new@plt(104);
                        memset@plt(call_30_1, 0, 104);
                        *(int64_t*)((char*)(x22) + 0x10) = call_30_1;
                        *(int64_t*)(call_30_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_30_1);
                    }
                    nzcv = arm64_fcmp_nzcv(sqrtf(s8), sqrtf(s8)); // 0xa48580
                    s0 = (float)(sqrtf(s8));
                    s13 = (float)((s13 * ((TimeMgr*)(x20))->m_deltaTime));
                    if __overflow(s0, s0) {
                        auto call_32_1 = sqrtf@plt(d8);
                        s0 = (float)(call_32_1);
                    }
                    nzcv = arm64_fcmp_nzcv(s0, s13); // 0xa48594
                    float prev_s0_33_1 = s0;
                    s0 = (float)(((s0 < s13) ? s0 : s13)); // 0xa48598
                    *(float*)(&local_8) = (s9 + (s12 * s0));
                    *(float*)(&local_c) = (simd_lane_f32(d9, 1) + (simd_lane_f32(d12, 1) * s0));
                    *(float*)(&local_10) = (s10 + (s11 * s0));
                    auto vcall_33_2 = ((auto(*)(...))(x21))(this, &local_8);
                    x0 = (int64_t)(vcall_33_2);
                    goto loc_a48618;
                }
            }
            if ((((int32_t)((((int32_t)x8) | (~((int32_t)((((int32_t)x9) & ((uint32_t)(((int32_t)((((int32_t)x10) & 2)))) >> 1)))))))) & 1) == 0) goto loc_a4848c;
        }
        loc_a485d4:
        if (((int32_t)(this->i32_b8)) != 2) {
            this->i32_b8 = 2;
            this->vfunc_54(2) /* CloudBase::vfunc_54 */;
        }
        auto call_37_1 = sub_a479ac(this);
        x0 = (int64_t)(call_37_1);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x1c8));
            loc_a48610: // loop header
            auto vcall_39_1 = ((auto(*)(...))(x8))(this);
            x0 = (int64_t)(vcall_39_1);
        }
        loc_a48618: // loop header
        return x0;
        loc_a4843c:
        x8 = 0;
        x21 = 0;
        x24 = 0;
        if (x20 == 0) {
            goto loc_a485d4;
        }
        goto loc_a48470;
        loc_a48450:
        auto vcall_17_1 = this->vfunc_50(x21) /* CloudBase::vfunc_50 */;
        x0 = (int64_t)(vcall_17_1);
        x8 = (int64_t)((((int32_t)(vcall_17_1)) ^ 1));
        x24 = 1;
        if (x20 == 0) goto loc_a485d4;
        goto loc_a48470;
        loc_a48650:
        if (((int32_t)(this->i32_b8)) != 3) {
            this->i32_b8 = 3;
            auto vcall_43_1 = this->vfunc_54(3) /* CloudBase::vfunc_54 */;
            x0 = (int64_t)(vcall_43_1);
        }
        x22 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->f32_a0); // 0xa486b8
        if (((TimeMgr*)(x22))->m_curTime < this->f32_a0) goto loc_a48618;
        if (x22 == 0) {
            auto call_48_1 = operator_new@plt(104);
            memset@plt(call_48_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_48_1;
            *(int64_t*)(call_48_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_48_1);
        }
        this->f32_a0 = (((TimeMgr*)(x22))->m_curTime + this->f32_a4);
        if (((int32_t)x24) != 0) {
            auto call_50_1 = sub_c3e44c(x21, 31);
            if (((call_50_1) & 1) == 0) {
                auto call_51_1 = sub_c3e44c(x21, 34);
                if (((call_51_1) & 1) == 0) {
                    auto call_52_1 = sub_c3e44c(x21, 60);
                    if (((call_52_1) & 1) == 0) goto loc_a48758;
                }
            }
            sub_c420d0(x21, 31);
            sub_c420d0(x21, 34);
            sub_c420d0(x21, 60);
        }
        loc_a48758:
        this->vfunc_52(x20, /* sret_x8= */ &local_8) /* CloudBase::vfunc_52 */;
        x20->vfunc_35(&local_8);
        if (x20 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_68);
                goto loc_a487c4;
            }
            x0 = (int64_t)(x20);
            loc_a487c4:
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
            operator_delete@plt(x0);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x1b8));
        goto loc_a48610;
        // 0xa48308..0xa488c4: 367 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 91 basic blocks (4 unwind)
    }

    // vtable[54] @ 0xa49f1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa49f1c..0xa49f20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xa49f20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa49f20..0xa49f24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0xa49f24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa49f24..0xa49f2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xa49f2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa49f2c..0xa49f30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0xa46c94 (196 bytes, 49 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0xa479ac (1180 bytes, 295 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a479ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        x8 = (int64_t)(this->i32_bc);
        x19 = (int64_t)(this);
        if (((int32_t)(x8)) != -1) {
            if (((int32_t)x8) == 0) {
                x19 = 0;
                goto loc_a47cd8;
            }
            this->i32_bc = ((int32_t)((((int32_t)x8) - 1)));
        }
        local_70 = 0;
        local_68 = 0;
        sub_86ea20(&local_68, this->i32_88);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        if (x22 != x24) {
            do {
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 != 0) {
                    auto call_6_1 = sub_c36fe4();
                    auto vcall_6_2 = x20->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        auto call_7_1 = sub_c36fe4();
                        auto vcall_7_2 = x20->vfunc_4(call_7_1);
                        auto call_7_3 = sub_c56a54(((((vcall_7_2) & 1) != 0) ? x20 : 0), 66057);
                        x21 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x20 : 0));
                        if (((call_7_3) & 1) != 0) goto loc_a47b60;
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                        x9 = (int64_t)(this->i32_24);
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_a47a98;
                        }
                        if ((((int32_t)x9) & 1) == 0) goto loc_a47b60;
                        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_a47b60;
                        loc_a47a98:
                        auto call_12_1 = sub_c4cdf4(x21);
                        if (((call_12_1) & 1) == 0) goto loc_a47b60;
                        auto call_13_1 = sub_c3e258(x21);
                        if (((call_13_1) & 1) != 0) goto loc_a47b60;
                        local_80 = (int64_t)(x21);
                        x8 = (int64_t)(local_58);
                        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                            *(int64_t*)(x8) = x21;
                            local_58 = (int64_t)((local_58 + 8));
                        } else {
                            sub_8724e8(&local_50, &local_80);
                        }
                    }
                    auto call_17_1 = sub_8051ec();
                    auto vcall_17_2 = x20->vfunc_4(call_17_1);
                    x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (((vcall_17_2) & 1) != 0) {
                        auto call_18_1 = sub_8051ec();
                        auto vcall_18_2 = x20->vfunc_4(call_18_1);
                        auto vcall_18_3 = ((RtObject*)(((((vcall_18_2) & 1) != 0) ? x20 : 0)))->vfunc_52();
                        int64_t prev_x20_18 = x20;
                        x20 = (int64_t)(((((vcall_18_2) & 1) != 0) ? x20 : 0));
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x20_18)) + 0x20));
                        if (((vcall_18_3) & 1) != 0) {
                            local_80 = (int64_t)(x20);
                            x8 = (int64_t)(local_40);
                            if ((uint64_t)(x8) < (uint64_t)(local_48)) {
                                *(int64_t*)(x8) = x20;
                                local_40 = (int64_t)((local_40 + 8));
                            } else {
                                sub_8724e8(&local_38, &local_80);
                            }
                        }
                    }
                }
                loc_a47b60:
                x22 = (int64_t)((x22 + 8));
            } while (x24 != x22);
            goto loc_a47b7c;
        }
        x20 = 0;
        x22 = 0;
        loc_a47b7c:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x0 = (int64_t)((x22 - x20));
        x8 = (int64_t)(this->vtable);
        x24 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x198));
        if (x0 != 0) {
            x25 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_a47d38;
            auto call_27_1 = operator_new@plt(x0);
            local_30 = (int64_t)((call_27_1 + (x25 << 3)));
            x8 = (int64_t)((call_27_1 + (x25 << 3)));
            x21 = (int64_t)(call_27_1);
            x22 = (int64_t)((x22 - x20));
            if (x22 >= 1) {
                memcpy@plt(x21, x20, x22);
                local_28 = (int64_t)((x21 + x22));
                x8 = (int64_t)((x21 + x22));
            }
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x25 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_a47d40;
            auto call_31_1 = operator_new@plt(x20);
            local_18 = (int64_t)((call_31_1 + (x25 << 3)));
            x22 = (int64_t)(call_31_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        auto vcall_33_1 = ((auto(*)(...))(x24))(this, &local_20, &local_8);
        x0 = (int64_t)(local_8);
        x20 = (int64_t)(vcall_33_1);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
            sub_14d90fc(&local_80, sp);
            sub_14d91c8((this + 152), &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(local_38);
            x19 = 1;
            if (x0 != 0) {
                loc_a47cb0: // loop header
                local_40 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_a47cb8: // loop header
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                local_58 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_68);
            if (x0 != 0) {
                local_70 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_a47cd8:
            return ((int32_t)x19);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        sub_14d91c8((this + 152), &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(local_38);
        x19 = 0;
        if (x0 != 0) goto loc_a47cb0;
        goto loc_a47cb8;
        loc_a47d38:
        throw_length_error_0x5ac8b8(&local_20);
        loc_a47d40:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xa479ac..0xa47e48: 295 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 80 basic blocks (10 unwind)
    }

    // helper @ 0xc46588 (264 bytes, 66 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c46588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        sub_c46834(/* sret_x8= */ sp);
        s0 = (float)(1.0f);
        d1 = (double)(1.0f);
        d2 = (double)(1.0f);
        d8 = (double)(farg0);
        if (x20 != x8) {
            x9 = (int64_t)(x20);
            s1 = (float)(1.0f);
            d2 = (double)(1.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 32));
                s1 = (float)((s1 * *(float*)((char*)(prev_x9_2) + 0x18)));
                s2 = (float)((s2 * *(float*)((char*)(prev_x9_2) + 0x1c)));
            } while (x8 != x9);
        }
        nzcv = arm64_fcmp_nzcv((s2 + s8), 0.0f); // 0xc46600
        float prev_s8_3_1 = s8;
        s8 = (float)((((s2 + s8) > 0.0f) ? fminf((s2 + s8), s0) : 0.0f)); // 0xc46608
        s9 = (float)((s1 + prev_s8_3_1));
        if (x20 != 0) {
            if (x20 != x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c46644;
            }
            x0 = (int64_t)(x20);
            loc_c46644:
            operator_delete@plt(x0);
        }
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc46658
        nzcv = arm64_fcmp_nzcv(s9, 1.0f); // 0xc46660
        x8 = (int64_t)((s8 < 1.0f));
        x9 = (int64_t)((s9 < 1.0f));
        return (((int32_t)x9) | ((int32_t)x8));
        // 0xc46588..0xc46690: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc59f54 (612 bytes, 153 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c59f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_c5a174;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_c5a004;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_c5a004:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_c5a010: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c5a184;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_c5a088;
                    goto loc_c5a098;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_c5a088:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_c5a098:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)(x11) = *(int64_t*)((char*)(x24) - 0x8);
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c5a174:
        x21 = 0;
        goto loc_c5a010;
        loc_c5a184:
        throw_length_error_0x5ac64c(x23);
        // 0xc59f54..0xc5a1b8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (58 slots of 0x23c5680) ---
    //   [0] 0xa46bec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa46d58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa4a078  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa49e5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0xa47edc  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xa49f04  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xa48028  own implementation (rendered above); introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xa481ec  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xa49f0c  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0xa49f14  own implementation (rendered above); introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0xa48300  own implementation (rendered above); introduced by CloudBase
    //   [51] 0xa47e48  own implementation (rendered above); introduced by CloudBase
    //   [52] 0xa488c4  own implementation (rendered above); introduced by CloudBase
    //   [53] 0xa48308  own implementation (rendered above); introduced by CloudBase
    //   [54] 0xa49f1c  own implementation (rendered above); introduced by CloudBase
    //   [55] 0xa49f20  own implementation (rendered above); introduced by CloudBase
    //   [56] 0xa49f24  own implementation (rendered above); introduced by CloudBase
    //   [57] 0xa49f2c  own implementation (rendered above); introduced by CloudBase
};
