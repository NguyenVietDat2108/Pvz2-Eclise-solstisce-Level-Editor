// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieFutureProtector | VTable: 0x23d2440 (214 virtual slots) | type_info 0x23f0920
// C++ name: ZombieFutureProtector
// Inheritance (RTTI primary bases): ZombieFutureProtector -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d2b00 (offset_to_top -16, 4 slots): 0xb46b1c, 0xb46b48, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieFutureProtector : public ZombieMech {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    int32_t i32_20; // +0x20
    uint8_t u8_24; // +0x24
    float f32_178; // +0x178
    float f32_448; // +0x448
    int32_t i32_45c; // +0x45c
    int32_t i32_460; // +0x460
    uint8_t u8_464; // +0x464
    int32_t i32_468; // +0x468
    float f32_46c; // +0x46c
    uint8_t u8_478; // +0x478
    uint8_t u8_479; // +0x479
    uint8_t u8_47a; // +0x47a

    // vtable[0] @ 0xb45e20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b45d70(this);
        // 0xb45e20..0xb45e24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb46264 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb46264..0xb4626c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xb469e8 (308 bytes, 77 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieFutureProtector;
        this->ptr_10 = (&vtable_ZombieFutureProtector + 1744);
        auto call_0_1 = sub_5d8abc((this + 1136));
        x20 = (int64_t)((this + 1136));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_10d2ca8(x21);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        this->vtable = &vtable_ZombieMech;
        this->ptr_10 = (&vtable_ZombieMech + 1688);
        RtWeakPtr_Reset_0x14d9154((this + 1104));
        auto call_6_3 = Zombie_vfunc_2_0xc3b2b0(this);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xb469e8..0xb46b1c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xb46b24 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieFutureProtector_vfunc_2_0xb469e8(this);
        return operator_delete@plt(this);
        // 0xb46b24..0xb46b48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xb46e9c (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        Zombie_vfunc_7_0xc3c6d8(this);
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        sub_96c4d8(*(int64_t*)(0x2513070), 0x13c3394, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb46fd0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xda0538, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb46ff0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0xda053c, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xb46e9c..0xb46fd0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xb47af4 (216 bytes, 54 instructions)
    // strings: ["Play_Zomb_Future_Protector_Walk_Stop"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0;
        if (((int32_t)(this->u8_479)) == 0) {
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
            sub_a38d18(x8, "Play_Zomb_Future_Protector_Walk_Stop", 0);
            this->u8_479 = 1;
        }
        return ZombieMech_vfunc_12_0xb47bcc(this);
        // 0xb47af4..0xb47bcc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[25] @ 0xb46b70 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_24) & 1) == 0) {
            return x0;
        }
        return sub_b46b80();
        // 0xb46b70..0xb46b80: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb4733c (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        ZombieMech_vfunc_29_0xb47498(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8, *(float*)((char*)(x20) + 0x48));
        auto v4_3 = ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x48)))))) * (int64_t)(int32_t)(0x92492493));
        auto v4_4 = ((int32_t)(((int32_t)((((int32_t)(((uint64_t)(v4_3) >> 32))) + ((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x48))))))))) >> 2);
        auto v4_5 = (((int32_t)(v4_4)) + ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(v4_3) >> 32))) + ((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x48))))))))) >> 31));
        auto v4_6 = (((int32_t)((6 - ((int32_t)(((int32_t)(((int32_t)(((int32_t)(this->f32_178))))) / (int32_t)(((int32_t)(v4_5))))))))) & (~((int32_t)(((int32_t)((6 - ((int32_t)(((int32_t)(((int32_t)(((int32_t)(this->f32_178))))) / (int32_t)(((int32_t)(v4_5)))))))))) >> 31)));
        x0 = (int64_t)(call_4_2);
        x8 = (int64_t)(((((int32_t)(v4_6)) < 6) ? ((int32_t)(v4_6)) : 6));
        if (((int32_t)(x8)) != ((int32_t)(this->i32_460))) {
            this->i32_460 = ((int32_t)x8);
            ZombieAnimRig* props_5_1 = Zombie_GetAnimRig_0x6de754(this);
            auto vcall_5_2 = props_5_1->vfunc_67(this->i32_460);
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0xb4733c..0xb47498: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[69] @ 0xb47740 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_b46b80(this);
        this->f32_448 = farg0;
        this->i32_45c = ((int32_t)(((int32_t)(arg1))));
        return sub_c3d428(this, 16, 0);
        // 0xb47740..0xb47784: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xb47714 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(56)) {
            if (((1 << (((int32_t)x1) & 63)) & 0x100000000000804) != 0) {
                return sub_b46b80();
            }
        }
        return x0;
        // 0xb47714..0xb47740: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xb4779c (216 bytes, 54 instructions)
    // strings: ["Play_Zomb_Future_Protector_Walk_Start"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = Zombie_vfunc_123_0xc50324(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_478)) == 0) {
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
            auto call_3_1 = sub_a38d18(x8, "Play_Zomb_Future_Protector_Walk_Start", 0);
            this->u8_478 = 1;
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xb4779c..0xb47874: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[124] @ 0xb47874 (416 bytes, 104 instructions)
    // floats: [64]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        Zombie_vfunc_124_0xc506b4(this);
        if (((int32_t)(this->u8_464)) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_46c); // 0xb478e4
            if (((TimeMgr*)(x20))->m_curTime > this->f32_46c) {
                if (((int32_t)(this->i32_468)) != 0) {
                    if ((((int32_t)(this->u8_24)) & (1ULL << 1)) != 0) {
                        auto call_6_1 = sub_b46d88(this);
                        float fv6_2 = (*(float*)((char*)(call_6_1) + 0x26c) - ((float)((int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(call_6_1) + 0x26c)))))))));
                        float fv6_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(call_6_1) + 0x26c))))) << 6))) + 232))))));
                        nzcv = arm64_fcmp_nzcv(this->f32_18, ((float)((int32_t)(((int32_t)(((int32_t)(((fv6_2 * 64.0f) + fv6_3))))))))); // 0xb4793c
                        if (this->f32_18 <= ((float)((int32_t)(((int32_t)(((int32_t)(((fv6_2 * 64.0f) + fv6_3))))))))) {
                            sub_b4722c(this);
                        }
                    }
                }
            }
        }
        auto call_8_1 = sub_5d8abc((this + 1136));
        x0 = (int64_t)(call_8_1);
        x21 = (int64_t)((this + 1136));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            local_8 = (int64_t)(this->ptr_18);
            auto vcall_13_2 = x20->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_13_2);
        }
        return x0;
        // 0xb47874..0xb47a14: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[132] @ 0xb47a14 (224 bytes, 56 instructions)
    // strings: ["Play_Zomb_Future_Protector_Walk_Stop"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_132(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_479)) == 0) {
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
            sub_a38d18(x8, "Play_Zomb_Future_Protector_Walk_Stop", 0);
            this->u8_479 = 1;
        }
        return Zombie_vfunc_132_0xc51980(this, ((int32_t)x20));
        // 0xb47a14..0xb47af4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[169] @ 0xb46cd0 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->u8_464 = 0;
        this->u8_47a = 0;
        this->u16_478 = 0;
        auto call_0_1 = sub_b46d88(this);
        this->i32_468 = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x27c)));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 1136), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->i32_46c = 0;
        this->i32_460 = 0;
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xb46cd0..0xb46d88: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[171] @ 0xb476fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_171(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b46b80(this);
        // 0xb476fc..0xb47700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[185] @ 0xb476f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b46b80(this);
        // 0xb476f8..0xb476fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb47cc8 (544 bytes, 136 instructions)
    // strings: ["onShieldActivateAnimationDone"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_10 = 0;
        auto call_0_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_5) + 0xd) = *(__int128*)((char*)("onShieldActivateAnimationDone") + 0xd);
        *(__int128*)(call_0_5) = *(__int128*)("onShieldActivateAnimationDone");
        *(uint8_t*)((char*)(call_0_5) + 0x1d) = 0;
        sub_6fdddc(&local_30, &local_28, sp);
        props_0_1->vfunc_68(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        auto call_6_1 = sub_b46d88(this);
        auto call_6_2 = sub_a38b88(x21, (call_6_1 + 648), 0);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xb47cc8..0xb47ee8: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // vtable[208] @ 0xb47ee8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb47ee8..0xb47eec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xb47eec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb47eec..0xb47ef0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xb47ef0 (556 bytes, 139 instructions)
    // strings: ["onShieldDeactivateAnimationDone"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c3e204(this);
        if (((call_0_1) & 1) == 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(this);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
            sub_14d90fc(&local_28, &local_20);
            local_0 = 0;
            local_10 = 0;
            auto call_1_5 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_5);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_1_5) + 0xf) = *(__int128*)((char*)("onShieldDeactivateAnimationDone") + 0xf);
            *(__int128*)(call_1_5) = *(__int128*)("onShieldDeactivateAnimationDone");
            *(uint8_t*)((char*)(call_1_5) + 0x1f) = 0;
            sub_6fdddc(&local_30, &local_28, sp);
            props_1_1->vfunc_69(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x21 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        auto call_8_1 = sub_b46d88(this);
        auto call_8_2 = sub_a38b88(x21, (call_8_1 + 672), 0);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xb47ef0..0xb4811c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // vtable[211] @ 0xb4811c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb4811c..0xb48120: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xb48120 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb48120..0xb48124: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[213] @ 0xb47704 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0 != arg1) {
            return x0;
        }
        return sub_b46b80();
        // 0xb47704..0xb47714: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb45d70 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b45d70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bba0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bba0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bd50));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd50) = call_2_1;
                auto call_2_2 = sub_c36fe4();
                call_2_1->vfunc_8("ZombieMech", call_2_2, g_data_0xb4d030);
                sub_b4d0a4();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd50));
            }
            ((auto(*)(...))(x22))(x19, "ZombieFutureProtector", x2, g_data_0xb45e8c);
            sub_b45f50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bba0));
        }
        return x0;
        // 0xb45d70..0xb45e20: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb45f50 (788 bytes, 197 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b45f50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_8 = "ZombieFutureProtector";
                x0->vfunc_5(&sso_8, g_data_0xb4626c, 1152, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_b45d70();
        auto call_6_2 = sub_ac745c(x19, call_6_1);
        auto call_6_3 = operator_new@plt(32);
        *(__int128*)((char*)(call_6_3) + 0xd) = *(__int128*)((char*)("ZS_Protector_ActivatingShield") + 0xd);
        local_8 = 17;
        *(__int128*)(call_6_3) = *(__int128*)("ZS_Protector_ActivatingShield");
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_6_3) + 0x1d) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_6_3, 29);
        sub_ac7638(call_6_2, 17, &local_8);
        x19 = (int64_t)(call_6_2);
        x20 = (int64_t)(call_6_3);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_8_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_8_2) + 0xf) = *(__int128*)((char*)("ZS_Protector_DeactivatingShield") + 0xf);
        local_8 = 18;
        *(__int128*)(call_8_2) = *(__int128*)("ZS_Protector_DeactivatingShield");
        *(uint8_t*)((char*)(call_8_2) + 0x1f) = 0;
        local_28 = 0;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_8_2, 31, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 18, &local_8);
        x20 = (int64_t)(call_8_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_10_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xb45f50..0xb46264: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xb46b80 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b46b80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_464)) != 0) {
            auto call_1_1 = sub_5d8abc((this + 1136));
            x21 = (int64_t)((this + 1136));
            if (((call_1_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_10d2ca8(x20);
            }
            auto call_7_1 = sub_c3e204(this);
            if (((call_7_1) & 1) == 0) {
                sub_c3d428(this, 18, 0);
            }
            auto call_9_1 = sub_b46d88(this);
            x0 = (int64_t)(call_9_1);
            x20 = (int64_t)(call_9_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            this->f32_46c = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x280));
        }
        return x0;
        // 0xb46b80..0xb46cd0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xb46d88 (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b46d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_db0420();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb46d88..0xb46e9c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb4700c (544 bytes, 136 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4700c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        sub_10b035c(arg0, /* sret_x8= */ &local_30);
        std::string sso_18 = "protectorshield";
        auto call_0_2 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_18, local_30, local_34);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
            sub_14d90fc(&local_18, &local_10);
            sub_14d91c8((arg0 + 1136), &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1136));
            auto call_7_2 = sub_b46d88(arg0);
            sub_10d2798(x20, *(float*)((char*)(call_7_2) + 0x270), *(float*)((char*)(call_7_2) + 0x274));
            sub_10d27a4(x20, *(float*)((char*)(call_7_2) + 0x278));
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
            sub_10d27ac(x20, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_7_11 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_7_11);
        }
        return x0;
        // 0xb4700c..0xb4722c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (6 unwind)
    }

    // helper @ 0xb4722c (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b4722c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_464)) == 0) {
            this->u8_464 = 1;
            auto call_1_1 = sub_5d8abc((this + 1136));
            x21 = (int64_t)((this + 1136));
            if (((call_1_1) & 1) == 0) {
                sub_b4700c(this);
            }
            auto call_3_1 = sub_5d8abc(x21);
            if (((call_3_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_10d27b4(x20);
            }
            auto call_9_1 = sub_c3e204(this);
            x0 = (int64_t)(call_9_1);
            if (((x0) & 1) == 0) {
                auto call_10_1 = sub_c3d428(this, 17, 0);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0xb4722c..0xb4733c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xb4d0a4 (652 bytes, 163 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4d0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_28 = 0, local_58 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieMech";
                x0->vfunc_5(&sso_18, g_data_0xb4d338, 1120, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        if (*(int64_t*)(&g_data_0x257bd50) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x22) + 0xd50) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieMech", call_7_2, g_data_0xb4d030);
            sub_b4d0a4();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_0 = "ZS_MECH_EMPeachStun";
        local_18 = 16;
        *(__int128*)(&local_28) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_58) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_b0 = 0;
        local_c0 = 0;
        sub_5afa28(((char*)(&local_18) + 152), (sp | 1), 19);
        auto call_8_3 = sub_ac7638(call_8_1, 16, &local_18);
        x0 = (int64_t)(call_8_3);
        if (((local_b0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb4d0a4..0xb4d330: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xda9484 (176 bytes, 44 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da9484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25854a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25854a0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x488) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("ZombiePropertySheet", call_2_2, g_data_0xda5b68);
                sub_da5ba8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
            }
            ((auto(*)(...))(x22))(x19, "ZombieMechProps", x2, g_data_0xda9538);
            sub_da95a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25854a0));
        }
        return x0;
        // 0xda9484..0xda9534: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdb0420 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db0420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585548));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585548) = call_1_1;
            auto call_1_2 = sub_da9484();
            call_1_1->vfunc_8("ZombieFutureProtectorProps", call_1_2, g_data_0xdb04f0);
            sub_db05a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585548));
        }
        return x0;
        // 0xdb0420..0xdb0488: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb05a0 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db05a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieFutureProtectorProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieFutureProtectorProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xdb0688, 696, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdb05a0..0xdb0680: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10d0918 (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d0918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("GridItemProtectorShieldProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemProtectorShieldProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10d0a00, 224, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10d0918..0x10d09f8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10d2300 (532 bytes, 133 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d2300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d10 = 0.0, d11 = 0.0;
        sub_ce4d8c(arg0);
        sub_ce4d8c();
        auto call_0_3 = sub_ce4d8c();
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((*(float*)((arg0 + 324)) * 64.0f), (*(float*)((char*)((arg0 + 324)) + 0x4) * 76.0f)))); // 0x10d2354
        auto v0_4 = ((((int32_t)(std::bit_cast<uint32_t>(d0))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(d0))) : (((int32_t)(std::bit_cast<uint32_t>(d0))) + 1));
        auto v0_5 = ((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) : (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) + 1));
        auto v0_6 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1c))))) - ((int32_t)(((int32_t)(v0_5))) >> 1)))) - 24);
        *(double*)((char*)(arg0) + 0x170) = d0;
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))))) - ((int32_t)(((int32_t)(v0_4))) >> 1))));
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(v0_6));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_3) + 0x444));
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_3) + 0x44c));
        x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))));
        x23 = (int64_t)(std::bit_cast<uint32_t>(d0));
        x24 = (int64_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)));
        x25 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))))) - ((int32_t)(((int32_t)(v0_4))) >> 1)));
        x26 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1c))));
        x27 = (int64_t)(v0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x444)))) {
            *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)x8)))) + ((int32_t)x27))));
            *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)x8);
            x24 = (int64_t)((((int32_t)((((int32_t)x24) - ((int32_t)x8)))) + ((int32_t)x27)));
            x27 = (int64_t)(((int32_t)x8));
        }
        x8 = (int64_t)((((int32_t)x9) + ((int32_t)x8)));
        x10 = (int64_t)((((int32_t)x24) + ((int32_t)x27)));
        if (((int32_t)(x8)) < ((int32_t)(x10))) {
            *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)x8)))) - ((int32_t)x10))));
            x24 = (int64_t)((((int32_t)((((int32_t)x24) + ((int32_t)x8)))) - ((int32_t)x10)));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 3) {
                loc_10d24f0:
                return x0;
            }
            x20 = 2;
            s10 = (float)(1.0f);
            s11 = (float)(0.0f);
            goto loc_10d23f8;
        }
        x20 = 3;
        s10 = (float)(0.0f);
        s11 = (float)(1.0f);
        loc_10d23f8:
        x21 = (int64_t)TimeMgr::GetInstance();
        float fv10_1 = ((((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(arg0) + 0x140)) + (((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(arg0) + 0x140)));
        nzcv = arm64_fcmp_nzcv(fv10_1, 0.0f); // 0x10d2440
        s0 = (float)(fv10_1);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10d244c
            if (s0 < 1.0f) {
                auto call_12_1 = sub_7ca638(((int32_t)x20));
                x0 = (int64_t)(call_12_1);
                x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))));
                x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
                x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x174));
                x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x168));
                x26 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1c))));
                x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
                s8 = (float)(*(float*)((char*)(arg0) + 0x18));
                s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
                s10 = (float)((s10 + ((s11 - s10) * call_12_1)));
            } else {
                d10 = (double)(d11);
            }
        }
        float fv14_1 = (s10 * ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) - ((int32_t)x26)))) + ((int32_t)x24))))))));
        float fv14_2 = (s10 * ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) - ((int32_t)x22)))) + ((int32_t)x23))))))));
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x22))))))))))));
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(((int32_t)((s9 + (s10 * ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x26)))))))))))));
        auto v14_3 = (((int32_t)(((int32_t)((s8 + fv14_2))))) - ((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x22)))))))))))));
        auto v14_4 = (((int32_t)(((int32_t)((s9 + fv14_1))))) - ((int32_t)(((int32_t)((s9 + (s10 * ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x26))))))))))))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v14_3));
        *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)(v14_4));
        goto loc_10d24f0;
        // 0x10d2300..0x10d2514: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x10d2798 (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d2798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x144) = farg0;
        *(float*)((char*)(arg0) + 0x148) = farg1;
        return;
        // 0x10d2798..0x10d27a4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d27a4 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d27a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x138) = farg0;
        return;
        // 0x10d27a4..0x10d27ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d27ac (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d27ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 304));
        // 0x10d27ac..0x10d27b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d27b4 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d27b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x13c))) - 1)))) < (uint64_t)(2)) {
            return x0;
        }
        auto call_2_1 = sub_10d2870(arg0);
        sub_10b0608(arg0, (call_2_1 + 152), 0.0f);
        *(int32_t*)((char*)(arg0) + 0x13c) = 1;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) != 3) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            sub_10d29cc(arg0);
        }
        return sub_10d2300(arg0);
        // 0x10d27b4..0x10d2870: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x10d2870 (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d2870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemProtectorShieldProps>((void*)(x19));
        }
        return x19;
        // 0x10d2870..0x10d29cc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10d29cc (732 bytes, 183 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d29cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_64 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_10b035c(arg0, /* sret_x8= */ &local_60);
        float fv0_3 = (((float)((int32_t)(((int32_t)(local_64))))) - ceilf(((*(float*)((char*)(arg0) + 0x148) + -1.0f) * 0.5f)));
        float fv0_4 = (ceilf(((*(float*)((char*)(arg0) + 0x148) + -1.0f) * 0.5f)) + ((float)((int32_t)(((int32_t)(local_64))))));
        auto v0_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0xdc))) - 1))) > ((int32_t)(((int32_t)(fv0_4))))) ? ((int32_t)(((int32_t)(fv0_4)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0xdc))) - 1))));
        auto v0_6 = (((int32_t)(v0_5)) - ((int32_t)((((int32_t)(((int32_t)(fv0_3)))) & (~((int32_t)(((int32_t)(((int32_t)(fv0_3))))) >> 31))))));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        x26 = (int64_t)((((int32_t)(((int32_t)(fv0_3)))) & (~((int32_t)(((int32_t)(((int32_t)(fv0_3))))) >> 31))));
        x27 = (int64_t)(v0_6);
        s0 = (float)(-1.0f);
        s1 = (float)(0.5f);
        if ((((int32_t)(v0_5)) - ((int32_t)(x26))) >= 0) {
            local_10 = (int64_t)((arg0 + 336));
            local_18 = (int64_t)((arg0 + 384));
            auto v1_1 = ((int32_t)((((float)((int32_t)(((int32_t)(local_60))))) - ((*(float*)((char*)(arg0) + 0x144) + s0) * s1))));
            *(__int128*)(&local_20) = *(__int128*)("protectorshieldsegment");
            x21 = (int64_t)((arg0 + 8));
            x22 = (int64_t)((&local_48 | 1));
            x23 = (int64_t)(v1_1);
            x25 = (int64_t)(*(int64_t*)((char*)("protectorshieldsegment") + 0xe));
            x28 = 0;
            loc_10d2abc:
            local_48 = 44;
            *(int64_t*)((char*)(x22) + 0xe) = x25;
            *(__int128*)(x22) = *(__int128*)(&local_20);
            auto call_3_1 = sub_aa230c(x20, &local_48);
            x0 = (int64_t)(call_3_1);
            x24 = (int64_t)(call_3_1);
            if (((local_48) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_58);
                x0 = (int64_t)(call_4_1);
            }
            if (x24 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x24 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_40);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x160))) {
                    sub_14d90ec(x0, &local_48);
                    *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 8);
                } else {
                    sub_10d41cc(local_10, &local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_48);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_48);
                RtWeakPtr_CopyAssign_0x14d920c((x24 + 304), &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                local_48 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x24->vfunc_13(&local_48);
                auto v9_11 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x23) - ((int32_t)(local_60))))))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x28)))) - ((int32_t)(local_64))))))) << 32));
                *(int64_t*)((char*)(x24) + 0x138) = v9_11;
                auto call_9_12 = sub_10d3050(arg0, (((int32_t)x26) + ((int32_t)x28)), (((int32_t)x28) == 0), (((int32_t)x27) == ((int32_t)x28)), local_18);
                x0 = (int64_t)(call_9_12);
            }
            if (((int32_t)x28) < ((int32_t)x27)) goto loc_10d2ab4;
        }
        return x0;
        loc_10d2ab4: // loop header
        x28 = (int64_t)((((int32_t)x28) + 1));
        goto loc_10d2abc;
        // 0x10d29cc..0x10d2ca8: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x10d2ca8 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d2ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x13c))) != 0) {
            if (((int32_t)x8) != 3) goto loc_10d2cdc;
        }
        return x0;
        loc_10d2cdc:
        auto call_3_1 = sub_10d2870(arg0);
        sub_10b0608(arg0, (call_3_1 + 176), 0.0f);
        *(int32_t*)((char*)(arg0) + 0x13c) = 3;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) != 1) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return sub_10d2300(arg0);
        // 0x10d2ca8..0x10d2d5c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (214 slots of 0x23d2440) ---
    //   [0] 0xb45e20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb46264  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xb469e8  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xb46b24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xb46e9c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xb47af4  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc4f718  inherited, implemented by Zombie; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0xb46b70  own implementation (rendered above); introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xb4733c  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xc43b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xb4d6d4  inherited, implemented by ZombieMech; introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc41d18  inherited, implemented by Zombie; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xb47740  own implementation (rendered above); introduced by Zombie
    //   [70] 0xb4d6f8  inherited, implemented by ZombieMech; introduced by Zombie
    //   [71] 0xb47714  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xc4d6e0  inherited, implemented by Zombie; introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xb4779c  own implementation (rendered above); introduced by Zombie
    //   [124] 0xb47874  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xb47a14  own implementation (rendered above); introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xb46cd0  own implementation (rendered above); introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xb476fc  own implementation (rendered above); introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xb476f8  own implementation (rendered above); introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xc05aec  inherited, implemented by ZombieMech; introduced by Zombie
    //   [192] 0xc05af4  inherited, implemented by ZombieMech; introduced by Zombie
    //   [193] 0xb4dcf4  inherited, implemented by ZombieMech; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xb4d85c  inherited, implemented by ZombieMech; introduced by ZombieMech
    //   [205] 0xb4db80  inherited, implemented by ZombieMech; introduced by ZombieMech
    //   [206] 0xb4dbe8  inherited, implemented by ZombieMech; introduced by ZombieMech
    //   [207] 0xb47cc8  own implementation (rendered above); introduced by ZombieFutureProtector
    //   [208] 0xb47ee8  own implementation (rendered above); introduced by ZombieFutureProtector
    //   [209] 0xb47eec  own implementation (rendered above); introduced by ZombieFutureProtector
    //   [210] 0xb47ef0  own implementation (rendered above); introduced by ZombieFutureProtector
    //   [211] 0xb4811c  own implementation (rendered above); introduced by ZombieFutureProtector
    //   [212] 0xb48120  own implementation (rendered above); introduced by ZombieFutureProtector
    //   [213] 0xb47704  own implementation (rendered above); introduced by ZombieFutureProtector
};
