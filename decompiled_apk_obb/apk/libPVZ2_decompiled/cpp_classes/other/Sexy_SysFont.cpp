// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::SysFont | VTable: 0x24de260 (19 virtual slots) | type_info 0x24de300
// C++ name: Sexy::SysFont
// Inheritance (RTTI primary bases): Sexy::SysFont -> Sexy::Font -> Sexy::BaseResource -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_SysFont : public Sexy_Font {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x1534c5c (100 bytes, 25 instructions)
    // strings: ["SysFont"]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599e40));
        if (x0 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x2599e40) = call_1_1;
            auto call_1_2 = sub_174ca38();
            call_1_1->vfunc_8("SysFont", call_1_2, g_data_0x1534cc0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599e40));
        }
        return x0;
        // 0x1534c5c..0x1534cc0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1534d28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1534d28..0x1534d30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x15357d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Font_vfunc_2_0x174cbf8(this);
        // 0x15357d8..0x15357dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x15357dc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Font_vfunc_2_0x174cbf8(this);
        return operator_delete@plt(this);
        // 0x15357dc..0x1535800: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1535824 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (this->ptr_30 != *(int64_t*)(&g_data_0x2599e38)) {
            sub_1534d7c(this);
        }
        return ((RtObject*)(this->ptr_28))->vfunc_14(arg1);
        // 0x1535824..0x1535870: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1535870 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x22 = 0, x23 = 0;
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (this->ptr_30 != *(int64_t*)(&g_data_0x2599e38)) {
            sub_1534d7c(this);
        }
        return ((RtObject*)(this->ptr_28))->vfunc_17(arg1, ((int32_t)x23), ((int32_t)x22), arg4, arg5);
        // 0x1535870..0x15358fc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x15358fc (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_174cae8();
        *(int64_t*)(call_0_1) = &vtable_Sexy_SysFont;
        sub_1534d7c(call_0_1);
        return call_0_1;
        // 0x15358fc..0x1535964: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14edd5c (164 bytes, 41 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14eddf0:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14eddf0;
                *(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c))) + 1)));
                x0 = 1;
                goto loc_14eddf0;
            }
        }
        x0 = 0;
        goto loc_14eddf0;
        // 0x14edd5c..0x14ede00: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee124 (180 bytes, 45 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee1c8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee1c8;
                auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) | 0x10000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) & 0xefffffff))));
                *(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c) = ((int32_t)(v4_1));
                x0 = 1;
                goto loc_14ee1c8;
            }
        }
        x0 = 0;
        goto loc_14ee1c8;
        // 0x14ee124..0x14ee1d8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee1d8 (156 bytes, 39 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee264:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee264;
                x0 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1f)))) >> 4) & 0x1));
                goto loc_14ee264;
            }
        }
        x0 = 0;
        goto loc_14ee264;
        // 0x14ee1d8..0x14ee274: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1523a48 (428 bytes, 107 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1523288(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_MemoryImage;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = (&vtable_Sexy_MemoryImage + 440);
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x97) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)(0x2599998);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        auto call_0_2 = sub_14e828c(*(int64_t*)(0x2599998), arg0);
        return call_0_2;
        // 0x1523a48..0x1523bf4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x1534cc0 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1534cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_174cae8();
        *(int64_t*)(call_0_1) = &vtable_Sexy_SysFont;
        sub_1534d7c(call_0_1);
        return call_0_1;
        // 0x1534cc0..0x1534d28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1534d7c (2500 bytes, 625 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1534d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0, d7 = 0.0, d8 = 0.0, d16 = 0.0, d17 = 0.0, d18 = 0.0, d19 = 0.0, d20 = 0.0, d21 = 0.0, d22 = 0.0, d23 = 0.0, d24 = 0.0, d25 = 0.0, d26 = 0.0, d27 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2599e30));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(248);
            sub_1523a48();
            call_1_1->vfunc_23(192, 0x100);
            auto vcall_1_4 = call_1_1->vfunc_24();
            x0 = (int64_t)(vcall_1_4);
            x8 = 0;
            x9 = (int64_t)(g_data_0x1c4f040);
            x20 = (int64_t)(call_1_1);
            d0 = (double)(*(__int128*)(&g_data_0x1c4ef20)); /* rodata 0x1c4ef20: u32x4={0x20000000, 0x0, 0x10000000, 0x0} */
            d1 = (double)(*(__int128*)(&g_data_0x1c4ef30)); /* rodata 0x1c4ef30: u32x4={0x80000000, 0xffffffff, 0x40000000, 0x0} */
            d2 = (double)(*(__int128*)(&g_data_0x1c4ef40)); /* rodata 0x1c4ef40: u32x4={0x2000000, 0x0, 0x1000000, 0x0} */
            d3 = (double)(*(__int128*)(&g_data_0x1c4ef50)); /* rodata 0x1c4ef50: u32x4={0x8000000, 0x0, 0x4000000, 0x0} */
            d4 = (double)(*(__int128*)(&g_data_0x1c4ef60)); /* rodata 0x1c4ef60: u32x4={0x200000, 0x0, 0x100000, 0x0} */
            d5 = (double)(*(__int128*)(&g_data_0x1c4ef70)); /* rodata 0x1c4ef70: u32x4={0x800000, 0x0, 0x400000, 0x0} */
            d6 = (double)(*(__int128*)(&g_data_0x1c4ef80)); /* rodata 0x1c4ef80: u32x4={0x20000, 0x0, 0x10000, 0x0} */
            d7 = (double)(*(__int128*)(&g_data_0x1c4ef90)); /* rodata 0x1c4ef90: u32x4={0x80000, 0x0, 0x40000, 0x0} */
            d16 = (double)(*(__int128*)(&g_data_0x1c4efa0)); /* rodata 0x1c4efa0: i32x4={8192, 0, 4096, 0} */
            d17 = (double)(*(__int128*)(&g_data_0x1c4efb0)); /* rodata 0x1c4efb0: i32x4={32768, 0, 16384, 0} */
            d18 = (double)(*(__int128*)(&g_data_0x1c4efc0)); /* rodata 0x1c4efc0: i32x4={512, 0, 256, 0} */
            d19 = (double)(*(__int128*)(&g_data_0x1c4efd0)); /* rodata 0x1c4efd0: i32x4={2048, 0, 1024, 0} */
            d20 = (double)(*(__int128*)(&" ")); /* rodata 0x1c4efe0: i32x4={32, 0, 16, 0} */
            d21 = (double)(*(__int128*)(&g_data_0x1c4eff0)); /* rodata 0x1c4eff0: i32x4={128, 0, 64, 0} */
            d22 = (double)(*(__int128*)(&g_data_0x1c4f000)); /* rodata 0x1c4f000: i32x4={2, 0, 1, 0} */
            d23 = (double)(*(__int128*)(&g_data_0x1c4f010)); /* rodata 0x1c4f010: i32x4={8, 0, 4, 0} */
            do {
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d1)); // 0x1534e84
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d0)); // 0x1534e88
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534e8c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534e90
                d26 = (double)(simd_xtn_2s(d26)); // 0x1534e94
                d26 = (double)(simd_xtn2_4s(d26, d25)); // 0x1534e98
                d25 = (double)(simd_orn_16b(simd_bic_imm(d26, 0xff000000ff000000), d26)); // 0x1534ea4
                *(__int128*)(x0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d3)); // 0x1534eac
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d2)); // 0x1534eb0
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534eb4
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534eb8
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534ebc
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534ec0
                double prev_d25_2_1 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534ecc
                *(__int128*)((char*)(x0) + 0x10) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d5)); // 0x1534ed4
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d4)); // 0x1534ed8
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534edc
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534ee0
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534ee4
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534ee8
                double prev_d25_2_2 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534ef4
                *(__int128*)((char*)(x0) + 0x20) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d7)); // 0x1534efc
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d6)); // 0x1534f00
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534f04
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534f08
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534f0c
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534f10
                double prev_d25_2_3 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534f1c
                *(__int128*)((char*)(x0) + 0x30) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d17)); // 0x1534f24
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d16)); // 0x1534f28
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534f2c
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534f30
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534f34
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534f38
                double prev_d25_2_4 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534f44
                *(__int128*)((char*)(x0) + 0x40) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d19)); // 0x1534f4c
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d18)); // 0x1534f50
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534f54
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534f58
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534f5c
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534f60
                double prev_d25_2_5 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534f6c
                *(__int128*)((char*)(x0) + 0x50) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d21)); // 0x1534f74
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d20)); // 0x1534f78
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534f7c
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534f80
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534f84
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534f88
                double prev_d25_2_6 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534f94
                d27 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d23)); // 0x1534f98
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d22)); // 0x1534f9c
                *(__int128*)((char*)(x0) + 0x60) = d25;
                d25 = (double)(simd_cmeq_2d(d27, 0)); // 0x1534fa4
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534fa8
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534fac
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534fb4
                double prev_d25_2_7 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534fc0
                *(__int128*)((char*)(x0) + 0x70) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d1)); // 0x1534fc8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d0)); // 0x1534fcc
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534fd0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534fd4
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534fd8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534fdc
                double prev_d25_2_8 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534fe8
                *(__int128*)((char*)(x0) + 0x80) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d3)); // 0x1534ff0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d2)); // 0x1534ff4
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534ff8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534ffc
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535000
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535004
                double prev_d25_2_9 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535010
                *(__int128*)((char*)(x0) + 0x90) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d5)); // 0x1535018
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d4)); // 0x153501c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535020
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535024
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535028
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153502c
                double prev_d25_2_10 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535038
                *(__int128*)((char*)(x0) + 0xa0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d7)); // 0x1535040
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d6)); // 0x1535044
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535048
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153504c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535050
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535054
                double prev_d25_2_11 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535060
                *(__int128*)((char*)(x0) + 0xb0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d17)); // 0x1535068
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d16)); // 0x153506c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535070
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535074
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535078
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153507c
                double prev_d25_2_12 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535088
                *(__int128*)((char*)(x0) + 0xc0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d19)); // 0x1535090
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d18)); // 0x1535094
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535098
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153509c
                d25 = (double)(simd_xtn_2s(d25)); // 0x15350a0
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15350a4
                double prev_d25_2_13 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15350b0
                *(__int128*)((char*)(x0) + 0xd0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d21)); // 0x15350b8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d20)); // 0x15350bc
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15350c0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15350c4
                d25 = (double)(simd_xtn_2s(d25)); // 0x15350c8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15350cc
                d26 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15350dc
                *(__int128*)((char*)(x0) + 0xe0) = d26;
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d22)); // 0x15350e8
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d23)); // 0x15350ec
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15350f0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15350f4
                d24 = (double)(simd_xtn_2s(d24)); // 0x15350f8
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15350fc
                double prev_d24_2_14 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535108
                *(__int128*)((char*)(x0) + 0xf0) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d1)); // 0x1535110
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d0)); // 0x1535114
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535118
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153511c
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535120
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535124
                double prev_d24_2_15 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535130
                *(__int128*)((char*)(x0) + 0x100) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d3)); // 0x1535138
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d2)); // 0x153513c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535140
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535144
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535148
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153514c
                double prev_d24_2_16 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535158
                *(__int128*)((char*)(x0) + 0x110) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d5)); // 0x1535160
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d4)); // 0x1535164
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535168
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153516c
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535170
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535174
                double prev_d24_2_17 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535180
                *(__int128*)((char*)(x0) + 0x120) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d7)); // 0x1535188
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d6)); // 0x153518c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535190
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535194
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535198
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153519c
                double prev_d24_2_18 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15351a8
                *(__int128*)((char*)(x0) + 0x130) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d17)); // 0x15351b0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d16)); // 0x15351b4
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15351b8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15351bc
                d24 = (double)(simd_xtn_2s(d24)); // 0x15351c0
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15351c4
                double prev_d24_2_19 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15351d0
                *(__int128*)((char*)(x0) + 0x140) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d19)); // 0x15351d8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d18)); // 0x15351dc
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15351e0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15351e4
                d24 = (double)(simd_xtn_2s(d24)); // 0x15351e8
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15351ec
                double prev_d24_2_20 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15351f8
                *(__int128*)((char*)(x0) + 0x150) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d21)); // 0x1535200
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d20)); // 0x1535204
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535208
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153520c
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535210
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535214
                d26 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535224
                *(__int128*)((char*)(x0) + 0x160) = d26;
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d22)); // 0x1535230
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d23)); // 0x1535234
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535238
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153523c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535240
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535244
                double prev_d25_2_21 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535250
                *(__int128*)((char*)(x0) + 0x170) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d1)); // 0x1535258
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d0)); // 0x153525c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535260
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535264
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535268
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153526c
                double prev_d25_2_22 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535278
                *(__int128*)((char*)(x0) + 0x180) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d3)); // 0x1535280
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d2)); // 0x1535284
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535288
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153528c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535290
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535294
                double prev_d25_2_23 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15352a0
                *(__int128*)((char*)(x0) + 0x190) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d5)); // 0x15352a8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d4)); // 0x15352ac
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15352b0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15352b4
                d25 = (double)(simd_xtn_2s(d25)); // 0x15352b8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15352bc
                double prev_d25_2_24 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15352c8
                *(__int128*)((char*)(x0) + 0x1a0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d7)); // 0x15352d0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d6)); // 0x15352d4
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15352d8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15352dc
                d25 = (double)(simd_xtn_2s(d25)); // 0x15352e0
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15352e4
                double prev_d25_2_25 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15352f0
                *(__int128*)((char*)(x0) + 0x1b0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d17)); // 0x15352f8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d16)); // 0x15352fc
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535300
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535304
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535308
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153530c
                double prev_d25_2_26 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535318
                *(__int128*)((char*)(x0) + 0x1c0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d19)); // 0x1535320
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d18)); // 0x1535324
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535328
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153532c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535330
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535334
                double prev_d25_2_27 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535340
                *(__int128*)((char*)(x0) + 0x1d0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d21)); // 0x1535348
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d20)); // 0x153534c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535350
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535354
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535358
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153535c
                d26 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x153536c
                *(__int128*)((char*)(x0) + 0x1e0) = d26;
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d22)); // 0x1535378
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d23)); // 0x153537c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535380
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535384
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535388
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153538c
                double prev_d24_2_28 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535398
                *(__int128*)((char*)(x0) + 0x1f0) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d1)); // 0x15353a0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d0)); // 0x15353a4
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15353a8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15353ac
                d24 = (double)(simd_xtn_2s(d24)); // 0x15353b0
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15353b4
                double prev_d24_2_29 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15353c0
                *(__int128*)((char*)(x0) + 0x200) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d3)); // 0x15353c8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d2)); // 0x15353cc
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15353d0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15353d4
                d24 = (double)(simd_xtn_2s(d24)); // 0x15353d8
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15353dc
                double prev_d24_2_30 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15353e8
                *(__int128*)((char*)(x0) + 0x210) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d5)); // 0x15353f0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d4)); // 0x15353f4
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15353f8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15353fc
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535400
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535404
                double prev_d24_2_31 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535410
                *(__int128*)((char*)(x0) + 0x220) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d7)); // 0x1535418
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d6)); // 0x153541c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535420
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535424
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535428
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153542c
                double prev_d24_2_32 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535438
                *(__int128*)((char*)(x0) + 0x230) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d17)); // 0x1535440
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d16)); // 0x1535444
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535448
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153544c
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535450
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535454
                double prev_d24_2_33 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535460
                *(__int128*)((char*)(x0) + 0x240) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d19)); // 0x1535468
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d18)); // 0x153546c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535470
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535474
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535478
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153547c
                double prev_d24_2_34 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535488
                *(__int128*)((char*)(x0) + 0x250) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d21)); // 0x1535490
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d20)); // 0x1535494
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535498
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153549c
                d24 = (double)(simd_xtn_2s(d24)); // 0x15354a0
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15354a4
                d26 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15354b4
                *(__int128*)((char*)(x0) + 0x260) = d26;
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d22)); // 0x15354c0
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d23)); // 0x15354c4
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15354c8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15354cc
                d25 = (double)(simd_xtn_2s(d25)); // 0x15354d0
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15354d4
                double prev_d25_2_35 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15354e0
                *(__int128*)((char*)(x0) + 0x270) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d1)); // 0x15354e8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d0)); // 0x15354ec
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15354f0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15354f4
                d25 = (double)(simd_xtn_2s(d25)); // 0x15354f8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15354fc
                double prev_d25_2_36 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535508
                *(__int128*)((char*)(x0) + 0x280) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d3)); // 0x1535510
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d2)); // 0x1535514
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535518
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153551c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535520
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535524
                double prev_d25_2_37 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535530
                *(__int128*)((char*)(x0) + 0x290) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d5)); // 0x1535538
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d4)); // 0x153553c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535540
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535544
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535548
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153554c
                double prev_d25_2_38 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535558
                *(__int128*)((char*)(x0) + 0x2a0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d7)); // 0x1535560
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d6)); // 0x1535564
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535568
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153556c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535570
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535574
                double prev_d25_2_39 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535580
                *(__int128*)((char*)(x0) + 0x2b0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d17)); // 0x1535588
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d16)); // 0x153558c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535590
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535594
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535598
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153559c
                double prev_d25_2_40 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15355a8
                *(__int128*)((char*)(x0) + 0x2c0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d19)); // 0x15355b0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d18)); // 0x15355b4
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15355b8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15355bc
                d25 = (double)(simd_xtn_2s(d25)); // 0x15355c0
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15355c4
                double prev_d25_2_41 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15355d0
                *(__int128*)((char*)(x0) + 0x2d0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d21)); // 0x15355d8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d20)); // 0x15355dc
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15355e0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15355e4
                d25 = (double)(simd_xtn_2s(d25)); // 0x15355e8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15355ec
                double prev_d25_2_42 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15355f8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d22)); // 0x15355fc
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d23)); // 0x1535600
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535604
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535608
                d24 = (double)(simd_xtn_2s(d24)); // 0x153560c
                *(__int128*)((char*)(x0) + 0x2e0) = d25;
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535614
                double prev_d24_2_43 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535620
                *(__int128*)((char*)(x0) + 0x2f0) = d24;
                x0 = (int64_t)((x0 + 768));
                x8 = (int64_t)((x8 + 48));
            } while (x8 != 12288);
            auto call_3_1 = operator_new@plt(144);
            sub_17467b8(call_3_1, x20);
            *(int64_t*)(&g_data_0x2599e30) = call_3_1;
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_3_1) + 0x28)) + 0xc0)) + 0x134) = 5;
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_3_1) + 0x28)) + 0xc0)) + 0x13c) = 16;
            x20 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(call_3_1) + 0x28)) + 0xc0) + 144));
            x23 = 0;
            x24 = 0;
            x25 = (int64_t)(g_data_0x1c52040);
            x26 = 0xffffffffffffffff;
            d8 = (double)(3.39519326614e-313);
            do {
                x21 = (int64_t)(x23);
                x27 = 0;
                do {
                    auto call_5_1 = sub_173d580(x20, ((int32_t)x21), 1);
                    *(int32_t*)(call_5_1) = ((int32_t)x27);
                    *(int32_t*)((char*)(call_5_1) + 0x4) = ((int32_t)x23);
                    *(double*)((char*)(call_5_1) + 0x8) = d8;
                    *(int64_t*)((char*)(call_5_1) + 0x10) = x26;
                    *(int32_t*)((char*)(call_5_1) + 0x1c) = ((int32_t)(*(uint8_t*)((char*)(x25) + x21)));
                    x21 = (int64_t)((x21 + 1));
                    x27 = (int64_t)((x27 + 12));
                } while (x27 != 192);
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)((x24 + 1));
            } while (x24 != 16);
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(&g_data_0x2599e30)))->vfunc_19();
            *(uint8_t*)((char*)(*(int64_t*)(&g_data_0x2599e30)) + 0x51) = 1;
            x0 = (int64_t)(vcall_7_1);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2599e30));
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x8;
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(x8) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(&g_data_0x2599e38);
        return *(__int128*)((char*)(x8) + 0x18);
        // 0x1534d7c..0x1535740: 625 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x15441f4 (228 bytes, 57 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15441f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1544264;
            }
        }
        x19 = 0;
        loc_1544264:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x0 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x15441f4..0x15442d8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x15488f0 (448 bytes, 112 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15488f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x24 = (int64_t)(call_4_1);
                        goto loc_154898c;
                    }
                }
                x24 = 0;
                loc_154898c:
                auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_1);
                if (x24 != 0) {
                    if (x24 == arg2) goto loc_1548a58;
                }
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(arg0, sp);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        if (arg2 != 0) {
            auto call_14_1 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)x22));
            x0 = (int64_t)(call_14_1);
            if (x0 != 0) {
                sub_14edb24(x0, arg2, ((int32_t)x20), 0, 0, /* sret_x8= */ sp);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sp);
            }
            sub_14d91c8(arg0, sp);
            auto call_17_2 = RtWeakPtr_Reset_0x14d9154(sp);
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            x0 = (int64_t)(call_17_2);
        }
        loc_1548a58:
        return x0;
        // 0x15488f0..0x1548ab0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x1549694 (48 bytes, 12 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1549694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3a) = 0;
        *(uint16_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = g_data_0x15496c4;
        *(int64_t*)(arg0) = &vtable_Sexy_EncodingParser;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        return;
        // 0x1549694..0x15496c4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15496c4 (844 bytes, 211 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15496c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0;
        *(uint8_t*)(arg2) = 1;
        local_1c = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(arg1);
        x28 = 0x25a5ca8;
        if (x0 != 0) {
            if (*(int64_t*)(x22) != 0) {
                auto vcall_2_1 = x0->vfunc_8(&local_1c, 1, 1, x22);
                if (vcall_2_1 == 1) goto loc_1549790;
                loc_154974c: // loop header
                *(uint8_t*)(arg2) = 0;
                x0 = 0;
                goto loc_15499d8;
            }
        }
        auto v4_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + 1)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : (0 + 1));
        memcpy@plt(&local_1c, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v4_1);
        *(int64_t*)((char*)(x22) + 0x28) = (v4_1 + *(int64_t*)((char*)(x22) + 0x28));
        if (v4_1 != 1) goto loc_154974c;
        loc_1549790:
        x26 = (int64_t)(local_1c);
        if ((((int32_t)(x26)) & (1ULL << 7)) == 0) {
            x8 = (int64_t)(((int32_t)x26));
            loc_154979c: // loop header
            x0 = 0;
            if (((int32_t)((((int32_t)x8) & 0xfffff800))) == 55296) goto loc_15499d8;
            if (((int32_t)((((int32_t)x8) & 0xfffffffe))) == 0xfffe) goto loc_15499d8;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x39))) == 0) goto loc_1549814;
            *(uint8_t*)((char*)(arg0) + 0x39) = 0;
            if (((int32_t)x8) != 65279) goto loc_1549814;
            auto call_11_1 = sub_15496c4(arg0, x25, x19);
            x0 = (int64_t)(call_11_1);
            goto loc_15499d8;
        }
        if ((((int32_t)((~((int32_t)x26)))) & 192) == 0) {
            local_20 = (int64_t)(((int32_t)x26));
            if (((int32_t)((((int32_t)x26) & 192))) == 128) {
                x9 = 0;
            } else {
                if (((int32_t)((((int32_t)x26) & 224))) == 192) {
                    x9 = 1;
                } else {
                    if (((int32_t)((((int32_t)x26) & 240))) == 224) {
                        x9 = 2;
                    } else {
                        if (((int32_t)((((int32_t)x26) & 248))) == 240) {
                            x9 = 3;
                        } else {
                            if (((int32_t)((((int32_t)x26) & 252))) != 248) goto loc_15499d4;
                            x9 = 4;
                        }
                    }
                }
            }
            local_18 = (int64_t)(((int32_t)x9));
            auto v24_1 = (((int32_t)x26) & (~((int32_t)(*(uint16_t*)((char*)(g_data_0x1c52ab0) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 1))))));
            x27 = (int64_t)(v24_1);
            if (((int32_t)x9) != 0) {
                x19 = (int64_t)(x28);
                x21 = (int64_t)((((int32_t)x9) + 1));
                x28 = (int64_t)(((char*)(&local_20) + 4));
                do {
                    x0 = (int64_t)(*(int64_t*)(x19));
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (x0 != 0) {
                        if (*(int64_t*)(x22) != 0) {
                            auto vcall_28_1 = x0->vfunc_8(&local_1c, 1, 1, x22);
                            if (vcall_28_1 == 1) goto loc_1549910;
                            goto loc_15499d4;
                        }
                    }
                    auto v30_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + 1)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : (0 + 1));
                    memcpy@plt(&local_1c, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v30_1);
                    *(int64_t*)((char*)(x22) + 0x28) = (v30_1 + *(int64_t*)((char*)(x22) + 0x28));
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    if (v30_1 != 1) goto loc_15499d4;
                    loc_1549910:
                    x8 = (int64_t)(local_1c);
                    if (((int32_t)((((int32_t)(x8)) & 192))) != 128) goto loc_15499d4;
                    *(int32_t*)(x28) = ((int32_t)x8);
                    auto v32_1 = ((int32_t)((((uint32_t)(((int32_t)x8)) & ~0xffffffc0ULL) | ((((uint32_t)(((int32_t)x27)) & 0x3ffffffULL)) << 6))));
                    x8 = (int64_t)((((uint32_t)(((int32_t)x8)) & ~0xffffffc0ULL) | ((((uint32_t)(((int32_t)x27)) & 0x3ffffffULL)) << 6)));
                    x21 = (int64_t)((((int32_t)x21) - 1));
                    x27 = (int64_t)(v32_1);
                    x28 = (int64_t)((x28 + 0x4));
                } while (((int32_t)(x21)) > 1);
                goto loc_1549940;
            }
            x8 = (int64_t)(((int32_t)x27));
            loc_1549940:
            x9 = (int64_t)((((int32_t)((((int32_t)(local_18)) & 7))) - 1));
            if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(4)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c52a80) + (x9 << 2)) + g_data_0x1c52a80)))))) { // jump table @ 0x1c52a80
                    case 0: goto loc_1549968;
                    case 1: goto loc_1549974;
                    case 2: goto loc_1549988;
                    case 3: goto loc_15499a0;
                    case 4: goto loc_15499b8;
                    default: goto loc_15499cc;
                }
                loc_1549968:
                if ((((int32_t)x26) & 62) == 0) {
                    goto loc_15499d4;
                }
            }
            loc_15499cc:
            goto loc_154979c;
        }
        loc_15499d4:
        x0 = 0;
        loc_15499d8:
        return (((int32_t)x0) & 1);
        loc_1549814:
        *(int32_t*)(x25) = ((int32_t)x8);
        *(uint8_t*)(x19) = 0;
        x0 = 1;
        goto loc_15499d8;
        loc_1549974:
        if ((((int32_t)x26) & 31) == 0) {
            if ((((int32_t)(local_24)) & (1ULL << 5)) == 0) {
                goto loc_15499d4;
            }
        }
        goto loc_15499cc;
        loc_1549988:
        if ((((int32_t)x26) & 15) == 0) {
            if ((((int32_t)(local_24)) & 48) == 0) {
                goto loc_15499d4;
            }
        }
        goto loc_15499cc;
        loc_15499a0:
        if ((((int32_t)x26) & 7) == 0) {
            if ((((int32_t)(local_24)) & 56) == 0) {
                goto loc_15499d4;
            }
        }
        goto loc_15499cc;
        loc_15499b8:
        if ((((int32_t)x26) & 3) == 0) {
            if ((((int32_t)(local_24)) & 60) == 0) goto loc_15499d4;
        }
        goto loc_15499cc;
        // 0x15496c4..0x1549a10: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 55 basic blocks (0 unwind)
    }

    // helper @ 0x16417d0 (284 bytes, 71 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16417d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4548));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4548) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = RtObject_getRtClass_0x1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::FontRes", x2, g_data_0x16418f0);
            sub_164194c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4548));
        }
        return x0;
        // 0x16417d0..0x16418ec: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x16418f0 (92 bytes, 23 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16418f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_164f978();
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_ResourceInfoTypes_FontRes;
        *(uint8_t*)((char*)(call_0_1) + 0xa0) = 0;
        return call_0_1;
        // 0x16418f0..0x164194c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x164194c (192 bytes, 48 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164194c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_16417d0();
        auto call_0_2 = sub_174ca38();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_16417d0();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "F");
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
        // 0x164194c..0x1641a0c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_164ef04(arg1, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if (arg2 != 0) {
            sub_14d90fc(&local_8, (arg2 + 8));
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)((arg2 + 8));
            if ((((int32_t)(((int32_t)(call_3_2)))) & 1) == 0) goto loc_164b864;
        }
        loc_164b830: // loop header
        auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_4_1);
        loc_164b838: // loop header
        return x0;
        loc_164b864:
        if (((int32_t)x24) != 3) {
            if (((int32_t)x24) == 2) goto loc_164b9a0;
            if (((int32_t)x24) != 1) goto loc_164b830;
            auto call_10_1 = sub_14d9184(arg3);
            auto call_10_2 = sub_14d91a0(arg3);
            sub_14d9108(sret_x8, 8198, ((int32_t)(((int32_t)(call_10_1)))), ((int32_t)(call_10_2)));
            auto call_10_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_4, sret_x8, /* sret_x8= */ &local_10);
            auto call_10_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_10_4);
            if (((call_10_6) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    sub_14edf18(x0, &local_10, arg2);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, sret_x8, /* sret_x8= */ &local_10);
            auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_13_2);
            if (((call_13_4) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    sub_14edfb8(x0, &local_10, 0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
            auto call_16_3 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
            x0 = (int64_t)(call_16_3);
            if (arg1 == 0) goto loc_164b838;
            auto call_17_1 = sub_164ef04(arg1, sret_x8, 0);
            x0 = (int64_t)(call_17_1);
            goto loc_164b838;
        }
        auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_18_1, 8200);
        x0 = (int64_t)(call_18_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg2 + 16), &local_10);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_23_4);
        if (arg1 == 0) goto loc_164b838;
        auto call_24_1 = sub_164ef04(arg1, sret_x8, 1);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) goto loc_164b838;
        auto call_25_1 = RtWeakPtr_IsNull_0x14d926c(arg1);
        x0 = (int64_t)(call_25_1);
        if (((x0) & 1) != 0) goto loc_164b838;
        auto call_26_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_26_2 = sub_164faec(call_26_1, arg1);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) == 0) goto loc_164b838;
        auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, arg1, /* sret_x8= */ &local_10);
        auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_27_1);
        if (((call_27_3) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                sub_14ee124(x0, &local_10, 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_30_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_2, arg1, /* sret_x8= */ &local_10);
        auto call_30_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_30_2);
        if (((call_30_4) & 1) == 0) {
            auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
            x0 = (int64_t)(call_31_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_33_1);
        goto loc_164b838;
        loc_164b9a0:
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_20_1, 8199);
        x0 = (int64_t)(call_20_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        auto call_35_2 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
        x0 = (int64_t)(call_35_2);
        if (arg1 == 0) goto loc_164b838;
        auto call_36_1 = sub_164ef04(arg1, sret_x8, 0);
        x0 = (int64_t)(call_36_1);
        goto loc_164b838;
        // 0x164b7a4..0x164bb7c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x164ee70 (148 bytes, 37 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164ee70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_164b7a4(call_0_1, arg1, arg2, &local_8, 3, /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x164ee70..0x164ef04: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x164ef04 (324 bytes, 81 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164ef04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        if (((x21) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
            if (((call_1_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg1, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        sub_14edd5c(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
            if (((call_7_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_12_1 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x21) & 1)));
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x164ef04..0x164f048: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x164faec (168 bytes, 42 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        auto call_0_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee1d8(x0, sp);
                x19 = (int64_t)(((int32_t)(call_2_1)));
                goto loc_164fb4c;
            }
        }
        x19 = 0;
        loc_164fb4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0x164faec..0x164fb94: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1730004 (108 bytes, 27 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1730004(arg0, *(int64_t*)(arg1));
            sub_1730004(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1730004..0x1730070: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1730070 (348 bytes, 87 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            x23 = (int64_t)((arg2 + 4));
            loc_17300ac:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x24 = (int64_t)((x22 + 0x20));
            x25 = (int64_t)(v3_1);
            x26 = (int64_t)(v3_2);
            if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) != 0) {
                auto call_4_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1730174;
                    loc_173010c: // loop header
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                    x8 = (int64_t)(*(uint8_t*)(arg2));
                    x9 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x20));
                    x25 = (int64_t)(v6_1);
                    x26 = (int64_t)(v6_2);
                    if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) == 0) goto loc_1730184;
                    auto call_7_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)), (((((int32_t)x8) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1730184;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_173018c;
                    goto loc_1730198;
                }
            }
            if ((uint64_t)(x26) >= (uint64_t)(x25)) goto loc_173010c;
            loc_1730174:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_17301a8;
            x19 = (int64_t)(x22);
            goto loc_17300a8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_17301b0:
        return x19;
        loc_17300a8: // loop header
        x22 = (int64_t)(x8);
        goto loc_17300ac;
        loc_1730184:
        if ((uint64_t)(x26) < (uint64_t)(x25)) {
            loc_173018c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x19 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_17300a8;
        }
        loc_1730198:
        *(int64_t*)(arg1) = x22;
        goto loc_17301b0;
        loc_17301a8:
        *(int64_t*)(arg1) = x22;
        x19 = (int64_t)(x22);
        goto loc_17301b0;
        // 0x1730070..0x17301cc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x173d580 (668 bytes, 167 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)(arg0))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)((((int32_t)x20) ^ ((int32_t)(0xbeefcafe /* -0.46834558f */))))) * 0x5bd1e995))) ^ ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x20) ^ ((int32_t)(0xbeefcafe /* -0.46834558f */))))) * 0x5bd1e995)))) >> 13));
            auto v1_2 = (((int32_t)((((int32_t)(v1_1)) * 0x5bd1e995))) ^ ((uint32_t)(((int32_t)((((int32_t)(v1_1)) * 0x5bd1e995)))) >> 15));
            x9 = (int64_t)(v1_2);
        }
        x0 = (int64_t)((arg0 + 0x20));
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x20)));
        int64_t prev_x9_2 = x9;
        x9 = (int64_t)((*(int64_t*)((arg0 + 0x20)) + (((uint32_t)(((int32_t)((((int32_t)x9) & 0x3ff))))) << 4)));
        x10 = (int64_t)(*(uint16_t*)((*(int64_t*)((arg0 + 0x20)) + (((uint32_t)(((int32_t)((((int32_t)prev_x9_2) & 0x3ff))))) << 4))));
        x21 = (int64_t)((((int32_t)prev_x9_2) & 0x3ff));
        if (((int32_t)(*(uint16_t*)((*(int64_t*)(x0) + (((uint32_t)(((int32_t)(x21)))) << 4))))) == ((int32_t)x20)) {
            x11 = (int64_t)(*(uint16_t*)((char*)((x8 + (x21 << 4))) + 0x2));
            if (x11 != 0xffff) {
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x11 * 40)));
                goto loc_173d7f0;
            }
        }
        if (((int32_t)x10) != 0) {
            if (((int32_t)x10) != ((int32_t)x20)) goto loc_173d698;
            x10 = (int64_t)(x21);
            goto loc_173d6c8;
        }
        if ((((int32_t)x2) & 1) != 0) {
            *(uint16_t*)(x9) = ((int32_t)x20);
            auto v9_1 = ((uint32_t)(((int32_t)((((int32_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8))) - ((int32_t)(*(int32_t*)((arg0 + 0x8)))))))) >> 3);
            *(uint16_t*)(((x8 + (x21 << 4)) + 0x2)) = ((int32_t)((((int32_t)(v9_1)) * 0xcccccccd)));
            local_20 = 0;
            *(__int128*)(&local_0) = 0.0;
            *(__int128*)(&local_10) = 0.0;
            x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
            x20 = (int64_t)((arg0 + 0x8));
            x23 = (int64_t)(((x8 + (x21 << 4)) + 0x2));
            if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x10)) <= (uint64_t)(x9)) goto loc_173d730;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x10) = 0;
            *(int64_t*)(x9) = 0;
            *(__int128*)((char*)(x9) + 0x18) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 40);
            goto loc_173d73c;
        }
        loc_173d728:
        x0 = 0;
        loc_173d7f0:
        return x0;
        loc_173d698:
        x9 = -1;
        x10 = (int64_t)(x21);
        loc_173d6a0: // loop header
        int64_t prev_x10_12 = x10;
        x10 = (int64_t)(((x8 + (x10 << 4)) + 0x8));
        x11 = (int64_t)(*(int64_t*)(((x8 + (prev_x10_12 << 4)) + 0x8)));
        if (*(int64_t*)(x10) != x9) {
            x10 = (int64_t)((x11 & 0xffffffff));
            x21 = (int64_t)(((int32_t)x11));
            if (((int32_t)(*(uint16_t*)((char*)(x8) + (x10 << 4)))) != ((int32_t)x20)) goto loc_173d6a0;
            loc_173d6c8:
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (*(uint16_t*)((char*)((x8 + (x10 << 4))) + 0x2) * 40)));
            goto loc_173d7f0;
        }
        if ((((int32_t)x2) & 1) != 0) {
            *(int64_t*)(x10) = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 4) & 0xffffffff);
            local_0 = 0xffff0000;
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x30)) <= (uint64_t)(x9)) goto loc_173d754;
            *(__int128*)(x9) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 16);
            goto loc_173d75c;
        }
        goto loc_173d728;
        loc_173d730:
        sub_174b0ac(x20, sp);
        loc_173d73c:
        *(int32_t*)((char*)((*(int64_t*)(x20) + (*(uint16_t*)(x23) * 40))) + 0x24) = ((int32_t)x21);
        x0 = (int64_t)((*(int64_t*)(x20) + (*(uint16_t*)(x23) * 40)));
        goto loc_173d7f0;
        loc_173d754:
        sub_174b1fc(x0, sp);
        loc_173d75c:
        auto v22_1 = (*(int64_t*)((char*)(arg0) + 0x20) + (*(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x20) + (((uint32_t)(((int32_t)x21))) << 4)) + 0x8)) << 4));
        *(uint16_t*)(v22_1) = ((int32_t)x20);
        auto v22_2 = ((uint32_t)(((int32_t)((((int32_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8))) - ((int32_t)(*(int32_t*)((arg0 + 0x8)))))))) >> 3);
        *(uint16_t*)((v22_1 + 0x2)) = ((int32_t)((((int32_t)(v22_2)) * 0xcccccccd)));
        local_20 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        int64_t prev_x21_22 = x21;
        x21 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x20) + (((uint32_t)(((int32_t)prev_x21_22))) << 4)) + 0x8));
        x24 = (int64_t)((v22_1 + 0x2));
        if ((uint64_t)(*(int64_t*)((char*)(x21) + 0x10)) > (uint64_t)(x8)) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(__int128*)((char*)(x8) + 0x18) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 40);
        } else {
            sub_174b0ac(x21, sp);
        }
        *(int32_t*)((char*)((*(int64_t*)(x21) + (*(uint16_t*)(x24) * 40))) + 0x24) = ((int32_t)(*(int64_t*)(x23)));
        x0 = (int64_t)((*(int64_t*)(x21) + (*(uint16_t*)(x24) * 40)));
        goto loc_173d7f0;
        // 0x173d580..0x173d81c: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x173db2c (712 bytes, 178 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173db2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) - 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x98) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0xa0) = 0;
        *(int64_t*)(((arg0 + 0x10) + 0x78)) = 0;
        *(int64_t*)(((arg0 + 0x10) + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x80) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x88) = 0;
        memset@plt(((arg0 + 0x10) + 16), 0, 97);
        sub_174ac9c(((arg0 + 0x10) + 0x90), 0x400);
        sub_153bb8c((arg0 + 184));
        sub_153bb8c((arg0 + 200));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 216));
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)(arg0) = arg1;
        *(__int128*)((arg0 + 264)) = *(__int128*)(&g_data_0x1bae1e0) /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(__int128*)((arg0 + 280)) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        *(int32_t*)((char*)(arg0) + 0x130) = 0;
        sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 184)) = *(__int128*)(&local_8);
        auto call_0_7 = sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 200)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int32_t*)((char*)(arg0) + 0x134) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x13c) = 1;
        *(uint8_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(uint8_t*)(&g_data_0x25ca0a0)));
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x173db2c..0x173ddf4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // helper @ 0x173ddf4 (1288 bytes, 322 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173ddf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)((arg0 + 8));
        x25 = (int64_t)((arg1 + 16));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x28 = (int64_t)(__tp_idr_el0());
        if (x26 != x25) {
            loc_173de50: // loop header
            auto call_1_1 = sub_174b344(x21, arg0, &local_28, &local_20, (x26 + 32));
            x22 = (int64_t)(call_1_1);
            x24 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_173ded4;
                goto loc_173dee4;
            }
            sub_174b64c(x21, x24, /* sret_x8= */ &local_30);
            *(int64_t*)(local_30) = 0;
            *(int64_t*)((char*)(local_30) + 0x8) = 0;
            *(int64_t*)((char*)(local_30) + 0x10) = local_28;
            *(int64_t*)(x22) = local_30;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_173ded4: // loop header
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_7);
                if (x26 != 0) goto loc_173ded4;
                goto loc_173df10;
            }
            loc_173dee4:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
                } while (cond_10);
                loc_173df10:
                if (x26 != x25) goto loc_173de50;
                goto loc_173df28;
            }
            x26 = (int64_t)(x9);
            if (x26 != x25) goto loc_173de50;
        }
        loc_173df28:
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_173e170;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_173dfa0;
                goto loc_173dfb0;
            }
            auto call_20_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x24;
            *(int64_t*)((char*)(arg0) + 0x30) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_20_1);
            loc_173dfa0:
            memcpy@plt(x26, x25, x24);
            loc_173dfb0:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        sub_603560((arg0 + 56), (arg1 + 56));
        sub_603560((arg0 + 80), (arg1 + 80));
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x70) - *(int64_t*)((char*)(arg1) + 0x68)));
        x26 = (int64_t)((arg0 + 0x68));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x24) >> 62) != 0) goto loc_173e160;
            auto call_25_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x68) = call_25_1;
            *(int64_t*)((char*)(arg0) + 0x70) = call_25_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (call_25_1 + (x24 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x70) - *(int64_t*)((char*)(arg1) + 0x68)));
            x27 = (int64_t)(call_25_1);
            if ((*(int64_t*)((char*)(arg1) + 0x70) - x1) >= 1) {
                memcpy@plt(x27, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x70) = (x27 + x24);
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80)));
        sub_174aed4((arg0 + 136), (arg1 + 136));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - *(int64_t*)((char*)(arg1) + 0xa0)));
        x22 = (int64_t)(x28);
        x28 = (int64_t)((arg0 + 0xa0));
        if (x0 != 0) {
            x25 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x25) >> 60) != 0) goto loc_173e168;
            auto call_29_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0xa0) = call_29_1;
            *(int64_t*)((char*)(arg0) + 0xa8) = call_29_1;
            *(int64_t*)((char*)(arg0) + 0xb0) = (call_29_1 + (x25 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            x24 = (int64_t)(call_29_1);
            x27 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - *(int64_t*)((char*)(arg1) + 0xa0)));
            if ((*(int64_t*)((char*)(arg1) + 0xa8) - x1) >= 1) {
                memcpy@plt(x24, x1, x27);
                *(int64_t*)((char*)(arg0) + 0xa8) = (x24 + x27);
            }
        }
        sub_153bb9c((arg0 + 184), (arg1 + 184));
        sub_153bb9c((arg0 + 200), (arg1 + 200));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 216));
        auto call_31_4 = sub_164ef04((arg0 + 216), (arg1 + 216), *(uint8_t*)((char*)(arg1) + 0xe0));
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe8)));
        *(__int128*)((arg0 + 264)) = *(__int128*)((arg1 + 264));
        *(__int128*)((arg0 + 280)) = *(__int128*)((arg1 + 280));
        *(__int128*)((arg0 + 296)) = *(__int128*)((arg1 + 296));
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x138)));
        *(uint8_t*)((char*)(arg0) + 0x13c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x13c)));
        x0 = (int64_t)(call_31_4);
        return x0;
        loc_173e160:
        throw_length_error_0x5ac8b8(x26);
        loc_173e168:
        throw_length_error_0x5ac8b8(x28);
        loc_173e170:
        throw_length_error_0x5ac64c(x22);
        // 0x173ddf4..0x173e2fc: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 79 basic blocks (9 unwind)
    }

    // helper @ 0x1742d70 (320 bytes, 80 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1742d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x100));
        }
        sub_15488f0((arg0 + 216), 0, 0, 0);
        RtWeakPtr_Reset_0x14d9154((arg0 + 216));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0xa8) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x90) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x70) = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                goto loc_1742e24;
            }
            x0 = (int64_t)(x20);
            loc_1742e24:
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                goto loc_1742e6c;
            }
            x0 = (int64_t)(x20);
            loc_1742e6c:
            *(int64_t*)((char*)(arg0) + 0x40) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        }
        return sub_1730004((arg0 + 8), *(int64_t*)((char*)(arg0) + 0x10));
        // 0x1742d70..0x1742eb0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x17467b8 (1472 bytes, 368 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17467b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_174cae8(arg0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ImageFont;
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = (arg0 + 88);
        *(int64_t*)((char*)(arg0) + 0x60) = (arg0 + 88);
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        *(uint8_t*)((char*)(arg0) + 0x88) = 0;
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        x21 = (int64_t)(*(int64_t*)(0x2599998));
        x22 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        x23 = (int64_t)((*(int64_t*)(0x2599998) + 1288));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x508));
        x25 = (int64_t)((arg0 + 88));
        x26 = (int64_t)(arg1);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)((arg0 + 0x38));
        if (*(int64_t*)((char*)(x21) + 0x508) == 0) {
            x24 = (int64_t)(x23);
            if (*(int64_t*)(x24) != 0) goto loc_17468f0;
            goto loc_17468a8;
        }
        loc_174686c: // loop header
        if ((uint64_t)(*(int64_t*)((char*)(x24) + 0x20)) > (uint64_t)(arg0)) {
            x8 = (int64_t)(*(int64_t*)(x24));
            if (x8 != 0) goto loc_1746864;
            goto loc_174689c;
        }
        if ((nzcv & 2u) == 0u) {
            x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
            x23 = (int64_t)((x24 + 0x8));
            if (x8 != 0) {
                x24 = (int64_t)(x8);
                goto loc_174686c;
            }
        }
        loc_17468a0:
        if (*(int64_t*)(x23) == 0) {
            loc_17468a8:
            auto call_12_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_12_1) + 0x20) = arg0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = x24;
            *(int64_t*)(x23) = call_12_1;
            x8 = (int64_t)(call_12_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x21) + 0x500)));
            if (x9 != 0) {
                *(int64_t*)((char*)(x21) + 0x500) = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x508), x8);
            *(int64_t*)((char*)(x21) + 0x510) = (*(int64_t*)((char*)(x21) + 0x510) + 1);
        }
        loc_17468f0:
        pthread_mutex_unlock@plt(x22);
        *(int64_t*)((char*)(arg0) + 0x70) = 0x3ff0000000000000;
        *(uint8_t*)((char*)(arg0) + 0x79) = 0;
        auto call_15_2 = operator_new@plt(312);
        sub_174d7b8(call_15_2);
        *(int64_t*)(call_15_2) = &vtable_Sexy_FontData;
        *(int64_t*)((call_15_2 + 0xb0)) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xa8) = (call_15_2 + 0xb0);
        *(int64_t*)((char*)(call_15_2) + 0xb8) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xc0) = (call_15_2 + 192);
        *(int64_t*)((char*)(call_15_2) + 0xc8) = (call_15_2 + 192);
        *(int64_t*)((char*)(call_15_2) + 0xd0) = 0;
        *(int64_t*)((call_15_2 + 0xe0)) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xd8) = (call_15_2 + 0xe0);
        *(int64_t*)((char*)(call_15_2) + 0xe8) = 0;
        *(int32_t*)((char*)(call_15_2) + 0xa0) = 0;
        *(int64_t*)((char*)(call_15_2) + 0x98) = 0;
        memset@plt((call_15_2 + 240), 0, 72);
        *(int64_t*)((char*)(arg0) + 0x28) = call_15_2;
        *(int32_t*)((char*)(call_15_2) + 0x94) = 1;
        *(uint8_t*)((char*)(call_15_2) + 0x90) = 1;
        *(int32_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        *(uint16_t*)((char*)(arg0) + 0x50) = 0;
        sub_173db2c(&local_38, call_15_2);
        auto call_15_6 = operator_new@plt(336);
        sub_173ddf4((call_15_6 + 16), &local_38);
        *(int64_t*)(call_15_6) = *(int64_t*)((char*)(call_15_2) + 0xc0);
        *(int64_t*)((char*)(call_15_6) + 0x8) = (call_15_2 + 192);
        *(int64_t*)((char*)(*(int64_t*)((char*)(call_15_2) + 0xc0)) + 0x8) = call_15_6;
        *(int64_t*)((char*)(call_15_2) + 0xc0) = call_15_6;
        *(int64_t*)((char*)(call_15_2) + 0xd0) = (*(int64_t*)((char*)(call_15_2) + 0xd0) + 1);
        sub_1742d70(&local_38);
        local_38 = 0;
        local_48 = 0;
        local_50 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xc0) + 16));
        auto call_15_9 = sub_174bd3c((*(int64_t*)((char*)(arg0) + 0x28) + 216), &local_30, &local_38);
        x20 = (int64_t)(x26);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + 216));
        x24 = (int64_t)(call_15_9);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xc0));
        if (*(int64_t*)(x24) != 0) {
            if (((local_38) & 1) != 0) {
                loc_1746a0c: // loop header
                operator_delete@plt(local_48);
            }
            loc_1746a14: // loop header
            sub_164ee70(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8), x21, x20);
            sub_14d90fc(&local_38, x21);
            sub_164ef04((x26 + 232), &local_38, 0);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            sub_15441f4((x26 + 232));
            auto call_18_6 = sub_152362c();
            *(int32_t*)((char*)(x26) + 0x140) = ((int32_t)(call_18_6));
            sub_15441f4((x26 + 232));
            auto call_18_8 = sub_152362c();
            *(int32_t*)((char*)(x26) + 0x134) = ((int32_t)(call_18_8));
            x0 = (int64_t)(call_18_8);
            return x0;
        }
        auto call_20_1 = operator_new@plt(64);
        *(int64_t*)((call_20_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_20_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_20_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_20_1 + 0x20));
        x23 = (int64_t)(call_20_1);
        if (((local_38) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_48;
            *(__int128*)(x0) = *(__int128*)(&local_38);
        } else {
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1746ba4;
            x1 = (int64_t)(local_48);
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x23) + 0x20) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x23 + 33));
                if (x25 != 0) goto loc_1746b3c;
                goto loc_1746b48;
            }
            local_8 = (int64_t)(x1);
            auto call_26_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x28) = x25;
            *(int64_t*)((char*)(x23) + 0x30) = call_26_1;
            *(int64_t*)((char*)(x23) + 0x20) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_8);
            x27 = (int64_t)(call_26_1);
            loc_1746b3c:
            memcpy@plt(x27, x1, x25);
            loc_1746b48:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x38) = local_50;
        *(int64_t*)((char*)(x23) + 0x10) = local_30;
        *(int64_t*)(x24) = x23;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
        if (x8 != 0) {
            *(int64_t*)(x22) = x8;
            x23 = (int64_t)(*(int64_t*)(x24));
        }
        sub_5ad004(*(int64_t*)((char*)(x21) + 0xe0), x23);
        *(int64_t*)((char*)(x21) + 0xe8) = (*(int64_t*)((char*)(x21) + 0xe8) + 1);
        if (((local_38) & 1) != 0) goto loc_1746a0c;
        goto loc_1746a14;
        loc_1746864: // loop header
        x23 = (int64_t)(x24);
        x24 = (int64_t)(x8);
        goto loc_174686c;
        loc_174689c:
        x23 = (int64_t)(x24);
        goto loc_17468a0;
        loc_1746ba4:
        throw_length_error_0x5ac64c();
        // 0x17467b8..0x1746d78: 368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 65 basic blocks (13 unwind)
    }

    // helper @ 0x174ac9c (568 bytes, 142 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174ac9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x25 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)(x8) >> 60) != 0) goto loc_174aeb8;
            x9 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x9) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_174add0;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
            if (x24 == 0) goto loc_174aeb0;
            if (((uint64_t)(x24) >> 60) == 0) goto loc_174add4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 4)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 16));
            x13 = 0xffff0000;
            x14 = -1;
            x15 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x10) = ((int32_t)x13);
                *(int32_t*)(x12) = ((int32_t)x13);
                *(int64_t*)((char*)(x12) - 0x8) = x14;
                *(int64_t*)((char*)(x12) + 0x8) = x14;
                x12 = (int64_t)((x12 + 32));
                x15 = (int64_t)((x15 - 2));
            } while (x15 != 0);
            if (x11 == arg1) goto loc_174adc4;
        }
        x11 = 0xffff0000;
        x12 = -1;
        do {
            *(int32_t*)(x9) = ((int32_t)x11);
            *(int64_t*)((char*)(x9) + 0x8) = x12;
            x9 = (int64_t)((x9 + 16));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_174adc4:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 4));
        loc_174ae98:
        return x0;
        loc_174add0:
        x24 = 0xfffffffffffffff;
        loc_174add4:
        auto call_15_1 = operator_new@plt((x24 << 4));
        x0 = (int64_t)(call_15_1);
        x23 = (int64_t)(call_15_1);
        loc_174ade0: // loop header
        x8 = (int64_t)((x23 + (x25 << 4)));
        x9 = (int64_t)((x23 + (x25 << 4)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 4)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 16));
            x13 = 0xffff0000;
            x14 = -1;
            x15 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x10) = ((int32_t)x13);
                *(int32_t*)(x12) = ((int32_t)x13);
                *(int64_t*)((char*)(x12) - 0x8) = x14;
                *(int64_t*)((char*)(x12) + 0x8) = x14;
                x12 = (int64_t)((x12 + 32));
                x15 = (int64_t)((x15 - 2));
            } while (x15 != 0);
            if (x11 == arg1) goto loc_174ae50;
        }
        x11 = 0xffff0000;
        x12 = -1;
        do {
            *(int32_t*)(x9) = ((int32_t)x11);
            *(int64_t*)((char*)(x9) + 0x8) = x12;
            x9 = (int64_t)((x9 + 16));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_174ae50:
        x20 = (int64_t)((x8 + (arg1 << 4)));
        x24 = (int64_t)((x23 + (x24 << 4)));
        if (x22 >= 1) {
            auto call_23_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_23_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_174ae98;
        loc_174aeb0:
        x23 = 0;
        goto loc_174ade0;
        loc_174aeb8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x174ac9c..0x174aed4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x174aed4 (228 bytes, 57 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174aed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_174af90;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                do {
                    *(__int128*)(x8) = *(__int128*)(x9);
                    *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                    *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x14)));
                    *(__int128*)((char*)(x8) + 0x18) = *(__int128*)((char*)(x9) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x9 = (int64_t)((x9 + 40));
                } while (x9 != x10);
            }
        }
        return x0;
        loc_174af90:
        throw_length_error_0x5ac8b8(arg0);
        // 0x174aed4..0x174afb8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x174b0ac (336 bytes, 84 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x666666666666666;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_174b1ec;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_174b134: // loop header
            *(__int128*)((x0 + (x24 * 40))) = *(__int128*)(arg1);
            *(int32_t*)((char*)((x0 + (x24 * 40))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            *(int32_t*)((char*)((x0 + (x24 * 40))) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)));
            *(__int128*)((char*)((x0 + (x24 * 40))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x0 + (x24 * 40)));
            x9 = (int64_t)((x0 + (x23 * 40)));
            x10 = (int64_t)(((x0 + (x24 * 40)) + 40));
            if (x22 != x20) {
                x11 = 0;
                x12 = (int64_t)((x20 - x22));
                do {
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x22 + x11)) - 0x28);
                    *(int32_t*)((char*)((x8 + x11)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x22 + x11)) - 0x18)));
                    *(int32_t*)((char*)((x8 + x11)) - 0x14) = ((int32_t)(*(int32_t*)((char*)((x22 + x11)) - 0x14)));
                    *(__int128*)((char*)((x8 + x11)) - 0x10) = *(__int128*)((char*)((x22 + x11)) - 0x10);
                    x11 = (int64_t)((x11 - 40));
                } while (x12 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_174b1ec:
        x0 = 0;
        goto loc_174b134;
        // 0x174b0ac..0x174b1fc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x174b1fc (328 bytes, 82 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_174b320;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_174b2a8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_174b2a8:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_174b2b4: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_174b320:
        x23 = 0;
        goto loc_174b2b4;
        // 0x174b1fc..0x174b344: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x174b344 (776 bytes, 194 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x23 = (int64_t)(arg3);
        x24 = (int64_t)((arg0 + 8));
        if (x24 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x9 = (int64_t)(*(uint8_t*)(arg4));
            x25 = (int64_t)((arg1 + 0x20));
            x26 = (int64_t)(v1_1);
            x27 = (int64_t)(v1_2);
            if ((((uint64_t)(x26) < (uint64_t)(x27)) ? x26 : x27) != 0) {
                auto call_2_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x25 + 4) : *(int64_t*)((char*)(arg1) + 0x30)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174b458;
                    loc_174b3e4: // loop header
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
                    auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
                    x8 = (int64_t)(*(uint8_t*)(arg4));
                    x9 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x20));
                    x26 = (int64_t)(v4_1);
                    x27 = (int64_t)(v4_2);
                    if ((((uint64_t)(x26) < (uint64_t)(x27)) ? x26 : x27) == 0) goto loc_174b480;
                    auto call_5_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x25 + 4) : *(int64_t*)((char*)(arg1) + 0x30)), (((((int32_t)x8) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_174b480;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174b488;
                    loc_174b444: // loop header
                    *(int64_t*)(arg2) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_174b62c;
                }
            }
            if ((uint64_t)(x27) >= (uint64_t)(x26)) goto loc_174b3e4;
        }
        loc_174b458:
        x23 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x23) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x23 = (int64_t)(prev_x8_11);
                } while (x23 != 0);
                goto loc_174b4bc;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((char*)(prev_x8_18) + 0x10));
            } while (cond_18);
            loc_174b4bc:
            auto v19_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v19_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg4));
            x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
            x10 = (int64_t)((x23 + 0x20));
            x24 = (int64_t)(v19_1);
            x25 = (int64_t)(v19_2);
            if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) == 0) goto loc_174b534;
            auto call_20_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x10 + 4) : *(int64_t*)((char*)(x23) + 0x30)), (((((int32_t)x8) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)));
            x0 = (int64_t)(call_20_1);
            if (((int32_t)(x0)) == 0) goto loc_174b534;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_174b53c;
        }
        do {
            if (*(int64_t*)(arg1) != 0) {
                *(int64_t*)(arg2) = x23;
                x23 = (int64_t)((x23 + 8));
            } else {
                *(int64_t*)(arg2) = arg1;
                x23 = (int64_t)(arg1);
            }
            loc_174b62c:
            return x23;
            loc_174b480:
            if ((uint64_t)(x27) >= (uint64_t)(x26)) goto loc_174b444;
            loc_174b488:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_15 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x25 = (int64_t)(prev_x8_15);
                } while (x25 != 0);
                goto loc_174b59c;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x25 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_28 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_28) + 0x10)));
                } while (cond_28);
            }
            loc_174b59c:
            if (x25 != x24) {
                auto v30_1 = (((((int32_t)(*(uint8_t*)((x25 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x20))) >> 1) : *(int64_t*)((char*)((x25 + 0x20)) + 0x8));
                auto v30_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
                x8 = (int64_t)((x25 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x25 + 0x20)));
                x10 = (int64_t)(*(uint8_t*)(arg4));
                x24 = (int64_t)(v30_1);
                x26 = (int64_t)(v30_2);
                if ((((uint64_t)(x24) < (uint64_t)(x26)) ? x24 : x26) != 0) {
                    auto call_31_1 = wmemcmp@plt((((((int32_t)x10) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), (((((int32_t)x9) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(x25) + 0x30)));
                    x0 = (int64_t)(call_31_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_174b53c;
                        goto loc_174b614;
                    }
                }
                if ((uint64_t)(x26) >= (uint64_t)(x24)) goto loc_174b53c;
            }
            loc_174b614:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(arg2) = x25;
                x23 = (int64_t)(x25);
            } else {
                *(int64_t*)(arg2) = arg1;
            }
            goto loc_174b62c;
            loc_174b534:
        } while ((uint64_t)(x25) < (uint64_t)(x24));
        loc_174b53c: // loop header
        return sub_1730070(arg0, arg2, arg4);
        // 0x174b344..0x174b64c: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x174b64c (224 bytes, 56 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b64c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(80);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        *(int64_t*)((x20 + 0x38)) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x10) = 0;
        x0 = (int64_t)((x20 + 0x38));
        x8 = (int64_t)((arg1 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_5_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x28), *(int64_t*)((char*)(arg1) + 0x20));
            x0 = (int64_t)(call_5_1);
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        // 0x174b64c..0x174b72c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x174bd3c (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174bd3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_174bd88:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174bdfc;
                    loc_174bdc8: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_174be0c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_174be0c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174be14;
                    goto loc_174be20;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_174bdc8;
            loc_174bdfc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_174be30;
            x20 = (int64_t)(x22);
            goto loc_174bd84;
        }
        *(int64_t*)(arg1) = arg0;
        loc_174be38:
        return x20;
        loc_174bd84: // loop header
        x22 = (int64_t)(x8);
        goto loc_174bd88;
        loc_174be0c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_174be14:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_174bd84;
        }
        loc_174be20:
        *(int64_t*)(arg1) = x22;
        goto loc_174be38;
        loc_174be30:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_174be38;
        // 0x174bd3c..0x174be54: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x174ca38 (116 bytes, 29 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174ca38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260b0e0));
        if (x0 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x260b0e0) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("Font", call_1_2, g_data_0x174cab0);
            auto call_1_4 = sub_174ca38();
            auto call_1_5 = sub_16417d0();
            *(int64_t*)((char*)(call_1_4) + 0x48) = call_1_5;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x260b0e0));
        }
        return x0;
        // 0x174ca38..0x174caac: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x174cab0 (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174cab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x174cab0..0x174cab8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x174cae8 (132 bytes, 33 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174cae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(int64_t*)(arg0) = &vtable_Sexy_Font;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        return call_0_3;
        // 0x174cae8..0x174cb6c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x174d7b8 (88 bytes, 22 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174d7b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1549694(arg0);
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_DescParser;
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = (arg0 + 0x80);
        *(int32_t*)((char*)(arg0) + 0x3c) = 1;
        return call_0_1;
        // 0x174d7b8..0x174d810: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24de260) ---
    //   [0] 0x1534c5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1534d28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x15357d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x15357dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1535964  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [8] 0x174cc40  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [9] 0x174cc48  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [10] 0x174cc50  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [11] 0x174cc60  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [12] 0x174cc68  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [13] 0x174cc70  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [14] 0x1535824  own implementation (rendered above); introduced by Sexy::Font
    //   [15] 0x174cc84  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [16] 0x174cd38  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [17] 0x1535870  own implementation (rendered above); introduced by Sexy::Font
    //   [18] 0x15358fc  own implementation (rendered above); introduced by Sexy::Font
};
