// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RealObject | VTable: 0x248ff00 (33 virtual slots) | type_info 0x2490040
// C++ name: RealObject
// Inheritance (RTTI primary bases): RealObject -> GameObject -> Sexy::RtObject
// Output group: other
// All direct bases: GameObject@+0x0, Renderable@+0x10
// Secondary vtable 0x2490018 (offset_to_top -16, 4 slots): 0x10affb4, 0x10affe0, 0x10b0130, 0x5c2384
#pragma once
#include "../../arm64_intrinsics.h"

class RealObject : public GameObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    float f32_1c; // +0x1c
    int32_t i32_20; // +0x20
    uint8_t u8_28; // +0x28

    // vtable[0] @ 0x10af928 (104 bytes, 26 instructions)
    // strings: ["RealObject"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a338));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a338) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("RealObject", call_1_2, g_data_0x10af990);
            sub_10af9d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a338));
        }
        return x0;
        // 0x10af928..0x10af990: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10afa98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10afa98..0x10afaa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10afec4 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->vtable = &vtable_RealObject;
        this->ptr_10 = (&vtable_RealObject + 296);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38e60(x8, this);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10afec4..0x10affb4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x10affbc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RealObject_vfunc_2_0x10afec4(this);
        return operator_delete@plt(this);
        // 0x10affbc..0x10affe0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x10b07f4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_18 = *(int64_t*)(arg1);
        this->i32_20 = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        return;
        // 0x10b07f4..0x10b0808: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10b0008 (272 bytes, 68 instructions)
    // strings: ["L1\\","L1\\"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        if ((((int32_t)(this->u8_28)) & (1ULL << 2)) == 0) {
            auto vcall_1_1 = ((RtObject*)((this + 0x10)))->vfunc_3();
            *(__int128*)(&local_40) = *(__int128*)(&"x") /* rodata 0x1b96530: i32x4={120, 0, 1, 0} */;
            local_38 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            sub_135a5cc(arg1, ((int32_t)(vcall_1_1)), &local_38);
        }
        auto vcall_2_1 = this->vfunc_16() /* RealObject::vfunc_16 */;
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10b0118);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            auto call_3_1 = sub_135a5cc(arg1, 300002, &local_8);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x10b0008..0x10b0118: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x10b0124 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_27() /* RealObject::vfunc_27 */;
        // 0x10b0124..0x10b0130: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x6290bc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(this->u8_28)) & 4) == 0);
        // 0x6290bc..0x6290cc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x7bf768 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_29() /* RealObject::vfunc_29 */;
        // 0x7bf768..0x7bf774: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x10b044c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10b044c..0x10b0454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x10b0540 (200 bytes, 50 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x0->u8_28)) & (1ULL << 1)) == 0) {
            local_8 = (int64_t)(this->ptr_18);
            auto vcall_1_1 = this->vfunc_18() /* RealObject::vfunc_18 */;
            x0 = (int64_t)(vcall_1_1);
            s8 = (float)(0.0f);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_ce4d8c();
                auto call_2_2 = sub_aade34(call_2_1, &local_8);
                x0 = (int64_t)(call_2_2);
                if (((x0) & 1) != 0) {
                    auto vcall_3_1 = this->vfunc_32(&local_8, 0.0f) /* RealObject::vfunc_32 */;
                    x0 = (int64_t)(vcall_3_1);
                    d8 = (double)(vcall_3_1);
                }
            }
            if ((((int32_t)x20) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(this->f32_20, s8); // 0x10b05d0
                if (this->f32_20 >= s8) goto loc_10b05dc;
            }
            this->f32_20 = s8;
        }
        loc_10b05dc:
        return x0;
        // 0x10b0540..0x10b0608: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x10b03a0 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(double*)((char*)(sret_x8) + 0x8) = simd_splat_imm(0x100000001);
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(this->f32_18))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((this->f32_1c - this->f32_20)))));
        return;
        // 0x10b03a0..0x10b03c4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x7bf774 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7bf774..0x7bf77c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x5b0644 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5b0644..0x5b064c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x7bf77c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7bf77c..0x7bf784: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x5b0658 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(double*)(sret_x8) = simd_splat_imm(0x100000001);
        return;
        // 0x5b0658..0x5b0664: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x5b0664 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b0664..0x5b0668: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x5b0668 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b0668..0x5b066c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x5b066c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b066c..0x5b0670: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x5b0670 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b0670..0x5b0674: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x10b0808 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10b0808..0x10b080c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x10b0198 (212 bytes, 53 instructions)
    // floats: [-400,-395,1,800,400]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_28) & 1) == 0) {
            return x0;
        }
        auto call_2_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, (*(float*)((char*)(x0) + 0x1c) + -395.0f), -400.0f, -395.0f);
        auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
        double fv2_3 = (((double)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(x0) + 0x18) + -400.0f)))))))) * ((double)(call_2_1)));
        double fv2_4 = (((double)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(x0) + 0x1c) + -395.0f)))))))) * ((double)(call_2_2)));
        return sub_1551b30(arg1, ((int32_t)(fv2_3)), ((int32_t)(fv2_4)), ((int32_t)((((double)(call_2_1)) * 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */))), ((int32_t)((((double)(call_2_2)) * 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */))), (((double)(call_2_2)) * 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */), 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */, (((double)(call_2_1)) * 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */), 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */);
        // 0x10b0198..0x10b026c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x10b0524 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c();
        auto call_0_2 = sub_aa1ef4();
        return call_0_2;
        // 0x10b0524..0x10b0540: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x10b0454 (208 bytes, 52 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = sub_aadadc(call_0_1, arg1, 2);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            x0->vfunc_16(arg1);
            this->vfunc_31() /* RealObject::vfunc_31 */;
            auto vcall_1_3 = this->vfunc_20(/* sret_x8= */ &local_8) /* RealObject::vfunc_20 */;
            s0 = (float)(simd_scvtf(*(float*)(&local_14))); // 0x10b04dc
            x0 = (int64_t)(vcall_1_3);
        } else {
        }
        return x0;
        // 0x10b0454..0x10b0524: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa38e60 (24 bytes, 6 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0xaadadc (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadadc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadb4c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadb48;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadb48:
        ((auto(*)(...))(x8))(x0);
        loc_aadb4c:
        return x19;
        // 0xaadadc..0xaadbb0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10af9d0 (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af9d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RealObject";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10afaa0, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10af9d0..0x10afa98: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (33 slots of 0x248ff00) ---
    //   [0] 0x10af928  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10afa98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10afec4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10affbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x10b07f4  own implementation (rendered above); introduced by RealObject
    //   [14] 0x10b0008  own implementation (rendered above); introduced by RealObject
    //   [15] 0x10b0124  own implementation (rendered above); introduced by RealObject
    //   [16] 0x6290bc  own implementation (rendered above); introduced by RealObject
    //   [17] 0x7bf768  own implementation (rendered above); introduced by RealObject
    //   [18] 0x10b044c  own implementation (rendered above); introduced by RealObject
    //   [19] 0x10b0540  own implementation (rendered above); introduced by RealObject
    //   [20] 0x10b03a0  own implementation (rendered above); introduced by RealObject
    //   [21] 0x7bf774  own implementation (rendered above); introduced by RealObject
    //   [22] 0x5b0644  own implementation (rendered above); introduced by RealObject
    //   [23] 0x7bf77c  own implementation (rendered above); introduced by RealObject
    //   [24] 0x5b0658  own implementation (rendered above); introduced by RealObject
    //   [25] 0x5b0664  own implementation (rendered above); introduced by RealObject
    //   [26] 0x5b0668  own implementation (rendered above); introduced by RealObject
    //   [27] 0x5b066c  own implementation (rendered above); introduced by RealObject
    //   [28] 0x5b0670  own implementation (rendered above); introduced by RealObject
    //   [29] 0x10b0808  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  own implementation (rendered above); introduced by RealObject
    //   [31] 0x10b0524  own implementation (rendered above); introduced by RealObject
    //   [32] 0x10b0454  own implementation (rendered above); introduced by RealObject
};
