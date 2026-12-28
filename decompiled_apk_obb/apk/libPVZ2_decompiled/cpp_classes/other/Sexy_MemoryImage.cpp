// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::MemoryImage | VTable: 0x24ddad0 (51 virtual slots) | type_info 0x24ddd50
// C++ name: Sexy::MemoryImage
// Inheritance (RTTI primary bases): Sexy::MemoryImage -> Sexy::Image -> Sexy::BaseResource -> Sexy::RtObject
// Output group: other
// All direct bases: Sexy::Image@+0x0, Sexy::RenderDevice@+0x70
// Secondary vtable 0x24ddc78 (offset_to_top -112, 26 slots): 0x15243e4, 0x1524410, 0x1522610, 0x1522618, 0x1522620, 0x1522628, 0x152262c, 0x1522630, 0x1522638, 0x152263c, 0x152718c, 0x15270f0, 0x152d0fc, 0x1522640, 0x1525b5c, 0x1528a54, 0x1528a98, 0x152b178, 0x152ccec, 0x152d200, 0x152df30, 0x152c900, 0x1522644, 0x1522648, 0x152264c, 0x152277c
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_MemoryImage : public Sexy_Image {
public:
    // Member Fields (32 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_20; // +0x20
    void* mFilePath; // +0x30 (Image :: std::string)
    int32_t mWidth; // +0x48 (Image :: long)
    int32_t mHeight; // +0x4c (Image :: long)
    int32_t mNumRows; // +0x50 (Image :: long)
    int32_t mNumCols; // +0x54 (Image :: long)
    uint64_t mAtlasImage; // +0x58 (Image :: RtWeakPtr<Image>)
    int32_t mAtlasStartX; // +0x60 (Image :: long)
    int32_t mAtlasStartY; // +0x64 (Image :: long)
    int32_t mAtlasEndX; // +0x68 (Image :: long)
    int32_t mAtlasEndY; // +0x6c (Image :: long)
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int32_t i32_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    uint16_t u16_99; // +0x99
    uint8_t u8_9a; // +0x9a
    uint8_t u8_9b; // +0x9b
    uint8_t u8_9c; // +0x9c
    uint8_t u8_9d; // +0x9d
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8

    // vtable[0] @ 0x152399c (100 bytes, 25 instructions)
    // strings: ["MemoryImage"]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        if (x0 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x2599b10) = call_1_1;
            auto call_1_2 = sub_152282c();
            call_1_1->vfunc_8("MemoryImage", call_1_2, g_data_0x1523a00);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        }
        return x0;
        // 0x152399c..0x1523a00: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1523a40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1523a40..0x1523a48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1524224 (448 bytes, 112 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_Sexy_MemoryImage;
        this->ptr_70 = (&vtable_Sexy_MemoryImage + 440);
        sub_14e839c(this->ptr_c0, this);
        x0 = (int64_t)(this->ptr_78);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x0 = (int64_t)(this->ptr_b0);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x0 = (int64_t)(this->ptr_90);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x0 = (int64_t)(this->ptr_88);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x20 = (int64_t)(this->ptr_e0);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_e8);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 40));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x23) {
                            do {
                                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                                x24 = (int64_t)((x8 - 40));
                                if (x0 != 0) {
                                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                                    operator_delete@plt(x0);
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_1524300;
                        }
                        x0 = (int64_t)(x23);
                        loc_1524300:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_e0);
                goto loc_1524320;
            }
            x0 = (int64_t)(x20);
            loc_1524320:
            this->ptr_e8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_c8);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_d0);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 40));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x23) {
                            do {
                                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                                x24 = (int64_t)((x8 - 40));
                                if (x0 != 0) {
                                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                                    operator_delete@plt(x0);
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_1524380;
                        }
                        x0 = (int64_t)(x23);
                        loc_1524380:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_c8);
                goto loc_15243a0;
            }
            x0 = (int64_t)(x20);
            loc_15243a0:
            this->ptr_d0 = x20;
            operator_delete@plt(x0);
        }
        return Sexy_Image_vfunc_2_0x1523548(this);
        // 0x1524224..0x15243e4: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x15243ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_MemoryImage_vfunc_2_0x1524224(this);
        return operator_delete@plt(this);
        // 0x15243ec..0x1524410: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x15225cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x15225cc..0x15225d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1525c80 (1008 bytes, 252 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0, d7 = 0.0, d16 = 0.0, d17 = 0.0, d18 = 0.0, d19 = 0.0, d20 = 0.0, d21 = 0.0, d22 = 0.0, d23 = 0.0, d24 = 0.0, d25 = 0.0, d26 = 0.0;
        int64_t local_0 = 0, local_c = 0;
        x0 = (int64_t)(this->ptr_a0);
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            this->vfunc_18() /* Sexy::MemoryImage::vfunc_18 */;
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))));
            x14 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            x19 = (int64_t)((24 - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))));
            x21 = (int64_t)(this->ptr_88);
            x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x20));
            x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)((8 - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)))));
            x26 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x1c));
            x27 = (int64_t)((16 - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)))));
            x28 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            if (x21 != 0) {
                auto call_2_1 = operator_new_array@plt(0x400);
                x0 = (int64_t)(call_2_1);
                x20 = (int64_t)(x14);
                if ((uint64_t)(x0) >= (uint64_t)((x21 + 1024))) goto loc_1525ea8;
                if ((uint64_t)((x0 + 1024)) <= (uint64_t)(x21)) goto loc_1525ea8;
                x8 = 0;
                x14 = (int64_t)(local_c);
                do {
                    auto v5_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + x8)))) >> 24))) + 1))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + x8))) & 0xff00))));
                    auto v5_2 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + x8)))) >> 24))) + 1))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + x8))) & 0xff0000))));
                    auto v5_3 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + x8)))) >> 24))) + 1))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + x8))) & 255))));
                    auto v5_4 = (((int32_t)(((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(v5_1))) >> 8)))) >> (((int32_t)x27) & 31)))) << (((int32_t)x23) & 31));
                    auto v5_5 = (((int32_t)(((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(v5_2))) >> 8)))) >> (((int32_t)x19) & 31)))) << (((int32_t)x26) & 31));
                    auto v5_6 = (((int32_t)(((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(v5_3))) >> 8)))) >> (((int32_t)x25) & 31)))) << (((int32_t)x20) & 31));
                    auto v5_7 = (((int32_t)((((int32_t)(v5_4)) & ((int32_t)x24)))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + x8))) & 0xff000000))));
                    auto v5_8 = (((int32_t)((((int32_t)(v5_7)) | ((int32_t)((((int32_t)(v5_5)) & ((int32_t)x28))))))) | ((int32_t)((((int32_t)(v5_6)) & ((int32_t)x14)))));
                    *(int32_t*)((char*)(x0) + x8) = ((int32_t)(v5_8));
                    x8 = (int64_t)((x8 + 4));
                } while (x8 != 1024);
                goto loc_1525f68;
            }
            local_0 = (int64_t)(x14);
            auto vcall_7_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
            auto v7_2 = ((uint64_t)(((unsigned __int128)(uint64_t)((this->mHeight * this->mWidth)) * (unsigned __int128)(uint64_t)(4)) >> 64));
            auto call_7_3 = operator_new_array@plt(((0 == v7_2) ? ((this->mHeight * this->mWidth) << 2) : (~0)));
            x0 = (int64_t)(call_7_3);
            x12 = (int64_t)((((int32_t)((this->mHeight * this->mWidth))) - 1));
            x20 = (int64_t)(vcall_7_1);
            x21 = (int64_t)((this->mHeight * this->mWidth));
            if (x12 >= 0) {
                x2 = (int64_t)(local_c);
                x3 = (int64_t)(local_0);
                x8 = (int64_t)(((int32_t)(((int32_t)x28)) >> (((int32_t)x26) & 31)));
                x9 = (int64_t)(((int32_t)(((int32_t)x24)) >> (((int32_t)x23) & 31)));
                x10 = (int64_t)(((int32_t)(((int32_t)(local_c))) >> (((int32_t)(local_0)) & 31)));
                x11 = (int64_t)((x12 + 1));
                if ((uint64_t)(x11) >= (uint64_t)(4)) {
                    x12 = (int64_t)(((x12 << 2) + 4));
                    if ((uint64_t)(x0) >= (uint64_t)((x20 + x12))) goto loc_1525f8c;
                    if ((uint64_t)((x0 + x12)) <= (uint64_t)(x20)) goto loc_1525f8c;
                }
                x11 = (int64_t)(x20);
                x12 = (int64_t)(x0);
                x15 = 0;
                loc_1525e28: // loop header
                x13 = (int64_t)((((int32_t)x21) - ((int32_t)x15)));
                do {
                    auto v13_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> (((int32_t)x27) & 31)))) & ((int32_t)x9)))) + 1);
                    auto v13_2 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> (((int32_t)x19) & 31)))) & ((int32_t)x8)))) + 1);
                    auto v13_3 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> (((int32_t)x25) & 31)))) & ((int32_t)x10)))) + 1);
                    auto v13_4 = ((uint32_t)(((int32_t)((((int32_t)(v13_1)) * ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))))))) >> 8);
                    auto v13_5 = ((uint32_t)(((int32_t)((((int32_t)(v13_2)) * ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))))))) >> 8);
                    auto v13_6 = ((uint32_t)(((int32_t)((((int32_t)(v13_3)) * ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))))))) >> 8);
                    auto v13_7 = (((int32_t)((((int32_t)((((int32_t)(v13_4)) << (((int32_t)x23) & 31)))) & ((int32_t)x24)))) | ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff000000))));
                    auto v13_8 = (((int32_t)(v13_7)) | ((int32_t)((((int32_t)((((int32_t)(v13_5)) << (((int32_t)x26) & 31)))) & ((int32_t)x28)))));
                    auto v13_9 = (((int32_t)(v13_8)) | ((int32_t)((((int32_t)((((int32_t)(v13_6)) << (((int32_t)x3) & 31)))) & ((int32_t)x2)))));
                    *(int32_t*)(x12) = ((int32_t)(v13_9));
                    x11 = (int64_t)((x11 + 0x4));
                    x12 = (int64_t)((x12 + 0x4));
                    x13 = (int64_t)((((int32_t)x13) - 1));
                } while (x13 != 0);
            }
            loc_1525f68: // loop header
            this->ptr_a0 = x0;
        }
        return x0;
        loc_1525ea8:
        d18 = (double)(simd_neg_4s(simd_splat_gpr(((int32_t)x19)))); // 0x1525ee4
        d19 = (double)(simd_neg_4s(simd_splat_gpr(((int32_t)x27)))); // 0x1525ee8
        d20 = (double)(simd_neg_4s(simd_splat_gpr(((int32_t)x25)))); // 0x1525eec
        x8 = 0;
        d0 = (double)(simd_splat_gpr(((int32_t)x26)));
        d1 = (double)(simd_splat_gpr(((int32_t)x28)));
        d2 = (double)(simd_splat_gpr(((int32_t)x23)));
        d3 = (double)(simd_splat_gpr(((int32_t)x24)));
        d4 = (double)(simd_splat_gpr(((int32_t)x20)));
        d5 = (double)(simd_splat_gpr(((int32_t)(local_c))));
        d6 = (double)(simd_splat_imm(0xff000000ff0000));
        d7 = (double)(simd_splat_imm(0x100000001));
        d16 = (double)(simd_splat_imm(0xff000000ff00));
        d17 = (double)(simd_splat_imm(0xff000000ff));
        d21 = (double)(simd_splat_imm(0xff000000ff000000));
        do {
            d25 = (double)(simd_and_16b(*(__int128*)((char*)(x21) + x8), d16)); // 0x1525f00
            d24 = (double)(simd_and_16b(*(__int128*)((char*)(x21) + x8), d6)); // 0x1525f04
            d25 = (double)(simd_mul_4s(simd_splat_imm(24), d25)); // 0x1525f08
            d26 = (double)(simd_and_16b(*(__int128*)((char*)(x21) + x8), d17)); // 0x1525f0c
            d24 = (double)(simd_mul_4s(simd_splat_imm(24), d24)); // 0x1525f10
            d23 = (double)(simd_mul_4s(simd_splat_imm(24), d26)); // 0x1525f18
            d25 = (double)(simd_ushl_4s(simd_splat_imm(8), d19)); // 0x1525f20
            d24 = (double)(simd_ushl_4s(simd_splat_imm(8), d18)); // 0x1525f28
            d25 = (double)(simd_ushl_4s(d25, d2)); // 0x1525f2c
            d22 = (double)(simd_and_16b(*(__int128*)((char*)(x21) + x8), d21)); // 0x1525f30
            d23 = (double)(simd_ushl_4s(simd_splat_imm(8), d20)); // 0x1525f34
            d24 = (double)(simd_ushl_4s(d24, d0)); // 0x1525f38
            d25 = (double)(simd_and_16b(d25, d3)); // 0x1525f3c
            d23 = (double)(simd_ushl_4s(d23, d4)); // 0x1525f40
            d24 = (double)(simd_and_16b(d24, d1)); // 0x1525f44
            d22 = (double)(simd_orr_16b(d25, d22)); // 0x1525f48
            d23 = (double)(simd_and_16b(d23, d5)); // 0x1525f4c
            d22 = (double)(simd_orr_16b(d22, d24)); // 0x1525f50
            d22 = (double)(simd_orr_16b(d22, d23)); // 0x1525f54
            *(__int128*)((char*)(x0) + x8) = d22;
            x8 = (int64_t)((x8 + 16));
        } while (x8 != 1024);
        goto loc_1525f68;
        loc_1525f8c:
        d18 = (double)(simd_neg_4s(simd_splat_gpr(((int32_t)x19)))); // 0x1525fd0
        d19 = (double)(simd_neg_4s(simd_splat_gpr(((int32_t)x27)))); // 0x1525fd4
        d20 = (double)(simd_neg_4s(simd_splat_gpr(((int32_t)x25)))); // 0x1525fd8
        int64_t prev_x11_19 = x11;
        x11 = (int64_t)((x20 + ((x11 - (((int32_t)x21) & 3)) << 2)));
        x12 = (int64_t)((x0 + ((prev_x11_19 - (((int32_t)x21) & 3)) << 2)));
        x13 = (int64_t)((((int32_t)x21) & 3));
        x14 = 0;
        x15 = (int64_t)((prev_x11_19 - (((int32_t)x21) & 3)));
        x16 = (int64_t)((prev_x11_19 - (((int32_t)x21) & 3)));
        d0 = (double)(simd_splat_gpr(((int32_t)x8)));
        d1 = (double)(simd_splat_gpr(((int32_t)x9)));
        d2 = (double)(simd_splat_gpr(((int32_t)x10)));
        d3 = (double)(simd_splat_gpr(((int32_t)x26)));
        d4 = (double)(simd_splat_gpr(((int32_t)x28)));
        d5 = (double)(simd_splat_gpr(((int32_t)x23)));
        d6 = (double)(simd_splat_gpr(((int32_t)x24)));
        d7 = (double)(simd_splat_gpr(((int32_t)x3)));
        d16 = (double)(simd_splat_gpr(((int32_t)x2)));
        d17 = (double)(simd_splat_imm(0x100000001));
        d21 = (double)(simd_splat_imm(0xff000000ff000000));
        do {
            d25 = (double)(simd_ushl_4s(*(__int128*)((char*)(x20) + x14), d19)); // 0x1525ff4
            d24 = (double)(simd_ushl_4s(*(__int128*)((char*)(x20) + x14), d18)); // 0x1525ff8
            d25 = (double)(simd_and_16b(d25, d1)); // 0x1525ffc
            d26 = (double)(simd_ushl_4s(*(__int128*)((char*)(x20) + x14), d20)); // 0x1526004
            d24 = (double)(simd_and_16b(d24, d0)); // 0x1526008
            d25 = (double)(simd_add_4s(d25, d17)); // 0x152600c
            d26 = (double)(simd_and_16b(d26, d2)); // 0x1526010
            d24 = (double)(simd_add_4s(d24, d17)); // 0x1526014
            d25 = (double)(simd_mul_4s(d25, simd_splat_imm(24))); // 0x1526018
            d26 = (double)(simd_add_4s(d26, d17)); // 0x152601c
            d24 = (double)(simd_mul_4s(d24, simd_splat_imm(24))); // 0x1526020
            d23 = (double)(simd_mul_4s(d26, simd_splat_imm(24))); // 0x1526028
            d25 = (double)(simd_ushl_4s(simd_splat_imm(8), d5)); // 0x1526030
            d22 = (double)(simd_and_16b(*(__int128*)((char*)(x20) + x14), d21)); // 0x1526034
            d24 = (double)(simd_ushl_4s(simd_splat_imm(8), d3)); // 0x152603c
            d25 = (double)(simd_and_16b(d25, d6)); // 0x1526040
            d23 = (double)(simd_ushl_4s(simd_splat_imm(8), d7)); // 0x1526044
            d24 = (double)(simd_and_16b(d24, d4)); // 0x1526048
            d22 = (double)(simd_orr_16b(d25, d22)); // 0x152604c
            d23 = (double)(simd_and_16b(d23, d16)); // 0x1526050
            d22 = (double)(simd_orr_16b(d22, d24)); // 0x1526054
            d22 = (double)(simd_orr_16b(d22, d23)); // 0x1526058
            *(__int128*)((char*)(x0) + x14) = d22;
            x14 = (int64_t)((x14 + 16));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (((int32_t)x13) != 0) goto loc_1525e28;
        goto loc_1525f68;
        // 0x1525c80..0x1526070: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1526070 (1004 bytes, 251 instructions)
    // floats: [-3.826728214441238e+279,-3.826728214441238e+279]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0, d7 = 0.0, d16 = 0.0, d17 = 0.0, d18 = 0.0;
        this->vfunc_18() /* Sexy::MemoryImage::vfunc_18 */;
        if (this->ptr_a8 == 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))) >= 0) ? ((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))) : (~0));
            auto call_1_2 = operator_new_array@plt(v1_1);
            this->ptr_a8 = call_1_2;
            x8 = (int64_t)(call_1_2);
            x9 = (int64_t)(this->ptr_88);
            x20 = (int64_t)(this->mWidth);
            x21 = (int64_t)(this->mHeight);
            if (x9 != 0) {
                if (((int32_t)x20) == 1) goto loc_152627c;
                if (((int32_t)x21) < 1) {
                    loc_152628c:
                    return this->ptr_a8;
                }
                x10 = 0;
                x11 = (int64_t)(this->ptr_90);
                x12 = 1;
                x13 = 0xfffffffe;
                d0 = (double)(*(__int128*)(&g_data_0x1c4ed60)); /* rodata 0x1c4ed60: i32x4={-4, -5, -6, -7} */
                d1 = (double)(*(__int128*)(&g_data_0x1c4ed70)); /* rodata 0x1c4ed70: i32x4={0, -1, -2, -3} */
                d2 = (double)(-3.826728214441238e+279);
                d3 = (double)(simd_splat_imm(0xfe000000fe));
                d4 = (double)(simd_splat_imm(~0xfffffff8fffffff8));
                d5 = (double)(simd_splat_imm(0xf8f8f8f8f8f8f8f8));
                do {
                    int64_t prev_x11_5 = x11;
                    x11 = (int64_t)((x11 + 0x1));
                    x14 = (int64_t)(*(uint8_t*)(prev_x11_5));
                    if (((int32_t)x20) >= 2) {
                        auto v6_1 = ((((int32_t)(*(uint8_t*)((char*)((x9 + (x14 << 2))) + 0x3))) == 0) ? 0 : ((int32_t)(((((int32_t)(*(uint8_t*)((char*)((x9 + (x14 << 2))) + 0x3))) == 255) ? 1 : (1 + 1)))));
                        x14 = 1;
                        x16 = (int64_t)(v6_1);
                        x17 = 1;
                        do {
                            auto v7_1 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x9) + (*(uint8_t*)(x11) << 2))))) >> 24))) == 255) ? ((int32_t)x12) : (((int32_t)x12) + 1));
                            auto v7_2 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x9) + (*(uint8_t*)(x11) << 2))))) >> 24))) == 0) ? 0 : ((int32_t)(v7_1)));
                            x14 = (int64_t)((((int32_t)x14) + 1));
                            x15 = (int64_t)(v7_2);
                            if (((int32_t)(x14)) != ((int32_t)x20)) {
                                if (((int32_t)x15) == ((int32_t)x16)) {
                                    x15 = (int64_t)(((int32_t)x16));
                                    x17 = (int64_t)((((int32_t)x17) + 1));
                                    goto loc_1526248;
                                }
                            }
                            x0 = (int64_t)((((int32_t)x15) == ((int32_t)x16)));
                            x18 = (int64_t)(((((int32_t)x15) != ((int32_t)x16)) ? ((int32_t)x17) : (((int32_t)x17) + 1)));
                            if (((int32_t)(x18)) >= 1) {
                                auto v11_1 = (((int32_t)x17) + ((int32_t)(((((int32_t)((~((int32_t)x18)))) <= -2) ? ((int32_t)x13) : (~((int32_t)x18))))));
                                int64_t prev_x0_11 = x0;
                                x0 = (int64_t)((((int32_t)((((int32_t)(v11_1)) + ((int32_t)x0)))) + 1));
                                x17 = (int64_t)(((((int32_t)((((int32_t)(v11_1)) + ((int32_t)prev_x0_11)))) + 1) + 1));
                                if ((uint64_t)((x0 + 1)) <= (uint64_t)(7)) {
                                    x17 = (int64_t)(x8);
                                } else {
                                    d6 = (double)(simd_add_4s(simd_splat_gpr(((int32_t)x18)), d0)); // 0x15261c0
                                    d7 = (double)(simd_add_4s(simd_splat_gpr(((int32_t)x18)), d1)); // 0x15261c4
                                    d16 = (double)(simd_add_8b(simd_splat_gpr(((int32_t)x18)), d2)); // 0x15261d0
                                    int64_t prev_x0_13 = x0;
                                    x0 = (int64_t)((((int32_t)((((int32_t)x0) + 1))) & 7));
                                    x1 = (int64_t)((x17 - (((int32_t)((((int32_t)prev_x0_13) + 1))) & 7)));
                                    int64_t prev_x17_13 = x17;
                                    x17 = (int64_t)((x8 + (x17 - (((int32_t)((((int32_t)prev_x0_13) + 1))) & 7))));
                                    x18 = (int64_t)((((int32_t)x18) - ((int32_t)((prev_x17_13 - (((int32_t)((((int32_t)prev_x0_13) + 1))) & 7))))));
                                    do {
                                        d18 = (double)(simd_cmgt_4s(d7, d3)); // 0x15261d4
                                        d17 = (double)(simd_cmgt_4s(d6, d3)); // 0x15261d8
                                        d18 = (double)(simd_xtn_4h(d18)); // 0x15261dc
                                        d18 = (double)(simd_xtn2_8h(d18, d17)); // 0x15261e0
                                        d17 = (double)(simd_xtn_8b(d18)); // 0x15261e4
                                        d18 = (double)(simd_bic_8b(d16, d17)); // 0x15261e8
                                        d17 = (double)(simd_orr_8b(d17, d18)); // 0x15261ec
                                        d7 = (double)(simd_add_4s(d7, d4)); // 0x15261f0
                                        d6 = (double)(simd_add_4s(d6, d4)); // 0x15261f4
                                        *(double*)(x8) = d17;
                                        d16 = (double)(simd_add_8b(d16, d5)); // 0x1526200
                                        x1 = (int64_t)((x1 - 8));
                                        x8 = (int64_t)((x8 + 0x8));
                                    } while (x1 != 0);
                                    if (((int32_t)x0) == 0) goto loc_1526220;
                                }
                                do {
                                    *(uint8_t*)(x17) = ((int32_t)(((((int32_t)x18) <= 254) ? ((int32_t)x18) : (~0))));
                                    x17 = (int64_t)((x17 + 0x1));
                                    x18 = (int64_t)((((int32_t)x18) - 1));
                                } while (x18 > 0);
                                loc_1526220:
                                x8 = (int64_t)(x17);
                                x20 = (int64_t)(this->mWidth);
                            }
                            x17 = 1;
                            if (((int32_t)x14) == ((int32_t)x20)) {
                                if (((int32_t)x15) != ((int32_t)x16)) {
                                    *(uint8_t*)(x8) = 1;
                                    x8 = (int64_t)((x8 + 0x1));
                                    x17 = 1;
                                    x20 = (int64_t)(this->mWidth);
                                }
                            }
                            loc_1526248:
                            x11 = (int64_t)((x11 + 1));
                            x16 = (int64_t)(((int32_t)x15));
                        } while (((int32_t)x14) < ((int32_t)x20));
                        x21 = (int64_t)(this->mHeight);
                    }
                    x10 = (int64_t)((((int32_t)x10) + 1));
                } while (((int32_t)(x10)) < ((int32_t)x21));
                goto loc_152628c;
            }
            x0 = (int64_t)(this->ptr_a0);
            if (x0 == 0) goto loc_15262a0;
            if (((int32_t)x20) != 1) goto loc_15262c0;
            loc_152627c: // loop header
            memset@plt(x8, 1, ((int32_t)(x21)));
        }
        goto loc_152628c;
        loc_15262a0:
        auto vcall_29_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        x0 = (int64_t)(vcall_29_1);
        x8 = (int64_t)(this->ptr_a8);
        x20 = (int64_t)(this->mWidth);
        x21 = (int64_t)(this->mHeight);
        if (((int32_t)(x20)) == 1) goto loc_152627c;
        loc_15262c0:
        if (((int32_t)x21) < 1) goto loc_152628c;
        x9 = 0;
        x10 = 1;
        x11 = 0xfffffffe;
        d0 = (double)(*(__int128*)(&g_data_0x1c4ed60)); /* rodata 0x1c4ed60: i32x4={-4, -5, -6, -7} */
        d1 = (double)(*(__int128*)(&g_data_0x1c4ed70)); /* rodata 0x1c4ed70: i32x4={0, -1, -2, -3} */
        d2 = (double)(-3.826728214441238e+279);
        d3 = (double)(simd_splat_imm(0xfe000000fe));
        d4 = (double)(simd_splat_imm(~0xfffffff8fffffff8));
        d5 = (double)(simd_splat_imm(0xf8f8f8f8f8f8f8f8));
        do {
            x12 = (int64_t)((x0 + 4));
            if (((int32_t)x20) >= 2) {
                auto v33_1 = ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x3))) == 0) ? 0 : ((int32_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0x3))) == 255) ? 1 : (1 + 1)))));
                x13 = 1;
                x15 = (int64_t)(v33_1);
                x16 = 1;
                do {
                    auto v34_1 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x12)))) >> 24))) == 255) ? ((int32_t)x10) : (((int32_t)x10) + 1));
                    x13 = (int64_t)((((int32_t)x13) + 1));
                    x14 = (int64_t)(((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x12)))) >> 24))) == 0) ? 0 : ((int32_t)(v34_1))));
                    if (((int32_t)(x13)) != ((int32_t)x20)) {
                        if (((int32_t)x14) == ((int32_t)x15)) {
                            x14 = (int64_t)(((int32_t)x15));
                            x16 = (int64_t)((((int32_t)x16) + 1));
                            goto loc_1526434;
                        }
                    }
                    x17 = (int64_t)(((((int32_t)x14) != ((int32_t)x15)) ? ((int32_t)x16) : (((int32_t)x16) + 1)));
                    x18 = (int64_t)((((int32_t)x14) == ((int32_t)x15)));
                    if (((int32_t)(x17)) >= 1) {
                        auto v38_1 = (((int32_t)x16) + ((int32_t)(((((int32_t)((~((int32_t)x17)))) <= -2) ? ((int32_t)x11) : (~((int32_t)x17))))));
                        x16 = (int64_t)(((((int32_t)((((int32_t)(v38_1)) + ((int32_t)x18)))) + 1) + 1));
                        x18 = (int64_t)((((int32_t)((((int32_t)(v38_1)) + ((int32_t)x18)))) + 1));
                        if ((uint64_t)(x16) <= (uint64_t)(7)) {
                            x16 = (int64_t)(x8);
                        } else {
                            d6 = (double)(simd_add_4s(simd_splat_gpr(((int32_t)x17)), d0)); // 0x15263ac
                            d7 = (double)(simd_add_4s(simd_splat_gpr(((int32_t)x17)), d1)); // 0x15263b0
                            d16 = (double)(simd_add_8b(simd_splat_gpr(((int32_t)x17)), d2)); // 0x15263bc
                            x0 = (int64_t)((x16 - (((int32_t)((((int32_t)x18) + 1))) & 7)));
                            int64_t prev_x16_40 = x16;
                            x16 = (int64_t)((x8 + (x16 - (((int32_t)((((int32_t)x18) + 1))) & 7))));
                            x17 = (int64_t)((((int32_t)x17) - ((int32_t)((prev_x16_40 - (((int32_t)((((int32_t)x18) + 1))) & 7))))));
                            x18 = (int64_t)((((int32_t)((((int32_t)x18) + 1))) & 7));
                            do {
                                d18 = (double)(simd_cmgt_4s(d7, d3)); // 0x15263c0
                                d17 = (double)(simd_cmgt_4s(d6, d3)); // 0x15263c4
                                d18 = (double)(simd_xtn_4h(d18)); // 0x15263c8
                                d18 = (double)(simd_xtn2_8h(d18, d17)); // 0x15263cc
                                d17 = (double)(simd_xtn_8b(d18)); // 0x15263d0
                                d18 = (double)(simd_bic_8b(d16, d17)); // 0x15263d4
                                d17 = (double)(simd_orr_8b(d17, d18)); // 0x15263d8
                                d7 = (double)(simd_add_4s(d7, d4)); // 0x15263dc
                                d6 = (double)(simd_add_4s(d6, d4)); // 0x15263e0
                                *(double*)(x8) = d17;
                                d16 = (double)(simd_add_8b(d16, d5)); // 0x15263ec
                                x0 = (int64_t)((x0 - 8));
                                x8 = (int64_t)((x8 + 0x8));
                            } while (x0 != 0);
                            if (((int32_t)x18) == 0) goto loc_152640c;
                        }
                        do {
                            *(uint8_t*)(x16) = ((int32_t)(((((int32_t)x17) <= 254) ? ((int32_t)x17) : (~0))));
                            x16 = (int64_t)((x16 + 0x1));
                            x17 = (int64_t)((((int32_t)x17) - 1));
                        } while (x17 > 0);
                        loc_152640c:
                        x8 = (int64_t)(x16);
                        x20 = (int64_t)(this->mWidth);
                    }
                    x16 = 1;
                    if (((int32_t)x13) == ((int32_t)x20)) {
                        if (((int32_t)x14) != ((int32_t)x15)) {
                            *(uint8_t*)(x8) = 1;
                            x8 = (int64_t)((x8 + 0x1));
                            x16 = 1;
                            x20 = (int64_t)(this->mWidth);
                        }
                    }
                    loc_1526434:
                    x12 = (int64_t)((x12 + 4));
                    x15 = (int64_t)(((int32_t)x14));
                } while (((int32_t)x13) < ((int32_t)x20));
                x21 = (int64_t)(this->mHeight);
            }
            x0 = (int64_t)(x12);
            x9 = (int64_t)((((int32_t)x9) + 1));
        } while (((int32_t)(x9)) < ((int32_t)x21));
        goto loc_152628c;
        // 0x1526070..0x152645c: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x152645c (948 bytes, 237 instructions)
    // floats: [-3.826728214441238e+279,-3.826728214441238e+279]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0, d7 = 0.0, d16 = 0.0, d17 = 0.0, d18 = 0.0;
        if (this->ptr_b0 == 0) {
            auto vcall_1_1 = this->vfunc_9() /* Sexy::MemoryImage::vfunc_9 */;
            x20 = (int64_t)(vcall_1_1);
            if (this->ptr_88 != 0) {
                auto v2_1 = ((((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))) >= 0) ? ((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))) : (~0));
                auto call_2_2 = operator_new_array@plt(v2_1);
                this->ptr_b0 = call_2_2;
                x0 = (int64_t)(call_2_2);
                x21 = (int64_t)(this->mWidth);
                x22 = (int64_t)(this->mHeight);
                if (((int32_t)(x21)) == 1) goto loc_152666c;
                if (((int32_t)x22) < 1) {
                    loc_1526678:
                    return this->ptr_b0;
                }
                x8 = 0;
                x9 = 0xfffffffe;
                x11 = (int64_t)(this->ptr_90);
                d0 = (double)(*(__int128*)(&g_data_0x1c4ed60)); /* rodata 0x1c4ed60: i32x4={-4, -5, -6, -7} */
                d1 = (double)(*(__int128*)(&g_data_0x1c4ed70)); /* rodata 0x1c4ed70: i32x4={0, -1, -2, -3} */
                d2 = (double)(-3.826728214441238e+279);
                d3 = (double)(simd_splat_imm(0xfe000000fe));
                d4 = (double)(simd_splat_imm(~0xfffffff8fffffff8));
                d5 = (double)(simd_splat_imm(0xf8f8f8f8f8f8f8f8));
                do {
                    x10 = (int64_t)((x11 + 1));
                    if (((int32_t)x21) >= 2) {
                        int64_t prev_x11_6 = x11;
                        x11 = 1;
                        x13 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x20) + (*(uint8_t*)(prev_x11_6) << 2)))) & 0xffffff) != 0));
                        x14 = 1;
                        do {
                            x11 = (int64_t)((((int32_t)x11) + 1));
                            x12 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x20) + (*(uint8_t*)(x10) << 2)))) & 0xffffff) != 0));
                            if (((int32_t)(x11)) != ((int32_t)x21)) {
                                if (((int32_t)x13) == ((int32_t)x12)) {
                                    x12 = (int64_t)(((int32_t)x13));
                                    x14 = (int64_t)((((int32_t)x14) + 1));
                                    goto loc_1526620;
                                }
                            }
                            x15 = (int64_t)(((((int32_t)x13) != ((int32_t)x12)) ? ((int32_t)x14) : (((int32_t)x14) + 1)));
                            x16 = (int64_t)((((int32_t)x13) == ((int32_t)x12)));
                            if (((int32_t)(x15)) >= 1) {
                                auto v11_1 = (((int32_t)x14) + ((int32_t)(((((int32_t)((~((int32_t)x15)))) <= -2) ? ((int32_t)x9) : (~((int32_t)x15))))));
                                x14 = (int64_t)(((((int32_t)((((int32_t)(v11_1)) + ((int32_t)x16)))) + 1) + 1));
                                x16 = (int64_t)((((int32_t)((((int32_t)(v11_1)) + ((int32_t)x16)))) + 1));
                                if ((uint64_t)(x14) <= (uint64_t)(7)) {
                                    x14 = (int64_t)(x0);
                                } else {
                                    d6 = (double)(simd_add_4s(simd_splat_gpr(((int32_t)x15)), d0)); // 0x1526598
                                    d7 = (double)(simd_add_4s(simd_splat_gpr(((int32_t)x15)), d1)); // 0x152659c
                                    d16 = (double)(simd_add_8b(simd_splat_gpr(((int32_t)x15)), d2)); // 0x15265a8
                                    int64_t prev_x14_13 = x14;
                                    x14 = (int64_t)((x0 + (x14 - (((int32_t)((((int32_t)x16) + 1))) & 7))));
                                    x15 = (int64_t)((((int32_t)x15) - ((int32_t)((prev_x14_13 - (((int32_t)((((int32_t)x16) + 1))) & 7))))));
                                    int64_t prev_x16_13 = x16;
                                    x16 = (int64_t)((((int32_t)((((int32_t)x16) + 1))) & 7));
                                    x17 = (int64_t)((prev_x14_13 - (((int32_t)((((int32_t)prev_x16_13) + 1))) & 7)));
                                    do {
                                        d18 = (double)(simd_cmgt_4s(d7, d3)); // 0x15265ac
                                        d17 = (double)(simd_cmgt_4s(d6, d3)); // 0x15265b0
                                        d18 = (double)(simd_xtn_4h(d18)); // 0x15265b4
                                        d18 = (double)(simd_xtn2_8h(d18, d17)); // 0x15265b8
                                        d17 = (double)(simd_xtn_8b(d18)); // 0x15265bc
                                        d18 = (double)(simd_bic_8b(d16, d17)); // 0x15265c0
                                        d17 = (double)(simd_orr_8b(d17, d18)); // 0x15265c4
                                        d7 = (double)(simd_add_4s(d7, d4)); // 0x15265c8
                                        d6 = (double)(simd_add_4s(d6, d4)); // 0x15265cc
                                        *(double*)(x0) = d17;
                                        d16 = (double)(simd_add_8b(d16, d5)); // 0x15265d8
                                        x0 = (int64_t)((x0 + 0x8));
                                        x17 = (int64_t)((x17 - 8));
                                    } while (x17 != 0);
                                    if (((int32_t)x16) == 0) goto loc_15265f8;
                                }
                                do {
                                    *(uint8_t*)(x14) = ((int32_t)(((((int32_t)x15) <= 254) ? ((int32_t)x15) : (~0))));
                                    x14 = (int64_t)((x14 + 0x1));
                                    x15 = (int64_t)((((int32_t)x15) - 1));
                                } while (x15 > 0);
                                loc_15265f8:
                                x0 = (int64_t)(x14);
                                x21 = (int64_t)(this->mWidth);
                            }
                            x14 = 1;
                            if (((int32_t)x11) == ((int32_t)x21)) {
                                if (((int32_t)x13) != ((int32_t)x12)) {
                                    *(uint8_t*)(x0) = 1;
                                    x0 = (int64_t)((x0 + 0x1));
                                    x14 = 1;
                                    x21 = (int64_t)(this->mWidth);
                                }
                            }
                            loc_1526620:
                            x10 = (int64_t)((x10 + 1));
                            x13 = (int64_t)(((int32_t)x12));
                        } while (((int32_t)x11) < ((int32_t)x21));
                        x22 = (int64_t)(this->mHeight);
                    }
                    x8 = (int64_t)((((int32_t)x8) + 1));
                    x11 = (int64_t)(x10);
                } while (((int32_t)(x8)) < ((int32_t)x22));
                goto loc_1526678;
            }
            auto v25_1 = ((((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))) >= 0) ? ((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))) : (~0));
            auto call_25_2 = operator_new_array@plt(v25_1);
            this->ptr_b0 = call_25_2;
            x0 = (int64_t)(call_25_2);
            x21 = (int64_t)(this->mWidth);
            x22 = (int64_t)(this->mHeight);
            if (((int32_t)(x21)) != 1) goto loc_152668c;
            loc_152666c:
            memset@plt(x0, 1, ((int32_t)(x22)));
        }
        goto loc_1526678;
        loc_152668c:
        if (((int32_t)x22) < 1) goto loc_1526678;
        x8 = 0;
        x9 = 0xfffffffe;
        d0 = (double)(*(__int128*)(&g_data_0x1c4ed60)); /* rodata 0x1c4ed60: i32x4={-4, -5, -6, -7} */
        d1 = (double)(*(__int128*)(&g_data_0x1c4ed70)); /* rodata 0x1c4ed70: i32x4={0, -1, -2, -3} */
        d2 = (double)(-3.826728214441238e+279);
        d3 = (double)(simd_splat_imm(0xfe000000fe));
        d4 = (double)(simd_splat_imm(~0xfffffff8fffffff8));
        d5 = (double)(simd_splat_imm(0xf8f8f8f8f8f8f8f8));
        do {
            x10 = (int64_t)((x20 + 4));
            if (((int32_t)x21) >= 2) {
                x11 = 1;
                x13 = (int64_t)(((((int32_t)(*(int32_t*)(x20))) & 0xffffff) != 0));
                x14 = 1;
                do {
                    x11 = (int64_t)((((int32_t)x11) + 1));
                    x12 = (int64_t)(((((int32_t)(*(int32_t*)(x10))) & 0xffffff) != 0));
                    if (((int32_t)(x11)) != ((int32_t)x21)) {
                        if (((int32_t)x13) == ((int32_t)x12)) {
                            x12 = (int64_t)(((int32_t)x13));
                            x14 = (int64_t)((((int32_t)x14) + 1));
                            goto loc_15267e8;
                        }
                    }
                    x15 = (int64_t)(((((int32_t)x13) != ((int32_t)x12)) ? ((int32_t)x14) : (((int32_t)x14) + 1)));
                    x16 = (int64_t)((((int32_t)x13) == ((int32_t)x12)));
                    if (((int32_t)(x15)) >= 1) {
                        auto v36_1 = (((int32_t)x14) + ((int32_t)(((((int32_t)((~((int32_t)x15)))) <= -2) ? ((int32_t)x9) : (~((int32_t)x15))))));
                        x14 = (int64_t)(((((int32_t)((((int32_t)(v36_1)) + ((int32_t)x16)))) + 1) + 1));
                        x16 = (int64_t)((((int32_t)((((int32_t)(v36_1)) + ((int32_t)x16)))) + 1));
                        if ((uint64_t)(x14) <= (uint64_t)(7)) {
                            x14 = (int64_t)(x0);
                        } else {
                            d6 = (double)(simd_add_4s(simd_splat_gpr(((int32_t)x15)), d0)); // 0x1526760
                            d7 = (double)(simd_add_4s(simd_splat_gpr(((int32_t)x15)), d1)); // 0x1526764
                            d16 = (double)(simd_add_8b(simd_splat_gpr(((int32_t)x15)), d2)); // 0x1526770
                            int64_t prev_x14_38 = x14;
                            x14 = (int64_t)((x0 + (x14 - (((int32_t)((((int32_t)x16) + 1))) & 7))));
                            x15 = (int64_t)((((int32_t)x15) - ((int32_t)((prev_x14_38 - (((int32_t)((((int32_t)x16) + 1))) & 7))))));
                            int64_t prev_x16_38 = x16;
                            x16 = (int64_t)((((int32_t)((((int32_t)x16) + 1))) & 7));
                            x17 = (int64_t)((prev_x14_38 - (((int32_t)((((int32_t)prev_x16_38) + 1))) & 7)));
                            do {
                                d18 = (double)(simd_cmgt_4s(d7, d3)); // 0x1526774
                                d17 = (double)(simd_cmgt_4s(d6, d3)); // 0x1526778
                                d18 = (double)(simd_xtn_4h(d18)); // 0x152677c
                                d18 = (double)(simd_xtn2_8h(d18, d17)); // 0x1526780
                                d17 = (double)(simd_xtn_8b(d18)); // 0x1526784
                                d18 = (double)(simd_bic_8b(d16, d17)); // 0x1526788
                                d17 = (double)(simd_orr_8b(d17, d18)); // 0x152678c
                                d7 = (double)(simd_add_4s(d7, d4)); // 0x1526790
                                d6 = (double)(simd_add_4s(d6, d4)); // 0x1526794
                                *(double*)(x0) = d17;
                                d16 = (double)(simd_add_8b(d16, d5)); // 0x15267a0
                                x0 = (int64_t)((x0 + 0x8));
                                x17 = (int64_t)((x17 - 8));
                            } while (x17 != 0);
                            if (((int32_t)x16) == 0) goto loc_15267c0;
                        }
                        do {
                            *(uint8_t*)(x14) = ((int32_t)(((((int32_t)x15) <= 254) ? ((int32_t)x15) : (~0))));
                            x14 = (int64_t)((x14 + 0x1));
                            x15 = (int64_t)((((int32_t)x15) - 1));
                        } while (x15 > 0);
                        loc_15267c0:
                        x0 = (int64_t)(x14);
                        x21 = (int64_t)(this->mWidth);
                    }
                    x14 = 1;
                    if (((int32_t)x11) == ((int32_t)x21)) {
                        if (((int32_t)x13) != ((int32_t)x12)) {
                            *(uint8_t*)(x0) = 1;
                            x0 = (int64_t)((x0 + 0x1));
                            x14 = 1;
                            x21 = (int64_t)(this->mWidth);
                        }
                    }
                    loc_15267e8:
                    x10 = (int64_t)((x10 + 4));
                    x13 = (int64_t)(((int32_t)x12));
                } while (((int32_t)x11) < ((int32_t)x21));
                x22 = (int64_t)(this->mHeight);
            }
            x8 = (int64_t)((((int32_t)x8) + 1));
            x20 = (int64_t)(x10);
        } while (((int32_t)(x8)) < ((int32_t)x22));
        goto loc_1526678;
        // 0x152645c..0x1526810: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1526810 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->u8_9c = 1;
        auto call_0_1 = sub_14e5368(this->ptr_c0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (this->ptr_20 == 0) {
                loc_15268cc:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((this + 120)));
            if (x0 != 0) goto loc_152689c;
            goto loc_15268a0;
        }
        x20 = (int64_t)((this + 0x78));
        if (*(int64_t*)(x20) == 0) {
            if (this->ptr_90 == 0) goto loc_15268cc;
        }
        auto vcall_6_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20)))->vfunc_20();
        this->vfunc_9(vcall_6_1) /* Sexy::MemoryImage::vfunc_9 */;
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            loc_152689c:
            auto call_7_1 = operator_delete_array@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        loc_15268a0:
        this->ptr_78 = 0;
        if (this->ptr_20 != 0) {
            x0 = (int64_t)(this->ptr_90);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
            this->ptr_90 = 0;
            x0 = (int64_t)(this->ptr_88);
            if (x0 != 0) {
                auto call_12_1 = operator_delete_array@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
            this->ptr_88 = 0;
        }
        goto loc_15268cc;
        // 0x1526810..0x15268dc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x15268dc (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_a0);
        if (x0 == 0) {
            if (this->ptr_b0 == 0) {
                if (this->ptr_a8 == 0) {
                    loc_1526954:
                    return x0;
                }
            }
        }
        if (this->ptr_78 == 0) {
            if (this->ptr_90 == 0) {
                this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
                x0 = (int64_t)(this->ptr_a0);
            }
        }
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->ptr_a0 = 0;
        x0 = (int64_t)(this->ptr_b0);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->ptr_b0 = 0;
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) {
            auto call_11_1 = operator_delete_array@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        this->ptr_a8 = 0;
        goto loc_1526954;
        // 0x15268dc..0x1526960: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1526960 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e84c4(this->ptr_c0, this);
        // 0x1526960..0x1526970: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1526970 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_13() /* Sexy::MemoryImage::vfunc_13 */;
        return this->vfunc_14() /* Sexy::MemoryImage::vfunc_14 */;
        // 0x1526970..0x15269a4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x15269a4 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_9d)) != 0) {
            auto vcall_1_1 = this->vfunc_36() /* Sexy::MemoryImage::vfunc_36 */;
            x0 = (int64_t)(vcall_1_1);
        }
        if (((int32_t)(this->u8_9c)) != 0) {
            return this->vfunc_12() /* Sexy::MemoryImage::vfunc_12 */;
        }
        return x0;
        // 0x15269a4..0x15269f8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1524438 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->u8_b8 = 1;
        this->i32_80 = ((int32_t)((((int32_t)(this->i32_80)) + 1)));
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->ptr_a0 = 0;
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->ptr_a8 = 0;
        x0 = (int64_t)(this->ptr_b0);
        if (x0 != 0) {
            auto call_5_1 = operator_delete_array@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        this->ptr_b0 = 0;
        x20 = (int64_t)(this->ptr_c8);
        x21 = (int64_t)(this->ptr_d0);
        if (x21 != x20) {
            do {
                x22 = (int64_t)((x21 - 40));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                            x24 = (int64_t)((x8 - 40));
                            if (x0 != 0) {
                                *(int64_t*)((char*)(x8) - 0x10) = x0;
                                operator_delete@plt(x0);
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_15244e4;
                    }
                    x0 = (int64_t)(x23);
                    loc_15244e4:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    auto call_14_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_14_1);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
        }
        this->ptr_d0 = x20;
        x21 = (int64_t)(this->ptr_e0);
        x22 = (int64_t)(this->ptr_e8);
        if (x22 != x21) {
            do {
                x20 = (int64_t)((x22 - 40));
                x23 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x23) {
                        do {
                            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                            x24 = (int64_t)((x8 - 40));
                            if (x0 != 0) {
                                *(int64_t*)((char*)(x8) - 0x10) = x0;
                                operator_delete@plt(x0);
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        goto loc_152454c;
                    }
                    x0 = (int64_t)(x23);
                    loc_152454c:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    auto call_24_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_24_1);
                }
                x22 = (int64_t)(x20);
            } while (x22 != x21);
        }
        this->ptr_e8 = x21;
        return x0;
        // 0x1524438..0x1524578: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1525b68 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_b8)) != 0) {
            if (((int32_t)(this->u8_98)) == 0) goto loc_1525bb4;
            loc_1525b88: // loop header
            if (((int32_t)(this->u8_9b)) == 0) {
                loc_1525b90: // loop header
                auto vcall_3_1 = this->vfunc_38(1) /* Sexy::MemoryImage::vfunc_38 */;
                x0 = (int64_t)(vcall_3_1);
            }
            loc_1525ba4: // loop header
            this->u8_b8 = 0;
        }
        return x0;
        loc_1525bb4:
        x8 = (int64_t)(this->ptr_78);
        if (x8 != 0) {
            this->u16_99 = 0;
            x9 = (int64_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))));
            if (((int32_t)(x9)) < 1) goto loc_1525b88;
            x10 = 1;
            do {
                bool cond_9 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x8)))) >> 24))) == 255);
                int64_t prev_x8_9 = x8;
                x8 = (int64_t)((x8 + 0x4));
                x11 = (int64_t)(((uint32_t)(((int32_t)(*(int32_t*)(prev_x8_9)))) >> 24));
                if (!cond_9) {
                    if (((int32_t)x11) == 0) {
                        this->u8_99 = ((int32_t)x10);
                    } else {
                        this->u8_9a = ((int32_t)x10);
                    }
                }
                x9 = (int64_t)((((int32_t)x9) - 1));
            } while (x9 != 0);
            goto loc_1525b88;
        }
        x8 = (int64_t)(this->ptr_88);
        if (x8 != 0) {
            this->u16_99 = 0;
            x9 = 0;
            x10 = 1;
            do {
                x11 = (int64_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x9)))) >> 24));
                if (((int32_t)(x11)) != 255) {
                    if (((int32_t)x11) == 0) {
                        this->u8_99 = ((int32_t)x10);
                    } else {
                        this->u8_9a = ((int32_t)x10);
                    }
                }
                x9 = (int64_t)((x9 + 4));
            } while (((int32_t)(x9)) != 1024);
            goto loc_1525b88;
        }
        this->u16_99 = 1;
        if (((int32_t)(this->u8_9b)) != 0) goto loc_1525ba4;
        goto loc_1525b90;
        // 0x1525b68..0x1525c58: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x15269f8 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (this->ptr_78 == 0) {
            if (this->ptr_90 == 0) {
                this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
            }
        }
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->ptr_a0 = 0;
        x0 = (int64_t)(this->ptr_b0);
        if (x0 != 0) {
            auto call_6_1 = operator_delete_array@plt(x0);
            x0 = (int64_t)(call_6_1);
        }
        this->ptr_b0 = 0;
        return x0;
        // 0x15269f8..0x1526a54: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x152cf68 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_60 = 0;
        auto vcall_0_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        auto call_0_2 = sub_153be9c(arg3);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg7)));
        x20 = (int64_t)(((int32_t)(arg6)));
        x25 = (int64_t)(vcall_0_1);
        x26 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(local_60);
        if (((int32_t)(x26)) >= 1) {
            x8 = 0;
            x9 = (int64_t)((((int32_t)x0) & 255));
            x10 = (int64_t)((((int32_t)x0) & 0xff00));
            x11 = (int64_t)((((int32_t)x0) & 0xff0000));
            x12 = (int64_t)(((int32_t)x26));
            x13 = 12;
            x14 = 0x80808081;
            x15 = 0x100;
            do {
                x0 = (int64_t)(*(int32_t*)((arg1 + (x8 * x13))));
                x1 = (int64_t)(*(int32_t*)(((arg1 + (x8 * x13)) + 0x8)));
                x2 = (int64_t)(*(int32_t*)((char*)((arg1 + (x8 * x13))) + 0x4));
                x16 = (int64_t)(((arg1 + (x8 * x13)) + 0x8));
                if (((int32_t)(x1)) >= 1) {
                    auto v3_1 = (((int32_t)((((int32_t)x2) - ((int32_t)x20)))) + (((int32_t)((((int32_t)x0) - ((int32_t)x19)))) * ((int32_t)x27)));
                    auto v3_2 = (x25 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x2) + (((int32_t)(this->mWidth)) * ((int32_t)x0))))))) << 2));
                    x0 = (int64_t)(v3_2);
                    x17 = 0;
                    x18 = (int64_t)((arg5 + ((int64_t)(int32_t)(((int32_t)(v3_1))))));
                    do {
                        auto v4_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)(x18) + x17))) + 1))) * ((int32_t)(*(int32_t*)((char*)(arg3) + 0xc))));
                        x2 = (int64_t)(v4_1);
                        if (((int32_t)(x2)) >= 256) {
                            auto v5_1 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)x2)) >> 8))) << 8))) - ((int32_t)(((int32_t)(((int32_t)x2)) >> 8))));
                            auto v5_2 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x0)))) >> 24))) ^ 255))) * ((int32_t)(((int32_t)(((int32_t)x2)) >> 8))));
                            auto v5_3 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v5_2))) * (int64_t)(int32_t)(((int32_t)x14)))) >> 32))) + ((int32_t)(v5_2)));
                            auto v5_4 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v5_3))) >> 7))) + ((uint32_t)(((int32_t)(v5_3))) >> 31)))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x0)))) >> 24))));
                            auto v5_5 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v5_1))) / (int32_t)(((int32_t)(v5_4)))))) * ((int32_t)x9)))) + (((int32_t)((((int32_t)x15) - ((int32_t)(((int32_t)(((int32_t)(v5_1))) / (int32_t)(((int32_t)(v5_4))))))))) * ((int32_t)((((int32_t)(*(int32_t*)(x0))) & 255)))));
                            auto v5_6 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v5_1))) / (int32_t)(((int32_t)(v5_4)))))) * ((int32_t)x10)))) + (((int32_t)((((int32_t)x15) - ((int32_t)(((int32_t)(((int32_t)(v5_1))) / (int32_t)(((int32_t)(v5_4))))))))) * ((int32_t)((((int32_t)(*(int32_t*)(x0))) & 0xff00)))));
                            auto v5_7 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v5_1))) / (int32_t)(((int32_t)(v5_4)))))) * ((int32_t)x11)))) + (((int32_t)((((int32_t)x15) - ((int32_t)(((int32_t)(((int32_t)(v5_1))) / (int32_t)(((int32_t)(v5_4))))))))) * ((int32_t)((((int32_t)(*(int32_t*)(x0))) & 0xff0000)))));
                            auto v5_8 = (((uint32_t)(((int32_t)((((int32_t)(v5_4)) << 24)))) & ~0xffULL) | (((uint32_t)(((int32_t)(v5_5))) >> 8) & 0xffULL));
                            auto v5_9 = (((int32_t)((((int32_t)(v5_8)) | ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v5_6))) >> 8))) & 0xff00)))))) | ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v5_7))) >> 8))) & 0xff0000))));
                            *(int32_t*)(x0) = ((int32_t)(v5_9));
                            x0 = (int64_t)((x0 + 0x4));
                            x1 = (int64_t)(*(int32_t*)(x16));
                        }
                        x17 = (int64_t)((x17 + 1));
                    } while (((int32_t)(x17)) < ((int32_t)x1));
                }
                x8 = (int64_t)((x8 + 1));
            } while (x8 != x12);
        }
        return this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        // 0x152cf68..0x152d0fc: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1527224 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto vcall_0_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        x0 = (int64_t)(vcall_0_1);
        if (x0 != 0) {
            if (((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))) >= 1) {
                x8 = 0;
                do {
                    *(int32_t*)((char*)(x0) + (x8 << 2)) = 0;
                    x8 = (int64_t)((x8 + 1));
                } while (((int32_t)(x8)) < ((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))));
            }
            return this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        }
        return x0;
        // 0x1527224..0x1527294: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x1526a54 (288 bytes, 72 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (x0->ptr_78 != arg1) {
            x0 = (int64_t)(this->ptr_90);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
            this->ptr_90 = 0;
            x0 = (int64_t)(this->ptr_88);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
            this->ptr_88 = 0;
            if (((int32_t)(this->mWidth)) == ((int32_t)x23)) {
                if (((int32_t)(this->mHeight)) == ((int32_t)x22)) {
                    x0 = (int64_t)(this->ptr_78);
                    if (x0 == 0) goto loc_1526adc;
                    x24 = (int64_t)((((int32_t)x22) * ((int32_t)x23)));
                    goto loc_1526b08;
                }
            }
            x0 = (int64_t)(this->ptr_78);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
            loc_1526adc:
            auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)((((int32_t)((((int32_t)x22) * ((int32_t)x23)))) + 1)))) * (unsigned __int128)(uint64_t)(4)) >> 64));
            auto v11_2 = ((0 == v11_1) ? (((int64_t)((uint64_t)((((int32_t)((((int32_t)x22) * ((int32_t)x23)))) + 1)) << 32)) >> 30) : (~0));
            auto call_11_3 = operator_new_array@plt(v11_2);
            this->ptr_78 = call_11_3;
            this->mWidth = ((int32_t)x23);
            this->mHeight = ((int32_t)x22);
            x0 = (int64_t)(call_11_3);
            x24 = (int64_t)((((int32_t)x22) * ((int32_t)x23)));
            loc_1526b08:
            memcpy@plt(x0, arg1, (((int64_t)((uint64_t)(x24) << 32)) >> 30));
            *(int32_t*)((char*)(this->ptr_78) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))))) << 2)) = 0x4beefade;
            auto vcall_12_2 = this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
            x0 = (int64_t)(vcall_12_2);
            if ((((int32_t)x20) & 1) != 0) {
                return this->vfunc_18() /* Sexy::MemoryImage::vfunc_18 */;
            }
        }
        return x0;
        // 0x1526a54..0x1526b74: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x1526b74 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this->ptr_78);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->ptr_78 = 0;
        this->mWidth = ((int32_t)x21);
        this->mHeight = ((int32_t)x20);
        this->u16_99 = 257;
        return this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        // 0x1526b74..0x1526bc8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x1526bc8 (924 bytes, 231 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        if (this->ptr_78 == 0) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((this->mHeight * this->mWidth) + 1)) * (unsigned __int128)(uint64_t)(4)) >> 64));
            auto call_1_2 = operator_new_array@plt(((0 == v1_1) ? (((this->mHeight * this->mWidth) + 1) << 2) : (~0)));
            this->ptr_78 = call_1_2;
            *(int32_t*)((char*)(call_1_2) + (((int64_t)(int32_t)(((int32_t)((this->mHeight * this->mWidth))))) << 2)) = 0x4beefade;
            x0 = (int64_t)(this->ptr_88);
            x8 = (int64_t)(call_1_2);
            x22 = (int64_t)(((int32_t)((this->mHeight * this->mWidth))));
            if (x0 != 0) {
                x9 = (int64_t)(this->ptr_90);
                if (((int32_t)x22) < 1) goto loc_1526d40;
                x10 = (int64_t)((x22 & 0xffffffff));
                x11 = (int64_t)(x9);
                do {
                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)((char*)(x0) + (*(uint8_t*)(x11) << 2))));
                    x8 = (int64_t)((x8 + 0x4));
                    x10 = (int64_t)((x10 - 1));
                    x11 = (int64_t)((x11 + 0x1));
                } while (x10 != 0);
                goto loc_1526d44;
            }
            if (this->ptr_a0 != 0) {
                auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20)))->vfunc_20();
                x0 = (int64_t)(vcall_7_1);
                x8 = (int64_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))));
                if (((int32_t)(x8)) < 1) goto loc_1526e18;
                x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
                x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
                x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
                x12 = (int64_t)(this->ptr_a0);
                x13 = (int64_t)(this->ptr_78);
                x14 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) + ((int32_t)(*(int32_t*)((char*)(x0) + 0x1c)))));
                x15 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) + ((int32_t)(*(int32_t*)((char*)(x0) + 0x20)))));
                x16 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) + ((int32_t)(*(int32_t*)((char*)(x0) + 0x24)))));
                do {
                    bool cond_9 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x12)))) >> 24))) == 0);
                    int64_t prev_x12_9 = x12;
                    x12 = (int64_t)((x12 + 0x4));
                    x17 = (int64_t)(*(int32_t*)(prev_x12_9));
                    x18 = (int64_t)(((uint32_t)(((int32_t)(*(int32_t*)(prev_x12_9)))) >> 24));
                    if (!cond_9) {
                        auto v10_1 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x17) & ((int32_t)x10)))) << 8)))) >> (((int32_t)x15) & 31));
                        auto v10_2 = (((int32_t)(((uint32_t)(((int32_t)((((int32_t)((((int32_t)x17) & ((int32_t)x9)))) << 8)))) >> (((int32_t)x14) & 31)))) << 8);
                        auto v10_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x17) & ((int32_t)x11)))) << 8)))) >> (((int32_t)x16) & 31));
                        auto v10_4 = (((int32_t)(v10_2)) - ((int32_t)(((uint32_t)(((int32_t)((((int32_t)((((int32_t)x17) & ((int32_t)x9)))) << 8)))) >> (((int32_t)x14) & 31)))));
                        auto v10_5 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v10_1)) << 8))) - ((int32_t)(v10_1)))))) / (uint32_t)(((int32_t)x18)));
                        auto v10_6 = (((uint32_t)(((int32_t)((((int32_t)x17) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(v10_4))) / (uint32_t)(((int32_t)x18)))))) & 0xffULL)) << 16));
                        auto v10_7 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v10_3)) << 8))) - ((int32_t)(v10_3)))))) / (uint32_t)(((int32_t)x18)));
                        auto v10_8 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v10_6))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(v10_5))) & 0xffULL)) << 8))))) & ~0xffULL) | ((uint32_t)(((int32_t)(v10_7))) & 0xffULL));
                        x17 = (int64_t)(v10_8);
                    } else {
                        x17 = 0;
                    }
                    *(int32_t*)(x13) = ((int32_t)x17);
                    x8 = (int64_t)((((int32_t)x8) - 1));
                    x13 = (int64_t)((x13 + 0x4));
                } while (x8 != 0);
                goto loc_1526e18;
            }
            if (this->ptr_20 != 0) {
                auto vcall_18_1 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)))->vfunc_22();
                if (vcall_18_1 != 0) {
                    auto vcall_19_1 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)))->vfunc_22();
                    auto vcall_19_2 = vcall_19_1->vfunc_35(this);
                    if (((vcall_19_2) & 1) != 0) goto loc_1526e18;
                }
            }
            auto call_20_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->mAtlasImage);
            x20 = (int64_t)(&this->mAtlasImage);
            if (((call_20_1) & 1) == 0) goto loc_1526f2c;
            auto call_21_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_1, x20, /* sret_x8= */ sp);
            auto call_21_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_21_1);
            if (((call_21_3) & 1) != 0) goto loc_1526e44;
            auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_22_1)));
            x0 = (int64_t)(call_22_2);
            if (x0 == 0) goto loc_1526e44;
            auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_23_1);
            goto loc_1526e48;
        }
        loc_1526e18: // loop header
        x0 = (int64_t)(this->ptr_78);
        return x0;
        loc_1526d40:
        if (x9 != 0) {
            loc_1526d44:
            operator_delete_array@plt(x9);
            this->ptr_90 = 0;
            x0 = (int64_t)(this->ptr_88);
            if (x0 != 0) goto loc_1526e00;
            goto loc_1526e04;
        }
        this->ptr_90 = 0;
        loc_1526e00:
        operator_delete_array@plt(x0);
        loc_1526e04:
        this->ptr_88 = 0;
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->ptr_a0 = 0;
        goto loc_1526e18;
        loc_1526e44:
        x21 = 0;
        loc_1526e48:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_37_2 = x20->vfunc_7();
            x20 = (int64_t)(vcall_37_2);
            if (x20 != 0) {
                auto vcall_38_1 = x20->vfunc_24();
                x0 = (int64_t)(vcall_38_1);
                if (((int32_t)(this->mHeight)) < 1) goto loc_1526e18;
                auto v39_1 = (((int32_t)(this->mAtlasStartX)) + (((int32_t)(*(int32_t*)((char*)(x20) + 0x48))) * ((int32_t)(this->mAtlasStartY))));
                x8 = (int64_t)(this->mWidth);
                x21 = (int64_t)(this->ptr_78);
                x22 = (int64_t)((x0 + (((int64_t)(int32_t)(((int32_t)(v39_1)))) << 2)));
                x24 = 0;
                do {
                    memcpy@plt(x21, x22, (((int64_t)((uint64_t)(x8) << 32)) >> 30));
                    x8 = (int64_t)(((int32_t)(this->mWidth)));
                    x21 = (int64_t)((x21 + (((int32_t)(this->mWidth)) << 2)));
                    x22 = (int64_t)((x22 + (*(int32_t*)((char*)(x20) + 0x48) << 2)));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                } while (((int32_t)(x24)) < ((int32_t)(this->mHeight)));
                goto loc_1526e18;
            }
        }
        loc_1526f2c:
        memset@plt(this->ptr_78, 0, (x22 << 2));
        goto loc_1526e18;
        // 0x1526bc8..0x1526f64: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // vtable[25] @ 0x1526f64 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x21 = 0;
        auto call_0_1 = sub_153be9c(arg2);
        auto vcall_0_2 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x9 = (int64_t)(((uint32_t)(((int32_t)(((int32_t)(call_0_1))))) >> 24));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if (((int32_t)(x9)) == 255) {
            if (((int32_t)x10) < 1) goto loc_15270d4;
            x9 = (int64_t)(((int32_t)x8));
            x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            do {
                if (((int32_t)x11) >= 1) {
                    auto v4_1 = (x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) + (((int32_t)(this->mWidth)) * ((int32_t)x9))))))) << 2));
                    x8 = 0;
                    x10 = (int64_t)(v4_1);
                    do {
                        *(int32_t*)((char*)(x10) + (x8 << 2)) = ((int32_t)x21);
                        x8 = (int64_t)((x8 + 1));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                    } while (((int32_t)(x8)) < ((int32_t)(x11)));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                }
                x9 = (int64_t)((((int32_t)x9) + 1));
            } while (((int32_t)(x9)) < ((int32_t)((((int32_t)x10) + ((int32_t)x8)))));
            goto loc_15270d4;
        }
        if (((int32_t)x10) >= 1) {
            x11 = 0xff00ff;
            x12 = (int64_t)((((int32_t)x21) & 0xff00ff));
            x13 = (int64_t)((((int32_t)((((int32_t)x9) << 8))) - ((int32_t)x9)));
            x14 = (int64_t)((((int32_t)x21) & 0xff00));
            x15 = 0x80808081;
            x16 = 0x100;
            x17 = (int64_t)(((int32_t)x8));
            x18 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            do {
                if (((int32_t)x18) >= 1) {
                    auto v12_1 = (x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) + (((int32_t)(this->mWidth)) * ((int32_t)x17))))))) << 2));
                    x8 = 0;
                    x10 = (int64_t)(v12_1);
                    do {
                        auto v13_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x10) + (x8 << 2))))) >> 24))) ^ 255))) * ((int32_t)x9));
                        auto v13_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v13_1))) * (uint64_t)(uint32_t)(((int32_t)x15)))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x10) + (x8 << 2))))) >> 24))));
                        auto v13_3 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)x13)) / (uint32_t)(((int32_t)(v13_2)))))) * ((int32_t)x12)))) + (((int32_t)((((int32_t)x16) - ((int32_t)(((uint32_t)(((int32_t)x13)) / (uint32_t)(((int32_t)(v13_2))))))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x10) + (x8 << 2)))) & ((int32_t)x11))))));
                        auto v13_4 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)x13)) / (uint32_t)(((int32_t)(v13_2)))))) * ((int32_t)x14)))) + (((int32_t)((((int32_t)x16) - ((int32_t)(((uint32_t)(((int32_t)x13)) / (uint32_t)(((int32_t)(v13_2))))))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x10) + (x8 << 2)))) & 0xff00)))));
                        auto v13_5 = (((uint32_t)(((int32_t)((((int32_t)x11) & ((uint32_t)(((int32_t)(v13_3))) >> 8))))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(v13_2))) & 0xffULL)) << 24));
                        *(int32_t*)((char*)(x10) + (x8 << 2)) = ((int32_t)((((int32_t)(v13_5)) | ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v13_4))) >> 8))) & 0xff00))))));
                        x8 = (int64_t)((x8 + 1));
                        x18 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                    } while (((int32_t)(x8)) < ((int32_t)(x18)));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                }
                x17 = (int64_t)((((int32_t)x17) + 1));
            } while (((int32_t)(x17)) < ((int32_t)((((int32_t)x10) + ((int32_t)x8)))));
        }
        loc_15270d4:
        return this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        // 0x1526f64..0x15270f0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x15270f8 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto vcall_0_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        x0 = (int64_t)(vcall_0_1);
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        if (((int32_t)(x10)) >= 1) {
            x8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            do {
                if (((int32_t)x9) >= 1) {
                    auto v3_1 = (x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) + (((int32_t)(this->mWidth)) * ((int32_t)x8))))))) << 2));
                    x10 = 0;
                    x11 = (int64_t)(v3_1);
                    do {
                        *(int32_t*)((char*)(x11) + (x10 << 2)) = 0;
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                        x10 = (int64_t)((x10 + 1));
                    } while (((int32_t)(x10)) < ((int32_t)(x9)));
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                    x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                }
                x8 = (int64_t)((((int32_t)x8) + 1));
            } while (((int32_t)(x8)) < ((int32_t)((((int32_t)x10) + ((int32_t)x11)))));
        }
        return this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        // 0x15270f8..0x152718c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x1524fac (344 bytes, 86 instructions)
    // floats: [1,1]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(farg1, farg3); // 0x1524fd0
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)(((int32_t)(arg2)));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        s2 = (float)(farg2);
        s3 = (float)(farg3);
        if (fx8 == fx3) {
            nzcv = arm64_fcmp_nzcv(d2, d0); // 0x1524fe0
            d4 = (double)(((d2 < d0) ? d2 : d0)); // 0x1524fe4
            nzcv = arm64_fcmp_nzcv(d0, d2); // 0x1524fe8
            double prev_d0_1_1 = d0;
            d0 = (double)(((d0 < d2) ? d2 : d0)); // 0x1525004
            local_8 = (int64_t)(((int32_t)(((int32_t)(d4)))));
            local_c = (int64_t)(((int32_t)(((int32_t)(d1)))));
            local_10 = (int64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(d4))))))) + ((int32_t)(((int32_t)(d0))))))));
            local_14 = (int64_t)(((int32_t)(((int32_t)(((d3 - d1) + 1.0))))));
            x10 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0xc8));
        } else {
            nzcv = arm64_fcmp_nzcv(d0, d2); // 0x1525028
            if (d0 != d2) goto loc_15250ac;
            nzcv = arm64_fcmp_nzcv(d3, d1); // 0x1525034
            d4 = (double)(((d3 < d1) ? d3 : d1)); // 0x1525038
            nzcv = arm64_fcmp_nzcv(d1, d3); // 0x152503c
            double prev_d1_3_1 = d1;
            d1 = (double)(((d1 < d3) ? d3 : d1)); // 0x1525054
            local_8 = (int64_t)(((int32_t)(((int32_t)(d0)))));
            local_c = (int64_t)(((int32_t)(((int32_t)(d4)))));
            local_10 = (int64_t)(((int32_t)(((int32_t)(((d2 - d0) + 1.0))))));
            local_14 = (int64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(d4))))))) + ((int32_t)(((int32_t)(d1))))))));
            x10 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0xc8));
        }
        auto vcall_4_1 = ((auto(*)(...))(x10))(this, &local_8, x8, ((int32_t)x9));
        x0 = (int64_t)(vcall_4_1);
        loc_152508c: // loop header
        return x0;
        loc_15250ac:
        if ((((int32_t)x3) & 1) != 0) {
            if (((int32_t)x9) != 0) goto loc_15250ec;
            sub_1525104(this, x8);
            goto loc_15250ec;
        }
        if (((int32_t)x9) != 1) {
            if (((int32_t)x9) != 0) goto loc_15250ec;
            sub_1524578(this, x8);
            goto loc_15250ec;
        }
        sub_1524bfc(this, x8);
        loc_15250ec:
        auto vcall_14_1 = this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        x0 = (int64_t)(vcall_14_1);
        goto loc_152508c;
        // 0x1524fac..0x1525104: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x1528a34 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x6 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        x0 = (int64_t)(this);
        x6 = (int64_t)(arg6);
        if (((int32_t)(x6)) != 1) {
            if (((int32_t)x6) != 0) {
                return x0;
            }
            return sub_1527b04();
        }
        return sub_1527294();
        // 0x1528a34..0x1528a54: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1528a78 (32 bytes, 8 instructions)
    // floats: [0,0,0]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        return this->vfunc_30(farg0, farg1, 0.0, 0.0f) /* Sexy::MemoryImage::vfunc_30 */;
        // 0x1528a78..0x1528a98: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x1528f08 (8816 bytes, 2204 instructions)
    // floats: [-1,-1,-1,-1,-1,-1,-1,-1]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x30 = 0;
        float s0 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_8 = 0;
        *(float*)(&local_50) = farg1;
        *(float*)(&local_54) = farg0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        local_40 = 0;
        local_48 = 0;
        local_28 = (int64_t)(arg2);
        auto call_0_1 = sub_1528ab8(this, &local_54, &local_50, arg2, arg3, &local_40, farg2, farg3, farg4);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(this);
        x22 = (int64_t)(arg4);
        x23 = (int64_t)(((int32_t)(arg5)));
        d11 = (double)(farg2);
        if (((x0) & 1) != 0) {
            auto vcall_1_1 = arg1->vfunc_7();
            x0 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc0));
                x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
                if (x25 != 0) {
                    auto v3_1 = ((*(int64_t*)((char*)(x0) + 0x90) + *(int32_t*)(local_28)) + (*(int32_t*)((char*)(*(int32_t*)((char*)(local_28) + 0x4)) + 0x8) * *(int32_t*)((char*)(local_28) + 0x4)));
                    auto call_3_2 = cos@plt(x0, d11);
                    auto call_3_3 = sin@plt(d11);
                    auto vcall_3_4 = x20->vfunc_24();
                    auto v3_5 = (vcall_3_4 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x48))) * ((int32_t)(((int32_t)(*(float*)(&local_44)))))))))) << 2));
                    x19 = (int64_t)((v3_5 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40))))))) << 2)));
                    x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x48));
                    x26 = (int64_t)(v3_1);
                    x27 = (int64_t)(((int32_t)((call_3_2) * 65536.0)));
                    x28 = (int64_t)(((int32_t)((call_3_3) * 65536.0)));
                    d10 = (double)(call_3_2);
                    d11 = (double)(call_3_3);
                    if (((int32_t)x23) == 0) goto loc_15297ec;
                    sub_153bc90();
                    auto call_4_2 = sub_153c0b8(arg4, &local_30);
                    if (((call_4_2) & 1) == 0) goto loc_1529bf4;
                    nzcv = arm64_fcmp_nzcv(*(float*)(&local_4c), 0.0f); // 0x1529054
                    s0 = (float)(*(float*)(&local_4c));
                    if (s0 <= 0.0f) goto loc_152b124;
                    double fv6_1 = (d10 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
                    double fv6_2 = (d11 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
                    x8 = 0;
                    x10 = (int64_t)((x20 << 2));
                    x12 = (int64_t)(((int32_t)(*(float*)(&local_44))));
                    x13 = (int64_t)(((int32_t)((*(float*)(&local_48) + -1.0f))));
                    x14 = 0x10000;
                    d1 = (double)(((double)(farg3)));
                    d2 = (double)(((double)(farg4)));
                    d3 = (double)(fv6_1);
                    d4 = (double)(fv6_2);
                    do {
                        double fv7_1 = (d11 * ((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x12))))))) - farg4) - farg1))));
                        x0 = (int64_t)(((int32_t)((((d3 - fv7_1) + d1)) * 65536.0)));
                        d5 = (double)(((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x12))))))) - farg4) - farg1))));
                        if ((((int32_t)x27) & (1ULL << 31)) == 0) {
                            if (((int32_t)x27) == 0) goto loc_1529154;
                            x15 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x8));
                            if (((int32_t)(((int32_t)(((int32_t)x0)) >> 16))) >= ((int32_t)((((int32_t)(x15)) - 1)))) goto loc_15293d0;
                            auto v10_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x0)))) + (((int32_t)x15) << 16))))) / (int32_t)(((int32_t)x27)));
                            auto v10_2 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x0))))) / (int32_t)(((int32_t)x27))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x0))))) / (int32_t)(((int32_t)x27)))))) >> 31)));
                            x1 = (int64_t)(v10_2);
                            x15 = (int64_t)(((((int32_t)(v10_1)) < ((int32_t)x13)) ? ((int32_t)(v10_1)) : ((int32_t)x13)));
                            goto loc_1529178;
                        }
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) {
                            auto v12_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x0)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))))) / (int32_t)(((int32_t)x27)));
                            auto v12_2 = ((((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x0))))) / (int32_t)(((int32_t)x27))))) < ((int32_t)x13)) ? ((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x0))))) / (int32_t)(((int32_t)x27))))) : ((int32_t)x13));
                            x1 = (int64_t)((((int32_t)(v12_1)) & (~((int32_t)(((int32_t)(v12_1))) >> 31))));
                            x15 = (int64_t)(v12_2);
                            loc_1529178:
                            x18 = (int64_t)(((int32_t)((((d4 + (d10 * d5)) + d2)) * 65536.0)));
                            if ((((int32_t)x28) & (1ULL << 31)) == 0) {
                                if (((int32_t)x28) == 0) goto loc_1529228;
                                x16 = (int64_t)(*(int32_t*)((char*)(local_28) + 0xc));
                                if (((int32_t)(((int32_t)(((int32_t)x18)) >> 16))) >= ((int32_t)((((int32_t)(x16)) - 1)))) goto loc_15293d0;
                                auto v19_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x18)))) + (((int32_t)x16) << 16))))) / (int32_t)(((int32_t)x28)));
                                auto v19_2 = ((((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x18))))) / (int32_t)(((int32_t)x28))))) > ((int32_t)x1)) ? ((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x18))))) / (int32_t)(((int32_t)x28))))) : ((int32_t)x1));
                                x1 = (int64_t)(v19_2);
                                x15 = (int64_t)(((((int32_t)(v19_1)) < ((int32_t)x15)) ? ((int32_t)(v19_1)) : ((int32_t)x15)));
                                if (((int32_t)(x1)) <= ((int32_t)(x15))) goto loc_152924c;
                                goto loc_15293d0;
                            }
                            if ((((int32_t)x18) & (1ULL << 31)) == 0) {
                                auto v22_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x18)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))))) / (int32_t)(((int32_t)x28)));
                                auto v22_2 = ((((int32_t)(((int32_t)(((int32_t)((-((int32_t)x18))))) / (int32_t)(((int32_t)x28))))) < ((int32_t)x15)) ? ((int32_t)(((int32_t)(((int32_t)((-((int32_t)x18))))) / (int32_t)(((int32_t)x28))))) : ((int32_t)x15));
                                x1 = (int64_t)(((((int32_t)(v22_1)) > ((int32_t)x1)) ? ((int32_t)(v22_1)) : ((int32_t)x1)));
                                x15 = (int64_t)(v22_2);
                                if (((int32_t)(x1)) > ((int32_t)(x15))) {
                                } else {
                                    loc_152924c:
                                    x0 = (int64_t)((((int32_t)x0) + (((int32_t)x1) * ((int32_t)x27))));
                                    int64_t prev_x1_27 = x1;
                                    x1 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))));
                                    x16 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
                                    x17 = (int64_t)(((int32_t)(prev_x1_27)));
                                    x18 = (int64_t)((((int32_t)x18) + (((int32_t)prev_x1_27) * ((int32_t)x28))));
                                    loc_1529274:
                                    auto v29_1 = (x26 + ((int64_t)(int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)x18)) >> 16))) * ((int32_t)x16)))))));
                                    auto v29_2 = (((int32_t)((((int32_t)((((int32_t)x18) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)((((int32_t)x0) & 0xfffe))) | 1))));
                                    auto v29_3 = (((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x18) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x0) & 0xfffe))) | 1)))))));
                                    auto v29_4 = (((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x18) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x0) & 0xfffe))) | 1))));
                                    auto v29_5 = (((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x0) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x18) & 0xfffe))) | 1))));
                                    auto v29_6 = *(int32_t*)((char*)(x25) + (*(uint8_t*)((v29_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x0)) >> 16))))))) << 2));
                                    auto v29_7 = *(uint8_t*)((char*)((v29_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x0)) >> 16))))))) + ((int32_t)(x1)));
                                    auto v29_8 = *(uint8_t*)((char*)(((v29_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x0)) >> 16)))))) + 0x1)) + ((int32_t)(x1)));
                                    auto v29_9 = *(int32_t*)((char*)(x25) + (*(uint8_t*)(((v29_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x0)) >> 16)))))) + 0x1)) << 2));
                                    auto v29_10 = ((uint32_t)(((int32_t)((((int32_t)((((uint64_t)(v29_6) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v29_3))) >> 16))))))) >> 16);
                                    auto v29_11 = (((int32_t)((((uint64_t)(*(int32_t*)((char*)(x25) + (v29_7 << 2))) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v29_5))) >> 16))));
                                    auto v29_12 = ((uint32_t)(((int32_t)((((int32_t)((((uint64_t)(v29_9) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v29_4))) >> 16))))))) >> 16);
                                    auto v29_13 = (((int32_t)((((uint64_t)(*(int32_t*)((char*)(x25) + (v29_8 << 2))) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v29_2))) >> 16))));
                                    auto v29_14 = (((int32_t)((((int32_t)(v29_12)) + ((int32_t)(v29_10))))) + ((int32_t)(((uint32_t)(((int32_t)(v29_11))) >> 16))));
                                    x1 = (int64_t)(*(int32_t*)((char*)(x25) + (v29_7 << 2)));
                                    x2 = (int64_t)(v29_9);
                                    x3 = (int64_t)(*(int32_t*)((char*)(x25) + (v29_8 << 2)));
                                    x4 = (int64_t)(v29_6);
                                    x5 = (int64_t)(((uint32_t)(((int32_t)(v29_11))) >> 16));
                                    x6 = (int64_t)(((uint32_t)(((int32_t)(v29_13))) >> 16));
                                    x7 = (int64_t)(v29_12);
                                    x22 = (int64_t)(v29_10);
                                    if (((int32_t)(v29_14)) != (-((int32_t)(x6)))) {
                                        auto v30_1 = ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + (x17 << 2))))) >> 16) & 0xff) + ((uint64_t)((((((x4 & 0xff0000) * x22) + ((x2 & 0xff0000) * x7)) + ((x1 & 0xff0000) * x5)) + ((x3 & 0xff0000) * x6))) >> 24));
                                        auto v30_2 = ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + (x17 << 2))))) >> 8) & 0xff) + ((uint64_t)((((((x4 & 0xff00) * x22) + ((x2 & 0xff00) * x7)) + ((x1 & 0xff00) * x5)) + ((x3 & 0xff00) * x6))) >> 16));
                                        auto v30_3 = ((((int32_t)(*(int32_t*)((char*)(x19) + (x17 << 2)))) & 255) + ((uint64_t)((((((x4 & 255) * x22) + ((x2 & 255) * x7)) + ((x1 & 255) * x5)) + ((x3 & 255) * x6))) >> 8));
                                        auto v30_4 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + (x17 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v30_1)))) & 0xffULL)) << 16));
                                        auto v30_5 = (((uint32_t)(((int32_t)(v30_4))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v30_2)))) & 0xffULL)) << 8));
                                        *(int32_t*)((char*)(x19) + (x17 << 2)) = ((int32_t)((((int32_t)(v30_5)) | ((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v30_3))))));
                                    }
                                    if (((int32_t)x17) < ((int32_t)x15)) goto loc_1529264;
                                }
                            }
                        }
                        loc_15293d0:
                        nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)(((int32_t)((((int32_t)x8) + 1))))))); // 0x15293d8
                        x8 = (int64_t)((((int32_t)x8) + 1));
                        x19 = (int64_t)((x19 + x10));
                    } while (s0 > ((float)((int32_t)(((int32_t)(x8))))));
                    goto loc_152b124;
                }
                auto vcall_34_1 = x0->vfunc_24();
                auto v34_2 = ((vcall_34_1 + (((int32_t)(*(int32_t*)(local_28))) << 2)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(local_28) + 0x4)))))))) << 2));
                auto call_34_3 = cos@plt(d11);
                auto call_34_4 = sin@plt(d11);
                auto vcall_34_5 = x20->vfunc_24();
                auto v34_6 = (vcall_34_5 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x48))) * ((int32_t)(((int32_t)(*(float*)(&local_44)))))))))) << 2));
                x19 = (int64_t)(v34_2);
                x25 = (int64_t)(((int32_t)((call_34_3) * 65536.0)));
                x26 = (int64_t)(((int32_t)((call_34_4) * 65536.0)));
                x27 = (int64_t)((v34_6 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40))))))) << 2)));
                x28 = (int64_t)(*(int32_t*)((char*)(x20) + 0x48));
                d10 = (double)(call_34_3);
                d11 = (double)(call_34_4);
                if (((int32_t)x23) != 0) {
                    sub_153bc90();
                    auto call_35_2 = sub_153c0b8(arg4, &local_30);
                    if (((call_35_2) & 1) == 0) goto loc_152a410;
                    nzcv = arm64_fcmp_nzcv(*(float*)(&local_4c), 0.0f); // 0x1529480
                    s0 = (float)(*(float*)(&local_4c));
                    if (s0 <= 0.0f) goto loc_152b124;
                    double fv37_1 = (d10 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
                    double fv37_2 = (d11 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
                    x8 = 0;
                    x10 = (int64_t)(((int32_t)(*(float*)(&local_44))));
                    x11 = (int64_t)((x28 << 2));
                    x13 = (int64_t)(((int32_t)((*(float*)(&local_48) + -1.0f))));
                    x14 = 0x10000;
                    x20 = 0xfffd8001;
                    d1 = (double)(((double)(farg3)));
                    d2 = (double)(((double)(farg4)));
                    d3 = (double)(fv37_1);
                    d4 = (double)(fv37_2);
                    do {
                        double fv38_1 = (d11 * ((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x10))))))) - farg4) - farg1))));
                        x16 = (int64_t)(((int32_t)((((d3 - fv38_1) + d1)) * 65536.0)));
                        d5 = (double)(((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x10))))))) - farg4) - farg1))));
                        if ((((int32_t)x25) & (1ULL << 31)) == 0) {
                            if (((int32_t)x25) == 0) goto loc_1529578;
                            x15 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x8));
                            if (((int32_t)(((int32_t)(((int32_t)x16)) >> 16))) >= ((int32_t)((((int32_t)(x15)) - 1)))) goto loc_15297d4;
                            auto v41_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x20) + 0x10000))) - ((int32_t)x16)))) + (((int32_t)x15) << 16))))) / (int32_t)(((int32_t)x25)));
                            auto v41_2 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x16))))) / (int32_t)(((int32_t)x25))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x16))))) / (int32_t)(((int32_t)x25)))))) >> 31)));
                            x1 = (int64_t)(v41_2);
                            x15 = (int64_t)(((((int32_t)(v41_1)) < ((int32_t)x13)) ? ((int32_t)(v41_1)) : ((int32_t)x13)));
                            goto loc_152959c;
                        }
                        if ((((int32_t)x16) & (1ULL << 31)) == 0) {
                            auto v43_1 = (((int32_t)((((int32_t)x20) - ((int32_t)x16)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16));
                            auto v43_2 = (((int32_t)(((int32_t)(((int32_t)(v43_1))) / (int32_t)(((int32_t)x25))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)(v43_1))) / (int32_t)(((int32_t)x25)))))) >> 31)));
                            auto v43_3 = ((((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x16))))) / (int32_t)(((int32_t)x25))))) < ((int32_t)x13)) ? ((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x16))))) / (int32_t)(((int32_t)x25))))) : ((int32_t)x13));
                            x1 = (int64_t)(v43_2);
                            x15 = (int64_t)(v43_3);
                            loc_152959c:
                            x0 = (int64_t)(((int32_t)((((d4 + (d10 * d5)) + d2)) * 65536.0)));
                            if ((((int32_t)x26) & (1ULL << 31)) == 0) {
                                if (((int32_t)x26) == 0) goto loc_152963c;
                                x17 = (int64_t)(*(int32_t*)((char*)(local_28) + 0xc));
                                if (((int32_t)(((int32_t)(((int32_t)x0)) >> 16))) >= ((int32_t)((((int32_t)(x17)) - 1)))) goto loc_15297d4;
                                auto v50_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x20) + 0x10000))) - ((int32_t)x0)))) + (((int32_t)x17) << 16))))) / (int32_t)(((int32_t)x26)));
                                auto v50_2 = ((((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x0))))) / (int32_t)(((int32_t)x26))))) > ((int32_t)x1)) ? ((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x0))))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x1));
                                x1 = (int64_t)(v50_2);
                                x15 = (int64_t)(((((int32_t)(v50_1)) < ((int32_t)x15)) ? ((int32_t)(v50_1)) : ((int32_t)x15)));
                                if (((int32_t)(x1)) <= ((int32_t)(x15))) goto loc_1529660;
                                goto loc_15297d4;
                            }
                            if ((((int32_t)x0) & (1ULL << 31)) == 0) {
                                auto v53_1 = (((int32_t)((((int32_t)x20) - ((int32_t)x0)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16));
                                auto v53_2 = ((((int32_t)(((int32_t)(((int32_t)(v53_1))) / (int32_t)(((int32_t)x26))))) > ((int32_t)x1)) ? ((int32_t)(((int32_t)(((int32_t)(v53_1))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x1));
                                auto v53_3 = ((((int32_t)(((int32_t)(((int32_t)((-((int32_t)x0))))) / (int32_t)(((int32_t)x26))))) < ((int32_t)x15)) ? ((int32_t)(((int32_t)(((int32_t)((-((int32_t)x0))))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x15));
                                x1 = (int64_t)(v53_2);
                                x15 = (int64_t)(v53_3);
                                if (((int32_t)(x1)) > ((int32_t)(x15))) {
                                } else {
                                    loc_1529660:
                                    x0 = (int64_t)((((int32_t)x0) + (((int32_t)x1) * ((int32_t)x26))));
                                    int64_t prev_x1_58 = x1;
                                    x1 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))));
                                    x16 = (int64_t)((((int32_t)x16) + (((int32_t)prev_x1_58) * ((int32_t)x25))));
                                    x17 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
                                    x18 = (int64_t)(((int32_t)(prev_x1_58)));
                                    loc_1529688:
                                    auto v60_1 = (x19 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)x0)) >> 16))) * ((int32_t)x17)))))) << 2));
                                    auto v60_2 = (((int32_t)((((int32_t)((((int32_t)x16) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)((((int32_t)x0) & 0xfffe))) | 1))));
                                    auto v60_3 = (((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x16) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x0) & 0xfffe))) | 1)))))));
                                    auto v60_4 = (((int32_t)((((int32_t)((((int32_t)x16) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x0) & 0xfffe))) | 1)))))));
                                    auto v60_5 = (((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x16) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x0) & 0xfffe))) | 1))));
                                    auto v60_6 = *(int32_t*)(((v60_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x16)) >> 16))))) << 2)) + 0x4));
                                    auto v60_7 = *(int32_t*)((char*)((v60_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x16)) >> 16))))) << 2))) + (((int64_t)((uint64_t)(x1) << 32)) >> 30));
                                    auto v60_8 = *(int32_t*)((char*)(((v60_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x16)) >> 16))))) << 2)) + 0x4)) + (((int64_t)((uint64_t)(x1) << 32)) >> 30));
                                    auto v60_9 = (((uint64_t)(*(int32_t*)((v60_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x16)) >> 16))))) << 2)))) >> 24) & 0xff);
                                    auto v60_10 = ((uint32_t)(((int32_t)((((int32_t)(v60_9)) * ((int32_t)(((uint32_t)(((int32_t)(v60_3))) >> 16))))))) >> 16);
                                    auto v60_11 = ((uint32_t)(((int32_t)((((int32_t)((((uint64_t)(v60_6) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v60_4))) >> 16))))))) >> 16);
                                    auto v60_12 = ((uint32_t)(((int32_t)((((int32_t)((((uint64_t)(v60_7) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v60_5))) >> 16))))))) >> 16);
                                    auto v60_13 = ((uint32_t)(((int32_t)((((int32_t)((((uint64_t)(v60_8) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v60_2))) >> 16))))))) >> 16);
                                    x1 = (int64_t)(v60_7);
                                    x2 = (int64_t)(v60_8);
                                    x3 = (int64_t)(v60_6);
                                    x4 = (int64_t)(v60_12);
                                    x5 = (int64_t)(*(int32_t*)((v60_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x16)) >> 16))))) << 2))));
                                    x6 = (int64_t)(v60_13);
                                    x7 = (int64_t)(v60_11);
                                    x22 = (int64_t)(v60_10);
                                    if (((int32_t)((((int32_t)((((int32_t)(x7)) + ((int32_t)(x22))))) + ((int32_t)(x4))))) != (-((int32_t)(x6)))) {
                                        auto v61_1 = ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x27) + (x18 << 2))))) >> 16) & 0xff) + ((uint64_t)((((((x5 & 0xff0000) * x22) + ((x3 & 0xff0000) * x7)) + ((x1 & 0xff0000) * x4)) + ((x2 & 0xff0000) * x6))) >> 24));
                                        auto v61_2 = ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x27) + (x18 << 2))))) >> 8) & 0xff) + ((uint64_t)((((((x5 & 0xff00) * x22) + ((x3 & 0xff00) * x7)) + ((x1 & 0xff00) * x4)) + ((x2 & 0xff00) * x6))) >> 16));
                                        auto v61_3 = ((((int32_t)(*(int32_t*)((char*)(x27) + (x18 << 2)))) & 255) + ((uint64_t)((((((x5 & 255) * x22) + ((x3 & 255) * x7)) + ((x1 & 255) * x4)) + ((x2 & 255) * x6))) >> 8));
                                        auto v61_4 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + (x18 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v61_1)))) & 0xffULL)) << 16));
                                        auto v61_5 = (((uint32_t)(((int32_t)(v61_4))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v61_2)))) & 0xffULL)) << 8));
                                        *(int32_t*)((char*)(x27) + (x18 << 2)) = ((int32_t)((((int32_t)(v61_5)) | ((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v61_3))))));
                                    }
                                    if (((int32_t)x18) < ((int32_t)x15)) goto loc_1529678;
                                }
                            }
                        }
                        loc_15297d4:
                        nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)(((int32_t)((((int32_t)x8) + 1))))))); // 0x15297dc
                        x8 = (int64_t)((((int32_t)x8) + 1));
                        x27 = (int64_t)((x27 + x11));
                    } while (s0 > ((float)((int32_t)(((int32_t)(x8))))));
                    goto loc_152b124;
                }
                sub_153bc90();
                auto call_127_2 = sub_153c0b8(arg4, &local_30);
                if (((call_127_2) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)(&local_4c), 0.0f); // 0x152a034
                    s0 = (float)(*(float*)(&local_4c));
                    if (s0 <= 0.0f) goto loc_152b124;
                    double fv129_1 = (d10 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
                    double fv129_2 = (d11 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
                    x8 = 0;
                    x10 = (int64_t)(((int32_t)(*(float*)(&local_44))));
                    x11 = (int64_t)((x28 << 2));
                    x13 = 0x10000;
                    x14 = 0xff000000;
                    x15 = (int64_t)(((int32_t)((*(float*)(&local_48) + -1.0f))));
                    x16 = 0x100;
                    x20 = 0xfffd8001;
                    d1 = (double)(((double)(farg3)));
                    d2 = (double)(((double)(farg4)));
                    d3 = (double)(fv129_1);
                    d4 = (double)(fv129_2);
                    do {
                        double fv130_1 = (d11 * ((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x10))))))) - farg4) - farg1))));
                        x2 = (int64_t)(((int32_t)((((d3 - fv130_1) + d1)) * 65536.0)));
                        d5 = (double)(((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x10))))))) - farg4) - farg1))));
                        if ((((int32_t)x25) & (1ULL << 31)) == 0) {
                            if (((int32_t)x25) == 0) goto loc_152a134;
                            x17 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x8));
                            if (((int32_t)(((int32_t)(((int32_t)x2)) >> 16))) >= ((int32_t)((((int32_t)(x17)) - 1)))) goto loc_152a3f8;
                            auto v133_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x20) + 0x10000))) - ((int32_t)x2)))) + (((int32_t)x17) << 16))))) / (int32_t)(((int32_t)x25)));
                            auto v133_2 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)x13) - ((int32_t)x2))))) / (int32_t)(((int32_t)x25))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)((((int32_t)x13) - ((int32_t)x2))))) / (int32_t)(((int32_t)x25)))))) >> 31)));
                            x3 = (int64_t)(v133_2);
                            x17 = (int64_t)(((((int32_t)(v133_1)) < ((int32_t)x15)) ? ((int32_t)(v133_1)) : ((int32_t)x15)));
                            goto loc_152a158;
                        }
                        if ((((int32_t)x2) & (1ULL << 31)) == 0) {
                            auto v135_1 = (((int32_t)((((int32_t)x20) - ((int32_t)x2)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16));
                            auto v135_2 = (((int32_t)(((int32_t)(((int32_t)(v135_1))) / (int32_t)(((int32_t)x25))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)(v135_1))) / (int32_t)(((int32_t)x25)))))) >> 31)));
                            auto v135_3 = ((((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x2))))) / (int32_t)(((int32_t)x25))))) < ((int32_t)x15)) ? ((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x2))))) / (int32_t)(((int32_t)x25))))) : ((int32_t)x15));
                            x3 = (int64_t)(v135_2);
                            x17 = (int64_t)(v135_3);
                            loc_152a158:
                            x1 = (int64_t)(((int32_t)((((d4 + (d10 * d5)) + d2)) * 65536.0)));
                            if ((((int32_t)x26) & (1ULL << 31)) == 0) {
                                if (((int32_t)x26) == 0) goto loc_152a1f8;
                                x18 = (int64_t)(*(int32_t*)((char*)(local_28) + 0xc));
                                if (((int32_t)(((int32_t)(((int32_t)x1)) >> 16))) >= ((int32_t)((((int32_t)(x18)) - 1)))) goto loc_152a3f8;
                                auto v142_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x20) + 0x10000))) - ((int32_t)x1)))) + (((int32_t)x18) << 16))))) / (int32_t)(((int32_t)x26)));
                                auto v142_2 = ((((int32_t)(((int32_t)(((int32_t)((((int32_t)x13) - ((int32_t)x1))))) / (int32_t)(((int32_t)x26))))) > ((int32_t)x3)) ? ((int32_t)(((int32_t)(((int32_t)((((int32_t)x13) - ((int32_t)x1))))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x3));
                                x3 = (int64_t)(v142_2);
                                x17 = (int64_t)(((((int32_t)(v142_1)) < ((int32_t)x17)) ? ((int32_t)(v142_1)) : ((int32_t)x17)));
                                if (((int32_t)(x3)) <= ((int32_t)(x17))) goto loc_152a21c;
                                goto loc_152a3f8;
                            }
                            if ((((int32_t)x1) & (1ULL << 31)) == 0) {
                                auto v145_1 = (((int32_t)((((int32_t)x20) - ((int32_t)x1)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16));
                                auto v145_2 = ((((int32_t)(((int32_t)(((int32_t)(v145_1))) / (int32_t)(((int32_t)x26))))) > ((int32_t)x3)) ? ((int32_t)(((int32_t)(((int32_t)(v145_1))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x3));
                                auto v145_3 = ((((int32_t)(((int32_t)(((int32_t)((-((int32_t)x1))))) / (int32_t)(((int32_t)x26))))) < ((int32_t)x17)) ? ((int32_t)(((int32_t)(((int32_t)((-((int32_t)x1))))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x17));
                                x3 = (int64_t)(v145_2);
                                x17 = (int64_t)(v145_3);
                                if (((int32_t)(x3)) > ((int32_t)(x17))) {
                                } else {
                                    loc_152a21c:
                                    x0 = (int64_t)(((int32_t)(x3)));
                                    x1 = (int64_t)((((int32_t)x1) + (((int32_t)x3) * ((int32_t)x26))));
                                    x2 = (int64_t)((((int32_t)x2) + (((int32_t)x3) * ((int32_t)x25))));
                                    x3 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))));
                                    x18 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
                                    loc_152a244:
                                    auto v152_1 = (x19 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)x1)) >> 16))) * ((int32_t)x18)))))) << 2));
                                    auto v152_2 = (((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)((((int32_t)x1) & 0xfffe))) | 1))));
                                    auto v152_3 = (((int32_t)((((int32_t)x13) - ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)x13) - ((int32_t)((((int32_t)((((int32_t)x1) & 0xfffe))) | 1)))))));
                                    auto v152_4 = (((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)x13) - ((int32_t)((((int32_t)((((int32_t)x1) & 0xfffe))) | 1)))))));
                                    auto v152_5 = (((int32_t)((((int32_t)x13) - ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x1) & 0xfffe))) | 1))));
                                    auto v152_6 = *(int32_t*)(((v152_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x2)) >> 16))))) << 2)) + 0x4));
                                    auto v152_7 = *(int32_t*)((char*)((v152_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x2)) >> 16))))) << 2))) + (((int64_t)((uint64_t)(x3) << 32)) >> 30));
                                    auto v152_8 = *(int32_t*)((char*)(((v152_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x2)) >> 16))))) << 2)) + 0x4)) + (((int64_t)((uint64_t)(x3) << 32)) >> 30));
                                    auto v152_9 = (((uint64_t)(*(int32_t*)((v152_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x2)) >> 16))))) << 2)))) >> 24) & 0xff);
                                    auto v152_10 = ((uint32_t)(((int32_t)((((int32_t)(v152_9)) * ((int32_t)(((uint32_t)(((int32_t)(v152_3))) >> 16))))))) >> 16);
                                    auto v152_11 = (((int32_t)((((uint64_t)(v152_6) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v152_4))) >> 16))));
                                    auto v152_12 = (((int32_t)((((uint64_t)(v152_7) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v152_5))) >> 16))));
                                    auto v152_13 = (((int32_t)((((uint64_t)(v152_8) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v152_2))) >> 16))));
                                    auto v152_14 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v152_11))) >> 16))) + ((int32_t)(v152_10))))) + ((int32_t)(((uint32_t)(((int32_t)(v152_12))) >> 16))));
                                    x3 = (int64_t)((((int32_t)(v152_14)) + ((int32_t)(((uint32_t)(((int32_t)(v152_13))) >> 16)))));
                                    x4 = (int64_t)(((uint32_t)(((int32_t)(v152_12))) >> 16));
                                    x5 = (int64_t)(v152_7);
                                    x6 = (int64_t)(v152_8);
                                    x7 = (int64_t)(v152_6);
                                    x22 = (int64_t)(((uint32_t)(((int32_t)(v152_13))) >> 16));
                                    x23 = (int64_t)(*(int32_t*)((v152_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x2)) >> 16))))) << 2))));
                                    x24 = (int64_t)(((uint32_t)(((int32_t)(v152_11))) >> 16));
                                    x28 = (int64_t)(v152_10);
                                    if (x3 != 0) {
                                        auto v153_1 = (((int32_t)((((int32_t)((((int32_t)x23) & 0xff0000))) * ((int32_t)x28)))) + (((int32_t)((((int32_t)x7) & 0xff0000))) * ((int32_t)x24)));
                                        auto v153_2 = (((int32_t)((((int32_t)((((int32_t)x23) & 0xff00))) * ((int32_t)x28)))) + (((int32_t)((((int32_t)x7) & 0xff00))) * ((int32_t)x24)));
                                        auto v153_3 = (((int32_t)((((int32_t)((((int32_t)x23) & 255))) * ((int32_t)x28)))) + (((int32_t)((((int32_t)x7) & 255))) * ((int32_t)x24)));
                                        auto v153_4 = (((int32_t)((((int32_t)(v153_1)) + (((int32_t)((((int32_t)x5) & 0xff0000))) * ((int32_t)x4))))) + (((int32_t)((((int32_t)x6) & 0xff0000))) * ((int32_t)x22)));
                                        auto v153_5 = (((int32_t)((((int32_t)(v153_2)) + (((int32_t)((((int32_t)x5) & 0xff00))) * ((int32_t)x4))))) + (((int32_t)((((int32_t)x6) & 0xff00))) * ((int32_t)x22)));
                                        auto v153_6 = (((int32_t)((((int32_t)(v153_3)) + (((int32_t)((((int32_t)x5) & 255))) * ((int32_t)x4))))) + (((int32_t)((((int32_t)x6) & 255))) * ((int32_t)x22)));
                                        x4 = (int64_t)((v153_6 & 0xff00));
                                        x5 = (int64_t)((v153_4 & 0xff000000));
                                        x6 = (int64_t)((v153_5 & 0xff0000));
                                        if ((uint64_t)(((int32_t)x3)) >= (uint64_t)(251)) {
                                            auto v154_1 = (((uint32_t)(0xff000000) & ~0xffffffULL) | (((uint32_t)(((int32_t)((((int32_t)((((int32_t)x5) | ((int32_t)x6)))) | ((int32_t)x4))))) >> 8) & 0xffffffULL));
                                            x3 = (int64_t)(v154_1);
                                        } else {
                                            auto v155_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + (x0 << 2)))) & 0xff0000))) * ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x27) + (x0 << 2))) >> 24))));
                                            auto v155_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + (x0 << 2)))) & 0xff00))) * ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x27) + (x0 << 2))) >> 24))));
                                            auto v155_3 = ((*(int32_t*)((char*)(x27) + (x0 << 2)) & 255) * ((uint64_t)(*(int32_t*)((char*)(x27) + (x0 << 2))) >> 24));
                                            auto v155_4 = ((x16 - ((uint64_t)(*(int32_t*)((char*)(x27) + (x0 << 2))) >> 24)) * ((int32_t)((((int32_t)x16) - ((int32_t)x3)))));
                                            auto v155_5 = (x5 + ((((uint32_t)(((int32_t)(v155_1))) >> 8) & 0xff0000) * ((int32_t)((((int32_t)x16) - ((int32_t)x3))))));
                                            auto v155_6 = (x6 + ((((uint32_t)(((int32_t)(v155_2))) >> 8) & 0xff00) * ((int32_t)((((int32_t)x16) - ((int32_t)x3))))));
                                            auto v155_7 = ((uint64_t)(v155_5) / (uint64_t)(((int32_t)((((int32_t)x16) - ((int32_t)(((uint64_t)(v155_4) >> 8))))))));
                                            auto v155_8 = ((uint64_t)(v155_6) / (uint64_t)(((int32_t)((((int32_t)x16) - ((int32_t)(((uint64_t)(v155_4) >> 8))))))));
                                            auto v155_9 = ((uint64_t)((x4 + (((uint64_t)(v155_3) >> 8) * ((int32_t)((((int32_t)x16) - ((int32_t)x3))))))) / (uint64_t)(((int32_t)((((int32_t)x16) - ((int32_t)(((uint64_t)(v155_4) >> 8))))))));
                                            auto v155_10 = (((uint32_t)(((int32_t)((((int32_t)(v155_7)) & 0xff0000)))) & ~0xffffULL) | ((uint32_t)(((int32_t)(v155_8))) & 0xffffULL));
                                            auto v155_11 = (((int32_t)((((uint32_t)(((int32_t)(v155_10))) & ~0xffULL) | ((uint32_t)(((int32_t)(v155_9))) & 0xffULL)))) | ((int32_t)((((int32_t)x14) + (((int32_t)((((int32_t)x16) - ((int32_t)(((uint64_t)(v155_4) >> 8)))))) << 24)))));
                                            x3 = (int64_t)(v155_11);
                                        }
                                        *(int32_t*)((char*)(x27) + (x0 << 2)) = ((int32_t)x3);
                                    }
                                    if (((int32_t)x0) < ((int32_t)x17)) goto loc_152a234;
                                }
                            }
                        }
                        loc_152a3f8:
                        nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)(((int32_t)((((int32_t)x8) + 1))))))); // 0x152a400
                        x8 = (int64_t)((((int32_t)x8) + 1));
                        x27 = (int64_t)((x27 + x11));
                    } while (s0 > ((float)((int32_t)(((int32_t)(x8))))));
                    goto loc_152b124;
                }
                nzcv = arm64_fcmp_nzcv(*(float*)(&local_4c), 0.0f); // 0x152acb4
                s0 = (float)(*(float*)(&local_4c));
                if (s0 > 0.0f) {
                    local_20 = (int64_t)(((int32_t)(((int32_t)(*(float*)(&local_44))))));
                    double fv222_1 = (d10 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
                    double fv222_2 = (d11 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
                    local_18 = (int64_t)((x28 << 2));
                    x8 = 0;
                    x9 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                    x14 = 0x10000;
                    x15 = 0x100;
                    x16 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + 1));
                    x17 = (int64_t)((*(int32_t*)((char*)(arg4) + 0x4) + 1));
                    x18 = (int64_t)((*(int32_t*)(arg4) + 1));
                    x20 = (int64_t)(((int32_t)((*(float*)(&local_48) + -1.0f))));
                    d1 = (double)(((double)(farg3)));
                    d2 = (double)(((double)(farg4)));
                    d3 = (double)(fv222_1);
                    d4 = (double)(fv222_2);
                    do {
                        double fv223_1 = ((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)(local_20)))))))) - farg4) - farg1)));
                        x6 = (int64_t)(((int32_t)((((d3 - (d11 * fv223_1)) + d1)) * 65536.0)));
                        d5 = (double)(fv223_1);
                        if ((((int32_t)x25) & (1ULL << 31)) == 0) {
                            if (((int32_t)x25) == 0) goto loc_152ade4;
                            x10 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x8));
                            if (((int32_t)(((int32_t)(((int32_t)x6)) >> 16))) >= ((int32_t)((((int32_t)(x10)) - 1)))) goto loc_152b10c;
                            auto v226_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x6)))) + (((int32_t)x10) << 16))))) / (int32_t)(((int32_t)x25)));
                            auto v226_2 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x6))))) / (int32_t)(((int32_t)x25))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x6))))) / (int32_t)(((int32_t)x25)))))) >> 31)));
                            auto v226_3 = ((((int32_t)(v226_1)) < ((int32_t)x20)) ? ((int32_t)(v226_1)) : ((int32_t)x20));
                            x2 = (int64_t)(v226_3);
                            x7 = (int64_t)(v226_2);
                            goto loc_152ae08;
                        }
                        if ((((int32_t)x6) & (1ULL << 31)) == 0) {
                            auto v228_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x6)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))))) / (int32_t)(((int32_t)x25)));
                            auto v228_2 = ((((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x6))))) / (int32_t)(((int32_t)x25))))) < ((int32_t)x20)) ? ((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x6))))) / (int32_t)(((int32_t)x25))))) : ((int32_t)x20));
                            x2 = (int64_t)(v228_2);
                            x7 = (int64_t)((((int32_t)(v228_1)) & (~((int32_t)(((int32_t)(v228_1))) >> 31))));
                            loc_152ae08:
                            x5 = (int64_t)(((int32_t)((((d4 + (d10 * d5)) + d2)) * 65536.0)));
                            if ((((int32_t)x26) & (1ULL << 31)) == 0) {
                                if (((int32_t)x26) == 0) goto loc_152aeb8;
                                x10 = (int64_t)(*(int32_t*)((char*)(local_28) + 0xc));
                                if (((int32_t)(((int32_t)(((int32_t)x5)) >> 16))) >= ((int32_t)((((int32_t)(x10)) - 1)))) goto loc_152b10c;
                                auto v235_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x5)))) + (((int32_t)x10) << 16))))) / (int32_t)(((int32_t)x26)));
                                auto v235_2 = ((((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x5))))) / (int32_t)(((int32_t)x26))))) > ((int32_t)x7)) ? ((int32_t)(((int32_t)(((int32_t)((((int32_t)x14) - ((int32_t)x5))))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x7));
                                x2 = (int64_t)(((((int32_t)(v235_1)) < ((int32_t)x2)) ? ((int32_t)(v235_1)) : ((int32_t)x2)));
                                x7 = (int64_t)(v235_2);
                                if (((int32_t)(x7)) <= ((int32_t)(x2))) goto loc_152aedc;
                                goto loc_152b10c;
                            }
                            if ((((int32_t)x5) & (1ULL << 31)) == 0) {
                                auto v238_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x5)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))))) / (int32_t)(((int32_t)x26)));
                                auto v238_2 = ((((int32_t)(((int32_t)(((int32_t)((-((int32_t)x5))))) / (int32_t)(((int32_t)x26))))) < ((int32_t)x2)) ? ((int32_t)(((int32_t)(((int32_t)((-((int32_t)x5))))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x2));
                                x2 = (int64_t)(v238_2);
                                x7 = (int64_t)(((((int32_t)(v238_1)) > ((int32_t)x7)) ? ((int32_t)(v238_1)) : ((int32_t)x7)));
                                if (((int32_t)(x7)) > ((int32_t)(x2))) {
                                } else {
                                    loc_152aedc:
                                    x3 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
                                    x4 = (int64_t)(((int32_t)(x7)));
                                    x5 = (int64_t)((((int32_t)x5) + (((int32_t)x7) * ((int32_t)x26))));
                                    x6 = (int64_t)((((int32_t)x6) + (((int32_t)x7) * ((int32_t)x25))));
                                    x10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))));
                                    loc_152af04:
                                    auto v245_1 = (x19 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)x5)) >> 16))) * ((int32_t)x3)))))) << 2));
                                    auto v245_2 = (((int32_t)((((int32_t)((((int32_t)x6) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)((((int32_t)x5) & 0xfffe))) | 1))));
                                    auto v245_3 = (((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x6) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x5) & 0xfffe))) | 1)))))));
                                    auto v245_4 = (((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x6) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x5) & 0xfffe))) | 1))));
                                    auto v245_5 = (((int32_t)((((int32_t)((((int32_t)x6) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)x14) - ((int32_t)((((int32_t)((((int32_t)x5) & 0xfffe))) | 1)))))));
                                    auto v245_6 = *(int32_t*)(((v245_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x6)) >> 16))))) << 2)) + 0x4));
                                    auto v245_7 = *(int32_t*)((char*)((v245_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x6)) >> 16))))) << 2))) + (((int64_t)((uint64_t)(x10) << 32)) >> 30));
                                    auto v245_8 = *(int32_t*)((char*)(((v245_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x6)) >> 16))))) << 2)) + 0x4)) + (((int64_t)((uint64_t)(x10) << 32)) >> 30));
                                    auto v245_9 = (((uint64_t)(*(int32_t*)((v245_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x6)) >> 16))))) << 2)))) >> 24) & 0xff);
                                    auto v245_10 = (((int32_t)((((uint64_t)(v245_6) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v245_5))) >> 16))));
                                    auto v245_11 = ((uint32_t)(((int32_t)((((int32_t)(v245_9)) * ((int32_t)(((uint32_t)(((int32_t)(v245_3))) >> 16))))))) >> 16);
                                    auto v245_12 = (((int32_t)((((uint64_t)(v245_7) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v245_4))) >> 16))));
                                    auto v245_13 = (((int32_t)((((uint64_t)(v245_8) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v245_2))) >> 16))));
                                    auto v245_14 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v245_10))) >> 16))) * ((int32_t)x9))))) >> 8))) + ((int32_t)(((int32_t)(((int32_t)((((int32_t)(v245_11)) * ((int32_t)x9))))) >> 8))));
                                    auto v245_15 = (((int32_t)(v245_14)) + ((int32_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v245_12))) >> 16))) * ((int32_t)x9))))) >> 8))));
                                    auto v245_16 = (((int32_t)(v245_15)) + ((int32_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v245_13))) >> 16))) * ((int32_t)x9))))) >> 8))));
                                    x1 = (int64_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v245_10))) >> 16))) * ((int32_t)x9))))) >> 8));
                                    x7 = (int64_t)(v245_16);
                                    x10 = (int64_t)(((int32_t)(((int32_t)((((int32_t)(v245_11)) * ((int32_t)x9))))) >> 8));
                                    x13 = (int64_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v245_13))) >> 16))) * ((int32_t)x9))))) >> 8));
                                    x22 = (int64_t)(v245_7);
                                    x23 = (int64_t)(v245_8);
                                    x24 = (int64_t)(v245_6);
                                    x28 = (int64_t)(*(int32_t*)((v245_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x6)) >> 16))))) << 2))));
                                    x30 = (int64_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v245_12))) >> 16))) * ((int32_t)x9))))) >> 8));
                                    if ((((int32_t)(v245_15)) + ((int32_t)(x13))) != 0) {
                                        auto v246_1 = (((int32_t)((((int32_t)((((int32_t)x28) & 0xff00))) * ((int32_t)x10)))) + (((int32_t)((((int32_t)x24) & 0xff00))) * ((int32_t)x1)));
                                        auto v246_2 = (((int32_t)((((int32_t)((((int32_t)x28) & 255))) * ((int32_t)x10)))) + (((int32_t)((((int32_t)x24) & 255))) * ((int32_t)x1)));
                                        auto v246_3 = ((((x28 & 0xff0000) * ((int32_t)(x10))) + ((x24 & 0xff0000) * ((int32_t)(x1)))) + ((x22 & 0xff0000) * ((int32_t)(x30))));
                                        auto v246_4 = (((int32_t)((((int32_t)(v246_1)) + (((int32_t)((((int32_t)x22) & 0xff00))) * ((int32_t)x30))))) + (((int32_t)((((int32_t)x23) & 0xff00))) * ((int32_t)x13)));
                                        auto v246_5 = (((int32_t)((((int32_t)(v246_2)) + (((int32_t)((((int32_t)x22) & 255))) * ((int32_t)x30))))) + (((int32_t)((((int32_t)x23) & 255))) * ((int32_t)x13)));
                                        auto v246_6 = ((((int32_t)(((uint64_t)((v246_3 + ((x23 & 0xff0000) * ((int32_t)(x13))))) >> 8))) * ((int32_t)x18)) & 0xff000000);
                                        x1 = (int64_t)(v246_6);
                                        x10 = (int64_t)(((((int32_t)((((int32_t)(v246_4)) & 0xff0000))) * ((int32_t)x17)) & 0xff000000));
                                        x13 = (int64_t)(((((int32_t)((((int32_t)(v246_5)) & 0xff00))) * ((int32_t)x16)) & 0xff0000));
                                        if (((int32_t)x7) >= 251) {
                                            auto v247_1 = (((int32_t)((((int32_t)(((uint64_t)(x10) >> 16))) | ((uint32_t)(((int32_t)x1)) >> 8)))) | ((int32_t)(((uint64_t)(x13) >> 16))));
                                            x10 = (int64_t)((((int32_t)(v247_1)) | 0xff000000));
                                        } else {
                                            auto v248_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + (x4 << 2)))) & 0xff0000))) * ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x27) + (x4 << 2))) >> 24))));
                                            auto v248_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + (x4 << 2)))) & 0xff00))) * ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x27) + (x4 << 2))) >> 24))));
                                            auto v248_3 = ((*(int32_t*)((char*)(x27) + (x4 << 2)) & 255) * ((uint64_t)(*(int32_t*)((char*)(x27) + (x4 << 2))) >> 24));
                                            auto v248_4 = (((int32_t)((((int32_t)x15) - ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x27) + (x4 << 2))) >> 24)))))) * ((int32_t)((((int32_t)x15) - ((int32_t)x7)))));
                                            auto v248_5 = (x1 + ((((uint32_t)(((int32_t)(v248_1))) >> 8) & 0xff0000) * ((int32_t)((((int32_t)x15) - ((int32_t)x7))))));
                                            auto v248_6 = (((((uint32_t)(((int32_t)(v248_2))) >> 8) & 0xff00) * ((int32_t)((((int32_t)x15) - ((int32_t)x7))))) + ((uint64_t)(x10) >> 8));
                                            auto v248_7 = (((int32_t)(((uint64_t)(v248_5) / (uint64_t)(((int32_t)((((int32_t)x15) - ((int32_t)(((int32_t)(v248_4))) >> 8)))))))) & 0xff0000);
                                            auto v248_8 = ((uint64_t)(((((uint64_t)(v248_3) >> 8) * ((int32_t)((((int32_t)x15) - ((int32_t)x7))))) + ((uint64_t)(x13) >> 8))) / (uint64_t)(((int32_t)((((int32_t)x15) - ((int32_t)(((int32_t)(v248_4))) >> 8))))));
                                            auto v248_9 = (((uint32_t)(((int32_t)(v248_7))) & ~0xffffULL) | ((uint32_t)(((int32_t)(((uint64_t)(v248_6) / (uint64_t)(((int32_t)((((int32_t)x15) - ((int32_t)(((int32_t)(v248_4))) >> 8))))))))) & 0xffffULL));
                                            auto v248_10 = (((int32_t)((((uint32_t)(((int32_t)(v248_9))) & ~0xffULL) | ((uint32_t)(((int32_t)(v248_8))) & 0xffULL)))) | ((int32_t)((0xff000000 + (((int32_t)((((int32_t)x15) - ((int32_t)(((int32_t)(v248_4))) >> 8)))) << 24)))));
                                            x10 = (int64_t)(v248_10);
                                        }
                                        *(int32_t*)((char*)(x27) + (x4 << 2)) = ((int32_t)x10);
                                    }
                                    if (((int32_t)x4) < ((int32_t)x2)) goto loc_152aef4;
                                }
                            }
                        }
                        loc_152b10c:
                        nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)(((int32_t)((((int32_t)x8) + 1))))))); // 0x152b118
                        x8 = (int64_t)((((int32_t)x8) + 1));
                        x27 = (int64_t)((x27 + local_18));
                    } while (s0 > ((float)((int32_t)(((int32_t)(x8))))));
                }
                loc_152b124:
                auto vcall_252_1 = local_8->vfunc_17();
                x0 = (int64_t)(vcall_252_1);
            }
        }
        return x0;
        loc_1529154:
        if ((((int32_t)x0) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))) - 0x10000))) > ((int32_t)x0)) {
                x1 = 0;
                x15 = (int64_t)(((int32_t)x13));
                goto loc_1529178;
            }
        }
        goto loc_15293d0;
        loc_1529228:
        if ((((int32_t)x18) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))) - 0x10000))) > ((int32_t)x18)) {
                if (((int32_t)x1) > ((int32_t)x15)) goto loc_15293d0;
                goto loc_152924c;
            }
        }
        goto loc_15293d0;
        loc_1529264: // loop header
        x0 = (int64_t)((((int32_t)x0) + ((int32_t)x27)));
        x1 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        x17 = (int64_t)((x17 + 1));
        x18 = (int64_t)((((int32_t)x18) + ((int32_t)x28)));
        goto loc_1529274;
        loc_1529578:
        if ((((int32_t)x16) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))) - 0x10000))) > ((int32_t)x16)) {
                x1 = 0;
                x15 = (int64_t)(((int32_t)x13));
                goto loc_152959c;
            }
        }
        goto loc_15297d4;
        loc_152963c:
        if ((((int32_t)x0) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))) - 0x10000))) > ((int32_t)x0)) {
                if (((int32_t)x1) > ((int32_t)x15)) goto loc_15297d4;
                goto loc_1529660;
            }
        }
        goto loc_15297d4;
        loc_1529678: // loop header
        x0 = (int64_t)((((int32_t)x0) + ((int32_t)x26)));
        x1 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        x16 = (int64_t)((((int32_t)x16) + ((int32_t)x25)));
        x18 = (int64_t)((x18 + 1));
        goto loc_1529688;
        loc_15297ec:
        sub_153bc90();
        auto call_65_2 = sub_153c0b8(arg4, &local_30);
        if (((call_65_2) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_4c), 0.0f); // 0x1529804
            s0 = (float)(*(float*)(&local_4c));
            if (s0 <= 0.0f) goto loc_152b124;
            double fv67_1 = (d10 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
            double fv67_2 = (d11 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
            x8 = 0;
            x10 = (int64_t)((x20 << 2));
            x12 = 0x10000;
            x14 = (int64_t)(((int32_t)(*(float*)(&local_44))));
            x15 = (int64_t)(((int32_t)((*(float*)(&local_48) + -1.0f))));
            x16 = 0x100;
            x20 = 0xfffd8001;
            d1 = (double)(((double)(farg3)));
            d2 = (double)(((double)(farg4)));
            d3 = (double)(fv67_1);
            d4 = (double)(fv67_2);
            do {
                double fv68_1 = (d11 * ((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x14))))))) - farg4) - farg1))));
                x2 = (int64_t)(((int32_t)((((d3 - fv68_1) + d1)) * 65536.0)));
                d5 = (double)(((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x14))))))) - farg4) - farg1))));
                if ((((int32_t)x27) & (1ULL << 31)) == 0) {
                    if (((int32_t)x27) == 0) goto loc_1529904;
                    x17 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x8));
                    if (((int32_t)(((int32_t)(((int32_t)x2)) >> 16))) >= ((int32_t)((((int32_t)(x17)) - 1)))) goto loc_1529bdc;
                    auto v71_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x20) + 0x10000))) - ((int32_t)x2)))) + (((int32_t)x17) << 16))))) / (int32_t)(((int32_t)x27)));
                    auto v71_2 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)x12) - ((int32_t)x2))))) / (int32_t)(((int32_t)x27))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)((((int32_t)x12) - ((int32_t)x2))))) / (int32_t)(((int32_t)x27)))))) >> 31)));
                    x3 = (int64_t)(v71_2);
                    x17 = (int64_t)(((((int32_t)(v71_1)) < ((int32_t)x15)) ? ((int32_t)(v71_1)) : ((int32_t)x15)));
                    goto loc_1529928;
                }
                if ((((int32_t)x2) & (1ULL << 31)) == 0) {
                    auto v73_1 = (((int32_t)((((int32_t)x20) - ((int32_t)x2)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16));
                    auto v73_2 = (((int32_t)(((int32_t)(((int32_t)(v73_1))) / (int32_t)(((int32_t)x27))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)(v73_1))) / (int32_t)(((int32_t)x27)))))) >> 31)));
                    auto v73_3 = ((((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x2))))) / (int32_t)(((int32_t)x27))))) < ((int32_t)x15)) ? ((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x2))))) / (int32_t)(((int32_t)x27))))) : ((int32_t)x15));
                    x3 = (int64_t)(v73_2);
                    x17 = (int64_t)(v73_3);
                    loc_1529928:
                    x1 = (int64_t)(((int32_t)((((d4 + (d10 * d5)) + d2)) * 65536.0)));
                    if ((((int32_t)x28) & (1ULL << 31)) == 0) {
                        if (((int32_t)x28) == 0) goto loc_15299c8;
                        x18 = (int64_t)(*(int32_t*)((char*)(local_28) + 0xc));
                        if (((int32_t)(((int32_t)(((int32_t)x1)) >> 16))) >= ((int32_t)((((int32_t)(x18)) - 1)))) goto loc_1529bdc;
                        auto v80_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x20) + 0x10000))) - ((int32_t)x1)))) + (((int32_t)x18) << 16))))) / (int32_t)(((int32_t)x28)));
                        auto v80_2 = ((((int32_t)(((int32_t)(((int32_t)((((int32_t)x12) - ((int32_t)x1))))) / (int32_t)(((int32_t)x28))))) > ((int32_t)x3)) ? ((int32_t)(((int32_t)(((int32_t)((((int32_t)x12) - ((int32_t)x1))))) / (int32_t)(((int32_t)x28))))) : ((int32_t)x3));
                        x3 = (int64_t)(v80_2);
                        x17 = (int64_t)(((((int32_t)(v80_1)) < ((int32_t)x17)) ? ((int32_t)(v80_1)) : ((int32_t)x17)));
                        if (((int32_t)(x3)) <= ((int32_t)(x17))) goto loc_15299ec;
                        goto loc_1529bdc;
                    }
                    if ((((int32_t)x1) & (1ULL << 31)) == 0) {
                        auto v83_1 = (((int32_t)((((int32_t)x20) - ((int32_t)x1)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16));
                        auto v83_2 = ((((int32_t)(((int32_t)(((int32_t)(v83_1))) / (int32_t)(((int32_t)x28))))) > ((int32_t)x3)) ? ((int32_t)(((int32_t)(((int32_t)(v83_1))) / (int32_t)(((int32_t)x28))))) : ((int32_t)x3));
                        auto v83_3 = ((((int32_t)(((int32_t)(((int32_t)((-((int32_t)x1))))) / (int32_t)(((int32_t)x28))))) < ((int32_t)x17)) ? ((int32_t)(((int32_t)(((int32_t)((-((int32_t)x1))))) / (int32_t)(((int32_t)x28))))) : ((int32_t)x17));
                        x3 = (int64_t)(v83_2);
                        x17 = (int64_t)(v83_3);
                        if (((int32_t)(x3)) > ((int32_t)(x17))) {
                        } else {
                            loc_15299ec:
                            x0 = (int64_t)(((int32_t)(x3)));
                            x1 = (int64_t)((((int32_t)x1) + (((int32_t)x3) * ((int32_t)x28))));
                            x2 = (int64_t)((((int32_t)x2) + (((int32_t)x3) * ((int32_t)x27))));
                            x3 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))));
                            x18 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
                            loc_1529a14:
                            auto v90_1 = (x26 + ((int64_t)(int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)x1)) >> 16))) * ((int32_t)x18)))))));
                            auto v90_2 = (((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)((((int32_t)x1) & 0xfffe))) | 1))));
                            auto v90_3 = (((int32_t)((((int32_t)x12) - ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)x12) - ((int32_t)((((int32_t)((((int32_t)x1) & 0xfffe))) | 1)))))));
                            auto v90_4 = (((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)x12) - ((int32_t)((((int32_t)((((int32_t)x1) & 0xfffe))) | 1)))))));
                            auto v90_5 = (((int32_t)((((int32_t)x12) - ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x1) & 0xfffe))) | 1))));
                            auto v90_6 = *(int32_t*)((char*)(x25) + (*(uint8_t*)((v90_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x2)) >> 16))))))) << 2));
                            auto v90_7 = *(uint8_t*)((char*)((v90_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x2)) >> 16))))))) + ((int32_t)(x3)));
                            auto v90_8 = *(uint8_t*)((char*)(((v90_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x2)) >> 16)))))) + 0x1)) + ((int32_t)(x3)));
                            auto v90_9 = *(int32_t*)((char*)(x25) + (*(uint8_t*)(((v90_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x2)) >> 16)))))) + 0x1)) << 2));
                            auto v90_10 = ((uint32_t)(((int32_t)((((int32_t)((((uint64_t)(v90_6) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v90_3))) >> 16))))))) >> 16);
                            auto v90_11 = (((int32_t)((((uint64_t)(*(int32_t*)((char*)(x25) + (v90_7 << 2))) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v90_5))) >> 16))));
                            auto v90_12 = ((uint32_t)(((int32_t)((((int32_t)((((uint64_t)(v90_9) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v90_4))) >> 16))))))) >> 16);
                            auto v90_13 = (((int32_t)((((uint64_t)(*(int32_t*)((char*)(x25) + (v90_8 << 2))) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v90_2))) >> 16))));
                            auto v90_14 = (((int32_t)((((int32_t)(v90_12)) + ((int32_t)(v90_10))))) + ((int32_t)(((uint32_t)(((int32_t)(v90_11))) >> 16))));
                            x3 = (int64_t)((((int32_t)(v90_14)) + ((int32_t)(((uint32_t)(((int32_t)(v90_13))) >> 16)))));
                            x4 = (int64_t)(*(int32_t*)((char*)(x25) + (v90_7 << 2)));
                            x5 = (int64_t)(((uint32_t)(((int32_t)(v90_11))) >> 16));
                            x6 = (int64_t)(v90_9);
                            x7 = (int64_t)(*(int32_t*)((char*)(x25) + (v90_8 << 2)));
                            x22 = (int64_t)(((uint32_t)(((int32_t)(v90_13))) >> 16));
                            x23 = (int64_t)(v90_6);
                            x24 = (int64_t)(v90_12);
                            x30 = (int64_t)(v90_10);
                            if (x3 != 0) {
                                auto v91_1 = (((int32_t)((((int32_t)((((int32_t)x23) & 0xff0000))) * ((int32_t)x30)))) + (((int32_t)((((int32_t)x6) & 0xff0000))) * ((int32_t)x24)));
                                auto v91_2 = (((int32_t)((((int32_t)((((int32_t)x23) & 0xff00))) * ((int32_t)x30)))) + (((int32_t)((((int32_t)x6) & 0xff00))) * ((int32_t)x24)));
                                auto v91_3 = (((int32_t)((((int32_t)((((int32_t)x23) & 255))) * ((int32_t)x30)))) + (((int32_t)((((int32_t)x6) & 255))) * ((int32_t)x24)));
                                auto v91_4 = (((int32_t)((((int32_t)(v91_1)) + (((int32_t)((((int32_t)x4) & 0xff0000))) * ((int32_t)x5))))) + (((int32_t)((((int32_t)x7) & 0xff0000))) * ((int32_t)x22)));
                                auto v91_5 = (((int32_t)((((int32_t)(v91_2)) + (((int32_t)((((int32_t)x4) & 0xff00))) * ((int32_t)x5))))) + (((int32_t)((((int32_t)x7) & 0xff00))) * ((int32_t)x22)));
                                auto v91_6 = (((int32_t)((((int32_t)(v91_3)) + (((int32_t)((((int32_t)x4) & 255))) * ((int32_t)x5))))) + (((int32_t)((((int32_t)x7) & 255))) * ((int32_t)x22)));
                                x4 = (int64_t)((v91_6 & 0xff00));
                                x5 = (int64_t)((v91_4 & 0xff000000));
                                x6 = (int64_t)((v91_5 & 0xff0000));
                                if ((uint64_t)(((int32_t)x3)) >= (uint64_t)(251)) {
                                    auto v92_1 = (((uint32_t)(0xff000000) & ~0xffffffULL) | (((uint32_t)(((int32_t)((((int32_t)((((int32_t)x5) | ((int32_t)x6)))) | ((int32_t)x4))))) >> 8) & 0xffffffULL));
                                    x3 = (int64_t)(v92_1);
                                } else {
                                    auto v93_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2)))) & 0xff0000))) * ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x19) + (x0 << 2))) >> 24))));
                                    auto v93_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2)))) & 0xff00))) * ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x19) + (x0 << 2))) >> 24))));
                                    auto v93_3 = ((*(int32_t*)((char*)(x19) + (x0 << 2)) & 255) * ((uint64_t)(*(int32_t*)((char*)(x19) + (x0 << 2))) >> 24));
                                    auto v93_4 = ((x16 - ((uint64_t)(*(int32_t*)((char*)(x19) + (x0 << 2))) >> 24)) * ((int32_t)((((int32_t)x16) - ((int32_t)x3)))));
                                    auto v93_5 = (x5 + ((((uint32_t)(((int32_t)(v93_1))) >> 8) & 0xff0000) * ((int32_t)((((int32_t)x16) - ((int32_t)x3))))));
                                    auto v93_6 = (x6 + ((((uint32_t)(((int32_t)(v93_2))) >> 8) & 0xff00) * ((int32_t)((((int32_t)x16) - ((int32_t)x3))))));
                                    auto v93_7 = (((int32_t)(((uint64_t)(v93_5) / (uint64_t)(((int32_t)((((int32_t)x16) - ((int32_t)(((uint64_t)(v93_4) >> 8)))))))))) & 0xff0000);
                                    auto v93_8 = ((uint64_t)((x4 + (((uint64_t)(v93_3) >> 8) * ((int32_t)((((int32_t)x16) - ((int32_t)x3))))))) / (uint64_t)(((int32_t)((((int32_t)x16) - ((int32_t)(((uint64_t)(v93_4) >> 8))))))));
                                    auto v93_9 = (((uint32_t)(((int32_t)(v93_7))) & ~0xffffULL) | ((uint32_t)(((int32_t)(((uint64_t)(v93_6) / (uint64_t)(((int32_t)((((int32_t)x16) - ((int32_t)(((uint64_t)(v93_4) >> 8))))))))))) & 0xffffULL));
                                    auto v93_10 = (((int32_t)((((uint32_t)(((int32_t)(v93_9))) & ~0xffULL) | ((uint32_t)(((int32_t)(v93_8))) & 0xffULL)))) | ((int32_t)((0xff000000 + (((int32_t)((((int32_t)x16) - ((int32_t)(((uint64_t)(v93_4) >> 8)))))) << 24)))));
                                    x3 = (int64_t)(v93_10);
                                }
                                *(int32_t*)((char*)(x19) + (x0 << 2)) = ((int32_t)x3);
                            }
                            if (((int32_t)x0) < ((int32_t)x17)) goto loc_1529a04;
                        }
                    }
                }
                loc_1529bdc:
                nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)(((int32_t)((((int32_t)x8) + 1))))))); // 0x1529be4
                x8 = (int64_t)((((int32_t)x8) + 1));
                x19 = (int64_t)((x19 + x10));
            } while (s0 > ((float)((int32_t)(((int32_t)(x8))))));
            goto loc_152b124;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4c), 0.0f); // 0x152a828
        s0 = (float)(*(float*)(&local_4c));
        if (s0 > 0.0f) {
            local_18 = (int64_t)(((int32_t)(((int32_t)(*(float*)(&local_44))))));
            double fv190_1 = (d10 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
            double fv190_2 = (d11 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
            local_20 = (int64_t)((x20 << 2));
            local_4 = (int64_t)(((int32_t)(((int32_t)((*(float*)(&local_48) + -1.0f))))));
            x8 = 0;
            x9 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
            x13 = 0x10000;
            x14 = 0x100;
            x15 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + 1));
            x16 = (int64_t)((*(int32_t*)((char*)(arg4) + 0x4) + 1));
            x17 = (int64_t)((*(int32_t*)(arg4) + 1));
            d1 = (double)(((double)(farg3)));
            d2 = (double)(((double)(farg4)));
            d3 = (double)(fv190_1);
            d4 = (double)(fv190_2);
            do {
                double fv191_1 = ((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)(local_18)))))))) - farg4) - farg1)));
                x6 = (int64_t)(((int32_t)((((d3 - (d11 * fv191_1)) + d1)) * 65536.0)));
                d5 = (double)(fv191_1);
                if ((((int32_t)x27) & (1ULL << 31)) == 0) {
                    if (((int32_t)x27) == 0) goto loc_152a95c;
                    x10 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x8));
                    if (((int32_t)(((int32_t)(((int32_t)x6)) >> 16))) >= ((int32_t)((((int32_t)(x10)) - 1)))) goto loc_152ac94;
                    auto v194_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x6)))) + (((int32_t)x10) << 16))))) / (int32_t)(((int32_t)x27)));
                    auto v194_2 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)x13) - ((int32_t)x6))))) / (int32_t)(((int32_t)x27))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)((((int32_t)x13) - ((int32_t)x6))))) / (int32_t)(((int32_t)x27)))))) >> 31)));
                    x2 = (int64_t)(((((int32_t)(v194_1)) < ((int32_t)(local_4))) ? ((int32_t)(v194_1)) : ((int32_t)(local_4))));
                    x7 = (int64_t)(v194_2);
                    goto loc_152a980;
                }
                if ((((int32_t)x6) & (1ULL << 31)) == 0) {
                    auto v196_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x6)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))))) / (int32_t)(((int32_t)x27)));
                    auto v196_2 = ((((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x6))))) / (int32_t)(((int32_t)x27))))) < ((int32_t)(local_4))) ? ((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x6))))) / (int32_t)(((int32_t)x27))))) : ((int32_t)(local_4)));
                    x2 = (int64_t)(v196_2);
                    x7 = (int64_t)((((int32_t)(v196_1)) & (~((int32_t)(((int32_t)(v196_1))) >> 31))));
                    loc_152a980:
                    x5 = (int64_t)(((int32_t)((((d4 + (d10 * d5)) + d2)) * 65536.0)));
                    if ((((int32_t)x28) & (1ULL << 31)) == 0) {
                        if (((int32_t)x28) == 0) goto loc_152aa30;
                        x10 = (int64_t)(*(int32_t*)((char*)(local_28) + 0xc));
                        if (((int32_t)(((int32_t)(((int32_t)x5)) >> 16))) >= ((int32_t)((((int32_t)(x10)) - 1)))) goto loc_152ac94;
                        auto v203_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x5)))) + (((int32_t)x10) << 16))))) / (int32_t)(((int32_t)x28)));
                        auto v203_2 = ((((int32_t)(((int32_t)(((int32_t)((((int32_t)x13) - ((int32_t)x5))))) / (int32_t)(((int32_t)x28))))) > ((int32_t)x7)) ? ((int32_t)(((int32_t)(((int32_t)((((int32_t)x13) - ((int32_t)x5))))) / (int32_t)(((int32_t)x28))))) : ((int32_t)x7));
                        x2 = (int64_t)(((((int32_t)(v203_1)) < ((int32_t)x2)) ? ((int32_t)(v203_1)) : ((int32_t)x2)));
                        x7 = (int64_t)(v203_2);
                        if (((int32_t)(x7)) <= ((int32_t)(x2))) goto loc_152aa54;
                        goto loc_152ac94;
                    }
                    if ((((int32_t)x5) & (1ULL << 31)) == 0) {
                        auto v206_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x5)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))))) / (int32_t)(((int32_t)x28)));
                        auto v206_2 = ((((int32_t)(((int32_t)(((int32_t)((-((int32_t)x5))))) / (int32_t)(((int32_t)x28))))) < ((int32_t)x2)) ? ((int32_t)(((int32_t)(((int32_t)((-((int32_t)x5))))) / (int32_t)(((int32_t)x28))))) : ((int32_t)x2));
                        x2 = (int64_t)(v206_2);
                        x7 = (int64_t)(((((int32_t)(v206_1)) > ((int32_t)x7)) ? ((int32_t)(v206_1)) : ((int32_t)x7)));
                        if (((int32_t)(x7)) > ((int32_t)(x2))) {
                        } else {
                            loc_152aa54:
                            x3 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
                            x4 = (int64_t)(((int32_t)(x7)));
                            x5 = (int64_t)((((int32_t)x5) + (((int32_t)x7) * ((int32_t)x28))));
                            x6 = (int64_t)((((int32_t)x6) + (((int32_t)x7) * ((int32_t)x27))));
                            x10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))));
                            loc_152aa7c:
                            auto v213_1 = (x26 + ((int64_t)(int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)x5)) >> 16))) * ((int32_t)x3)))))));
                            auto v213_2 = (((int32_t)((((int32_t)((((int32_t)x6) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)((((int32_t)x5) & 0xfffe))) | 1))));
                            auto v213_3 = (((int32_t)((((int32_t)x13) - ((int32_t)((((int32_t)((((int32_t)x6) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)x13) - ((int32_t)((((int32_t)((((int32_t)x5) & 0xfffe))) | 1)))))));
                            auto v213_4 = (((int32_t)((((int32_t)((((int32_t)x6) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)x13) - ((int32_t)((((int32_t)((((int32_t)x5) & 0xfffe))) | 1)))))));
                            auto v213_5 = (((int32_t)((((int32_t)x13) - ((int32_t)((((int32_t)((((int32_t)x6) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x5) & 0xfffe))) | 1))));
                            auto v213_6 = *(int32_t*)((char*)(x25) + (*(uint8_t*)((v213_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x6)) >> 16))))))) << 2));
                            auto v213_7 = *(uint8_t*)((char*)((v213_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x6)) >> 16))))))) + ((int32_t)(x10)));
                            auto v213_8 = *(uint8_t*)((char*)(((v213_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x6)) >> 16)))))) + 0x1)) + ((int32_t)(x10)));
                            auto v213_9 = *(int32_t*)((char*)(x25) + (*(uint8_t*)(((v213_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x6)) >> 16)))))) + 0x1)) << 2));
                            auto v213_10 = (((int32_t)((((uint64_t)(v213_6) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v213_3))) >> 16))));
                            auto v213_11 = (((int32_t)((((uint64_t)(v213_9) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v213_4))) >> 16))));
                            auto v213_12 = (((int32_t)((((uint64_t)(*(int32_t*)((char*)(x25) + (v213_7 << 2))) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v213_5))) >> 16))));
                            auto v213_13 = (((int32_t)((((uint64_t)(*(int32_t*)((char*)(x25) + (v213_8 << 2))) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v213_2))) >> 16))));
                            auto v213_14 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v213_11))) >> 16))) * ((int32_t)x9))))) >> 8))) + ((int32_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v213_10))) >> 16))) * ((int32_t)x9))))) >> 8))));
                            auto v213_15 = (((int32_t)(v213_14)) + ((int32_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v213_12))) >> 16))) * ((int32_t)x9))))) >> 8))));
                            auto v213_16 = (((int32_t)(v213_15)) + ((int32_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v213_13))) >> 16))) * ((int32_t)x9))))) >> 8))));
                            x0 = (int64_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v213_11))) >> 16))) * ((int32_t)x9))))) >> 8));
                            x1 = (int64_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v213_10))) >> 16))) * ((int32_t)x9))))) >> 8));
                            x7 = (int64_t)(v213_16);
                            x10 = (int64_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v213_13))) >> 16))) * ((int32_t)x9))))) >> 8));
                            x12 = (int64_t)(((int32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v213_12))) >> 16))) * ((int32_t)x9))))) >> 8));
                            x22 = (int64_t)(*(int32_t*)((char*)(x25) + (v213_7 << 2)));
                            x23 = (int64_t)(v213_9);
                            x24 = (int64_t)(*(int32_t*)((char*)(x25) + (v213_8 << 2)));
                            x30 = (int64_t)(v213_6);
                            if ((((int32_t)(v213_15)) + ((int32_t)(x10))) != 0) {
                                auto v214_1 = (((int32_t)((((int32_t)((((int32_t)x30) & 0xff00))) * ((int32_t)x1)))) + (((int32_t)((((int32_t)x23) & 0xff00))) * ((int32_t)x0)));
                                auto v214_2 = (((int32_t)((((int32_t)((((int32_t)x30) & 255))) * ((int32_t)x1)))) + (((int32_t)((((int32_t)x23) & 255))) * ((int32_t)x0)));
                                auto v214_3 = ((((x30 & 0xff0000) * ((int32_t)(x1))) + ((x23 & 0xff0000) * ((int32_t)(x0)))) + ((x22 & 0xff0000) * ((int32_t)(x12))));
                                auto v214_4 = (((int32_t)((((int32_t)(v214_1)) + (((int32_t)((((int32_t)x22) & 0xff00))) * ((int32_t)x12))))) + (((int32_t)((((int32_t)x24) & 0xff00))) * ((int32_t)x10)));
                                auto v214_5 = (((int32_t)((((int32_t)(v214_2)) + (((int32_t)((((int32_t)x22) & 255))) * ((int32_t)x12))))) + (((int32_t)((((int32_t)x24) & 255))) * ((int32_t)x10)));
                                auto v214_6 = ((((int32_t)(((uint64_t)((v214_3 + ((x24 & 0xff0000) * ((int32_t)(x10))))) >> 8))) * ((int32_t)x17)) & 0xff000000);
                                x0 = (int64_t)(v214_6);
                                x10 = (int64_t)(((((int32_t)((((int32_t)(v214_4)) & 0xff0000))) * ((int32_t)x16)) & 0xff000000));
                                x12 = (int64_t)(((((int32_t)((((int32_t)(v214_5)) & 0xff00))) * ((int32_t)x15)) & 0xff0000));
                                if (((int32_t)x7) >= 251) {
                                    auto v215_1 = (((int32_t)((((int32_t)(((uint64_t)(x10) >> 16))) | ((uint32_t)(((int32_t)x0)) >> 8)))) | ((int32_t)(((uint64_t)(x12) >> 16))));
                                    x10 = (int64_t)((((int32_t)(v215_1)) | 0xff000000));
                                } else {
                                    auto v216_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + (x4 << 2)))) & 0xff0000))) * ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x19) + (x4 << 2))) >> 24))));
                                    auto v216_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + (x4 << 2)))) & 0xff00))) * ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x19) + (x4 << 2))) >> 24))));
                                    auto v216_3 = ((*(int32_t*)((char*)(x19) + (x4 << 2)) & 255) * ((uint64_t)(*(int32_t*)((char*)(x19) + (x4 << 2))) >> 24));
                                    auto v216_4 = (((int32_t)((((int32_t)x14) - ((int32_t)(((uint64_t)(*(int32_t*)((char*)(x19) + (x4 << 2))) >> 24)))))) * ((int32_t)((((int32_t)x14) - ((int32_t)x7)))));
                                    auto v216_5 = (x0 + ((((uint32_t)(((int32_t)(v216_1))) >> 8) & 0xff0000) * ((int32_t)((((int32_t)x14) - ((int32_t)x7))))));
                                    auto v216_6 = (((((uint32_t)(((int32_t)(v216_2))) >> 8) & 0xff00) * ((int32_t)((((int32_t)x14) - ((int32_t)x7))))) + ((uint64_t)(x10) >> 8));
                                    auto v216_7 = (((int32_t)(((uint64_t)(v216_5) / (uint64_t)(((int32_t)((((int32_t)x14) - ((int32_t)(((int32_t)(v216_4))) >> 8)))))))) & 0xff0000);
                                    auto v216_8 = ((uint64_t)(((((uint64_t)(v216_3) >> 8) * ((int32_t)((((int32_t)x14) - ((int32_t)x7))))) + ((uint64_t)(x12) >> 8))) / (uint64_t)(((int32_t)((((int32_t)x14) - ((int32_t)(((int32_t)(v216_4))) >> 8))))));
                                    auto v216_9 = (((uint32_t)(((int32_t)(v216_7))) & ~0xffffULL) | ((uint32_t)(((int32_t)(((uint64_t)(v216_6) / (uint64_t)(((int32_t)((((int32_t)x14) - ((int32_t)(((int32_t)(v216_4))) >> 8))))))))) & 0xffffULL));
                                    auto v216_10 = (((int32_t)((((uint32_t)(((int32_t)(v216_9))) & ~0xffULL) | ((uint32_t)(((int32_t)(v216_8))) & 0xffULL)))) | ((int32_t)((0xff000000 + (((int32_t)((((int32_t)x14) - ((int32_t)(((int32_t)(v216_4))) >> 8)))) << 24)))));
                                    x10 = (int64_t)(v216_10);
                                }
                                *(int32_t*)((char*)(x19) + (x4 << 2)) = ((int32_t)x10);
                            }
                            if (((int32_t)x4) < ((int32_t)x2)) goto loc_152aa6c;
                        }
                    }
                }
                loc_152ac94:
                nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)(((int32_t)((((int32_t)x8) + 1))))))); // 0x152aca0
                x8 = (int64_t)((((int32_t)x8) + 1));
                x19 = (int64_t)((x19 + local_20));
            } while (s0 > ((float)((int32_t)(((int32_t)(x8))))));
        }
        goto loc_152b124;
        loc_1529904:
        if ((((int32_t)x2) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))) - 0x10000))) > ((int32_t)x2)) {
                x3 = 0;
                x17 = (int64_t)(((int32_t)x15));
                goto loc_1529928;
            }
        }
        goto loc_1529bdc;
        loc_15299c8:
        if ((((int32_t)x1) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))) - 0x10000))) > ((int32_t)x1)) {
                if (((int32_t)x3) > ((int32_t)x17)) goto loc_1529bdc;
                goto loc_15299ec;
            }
        }
        goto loc_1529bdc;
        loc_1529a04: // loop header
        x0 = (int64_t)((x0 + 1));
        x1 = (int64_t)((((int32_t)x1) + ((int32_t)x28)));
        x2 = (int64_t)((((int32_t)x2) + ((int32_t)x27)));
        x3 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        goto loc_1529a14;
        loc_1529bf4:
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4c), 0.0f); // 0x1529bf8
        s0 = (float)(*(float*)(&local_4c));
        if (s0 > 0.0f) {
            local_20 = (int64_t)((x20 << 2));
            auto v99_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
            auto v99_2 = (((int32_t)(((uint64_t)(v99_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc)))))));
            auto v99_3 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
            auto v99_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
            auto v99_5 = (((int32_t)(((uint64_t)(v99_3) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc)))))));
            auto v99_6 = (((int32_t)(((uint64_t)(v99_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc)))))));
            local_18 = (int64_t)(((int32_t)(((int32_t)(*(float*)(&local_44))))));
            double fv99_7 = (d10 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
            double fv99_8 = (d11 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
            auto v99_9 = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v99_6))) >> 7))) + ((uint32_t)(((int32_t)(v99_6))) >> 31))));
            auto v99_10 = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v99_5))) >> 7))) + ((uint32_t)(((int32_t)(v99_5))) >> 31))));
            auto v99_11 = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v99_2))) >> 7))) + ((uint32_t)(((int32_t)(v99_2))) >> 31))));
            local_4 = (int64_t)(((int32_t)(((int32_t)((*(float*)(&local_48) + -1.0f))))));
            x8 = 0;
            x14 = (int64_t)(v99_9);
            x15 = (int64_t)(v99_10);
            x16 = (int64_t)(v99_11);
            x17 = 0x10000;
            d1 = (double)(((double)(farg3)));
            d2 = (double)(((double)(farg4)));
            d3 = (double)(fv99_7);
            d4 = (double)(fv99_8);
            do {
                double fv100_1 = ((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)(local_18)))))))) - farg4) - farg1)));
                x3 = (int64_t)(((int32_t)((((d3 - (d11 * fv100_1)) + d1)) * 65536.0)));
                d5 = (double)(fv100_1);
                if ((((int32_t)x27) & (1ULL << 31)) == 0) {
                    if (((int32_t)x27) == 0) goto loc_1529d74;
                    x11 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x8));
                    if (((int32_t)(((int32_t)(((int32_t)x3)) >> 16))) >= ((int32_t)((((int32_t)(x11)) - 1)))) goto loc_152a000;
                    auto v103_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x3)))) + (((int32_t)x11) << 16))))) / (int32_t)(((int32_t)x27)));
                    auto v103_2 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)x17) - ((int32_t)x3))))) / (int32_t)(((int32_t)x27))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)((((int32_t)x17) - ((int32_t)x3))))) / (int32_t)(((int32_t)x27)))))) >> 31)));
                    x4 = (int64_t)(v103_2);
                    x18 = (int64_t)(((((int32_t)(v103_1)) < ((int32_t)(local_4))) ? ((int32_t)(v103_1)) : ((int32_t)(local_4))));
                    goto loc_1529d98;
                }
                if ((((int32_t)x3) & (1ULL << 31)) == 0) {
                    auto v105_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x3)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))))) / (int32_t)(((int32_t)x27)));
                    auto v105_2 = ((((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x3))))) / (int32_t)(((int32_t)x27))))) < ((int32_t)(local_4))) ? ((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x3))))) / (int32_t)(((int32_t)x27))))) : ((int32_t)(local_4)));
                    x4 = (int64_t)((((int32_t)(v105_1)) & (~((int32_t)(((int32_t)(v105_1))) >> 31))));
                    x18 = (int64_t)(v105_2);
                    loc_1529d98:
                    x2 = (int64_t)(((int32_t)((((d4 + (d10 * d5)) + d2)) * 65536.0)));
                    if ((((int32_t)x28) & (1ULL << 31)) == 0) {
                        if (((int32_t)x28) == 0) goto loc_1529e48;
                        x11 = (int64_t)(*(int32_t*)((char*)(local_28) + 0xc));
                        if (((int32_t)(((int32_t)(((int32_t)x2)) >> 16))) >= ((int32_t)((((int32_t)(x11)) - 1)))) goto loc_152a000;
                        auto v112_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x2)))) + (((int32_t)x11) << 16))))) / (int32_t)(((int32_t)x28)));
                        auto v112_2 = ((((int32_t)(((int32_t)(((int32_t)((((int32_t)x17) - ((int32_t)x2))))) / (int32_t)(((int32_t)x28))))) > ((int32_t)x4)) ? ((int32_t)(((int32_t)(((int32_t)((((int32_t)x17) - ((int32_t)x2))))) / (int32_t)(((int32_t)x28))))) : ((int32_t)x4));
                        x4 = (int64_t)(v112_2);
                        x18 = (int64_t)(((((int32_t)(v112_1)) < ((int32_t)x18)) ? ((int32_t)(v112_1)) : ((int32_t)x18)));
                        if (((int32_t)(x4)) <= ((int32_t)(x18))) goto loc_1529e6c;
                        goto loc_152a000;
                    }
                    if ((((int32_t)x2) & (1ULL << 31)) == 0) {
                        auto v115_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x2)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))))) / (int32_t)(((int32_t)x28)));
                        auto v115_2 = ((((int32_t)(((int32_t)(((int32_t)((-((int32_t)x2))))) / (int32_t)(((int32_t)x28))))) < ((int32_t)x18)) ? ((int32_t)(((int32_t)(((int32_t)((-((int32_t)x2))))) / (int32_t)(((int32_t)x28))))) : ((int32_t)x18));
                        x4 = (int64_t)(((((int32_t)(v115_1)) > ((int32_t)x4)) ? ((int32_t)(v115_1)) : ((int32_t)x4)));
                        x18 = (int64_t)(v115_2);
                        if (((int32_t)(x4)) > ((int32_t)(x18))) {
                        } else {
                            loc_1529e6c:
                            x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
                            x1 = (int64_t)(((int32_t)(x4)));
                            x2 = (int64_t)((((int32_t)x2) + (((int32_t)x4) * ((int32_t)x28))));
                            x3 = (int64_t)((((int32_t)x3) + (((int32_t)x4) * ((int32_t)x27))));
                            x11 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))));
                            loc_1529e94:
                            auto v122_1 = (x26 + ((int64_t)(int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)x2)) >> 16))) * ((int32_t)x0)))))));
                            auto v122_2 = (((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)((((int32_t)x3) & 0xfffe))) | 1))));
                            auto v122_3 = (((int32_t)((((int32_t)x17) - ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)x17) - ((int32_t)((((int32_t)((((int32_t)x3) & 0xfffe))) | 1)))))));
                            auto v122_4 = (((int32_t)((((int32_t)x17) - ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x3) & 0xfffe))) | 1))));
                            auto v122_5 = (((int32_t)((((int32_t)x17) - ((int32_t)((((int32_t)((((int32_t)x3) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1))));
                            auto v122_6 = *(int32_t*)((char*)(x25) + (*(uint8_t*)((v122_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x3)) >> 16))))))) << 2));
                            auto v122_7 = *(uint8_t*)((char*)((v122_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x3)) >> 16))))))) + ((int32_t)(x11)));
                            auto v122_8 = *(uint8_t*)((char*)(((v122_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x3)) >> 16)))))) + 0x1)) + ((int32_t)(x11)));
                            auto v122_9 = *(int32_t*)((char*)(x25) + (*(uint8_t*)(((v122_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x3)) >> 16)))))) + 0x1)) << 2));
                            auto v122_10 = (((int32_t)((((uint64_t)(v122_6) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v122_3))) >> 16))));
                            auto v122_11 = (((int32_t)((((uint64_t)(v122_9) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v122_4))) >> 16))));
                            auto v122_12 = (((int32_t)((((uint64_t)(*(int32_t*)((char*)(x25) + (v122_7 << 2))) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v122_5))) >> 16))));
                            auto v122_13 = (((int32_t)(((uint32_t)(((int32_t)(v122_11))) >> 16))) + ((int32_t)(((uint32_t)(((int32_t)(v122_10))) >> 16))));
                            auto v122_14 = (((int32_t)((((uint64_t)(*(int32_t*)((char*)(x25) + (v122_8 << 2))) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v122_2))) >> 16))));
                            x4 = (int64_t)(*(int32_t*)((char*)(x25) + (v122_7 << 2)));
                            x5 = (int64_t)(v122_9);
                            x6 = (int64_t)(*(int32_t*)((char*)(x25) + (v122_8 << 2)));
                            x7 = (int64_t)(v122_6);
                            x11 = (int64_t)(((uint32_t)(((int32_t)(v122_10))) >> 16));
                            x22 = (int64_t)(((uint32_t)(((int32_t)(v122_12))) >> 16));
                            x23 = (int64_t)(((uint32_t)(((int32_t)(v122_14))) >> 16));
                            x30 = (int64_t)(((uint32_t)(((int32_t)(v122_11))) >> 16));
                            if (((int32_t)((((int32_t)(v122_13)) + ((int32_t)(x22))))) != (-((int32_t)(x23)))) {
                                auto v123_1 = (((((x7 & 0xff0000) * x11) + ((x5 & 0xff0000) * x30)) + ((x4 & 0xff0000) * x22)) + ((x6 & 0xff0000) * x23));
                                auto v123_2 = ((((((x7 & 0xff00) * x11) + ((x5 & 0xff00) * x30)) + ((x4 & 0xff00) * x22)) + ((x6 & 0xff00) * x23)) * x15);
                                auto v123_3 = ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + (x1 << 2))))) >> 16) & 0xff) + ((uint64_t)((((uint64_t)(v123_1) >> 24) * x14)) >> 8));
                                auto v123_4 = ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + (x1 << 2))))) >> 8) & 0xff) + ((uint64_t)(v123_2) >> 24));
                                auto v123_5 = ((((int32_t)(*(int32_t*)((char*)(x19) + (x1 << 2)))) & 255) + ((uint64_t)(((((((x7 & 255) * x11) + ((x5 & 255) * x30)) + ((x4 & 255) * x22)) + ((x6 & 255) * x23)) * x16)) >> 16));
                                auto v123_6 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + (x1 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v123_3)))) & 0xffULL)) << 16));
                                auto v123_7 = (((uint32_t)(((int32_t)(v123_6))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v123_4)))) & 0xffULL)) << 8));
                                *(int32_t*)((char*)(x19) + (x1 << 2)) = ((int32_t)((((int32_t)(v123_7)) | ((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v123_5))))));
                            }
                            if (((int32_t)x1) < ((int32_t)x18)) goto loc_1529e84;
                        }
                    }
                }
                loc_152a000:
                nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)(((int32_t)((((int32_t)x8) + 1))))))); // 0x152a00c
                x8 = (int64_t)((((int32_t)x8) + 1));
                x19 = (int64_t)((x19 + local_20));
            } while (s0 > ((float)((int32_t)(((int32_t)(x8))))));
        }
        goto loc_152b124;
        loc_1529d74:
        if ((((int32_t)x3) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))) - 0x10000))) > ((int32_t)x3)) {
                x4 = 0;
                x18 = (int64_t)(local_4);
                goto loc_1529d98;
            }
        }
        goto loc_152a000;
        loc_1529e48:
        if ((((int32_t)x2) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))) - 0x10000))) > ((int32_t)x2)) {
                if (((int32_t)x4) > ((int32_t)x18)) goto loc_152a000;
                goto loc_1529e6c;
            }
        }
        goto loc_152a000;
        loc_1529e84: // loop header
        x1 = (int64_t)((x1 + 1));
        x2 = (int64_t)((((int32_t)x2) + ((int32_t)x28)));
        x3 = (int64_t)((((int32_t)x3) + ((int32_t)x27)));
        x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        goto loc_1529e94;
        loc_152a134:
        if ((((int32_t)x2) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))) - 0x10000))) > ((int32_t)x2)) {
                x3 = 0;
                x17 = (int64_t)(((int32_t)x15));
                goto loc_152a158;
            }
        }
        goto loc_152a3f8;
        loc_152a1f8:
        if ((((int32_t)x1) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))) - 0x10000))) > ((int32_t)x1)) {
                if (((int32_t)x3) > ((int32_t)x17)) goto loc_152a3f8;
                goto loc_152a21c;
            }
        }
        goto loc_152a3f8;
        loc_152a234: // loop header
        x0 = (int64_t)((x0 + 1));
        x1 = (int64_t)((((int32_t)x1) + ((int32_t)x26)));
        x2 = (int64_t)((((int32_t)x2) + ((int32_t)x25)));
        x3 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        goto loc_152a244;
        loc_152a410:
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4c), 0.0f); // 0x152a414
        s0 = (float)(*(float*)(&local_4c));
        if (s0 > 0.0f) {
            auto v161_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
            auto v161_2 = (((int32_t)(((uint64_t)(v161_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc)))))));
            auto v161_3 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
            auto v161_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
            auto v161_5 = (((int32_t)(((uint64_t)(v161_3) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc)))))));
            auto v161_6 = (((int32_t)(((uint64_t)(v161_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc)))))));
            local_20 = (int64_t)(((int32_t)(((int32_t)(*(float*)(&local_44))))));
            double fv161_7 = (d10 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
            double fv161_8 = (d11 * ((double)(((((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_40)))))))) - farg3) - farg0))));
            auto v161_9 = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v161_6))) >> 7))) + ((uint32_t)(((int32_t)(v161_6))) >> 31))));
            auto v161_10 = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v161_5))) >> 7))) + ((uint32_t)(((int32_t)(v161_5))) >> 31))));
            auto v161_11 = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v161_2))) >> 7))) + ((uint32_t)(((int32_t)(v161_2))) >> 31))));
            local_18 = (int64_t)((x28 << 2));
            x8 = 0;
            x14 = (int64_t)(v161_9);
            x15 = (int64_t)(v161_10);
            x16 = (int64_t)(v161_11);
            x17 = 0x10000;
            x20 = (int64_t)(((int32_t)((*(float*)(&local_48) + -1.0f))));
            d1 = (double)(((double)(farg3)));
            d2 = (double)(((double)(farg4)));
            d3 = (double)(fv161_7);
            d4 = (double)(fv161_8);
            do {
                double fv162_1 = ((double)(((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)(local_20)))))))) - farg4) - farg1)));
                x3 = (int64_t)(((int32_t)((((d3 - (d11 * fv162_1)) + d1)) * 65536.0)));
                d5 = (double)(fv162_1);
                if ((((int32_t)x25) & (1ULL << 31)) == 0) {
                    if (((int32_t)x25) == 0) goto loc_152a58c;
                    x18 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x8));
                    if (((int32_t)(((int32_t)(((int32_t)x3)) >> 16))) >= ((int32_t)((((int32_t)(x18)) - 1)))) goto loc_152a808;
                    auto v165_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x3)))) + (((int32_t)x18) << 16))))) / (int32_t)(((int32_t)x25)));
                    auto v165_2 = (((int32_t)(((int32_t)(((int32_t)((((int32_t)x17) - ((int32_t)x3))))) / (int32_t)(((int32_t)x25))))) & (~((int32_t)(((int32_t)(((int32_t)(((int32_t)((((int32_t)x17) - ((int32_t)x3))))) / (int32_t)(((int32_t)x25)))))) >> 31)));
                    auto v165_3 = ((((int32_t)(v165_1)) < ((int32_t)x20)) ? ((int32_t)(v165_1)) : ((int32_t)x20));
                    x4 = (int64_t)(v165_2);
                    x18 = (int64_t)(v165_3);
                    goto loc_152a5b0;
                }
                if ((((int32_t)x3) & (1ULL << 31)) == 0) {
                    auto v167_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x3)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))))) / (int32_t)(((int32_t)x25)));
                    auto v167_2 = ((((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x3))))) / (int32_t)(((int32_t)x25))))) < ((int32_t)x20)) ? ((int32_t)(((int32_t)(((int32_t)((0x7fff - ((int32_t)x3))))) / (int32_t)(((int32_t)x25))))) : ((int32_t)x20));
                    x4 = (int64_t)((((int32_t)(v167_1)) & (~((int32_t)(((int32_t)(v167_1))) >> 31))));
                    x18 = (int64_t)(v167_2);
                    loc_152a5b0:
                    x2 = (int64_t)(((int32_t)((((d4 + (d10 * d5)) + d2)) * 65536.0)));
                    if ((((int32_t)x26) & (1ULL << 31)) == 0) {
                        if (((int32_t)x26) == 0) goto loc_152a660;
                        x0 = (int64_t)(*(int32_t*)((char*)(local_28) + 0xc));
                        if (((int32_t)(((int32_t)(((int32_t)x2)) >> 16))) >= ((int32_t)((((int32_t)(x0)) - 1)))) goto loc_152a808;
                        auto v174_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)((0xfffd8001 + 0x10000))) - ((int32_t)x2)))) + (((int32_t)x0) << 16))))) / (int32_t)(((int32_t)x26)));
                        auto v174_2 = ((((int32_t)(((int32_t)(((int32_t)((((int32_t)x17) - ((int32_t)x2))))) / (int32_t)(((int32_t)x26))))) > ((int32_t)x4)) ? ((int32_t)(((int32_t)(((int32_t)((((int32_t)x17) - ((int32_t)x2))))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x4));
                        x4 = (int64_t)(v174_2);
                        x18 = (int64_t)(((((int32_t)(v174_1)) < ((int32_t)x18)) ? ((int32_t)(v174_1)) : ((int32_t)x18)));
                        if (((int32_t)(x4)) <= ((int32_t)(x18))) goto loc_152a684;
                        goto loc_152a808;
                    }
                    if ((((int32_t)x2) & (1ULL << 31)) == 0) {
                        auto v177_1 = ((int32_t)(((int32_t)((((int32_t)((0xfffd8001 - ((int32_t)x2)))) + (((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))))) / (int32_t)(((int32_t)x26)));
                        auto v177_2 = ((((int32_t)(((int32_t)(((int32_t)((-((int32_t)x2))))) / (int32_t)(((int32_t)x26))))) < ((int32_t)x18)) ? ((int32_t)(((int32_t)(((int32_t)((-((int32_t)x2))))) / (int32_t)(((int32_t)x26))))) : ((int32_t)x18));
                        x4 = (int64_t)(((((int32_t)(v177_1)) > ((int32_t)x4)) ? ((int32_t)(v177_1)) : ((int32_t)x4)));
                        x18 = (int64_t)(v177_2);
                        if (((int32_t)(x4)) > ((int32_t)(x18))) {
                        } else {
                            loc_152a684:
                            x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
                            x1 = (int64_t)(((int32_t)(x4)));
                            x2 = (int64_t)((((int32_t)x2) + (((int32_t)x4) * ((int32_t)x26))));
                            x3 = (int64_t)((((int32_t)x3) + (((int32_t)x4) * ((int32_t)x25))));
                            x4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))));
                            loc_152a6ac:
                            auto v184_1 = (x19 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)x2)) >> 16))) * ((int32_t)x0)))))) << 2));
                            auto v184_2 = (((int32_t)((((int32_t)((((int32_t)x3) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1))));
                            auto v184_3 = (((int32_t)((((int32_t)x17) - ((int32_t)((((int32_t)((((int32_t)x3) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)x17) - ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1)))))));
                            auto v184_4 = (((int32_t)((((int32_t)((((int32_t)x3) & 0xfffe))) | 1))) * ((int32_t)((((int32_t)x17) - ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1)))))));
                            auto v184_5 = (((int32_t)((((int32_t)x17) - ((int32_t)((((int32_t)((((int32_t)x3) & 0xfffe))) | 1)))))) * ((int32_t)((((int32_t)((((int32_t)x2) & 0xfffe))) | 1))));
                            auto v184_6 = *(int32_t*)(((v184_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x3)) >> 16))))) << 2)) + 0x4));
                            auto v184_7 = *(int32_t*)((char*)((v184_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x3)) >> 16))))) << 2))) + (((int64_t)((uint64_t)(x4) << 32)) >> 30));
                            auto v184_8 = *(int32_t*)((char*)(((v184_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x3)) >> 16))))) << 2)) + 0x4)) + (((int64_t)((uint64_t)(x4) << 32)) >> 30));
                            auto v184_9 = (((uint64_t)(*(int32_t*)((v184_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x3)) >> 16))))) << 2)))) >> 24) & 0xff);
                            auto v184_10 = ((uint32_t)(((int32_t)((((int32_t)(v184_9)) * ((int32_t)(((uint32_t)(((int32_t)(v184_3))) >> 16))))))) >> 16);
                            auto v184_11 = (((int32_t)((((uint64_t)(v184_6) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v184_4))) >> 16))));
                            auto v184_12 = (((int32_t)((((uint64_t)(v184_7) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v184_5))) >> 16))));
                            auto v184_13 = (((int32_t)((((uint64_t)(v184_8) >> 24) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(v184_2))) >> 16))));
                            auto v184_14 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v184_11))) >> 16))) + ((int32_t)(v184_10))))) + ((int32_t)(((uint32_t)(((int32_t)(v184_12))) >> 16))));
                            x4 = (int64_t)(v184_7);
                            x5 = (int64_t)(v184_8);
                            x6 = (int64_t)(v184_6);
                            x7 = (int64_t)(((uint32_t)(((int32_t)(v184_12))) >> 16));
                            x22 = (int64_t)(*(int32_t*)((v184_1 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x3)) >> 16))))) << 2))));
                            x23 = (int64_t)(((uint32_t)(((int32_t)(v184_13))) >> 16));
                            x28 = (int64_t)(((uint32_t)(((int32_t)(v184_11))) >> 16));
                            x30 = (int64_t)(v184_10);
                            if (((int32_t)(v184_14)) != (-((int32_t)(x23)))) {
                                auto v185_1 = (((((x22 & 0xff0000) * x30) + ((x6 & 0xff0000) * x28)) + ((x4 & 0xff0000) * x7)) + ((x5 & 0xff0000) * x23));
                                auto v185_2 = ((((((x22 & 0xff00) * x30) + ((x6 & 0xff00) * x28)) + ((x4 & 0xff00) * x7)) + ((x5 & 0xff00) * x23)) * x15);
                                auto v185_3 = ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x27) + (x1 << 2))))) >> 16) & 0xff) + ((uint64_t)((((uint64_t)(v185_1) >> 24) * x14)) >> 8));
                                auto v185_4 = ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x27) + (x1 << 2))))) >> 8) & 0xff) + ((uint64_t)(v185_2) >> 24));
                                auto v185_5 = ((((int32_t)(*(int32_t*)((char*)(x27) + (x1 << 2)))) & 255) + ((uint64_t)(((((((x22 & 255) * x30) + ((x6 & 255) * x28)) + ((x4 & 255) * x7)) + ((x5 & 255) * x23)) * x16)) >> 16));
                                auto v185_6 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + (x1 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v185_3)))) & 0xffULL)) << 16));
                                auto v185_7 = (((uint32_t)(((int32_t)(v185_6))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v185_4)))) & 0xffULL)) << 8));
                                *(int32_t*)((char*)(x27) + (x1 << 2)) = ((int32_t)((((int32_t)(v185_7)) | ((int32_t)(*(uint8_t*)((char*)((x24 + 381)) + v185_5))))));
                            }
                            if (((int32_t)x1) < ((int32_t)x18)) goto loc_152a69c;
                        }
                    }
                }
                loc_152a808:
                nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)(((int32_t)((((int32_t)x8) + 1))))))); // 0x152a814
                x8 = (int64_t)((((int32_t)x8) + 1));
                x27 = (int64_t)((x27 + local_18));
            } while (s0 > ((float)((int32_t)(((int32_t)(x8))))));
        }
        goto loc_152b124;
        loc_152a58c:
        if ((((int32_t)x3) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))) - 0x10000))) > ((int32_t)x3)) {
                x4 = 0;
                x18 = (int64_t)(((int32_t)x20));
                goto loc_152a5b0;
            }
        }
        goto loc_152a808;
        loc_152a660:
        if ((((int32_t)x2) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))) - 0x10000))) > ((int32_t)x2)) {
                if (((int32_t)x4) > ((int32_t)x18)) goto loc_152a808;
                goto loc_152a684;
            }
        }
        goto loc_152a808;
        loc_152a69c: // loop header
        x1 = (int64_t)((x1 + 1));
        x2 = (int64_t)((((int32_t)x2) + ((int32_t)x26)));
        x3 = (int64_t)((((int32_t)x3) + ((int32_t)x25)));
        x4 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        goto loc_152a6ac;
        loc_152a95c:
        if ((((int32_t)x6) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))) - 0x10000))) > ((int32_t)x6)) {
                x2 = (int64_t)(local_4);
                x7 = 0;
                goto loc_152a980;
            }
        }
        goto loc_152ac94;
        loc_152aa30:
        if ((((int32_t)x5) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))) - 0x10000))) > ((int32_t)x5)) {
                if (((int32_t)x7) > ((int32_t)x2)) goto loc_152ac94;
                goto loc_152aa54;
            }
        }
        goto loc_152ac94;
        loc_152aa6c: // loop header
        x4 = (int64_t)((x4 + 1));
        x5 = (int64_t)((((int32_t)x5) + ((int32_t)x28)));
        x6 = (int64_t)((((int32_t)x6) + ((int32_t)x27)));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        goto loc_152aa7c;
        loc_152ade4:
        if ((((int32_t)x6) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0x8))) << 16))) - 0x10000))) > ((int32_t)x6)) {
                x2 = (int64_t)(((int32_t)x20));
                x7 = 0;
                goto loc_152ae08;
            }
        }
        goto loc_152b10c;
        loc_152aeb8:
        if ((((int32_t)x5) & (1ULL << 31)) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(local_28) + 0xc))) << 16))) - 0x10000))) > ((int32_t)x5)) {
                if (((int32_t)x7) > ((int32_t)x2)) goto loc_152b10c;
                goto loc_152aedc;
            }
        }
        goto loc_152b10c;
        loc_152aef4: // loop header
        x4 = (int64_t)((x4 + 1));
        x5 = (int64_t)((((int32_t)x5) + ((int32_t)x26)));
        x6 = (int64_t)((((int32_t)x6) + ((int32_t)x25)));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        goto loc_152af04;
        // 0x1528f08..0x152b178: 2204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 256 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x152c840 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x22 = 0;
        int64_t local_18 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(arg4);
        x9 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg7)));
        if (((local_70) & 1) == 0) {
            *(uint8_t*)((char*)(arg1) + 0x28) = 1;
            local_18 = 0;
            local_8 = 0;
            auto call_1_1 = sub_1528cd0(x0, x3, x8, x9, &local_8, &local_18);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x0 = (int64_t)(this);
                x1 = (int64_t)(arg1);
                x2 = (int64_t)(&local_18);
                x3 = (int64_t)(&local_8);
                if ((((int32_t)x22) & 1) != 0) {
                    auto call_3_1 = sub_152c5e0(x0, x1, x2, x3, arg5);
                    x0 = (int64_t)(call_3_1);
                } else {
                    auto call_4_1 = sub_152b180();
                    x0 = (int64_t)(call_4_1);
                }
            }
        }
        return x0;
        // 0x152c840..0x152c900: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x152cbf8 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x25 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        auto vcall_0_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(this->mWidth)) << 2));
        x21 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(((int32_t)(arg7)));
        if (((int32_t)(this->u8_98)) != 0) {
            x9 = 34952;
            if (((int32_t)(this->u8_9a)) != 0) goto loc_152cc88;
            x9 = (int64_t)(((((int32_t)(this->u8_99)) == 0) ? 2184 : ((int32_t)x9)));
            goto loc_152cc88;
        }
        x9 = 34952;
        loc_152cc88:
        sub_152c9c0(x0, arg1, arg2, arg3, arg4, ((int32_t)x21), arg6, farg0, farg1);
        return this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        // 0x152cbf8..0x152ccec: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x152d10c (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        auto vcall_0_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(this->mWidth)) << 2));
        x21 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg6)));
        if (((int32_t)(this->u8_98)) != 0) {
            x9 = 34952;
            if (((int32_t)(this->u8_9a)) != 0) goto loc_152d19c;
            x9 = (int64_t)(((((int32_t)(this->u8_99)) == 0) ? 2184 : ((int32_t)x9)));
            goto loc_152d19c;
        }
        x9 = 34952;
        loc_152d19c:
        sub_152cde4(x0, arg1, arg2, ((int32_t)x23), arg7, arg4, ((int32_t)x21), farg0, farg1);
        return this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        // 0x152d10c..0x152d200: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x1525c58 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_98 = 1;
        this->u8_99 = ((int32_t)((((int32_t)(arg1)) & 1)));
        this->u8_9a = ((int32_t)((((int32_t)(arg2)) & 1)));
        return;
        // 0x1525c58..0x1525c74: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x1525c74 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_9b = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1525c74..0x1525c80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x152d2f8 (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vfunc_18() /* Sexy::MemoryImage::vfunc_18 */;
        if (this->ptr_88 != 0) {
            x0 = 1;
            loc_152d328: // loop header
            return x0;
        }
        this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        x20 = (int64_t)(this->ptr_78);
        if (x20 != 0) {
            auto v4_1 = ((((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))) >= 0) ? ((int32_t)((((int32_t)(this->mHeight)) * ((int32_t)(this->mWidth))))) : (~0));
            auto call_4_2 = operator_new_array@plt(v4_1);
            this->ptr_90 = call_4_2;
            auto call_4_3 = operator_new_array@plt(0x400);
            this->ptr_88 = call_4_3;
            auto call_4_4 = sub_1631de8(x20, ((int32_t)(this->mWidth)), ((int32_t)(this->mHeight)), call_4_2, call_4_3);
            if (((call_4_4) & 1) == 0) goto loc_152d3d4;
            x0 = (int64_t)(this->ptr_78);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
            this->ptr_78 = 0;
            x0 = (int64_t)(this->ptr_a0);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
            this->ptr_a0 = 0;
            this->u8_9d = 1;
            x0 = 1;
            goto loc_152d328;
        }
        x0 = 0;
        goto loc_152d328;
        loc_152d3d4:
        x0 = (int64_t)(this->ptr_90);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->ptr_90 = 0;
        x0 = (int64_t)(this->ptr_88);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->ptr_88 = 0;
        this->u8_9d = 0;
        x0 = 0;
        goto loc_152d328;
        // 0x152d2f8..0x152d400: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x152d400 (1016 bytes, 254 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(this);
        x22 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x23) {
            if ((((int32_t)x3) & 1) == 0) goto loc_152d744;
        }
        if ((((int32_t)(this->u8_18)) & 144) == 0) {
            if (x22 != x23) {
                do {
                    x25 = (int64_t)((x23 - 40));
                    x26 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                    if (x26 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x8 != x26) {
                            do {
                                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                                x27 = (int64_t)((x8 - 40));
                                if (x0 != 0) {
                                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                                    operator_delete@plt(x0);
                                }
                                x8 = (int64_t)(x27);
                            } while (x26 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                            goto loc_152d4a4;
                        }
                        x0 = (int64_t)(x26);
                        loc_152d4a4:
                        *(int64_t*)((char*)(x23) - 0x10) = x26;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x25);
                } while (x23 != x22);
            }
            *(int64_t*)((char*)(arg1) + 0x8) = x22;
            if (((int32_t)(this->mWidth)) >= 32) {
                if (((int32_t)(this->mHeight)) >= 32) {
                    auto call_15_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->mAtlasImage);
                    x22 = (int64_t)(&this->mAtlasImage);
                    if (((call_15_1) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x22);
                        if (x23 != 0) {
                            auto call_21_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_1, x22, /* sret_x8= */ &local_8);
                            auto call_21_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                            x23 = (int64_t)(call_21_1);
                            if (((call_21_3) & 1) != 0) goto loc_152d640;
                            auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                            auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_22_1)));
                            x0 = (int64_t)(call_22_2);
                            if (x0 == 0) goto loc_152d640;
                            auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                            x23 = (int64_t)(call_23_1);
                            goto loc_152d644;
                        }
                    }
                    this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
                    if (this->ptr_78 != 0) {
                        loc_152d59c: // loop header
                        local_28 = 0;
                        *(__int128*)(&local_18) = 0.0;
                        *(__int128*)(&local_8) = 0.0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                            *(int64_t*)((char*)(x8) + 0x18) = 0;
                            *(int64_t*)((char*)(x8) + 0x20) = 0;
                            *(int64_t*)((char*)(x8) + 0x10) = 0;
                            *(__int128*)(x8) = *(__int128*)(&local_8);
                            *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_18);
                            *(int64_t*)((char*)(x8) + 0x20) = local_28;
                            *(int64_t*)((char*)(((char*)(&local_8) + 16)) + 0x8) = 0;
                            *(int64_t*)((char*)(((char*)(&local_8) + 16)) + 0x10) = 0;
                            *(int64_t*)(((char*)(&local_8) + 16)) = 0;
                            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 40);
                            goto loc_152d6cc;
                        }
                        sub_1530e3c(arg1, &local_8);
                        if (x22 == 0) goto loc_152d6cc;
                        x8 = (int64_t)(local_20);
                        if (x8 == x22) goto loc_152d6c0;
                        do {
                            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                            x23 = (int64_t)((x8 - 40));
                            if (x0 != 0) {
                                *(int64_t*)((char*)(x8) - 0x10) = x0;
                                operator_delete@plt(x0);
                            }
                            x8 = (int64_t)(x23);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_18);
                        goto loc_152d6c4;
                    }
                    loc_152d6b8:
                    x0 = 0;
                    goto loc_152d748;
                }
            }
        }
        loc_152d744:
        x0 = 1;
        loc_152d748:
        return x0;
        loc_152d640:
        x23 = 0;
        loc_152d644:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23->vfunc_24();
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        if (*(int64_t*)((char*)(x22) + 0x78) != 0) goto loc_152d59c;
        goto loc_152d6b8;
        loc_152d6c0:
        x0 = (int64_t)(x22);
        loc_152d6c4:
        operator_delete@plt(x0);
        loc_152d6cc:
        auto call_42_1 = sub_152d7f8(&local_30, (*(int64_t*)((char*)(arg1) + 0x8) - 40), this, 16, 16, (((int32_t)x20) & 1));
        if (((call_42_1) & 1) == 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) - 0x18));
            if (*(int64_t*)((char*)(x20) - 0x18) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                if (x8 != x21) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                        x22 = (int64_t)((x8 - 40));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x8) - 0x10) = x0;
                            operator_delete@plt(x0);
                        }
                        x8 = (int64_t)(x22);
                    } while (x21 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    goto loc_152d734;
                }
                x0 = (int64_t)(x21);
                loc_152d734:
                *(int64_t*)((char*)(x20) - 0x10) = x21;
                operator_delete@plt(x0);
            }
            *(int64_t*)((char*)(arg1) + 0x8) = (x20 - 40);
        }
        goto loc_152d744;
        // 0x152d400..0x152d7f8: 254 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 70 basic blocks (5 unwind)
    }

    // vtable[38] @ 0x152dcd4 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)))->vfunc_4();
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(vcall_0_1)) & (1ULL << 4)) == 0) {
            if (((int32_t)(this->u8_9a)) == 0) {
                if (((int32_t)(this->u8_99)) == 0) goto loc_152dd70;
            }
            auto vcall_3_1 = this->vfunc_37((this + 0xc8), 0, (((int32_t)x20) & 1)) /* Sexy::MemoryImage::vfunc_37 */;
            x21 = (int64_t)(((int32_t)(vcall_3_1)));
            loc_152dd34: // loop header
            auto vcall_4_1 = this->vfunc_37((this + 0xe0), 1, (((int32_t)x20) & 1)) /* Sexy::MemoryImage::vfunc_37 */;
            x8 = (int64_t)((((int32_t)x21) & ((int32_t)(vcall_4_1))));
            goto loc_152dd5c;
        }
        x8 = 0;
        loc_152dd5c:
        return (((int32_t)x8) & 1);
        loc_152dd70:
        x21 = 1;
        goto loc_152dd34;
        // 0x152dcd4..0x152dd78: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x15225d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x15225d4..0x15225dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x15225dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x15225dc..0x15225e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x15225e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x15225e4..0x15225ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x15225ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x15225ec..0x15225f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x15225f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x15225f0..0x15225f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x15225f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x15225f4..0x15225fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x15225fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x15225fc..0x1522600: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x1522600 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1522600..0x1522604: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x1522604 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1522604..0x1522608: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x152df2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x152df2c..0x152df30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x1522608 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1522608..0x152260c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x152260c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x152260c..0x1522610: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14cd38c (84 bytes, 21 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0x18)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x1c)));
        return;
        // 0x14cd38c..0x14cd3e0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e5368 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_40();
        // 0x14e5368..0x14e5378: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e839c (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e839c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            pthread_mutex_lock@plt((arg0 + 1240));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            x19 = (int64_t)((arg0 + 1240));
            if (x0 != 0) {
                x8 = (int64_t)((arg0 + 1224));
                x9 = (int64_t)(x0);
                x22 = (int64_t)((arg0 + 1224));
                do {
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(arg1)) ? (x9 + 8) : x9)));
                    x22 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_3) + 0x20)) < (uint64_t)(arg1)) ? x22 : prev_x9_3));
                } while (x9 != 0);
                if (x22 != x8) {
                    if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x20)) <= (uint64_t)(arg1)) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        if (x9 != 0) {
                            do {
                                x8 = (int64_t)(x9);
                                x9 = (int64_t)(*(int64_t*)(x9));
                            } while (*(int64_t*)(x8) != 0);
                            goto loc_14e8450;
                        }
                        x8 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                        x9 = (int64_t)((x22 + 0x10));
                        if (*(int64_t*)(x8) != x22) {
                            do {
                                bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                                x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                                x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                            } while (cond_10);
                        }
                        loc_14e8450:
                        if (*(int64_t*)((char*)(arg0) + 0x4c0) == x22) {
                            *(int64_t*)((char*)(arg0) + 0x4c0) = x8;
                        }
                        *(int64_t*)((char*)(arg0) + 0x4d0) = (*(int64_t*)((char*)(arg0) + 0x4d0) - 1);
                        sub_6ab0c0(x0, x22);
                        operator_delete@plt(x22);
                    }
                }
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_9(arg1);
            auto call_14_2 = pthread_mutex_unlock@plt(x19);
            x0 = (int64_t)(call_14_2);
        }
        return x0;
        // 0x14e839c..0x14e84c4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x14e84c4 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e84c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_9();
        // 0x14e84c4..0x14e84d4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1522610 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_2_0x1522610(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1522610..0x1522618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1522618 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_3_0x1522618(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1522618..0x1522620: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1522620 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_4_0x1522620(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1522620..0x1522628: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1522628 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_5_0x1522628(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1522628..0x152262c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x152262c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_6_0x152262c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x152262c..0x1522630: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1522630 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_7_0x1522630(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1522630..0x1522638: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1522638 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_8_0x1522638(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1522638..0x152263c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x152263c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_9_0x152263c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x152263c..0x1522640: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1522640 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_13_0x1522640(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1522640..0x1522644: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1522644 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_22_0x1522644(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1522644..0x1522648: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1522648 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_23_0x1522648(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1522648..0x152264c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523a00 (64 bytes, 16 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523a00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(248);
        sub_1523a48();
        return call_0_1;
        // 0x1523a00..0x1523a40: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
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

    // helper @ 0x1523c20 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_1523cc0;
            do {
                x22 = (int64_t)((x21 - 40));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                            x24 = (int64_t)((x8 - 40));
                            if (x0 != 0) {
                                *(int64_t*)((char*)(x8) - 0x10) = x0;
                                operator_delete@plt(x0);
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_1523c90;
                    }
                    x0 = (int64_t)(x23);
                    loc_1523c90:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1523cc4;
        }
        return x0;
        loc_1523cc0:
        x0 = (int64_t)(x20);
        loc_1523cc4:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x1523c20..0x1523cdc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x15243e4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_0_0x15243e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_MemoryImage_vfunc_2_0x1524224((this - 112));
        // 0x15243e4..0x15243ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1524410 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_1_0x1524410(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_MemoryImage_vfunc_2_0x1524224((this - 112));
        return operator_delete@plt((this - 112));
        // 0x1524410..0x1524438: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1524578 (1668 bytes, 417 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto sub_1524578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0, d14 = 0.0, d15 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, farg0); // 0x15245ac
        d12 = (double)(((farg2 < farg0) ? farg2 : farg0)); // 0x15245b4
        nzcv = arm64_fcmp_nzcv(farg3, farg1); // 0x15245b8
        d13 = (double)(((farg3 < farg1) ? farg3 : farg1)); // 0x15245bc
        nzcv = arm64_fcmp_nzcv(farg0, farg2); // 0x15245c0
        d14 = (double)(((farg0 < farg2) ? farg2 : farg0)); // 0x15245c4
        nzcv = arm64_fcmp_nzcv(farg1, farg3); // 0x15245c8
        d15 = (double)(((farg1 < farg3) ? farg3 : farg1)); // 0x15245d0
        auto vcall_0_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        d8 = (double)(farg0);
        d9 = (double)(farg1);
        d10 = (double)(farg2);
        d11 = (double)(farg3);
        if (((int32_t)(x9)) == 255) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) << 8))) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
            auto v1_2 = (((uint32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)((0x7f8000 + (((int32_t)x8) * 0xff0000))))) >> 8))) & 0xff0000)))) & ~0xffffULL) | (((uint32_t)(((int32_t)((0x7f80 + (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 0xff00))))) >> 8) & 0xffffULL));
            auto v1_3 = (((uint32_t)(((int32_t)(v1_2))) & ~0xffULL) | (((uint32_t)(((int32_t)((((int32_t)(v1_1)) + 127)))) >> 8) & 0xffULL));
            nzcv = arm64_fcmp_nzcv(fabs((d11 - d9)), fabs((d10 - d8))); // 0x1524634
            x8 = (int64_t)((((int32_t)(v1_3)) | 0xff000000));
            x9 = (int64_t)(this->mWidth);
            d0 = (double)((d11 - d9));
            d1 = (double)((d10 - d8));
            if (fabs(d0) >= fabs(d1)) goto loc_15246ec;
            nzcv = arm64_fcmp_nzcv(d1, 0.0); // 0x1524640
            if (d1 >= 0.0) goto loc_152471c;
            d0 = (double)((-d0));
            d1 = (double)((-d1));
            d2 = (double)(d10);
            goto loc_1524728;
        }
        auto v4_1 = (0x7f8000 + (((int32_t)(((int32_t)(((int32_t)((128 + (((int32_t)x8) * ((int32_t)x9)))))) >> 8))) * 0xff0000));
        auto v4_2 = (0x7f80 + (((int32_t)(((uint32_t)(((int32_t)((128 + (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)x9)))))) >> 8))) * 0xff00));
        auto v4_3 = (((int32_t)(((uint32_t)(((int32_t)((128 + (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)x9)))))) >> 8))) << 8);
        auto v4_4 = (((int32_t)(v4_3)) - ((int32_t)(((uint32_t)(((int32_t)((128 + (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)x9)))))) >> 8))));
        auto v4_5 = (((uint32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v4_1))) >> 8))) & 0xff0000)))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v4_2))) >> 8) & 0xffffULL));
        auto v4_6 = (((uint32_t)(((int32_t)(v4_5))) & ~0xffULL) | (((uint32_t)(((int32_t)((((int32_t)(v4_4)) + 127)))) >> 8) & 0xffULL));
        nzcv = arm64_fcmp_nzcv(fabs((d11 - d9)), fabs((d10 - d8))); // 0x15246c4
        x8 = (int64_t)((((int32_t)(v4_6)) | 0xff000000));
        x9 = (int64_t)((0x100 - ((int32_t)x9)));
        x10 = (int64_t)(this->mWidth);
        d0 = (double)((d11 - d9));
        d1 = (double)((d10 - d8));
        if (fabs(d0) < fabs(d1)) {
            nzcv = arm64_fcmp_nzcv(d1, 0.0); // 0x15246d4
            if (d1 >= 0.0) goto loc_1524810;
            d0 = (double)((-d0));
            d1 = (double)((-d1));
            d2 = (double)(d10);
            goto loc_152481c;
        }
        nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x1524704
        if (d0 < 0.0) {
            d0 = (double)((-d0));
            d1 = (double)((-d1));
            d2 = (double)(d11);
        } else {
            d2 = (double)(d9);
            d9 = (double)(d11);
            d10 = (double)(d8);
        }
        auto v48_1 = ((x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)(((int32_t)(d2))))))))) << 2)) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(d10)))))) << 2));
        auto v48_2 = ((uint32_t)(((int32_t)((0x7f8000 + (((int32_t)((((int32_t)(*(int32_t*)(v48_1))) & 0xff0000))) * ((int32_t)x9)))))) >> 8);
        nzcv = arm64_fcmp_nzcv(d1, 0.0); // 0x1524ab8
        auto v48_3 = ((uint32_t)(((int32_t)((0x7f80 + (((int32_t)((((int32_t)(*(int32_t*)(v48_1))) & 0xff00))) * ((int32_t)x9)))))) >> 8);
        d3 = (double)(((d1 < 0.0) ? (-d1) : d1)); // 0x1524acc
        auto v48_4 = (((int32_t)((((int32_t)((((int32_t)(v48_2)) & 0xff0000))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(v48_3)) & 0xff00))));
        auto v48_5 = ((uint32_t)(((int32_t)((127 + (((int32_t)((((int32_t)(*(int32_t*)(v48_1))) & 255))) * ((int32_t)x9)))))) >> 8);
        nzcv = arm64_fcmp_nzcv(d9, ((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0))))))))); // 0x1524b00
        *(int32_t*)(v48_1) = ((int32_t)((((int32_t)(v48_4)) + ((uint8_t)(((int32_t)(v48_5)))))));
        x2 = (int64_t)(((int32_t)((d2 + 1.0))));
        x11 = (int64_t)(((int32_t)(d10)));
        x12 = (int64_t)(v48_1);
        x13 = 0x7f8000;
        x14 = 0x7f80;
        x15 = 127;
        x16 = (int64_t)(((d1 < 0.0) ? -1 : (0 + 1)));
        d1 = (double)(((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0)))))))));
        if (d9 >= ((double)((int32_t)(((int32_t)(x2)))))) {
            double fv49_1 = ((d10 - ((double)((int32_t)x11))) * ((double)((int32_t)(((int32_t)(((int32_t)((d3 + d3)))))))));
            x0 = (int64_t)(((int32_t)(((d3 - d0) + (d3 - d0)))));
            x1 = (int64_t)((((int32_t)(((int32_t)(fv49_1)))) + ((int32_t)(((int32_t)(((d3 + d3) - d0)))))));
            x2 = (int64_t)((((int32_t)x2) + 1));
            x17 = (int64_t)(((int32_t)(x16)));
            x18 = (int64_t)(((int32_t)((d3 + d3))));
            do {
                x12 = (int64_t)((x12 + (x10 << 2)));
                if (((int32_t)x1) >= 1) {
                    nzcv = arm64_fcmp_nzcv(d15, d1); // 0x1524b54
                    if (d15 < d1) {
                        loc_1524be0:
                        return x0;
                    }
                    nzcv = arm64_fcmp_nzcv(d14, ((double)((int32_t)(((int32_t)((((int32_t)x11) + ((int32_t)x16)))))))); // 0x1524b64
                    int64_t prev_x11_52 = x11;
                    x11 = (int64_t)((((int32_t)x11) + ((int32_t)x16)));
                    d0 = (double)(((double)((int32_t)(((int32_t)((((int32_t)prev_x11_52) + ((int32_t)x16))))))));
                    if (d14 < ((double)((int32_t)(((int32_t)(x11)))))) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d12, d0); // 0x1524b6c
                    if (d12 > d0) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d13, d1); // 0x1524b74
                    if (d13 > d1) goto loc_1524be0;
                    x3 = (int64_t)(((int32_t)x0));
                    x12 = (int64_t)((x12 + (x17 << 2)));
                    goto loc_1524b8c;
                }
                x3 = (int64_t)(((int32_t)x18));
                loc_1524b8c:
                nzcv = arm64_fcmp_nzcv(d9, ((double)((int32_t)x2))); // 0x1524b98
                auto v57_1 = ((uint32_t)(((int32_t)((((int32_t)x13) + (((int32_t)((((int32_t)(*(int32_t*)(x12))) & 0xff0000))) * ((int32_t)x9)))))) >> 8);
                auto v57_2 = ((uint32_t)(((int32_t)((((int32_t)x14) + (((int32_t)((((int32_t)(*(int32_t*)(x12))) & 0xff00))) * ((int32_t)x9)))))) >> 8);
                auto v57_3 = ((uint32_t)(((int32_t)((((int32_t)x15) + (((int32_t)((((int32_t)(*(int32_t*)(x12))) & 255))) * ((int32_t)x9)))))) >> 8);
                auto v57_4 = (((int32_t)((((int32_t)((((int32_t)(v57_1)) & 0xff0000))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(v57_2)) & 0xff00))));
                *(int32_t*)(x12) = ((int32_t)((((int32_t)(v57_4)) + ((uint8_t)(((int32_t)(v57_3)))))));
                bool cond_57 = (d9 >= ((double)((int32_t)x2)));
                x1 = (int64_t)((((int32_t)x3) + ((int32_t)x1)));
                int64_t prev_x2_57 = x2;
                x2 = (int64_t)((((int32_t)x2) + 1));
                d1 = (double)(((double)((int32_t)prev_x2_57)));
            } while (cond_57);
        }
        goto loc_1524be0;
        loc_15246ec:
        nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x15246ec
        if (d0 < 0.0) {
            d0 = (double)((-d0));
            d1 = (double)((-d1));
            d2 = (double)(d11);
        } else {
            d2 = (double)(d9);
            d9 = (double)(d11);
            d10 = (double)(d8);
        }
        nzcv = arm64_fcmp_nzcv(d1, 0.0); // 0x1524998
        d3 = (double)(((d1 < 0.0) ? (-d1) : d1)); // 0x152499c
        auto v36_1 = ((x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x9) * ((int32_t)(((int32_t)(d2))))))))) << 2)) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(d10)))))) << 2));
        nzcv = arm64_fcmp_nzcv(d9, ((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0))))))))); // 0x15249cc
        *(int32_t*)(v36_1) = ((int32_t)x8);
        x10 = (int64_t)(((int32_t)(d10)));
        x11 = (int64_t)(((d1 < 0.0) ? -1 : (0 + 1)));
        x12 = (int64_t)(v36_1);
        x17 = (int64_t)(((int32_t)((d2 + 1.0))));
        d1 = (double)(((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0)))))))));
        if (d9 >= ((double)((int32_t)(((int32_t)(x17)))))) {
            double fv37_1 = ((d10 - ((double)((int32_t)x10))) * ((double)((int32_t)(((int32_t)(((int32_t)((d3 + d3)))))))));
            x13 = (int64_t)(((int32_t)(x11)));
            x14 = (int64_t)(((int32_t)((d3 + d3))));
            x15 = (int64_t)(((int32_t)(((d3 - d0) + (d3 - d0)))));
            x16 = (int64_t)((((int32_t)(((int32_t)(fv37_1)))) + ((int32_t)(((int32_t)(((d3 + d3) - d0)))))));
            x17 = (int64_t)((((int32_t)x17) + 1));
            do {
                x12 = (int64_t)((x12 + (x9 << 2)));
                if (((int32_t)x16) >= 1) {
                    nzcv = arm64_fcmp_nzcv(d15, d1); // 0x1524a20
                    if (d15 < d1) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d14, ((double)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)x11)))))))); // 0x1524a30
                    int64_t prev_x10_40 = x10;
                    x10 = (int64_t)((((int32_t)x10) + ((int32_t)x11)));
                    d0 = (double)(((double)((int32_t)(((int32_t)((((int32_t)prev_x10_40) + ((int32_t)x11))))))));
                    if (d14 < ((double)((int32_t)(((int32_t)(x10)))))) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d12, d0); // 0x1524a38
                    if (d12 > d0) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d13, d1); // 0x1524a40
                    if (d13 > d1) goto loc_1524be0;
                    x12 = (int64_t)((x12 + (x13 << 2)));
                    x18 = (int64_t)(((int32_t)x15));
                    goto loc_1524a58;
                }
                x18 = (int64_t)(((int32_t)x14));
                loc_1524a58:
                nzcv = arm64_fcmp_nzcv(d9, ((double)((int32_t)x17))); // 0x1524a60
                *(int32_t*)(x12) = ((int32_t)x8);
                bool cond_45 = (d9 >= ((double)((int32_t)x17)));
                x16 = (int64_t)((((int32_t)x18) + ((int32_t)x16)));
                int64_t prev_x17_45 = x17;
                x17 = (int64_t)((((int32_t)x17) + 1));
                d1 = (double)(((double)((int32_t)prev_x17_45)));
            } while (cond_45);
        }
        goto loc_1524be0;
        loc_152471c:
        d2 = (double)(d8);
        d8 = (double)(d10);
        d11 = (double)(d9);
        loc_1524728:
        nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x1524744
        d3 = (double)(((d0 < 0.0) ? (-d0) : d0)); // 0x1524758
        auto v12_1 = ((x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x9) * ((int32_t)(((int32_t)(d11))))))))) << 2)) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(d2)))))) << 2));
        nzcv = arm64_fcmp_nzcv(d8, ((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0))))))))); // 0x1524760
        *(int32_t*)(v12_1) = ((int32_t)x8);
        x10 = (int64_t)(((int32_t)(d11)));
        x11 = (int64_t)(((d0 < 0.0) ? -1 : (0 + 1)));
        x12 = (int64_t)(v12_1);
        x16 = (int64_t)(((int32_t)((d2 + 1.0))));
        d2 = (double)(((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0)))))))));
        if (d8 >= ((double)((int32_t)(((int32_t)(x16)))))) {
            nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x1524774
            double fv13_1 = ((d11 - ((double)((int32_t)x10))) * ((double)((int32_t)(((int32_t)(((int32_t)((d3 + d3)))))))));
            int64_t prev_x9_13 = x9;
            x9 = (int64_t)(((int32_t)(((d3 - d1) + (d3 - d1)))));
            x13 = (int64_t)(((int32_t)((d3 + d3))));
            x14 = (int64_t)(((int32_t)(((d0 >= 0.0) ? ((int32_t)prev_x9_13) : (-((int32_t)prev_x9_13))))));
            x15 = (int64_t)((((int32_t)(((int32_t)(fv13_1)))) + ((int32_t)(((int32_t)(((d3 + d3) - d1)))))));
            x16 = (int64_t)((((int32_t)x16) + 1));
            do {
                x12 = (int64_t)((x12 + 4));
                if (((int32_t)x15) >= 1) {
                    nzcv = arm64_fcmp_nzcv(d12, d2); // 0x15247bc
                    if (d12 > d2) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d15, ((double)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)x11)))))))); // 0x15247cc
                    int64_t prev_x10_16 = x10;
                    x10 = (int64_t)((((int32_t)x10) + ((int32_t)x11)));
                    d0 = (double)(((double)((int32_t)(((int32_t)((((int32_t)prev_x10_16) + ((int32_t)x11))))))));
                    if (d15 < ((double)((int32_t)(((int32_t)(x10)))))) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d14, d2); // 0x15247d4
                    if (d14 < d2) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d13, d0); // 0x15247dc
                    if (d13 > d0) goto loc_1524be0;
                    x12 = (int64_t)((x12 + (x14 << 2)));
                    x17 = (int64_t)(((int32_t)x9));
                    goto loc_15247f4;
                }
                x17 = (int64_t)(((int32_t)x13));
                loc_15247f4:
                nzcv = arm64_fcmp_nzcv(d8, ((double)((int32_t)x16))); // 0x15247fc
                *(int32_t*)(x12) = ((int32_t)x8);
                bool cond_21 = (d8 >= ((double)((int32_t)x16)));
                x15 = (int64_t)((((int32_t)x17) + ((int32_t)x15)));
                int64_t prev_x16_21 = x16;
                x16 = (int64_t)((((int32_t)x16) + 1));
                d2 = (double)(((double)((int32_t)prev_x16_21)));
            } while (cond_21);
        }
        goto loc_1524be0;
        loc_1524810:
        d2 = (double)(d8);
        d8 = (double)(d10);
        d11 = (double)(d9);
        loc_152481c:
        auto v24_1 = ((x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)(((int32_t)(d11))))))))) << 2)) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(d2)))))) << 2));
        auto v24_2 = ((uint32_t)(((int32_t)((0x7f8000 + (((int32_t)((((int32_t)(*(int32_t*)(v24_1))) & 0xff0000))) * ((int32_t)x9)))))) >> 8);
        auto v24_3 = ((uint32_t)(((int32_t)((0x7f80 + (((int32_t)((((int32_t)(*(int32_t*)(v24_1))) & 0xff00))) * ((int32_t)x9)))))) >> 8);
        nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x152485c
        auto v24_4 = (((int32_t)((((int32_t)((((int32_t)(v24_2)) & 0xff0000))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(v24_3)) & 0xff00))));
        d4 = (double)(((d0 < 0.0) ? (-d0) : d0)); // 0x1524874
        auto v24_5 = ((uint32_t)(((int32_t)((127 + (((int32_t)((((int32_t)(*(int32_t*)(v24_1))) & 255))) * ((int32_t)x9)))))) >> 8);
        nzcv = arm64_fcmp_nzcv(d8, ((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0))))))))); // 0x152489c
        *(int32_t*)(v24_1) = ((int32_t)((((int32_t)(v24_4)) + ((uint8_t)(((int32_t)(v24_5)))))));
        x0 = (int64_t)(v24_4);
        x1 = (int64_t)(((int32_t)((d2 + 1.0))));
        x11 = (int64_t)(((int32_t)(d11)));
        x12 = (int64_t)(v24_1);
        x13 = 0x7f8000;
        x14 = 0x7f80;
        x15 = 127;
        x16 = (int64_t)(((d0 < 0.0) ? -1 : (0 + 1)));
        x17 = (int64_t)(((int32_t)(d2)));
        d3 = (double)(((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0)))))))));
        if (d8 >= ((double)((int32_t)(((int32_t)(x1)))))) {
            nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x15248ac
            double fv25_1 = ((d2 - ((double)((int32_t)x17))) * ((double)((int32_t)(((int32_t)(((int32_t)((d4 + d4)))))))));
            x0 = (int64_t)((((int32_t)(((int32_t)(fv25_1)))) + ((int32_t)(((int32_t)(((d4 + d4) - d1)))))));
            x1 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_25 = x10;
            x10 = (int64_t)(((int32_t)(((d4 - d1) + (d4 - d1)))));
            x17 = (int64_t)(((int32_t)((d4 + d4))));
            x18 = (int64_t)(((int32_t)(((d0 >= 0.0) ? ((int32_t)prev_x10_25) : (-((int32_t)prev_x10_25))))));
            do {
                x12 = (int64_t)((x12 + 4));
                if (((int32_t)x0) >= 1) {
                    nzcv = arm64_fcmp_nzcv(d12, d3); // 0x15248f8
                    if (d12 > d3) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d15, ((double)((int32_t)(((int32_t)((((int32_t)x11) + ((int32_t)x16)))))))); // 0x1524908
                    int64_t prev_x11_28 = x11;
                    x11 = (int64_t)((((int32_t)x11) + ((int32_t)x16)));
                    d0 = (double)(((double)((int32_t)(((int32_t)((((int32_t)prev_x11_28) + ((int32_t)x16))))))));
                    if (d15 < ((double)((int32_t)(((int32_t)(x11)))))) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d14, d3); // 0x1524910
                    if (d14 < d3) goto loc_1524be0;
                    nzcv = arm64_fcmp_nzcv(d13, d0); // 0x1524918
                    if (d13 > d0) goto loc_1524be0;
                    x2 = (int64_t)(((int32_t)x10));
                    x12 = (int64_t)((x12 + (x18 << 2)));
                    goto loc_1524930;
                }
                x2 = (int64_t)(((int32_t)x17));
                loc_1524930:
                nzcv = arm64_fcmp_nzcv(d8, ((double)((int32_t)x1))); // 0x152493c
                auto v33_1 = ((uint32_t)(((int32_t)((((int32_t)x13) + (((int32_t)((((int32_t)(*(int32_t*)(x12))) & 0xff0000))) * ((int32_t)x9)))))) >> 8);
                auto v33_2 = ((uint32_t)(((int32_t)((((int32_t)x14) + (((int32_t)((((int32_t)(*(int32_t*)(x12))) & 0xff00))) * ((int32_t)x9)))))) >> 8);
                auto v33_3 = ((uint32_t)(((int32_t)((((int32_t)x15) + (((int32_t)((((int32_t)(*(int32_t*)(x12))) & 255))) * ((int32_t)x9)))))) >> 8);
                auto v33_4 = (((int32_t)((((int32_t)((((int32_t)(v33_1)) & 0xff0000))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(v33_2)) & 0xff00))));
                *(int32_t*)(x12) = ((int32_t)((((int32_t)(v33_4)) + ((uint8_t)(((int32_t)(v33_3)))))));
                bool cond_33 = (d8 >= ((double)((int32_t)x1)));
                x0 = (int64_t)((((int32_t)x2) + ((int32_t)x0)));
                int64_t prev_x1_33 = x1;
                x1 = (int64_t)((((int32_t)x1) + 1));
                d3 = (double)(((double)((int32_t)prev_x1_33)));
            } while (cond_33);
        }
        goto loc_1524be0;
        // 0x1524578..0x1524bfc: 417 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 59 basic blocks (0 unwind)
    }

    // helper @ 0x1524bfc (944 bytes, 236 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto sub_1524bfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0, d14 = 0.0, d15 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, farg0); // 0x1524c34
        d12 = (double)(((farg2 < farg0) ? farg2 : farg0)); // 0x1524c3c
        nzcv = arm64_fcmp_nzcv(farg3, farg1); // 0x1524c40
        d13 = (double)(((farg3 < farg1) ? farg3 : farg1)); // 0x1524c48
        nzcv = arm64_fcmp_nzcv(farg0, farg2); // 0x1524c4c
        d14 = (double)(((farg0 < farg2) ? farg2 : farg0)); // 0x1524c50
        nzcv = arm64_fcmp_nzcv(farg1, farg3); // 0x1524c54
        d15 = (double)(((farg1 < farg3) ? farg3 : farg1)); // 0x1524c5c
        auto vcall_0_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        auto v0_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)(arg1))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_3 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_5 = (((int32_t)(((uint64_t)(v0_2) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)(arg1)))))));
        auto v0_6 = (((int32_t)(((uint64_t)(v0_3) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))));
        auto v0_7 = (((int32_t)(((uint64_t)(v0_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))));
        nzcv = arm64_fcmp_nzcv(fabs((farg3 - farg1)), fabs((farg2 - farg0))); // 0x1524cc4
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v0_5))) >> 7))) + ((uint32_t)(((int32_t)(v0_5))) >> 31)));
        x9 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 7))) + ((uint32_t)(((int32_t)(v0_6))) >> 31)));
        x10 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v0_7))) >> 7))) + ((uint32_t)(((int32_t)(v0_7))) >> 31)));
        x11 = (int64_t)(this->mWidth);
        x21 = (int64_t)(this->ptr_c0);
        d0 = (double)((farg3 - farg1));
        d1 = (double)((farg2 - farg0));
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        d10 = (double)(farg2);
        d11 = (double)(farg3);
        if (fabs(d0) < fabs(d1)) {
            nzcv = arm64_fcmp_nzcv(d1, 0.0); // 0x1524cd8
            if (d1 >= 0.0) goto loc_1524d08;
            d0 = (double)((-d0));
            d1 = (double)((-d1));
            d2 = (double)(d10);
            goto loc_1524d14;
        }
        nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x1524cf0
        if (d0 < 0.0) {
            d0 = (double)((-d0));
            d1 = (double)((-d1));
            d2 = (double)(d11);
        } else {
            d2 = (double)(d8);
            d8 = (double)(d11);
            d10 = (double)(d9);
        }
        auto v18_1 = ((x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x11) * ((int32_t)(((int32_t)(d2))))))))) << 2)) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(d10)))))) << 2));
        nzcv = arm64_fcmp_nzcv(d1, 0.0); // 0x1524e7c
        auto v18_2 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(v18_1)))) >> 8)))))))))));
        auto v18_3 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x10) + ((uint8_t)(((int32_t)(*(int32_t*)(v18_1)))))))))));
        auto v18_4 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(v18_1)))) >> 16)))))))))));
        d4 = (double)(((d1 < 0.0) ? (-d1) : d1)); // 0x1524ea4
        auto v18_5 = (((uint32_t)(((int32_t)((((int32_t)(v18_2)) << 8)))) & ~0xffff0000ULL) | ((((uint32_t)(((int32_t)(v18_4))) & 0xffffULL)) << 16));
        nzcv = arm64_fcmp_nzcv(d8, ((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0))))))))); // 0x1524ecc
        *(int32_t*)(v18_1) = ((int32_t)((((int32_t)((((int32_t)(v18_5)) | ((int32_t)(v18_3))))) | 0xff000000)));
        x12 = (int64_t)(((int32_t)(d10)));
        x13 = (int64_t)(v18_1);
        x14 = (int64_t)(((d1 < 0.0) ? -1 : (0 + 1)));
        x17 = (int64_t)(((int32_t)((d2 + 1.0))));
        d3 = (double)(((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0)))))))));
        if (d8 >= ((double)((int32_t)(((int32_t)(x17)))))) {
            x15 = (int64_t)(((int32_t)(x14)));
            x16 = (int64_t)(((int32_t)(((d4 + d4) - d0))));
            x17 = (int64_t)((((int32_t)x17) + 1));
            d1 = (double)((d4 + d4));
            d2 = (double)(((d4 - d0) + (d4 - d0)));
            do {
                x13 = (int64_t)((x13 + (x11 << 2)));
                if (((int32_t)x16) >= 1) {
                    nzcv = arm64_fcmp_nzcv(d15, d3); // 0x1524f00
                    if (d15 < d3) {
                        loc_1524f8c:
                        return x0;
                    }
                    nzcv = arm64_fcmp_nzcv(d14, ((double)((int32_t)(((int32_t)((((int32_t)x12) + ((int32_t)x14)))))))); // 0x1524f10
                    int64_t prev_x12_22 = x12;
                    x12 = (int64_t)((((int32_t)x12) + ((int32_t)x14)));
                    d0 = (double)(((double)((int32_t)(((int32_t)((((int32_t)prev_x12_22) + ((int32_t)x14))))))));
                    if (d14 < ((double)((int32_t)(((int32_t)(x12)))))) goto loc_1524f8c;
                    nzcv = arm64_fcmp_nzcv(d12, d0); // 0x1524f18
                    if (d12 > d0) goto loc_1524f8c;
                    nzcv = arm64_fcmp_nzcv(d13, d3); // 0x1524f20
                    if (d13 > d3) goto loc_1524f8c;
                    x13 = (int64_t)((x13 + (x15 << 2)));
                    d0 = (double)(d2);
                    goto loc_1524f38;
                }
                d0 = (double)(d1);
                loc_1524f38:
                auto v27_1 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x13)))) >> 8)))))))))));
                auto v27_2 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x13)))) >> 16)))))))))));
                auto v27_3 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x10) + ((uint8_t)(((int32_t)(*(int32_t*)(x13)))))))))));
                auto v27_4 = (((uint32_t)(((int32_t)((((int32_t)(v27_1)) << 8)))) & ~0xffff0000ULL) | ((((uint32_t)(((int32_t)(v27_2))) & 0xffffULL)) << 16));
                nzcv = arm64_fcmp_nzcv(d8, ((double)((int32_t)x17))); // 0x1524f78
                *(int32_t*)(x13) = ((int32_t)((((int32_t)((((int32_t)(v27_4)) | ((int32_t)(v27_3))))) | 0xff000000)));
                bool cond_27 = (d8 >= ((double)((int32_t)x17)));
                x0 = (int64_t)(v27_3);
                x16 = (int64_t)((((int32_t)x16) + ((int32_t)(((int32_t)(d0))))));
                int64_t prev_x17_27 = x17;
                x17 = (int64_t)((((int32_t)x17) + 1));
                d3 = (double)(((double)((int32_t)prev_x17_27)));
            } while (cond_27);
        }
        goto loc_1524f8c;
        loc_1524d08:
        d2 = (double)(d9);
        d9 = (double)(d10);
        d11 = (double)(d8);
        loc_1524d14:
        auto v6_1 = ((x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x11) * ((int32_t)(((int32_t)(d11))))))))) << 2)) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(d2)))))) << 2));
        auto v6_2 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(v6_1)))) >> 8)))))))))));
        auto v6_3 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x10) + ((uint8_t)(((int32_t)(*(int32_t*)(v6_1)))))))))));
        auto v6_4 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(v6_1)))) >> 16)))))))))));
        nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x1524d60
        auto v6_5 = (((uint32_t)(((int32_t)((((int32_t)(v6_2)) << 8)))) & ~0xffff0000ULL) | ((((uint32_t)(((int32_t)(v6_4))) & 0xffffULL)) << 16));
        d4 = (double)(((d0 < 0.0) ? (-d0) : d0)); // 0x1524d70
        nzcv = arm64_fcmp_nzcv(d9, ((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0))))))))); // 0x1524d84
        *(int32_t*)(v6_1) = ((int32_t)((((int32_t)((((int32_t)(v6_5)) | ((int32_t)(v6_3))))) | 0xff000000)));
        x0 = (int64_t)(v6_3);
        x12 = (int64_t)(((int32_t)(d11)));
        x13 = (int64_t)(v6_1);
        x14 = (int64_t)(((d0 < 0.0) ? -1 : (0 + 1)));
        x16 = (int64_t)(((int32_t)((d2 + 1.0))));
        d3 = (double)(((double)((int32_t)(((int32_t)(((int32_t)((d2 + 1.0)))))))));
        if (d9 >= ((double)((int32_t)(((int32_t)(x16)))))) {
            nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x1524d94
            int64_t prev_x11_7 = x11;
            x11 = (int64_t)(((int32_t)(((d4 + d4) - d1))));
            x15 = (int64_t)(((int32_t)(((d0 >= 0.0) ? ((int32_t)prev_x11_7) : (-((int32_t)prev_x11_7))))));
            x16 = (int64_t)((((int32_t)x16) + 1));
            d0 = (double)(((d4 - d1) + (d4 - d1)));
            d2 = (double)((d4 + d4));
            do {
                x13 = (int64_t)((x13 + 4));
                if (((int32_t)x11) >= 1) {
                    nzcv = arm64_fcmp_nzcv(d12, d3); // 0x1524dc0
                    if (d12 > d3) goto loc_1524f8c;
                    nzcv = arm64_fcmp_nzcv(d15, ((double)((int32_t)(((int32_t)((((int32_t)x12) + ((int32_t)x14)))))))); // 0x1524dd0
                    int64_t prev_x12_10 = x12;
                    x12 = (int64_t)((((int32_t)x12) + ((int32_t)x14)));
                    d1 = (double)(((double)((int32_t)(((int32_t)((((int32_t)prev_x12_10) + ((int32_t)x14))))))));
                    if (d15 < ((double)((int32_t)(((int32_t)(x12)))))) goto loc_1524f8c;
                    nzcv = arm64_fcmp_nzcv(d14, d3); // 0x1524dd8
                    if (d14 < d3) goto loc_1524f8c;
                    nzcv = arm64_fcmp_nzcv(d13, d1); // 0x1524de0
                    if (d13 > d1) goto loc_1524f8c;
                    x13 = (int64_t)((x13 + (x15 << 2)));
                    d1 = (double)(d0);
                    goto loc_1524df8;
                }
                d1 = (double)(d2);
                loc_1524df8:
                auto v15_1 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x13)))) >> 8)))))))))));
                auto v15_2 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x13)))) >> 16)))))))))));
                auto v15_3 = *(uint8_t*)((char*)((x21 + 381)) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x10) + ((uint8_t)(((int32_t)(*(int32_t*)(x13)))))))))));
                auto v15_4 = (((uint32_t)(((int32_t)((((int32_t)(v15_1)) << 8)))) & ~0xffff0000ULL) | ((((uint32_t)(((int32_t)(v15_2))) & 0xffffULL)) << 16));
                nzcv = arm64_fcmp_nzcv(d9, ((double)((int32_t)x16))); // 0x1524e38
                *(int32_t*)(x13) = ((int32_t)((((int32_t)((((int32_t)(v15_4)) | ((int32_t)(v15_3))))) | 0xff000000)));
                bool cond_15 = (d9 >= ((double)((int32_t)x16)));
                x0 = (int64_t)(v15_4);
                x11 = (int64_t)((((int32_t)x11) + ((int32_t)(((int32_t)(d1))))));
                int64_t prev_x16_15 = x16;
                x16 = (int64_t)((((int32_t)x16) + 1));
                d3 = (double)(((double)((int32_t)prev_x16_15)));
            } while (cond_15);
        }
        goto loc_1524f8c;
        // 0x1524bfc..0x1524fac: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x1525104 (2644 bytes, 661 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto sub_1525104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0, d1 = 0.0, d3 = 0.0, d4 = 0.0;
        auto vcall_0_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
        auto call_0_2 = sub_153be9c(arg1);
        auto v0_3 = ((((int32_t)(((int32_t)(farg1)))) > ((int32_t)(((int32_t)(farg3))))) ? ((int32_t)(((int32_t)(farg2)))) : ((int32_t)(((int32_t)(farg0)))));
        auto v0_4 = ((((int32_t)(((int32_t)(farg1)))) > ((int32_t)(((int32_t)(farg3))))) ? ((int32_t)(((int32_t)(farg1)))) : ((int32_t)(((int32_t)(farg3)))));
        auto v0_5 = ((((int32_t)(((int32_t)(farg1)))) > ((int32_t)(((int32_t)(farg3))))) ? ((int32_t)(((int32_t)(farg3)))) : ((int32_t)(((int32_t)(farg1)))));
        auto v0_6 = ((((int32_t)(((int32_t)(farg1)))) > ((int32_t)(((int32_t)(farg3))))) ? ((int32_t)(((int32_t)(farg0)))) : ((int32_t)(((int32_t)(farg2)))));
        d3 = (double)(((((int32_t)(((int32_t)(farg1)))) > ((int32_t)(((int32_t)(farg3))))) ? farg0 : farg2)); // 0x152517c
        d4 = (double)(((((int32_t)(((int32_t)(farg1)))) > ((int32_t)(((int32_t)(farg3))))) ? farg2 : farg0)); // 0x1525180
        d0 = (double)(((((int32_t)(((int32_t)(farg1)))) > ((int32_t)(((int32_t)(farg3))))) ? farg1 : farg3)); // 0x1525188
        d1 = (double)(((((int32_t)(((int32_t)(farg1)))) > ((int32_t)(((int32_t)(farg3))))) ? farg3 : farg1)); // 0x152518c
        double prev_d1_0_7 = d1;
        d1 = (double)(((((int32_t)((((int32_t)(v0_6)) - ((int32_t)(v0_3))))) < 0) ? (-(d3 - d4)) : (d3 - d4))); // 0x15251b4
        float fv0_8 = ((1.0f - fabsf(((float)((d4 - ((double)((int32_t)(((int32_t)(v0_3)))))))))) * (1.0f - fabsf(((float)((prev_d1_0_7 - ((double)((int32_t)(((int32_t)(v0_5)))))))))));
        auto v0_9 = ((((int32_t)((((int32_t)(v0_6)) - ((int32_t)(v0_3))))) >= 0) ? ((int32_t)((((int32_t)(v0_6)) - ((int32_t)(v0_3))))) : (-((int32_t)((((int32_t)(v0_6)) - ((int32_t)(v0_3)))))));
        auto v0_10 = (vcall_0_1 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(v0_3)) + (((int32_t)(this->mWidth)) * ((int32_t)(v0_5)))))))) << 2));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(this->mWidth);
        x9 = (int64_t)(v0_6);
        x10 = (int64_t)(v0_4);
        x11 = (int64_t)(v0_10);
        x12 = (int64_t)((0x10000 - ((int32_t)(((uint32_t)((fv0_8) * 65536.0f))))));
        x13 = (int64_t)((((int32_t)(((int32_t)(((int32_t)((((int32_t)(v0_6)) - ((int32_t)(v0_3)))))) >> 31))) | 1));
        x14 = (int64_t)(v0_3);
        x15 = (int64_t)(v0_5);
        x16 = (int64_t)(v0_9);
        x17 = (int64_t)((((int32_t)(v0_4)) - ((int32_t)(v0_5))));
        x18 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(arg1);
        d0 = (double)((d0 - prev_d1_0_7));
        if (((int32_t)(x18)) == 255) {
            if (((int32_t)x16) >= ((int32_t)x17)) goto loc_1525620;
            x15 = (int64_t)((((uint32_t)(((int32_t)x12)) >> 8) & 0xff));
            if (((int32_t)(x15)) != 255) {
                auto v3_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))) * ((int32_t)((((int32_t)x15) ^ 255))));
                auto v3_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v3_1))) * (uint64_t)(uint32_t)(0x80808081))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))));
                auto v3_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x15) ^ 255))) << 8))) - ((int32_t)((((int32_t)x15) ^ 255))))))) / (uint32_t)(((int32_t)(v3_2))));
                auto v3_4 = (((int32_t)((((int32_t)(v3_3)) * ((int32_t)((((int32_t)x0) & 0xff0000)))))) + (((int32_t)((0x100 - ((int32_t)(v3_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff0000)))));
                auto v3_5 = (((int32_t)((((int32_t)(v3_3)) * ((int32_t)((((int32_t)x0) & 0xff00)))))) + (((int32_t)((0x100 - ((int32_t)(v3_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff00)))));
                auto v3_6 = (((uint32_t)(((int32_t)((((int32_t)(v3_2)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v3_4))) >> 8) & 0xffffffULL));
                auto v3_7 = (((int32_t)((((int32_t)(v3_3)) * ((int32_t)((((int32_t)x0) & 255)))))) + (((int32_t)((0x100 - ((int32_t)(v3_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 255)))));
                auto v3_8 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v3_6))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v3_5))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v3_7))) >> 8) & 0xffULL));
                *(int32_t*)(x11) = ((int32_t)(v3_8));
            }
            x2 = (int64_t)((((int32_t)x17) - 1));
            if (x2 == 0) goto loc_15257f8;
            x1 = (int64_t)((((int32_t)x0) & 255));
            x2 = (int64_t)((-((int32_t)x2)));
            x3 = 0x80808081;
            x4 = (int64_t)((((int32_t)(x13)) << 2));
            x5 = (int64_t)(((int32_t)(((uint32_t)(((d1 / d0)) * 65536.0)))));
            x6 = 0x100;
            x15 = (int64_t)(((int32_t)(x13)));
            x16 = (int64_t)((((int32_t)x8) - 1));
            x17 = (int64_t)((((int32_t)x0) & 0xff0000));
            x18 = (int64_t)((((int32_t)x0) & 0xff00));
            do {
                x7 = (int64_t)((((uint32_t)(((int32_t)((x12 + x5)))) >> 8) & 0xff));
                x11 = (int64_t)((((((uint64_t)((x12 + x5)) >> 16) != 0) ? (x11 + (x15 << 2)) : x11) + (x8 << 2)));
                int64_t prev_x12_6 = x12;
                x12 = (int64_t)((x12 + x5));
                x14 = (int64_t)((((int32_t)x14) + ((int32_t)(((((uint64_t)((prev_x12_6 + x5)) >> 16) != 0) ? ((int32_t)x13) : 0)))));
                if (((int32_t)(x7)) != 255) {
                    auto v7_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))) * ((int32_t)((((int32_t)x7) ^ 255))));
                    auto v7_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v7_1))) * (uint64_t)(uint32_t)(((int32_t)x3)))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))));
                    auto v7_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x7) ^ 255))) << 8))) - ((int32_t)((((int32_t)x7) ^ 255))))))) / (uint32_t)(((int32_t)(v7_2))));
                    auto v7_4 = (((int32_t)((((int32_t)(v7_3)) * ((int32_t)x17)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v7_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff0000)))));
                    auto v7_5 = (((int32_t)((((int32_t)(v7_3)) * ((int32_t)x18)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v7_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff00)))));
                    auto v7_6 = (((uint32_t)(((int32_t)((((int32_t)(v7_2)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v7_4))) >> 8) & 0xffffffULL));
                    auto v7_7 = (((int32_t)((((int32_t)(v7_3)) * ((int32_t)x1)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v7_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 255)))));
                    auto v7_8 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v7_6))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v7_5))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v7_7))) >> 8) & 0xffULL));
                    *(int32_t*)(x11) = ((int32_t)(v7_8));
                }
                x12 = (int64_t)((x12 & 0xffff));
                if (((int32_t)x14) < ((int32_t)x16)) {
                    if (((int32_t)x7) != 0) {
                        auto v10_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + x4)))) >> 24))) ^ 255))) * ((int32_t)x7));
                        auto v10_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v10_1))) * (uint64_t)(uint32_t)(((int32_t)x3)))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + x4)))) >> 24))));
                        auto v10_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x7) << 8))) - ((int32_t)x7))))) / (uint32_t)(((int32_t)(v10_2))));
                        auto v10_4 = (((int32_t)((((int32_t)(v10_3)) * ((int32_t)x17)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v10_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + x4))) & 0xff0000)))));
                        auto v10_5 = (((int32_t)((((int32_t)(v10_3)) * ((int32_t)x18)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v10_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + x4))) & 0xff00)))));
                        auto v10_6 = (((uint32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v10_4))) >> 8))) & 0xff0000)))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(v10_2))) & 0xffULL)) << 24));
                        auto v10_7 = (((int32_t)((((int32_t)(v10_3)) * ((int32_t)x1)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v10_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + x4))) & 255)))));
                        auto v10_8 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v10_6))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v10_5))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v10_7))) >> 8) & 0xffULL));
                        *(int32_t*)((char*)(x11) + x4) = ((int32_t)(v10_8));
                    }
                }
                x2 = (int64_t)((((int32_t)x2) + 1));
            } while (x2 != 0);
            goto loc_15257f8;
        }
        if (((int32_t)x16) < ((int32_t)x17)) {
            auto v14_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x18) + 1))) * ((int32_t)((255 & (~((uint32_t)(((int32_t)x12)) >> 8))))))))) >> 8);
            x15 = (int64_t)(v14_1);
            if (((int32_t)(x15)) != 0) {
                auto v15_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))) * ((int32_t)x15))))) * (int64_t)(int32_t)(0x80808081));
                auto v15_2 = (((int32_t)(((uint64_t)(v15_1) >> 32))) + ((int32_t)((((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))) * ((int32_t)x15)))));
                auto v15_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v15_2))) >> 7))) + ((uint32_t)(((int32_t)(v15_2))) >> 31)))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))));
                auto v15_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x15) << 8))) - ((int32_t)x15))))) / (int32_t)(((int32_t)(v15_3))));
                auto v15_5 = (((int32_t)((((int32_t)(v15_4)) * ((int32_t)((((int32_t)x0) & 0xff0000)))))) + (((int32_t)((0x100 - ((int32_t)(v15_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff0000)))));
                auto v15_6 = (((int32_t)((((int32_t)(v15_4)) * ((int32_t)((((int32_t)x0) & 0xff00)))))) + (((int32_t)((0x100 - ((int32_t)(v15_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff00)))));
                auto v15_7 = (((uint32_t)(((int32_t)((((int32_t)(v15_3)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v15_5))) >> 8) & 0xffffffULL));
                auto v15_8 = (((int32_t)((((int32_t)(v15_4)) * ((int32_t)((((int32_t)x0) & 255)))))) + (((int32_t)((0x100 - ((int32_t)(v15_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 255)))));
                auto v15_9 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v15_7))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v15_6))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v15_8))) >> 8) & 0xffULL));
                *(int32_t*)(x11) = ((int32_t)(v15_9));
            }
            x2 = (int64_t)((((int32_t)x17) - 1));
            if (x2 == 0) goto loc_1525a78;
            x1 = (int64_t)((((int32_t)x0) & 255));
            x2 = (int64_t)((-((int32_t)x2)));
            x3 = 0x80808081;
            x4 = (int64_t)((((int32_t)(x13)) << 2));
            x5 = (int64_t)(((int32_t)(((uint32_t)(((d1 / d0)) * 65536.0)))));
            x6 = 0x100;
            x15 = (int64_t)(((int32_t)(x13)));
            x16 = (int64_t)((((int32_t)x8) - 1));
            x17 = (int64_t)((((int32_t)x0) & 0xff0000));
            x18 = (int64_t)((((int32_t)x0) & 0xff00));
            do {
                auto v18_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + 1))) * ((int32_t)((((int32_t)((((uint32_t)(((int32_t)((x12 + x5)))) >> 8) & 0xff))) ^ 255))));
                x7 = (int64_t)((((uint32_t)(((int32_t)((x12 + x5)))) >> 8) & 0xff));
                x11 = (int64_t)((((((uint64_t)((x12 + x5)) >> 16) != 0) ? (x11 + (x15 << 2)) : x11) + (x8 << 2)));
                int64_t prev_x12_18 = x12;
                x12 = (int64_t)((x12 + x5));
                x14 = (int64_t)((((int32_t)x14) + ((int32_t)(((((uint64_t)((prev_x12_18 + x5)) >> 16) != 0) ? ((int32_t)x13) : 0)))));
                x22 = (int64_t)(((int32_t)(((int32_t)(v18_1))) >> 8));
                if (((int32_t)(x22)) != 0) {
                    auto v19_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x22) * ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))))))) * (int64_t)(int32_t)(((int32_t)x3)));
                    auto v19_2 = (((int32_t)(((uint64_t)(v19_1) >> 32))) + ((int32_t)((((int32_t)x22) * ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255)))))));
                    auto v19_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v19_2))) >> 7))) + ((uint32_t)(((int32_t)(v19_2))) >> 31)))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))));
                    auto v19_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 8))) - ((int32_t)x22))))) / (int32_t)(((int32_t)(v19_3))));
                    auto v19_5 = (((int32_t)((((int32_t)(v19_4)) * ((int32_t)x17)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v19_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff0000)))));
                    auto v19_6 = (((int32_t)((((int32_t)(v19_4)) * ((int32_t)x18)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v19_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff00)))));
                    auto v19_7 = (((uint32_t)(((int32_t)((((int32_t)(v19_3)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v19_5))) >> 8) & 0xffffffULL));
                    auto v19_8 = (((int32_t)((((int32_t)(v19_4)) * ((int32_t)x1)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v19_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 255)))));
                    auto v19_9 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v19_7))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v19_6))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v19_8))) >> 8) & 0xffULL));
                    *(int32_t*)(x11) = ((int32_t)(v19_9));
                }
                x12 = (int64_t)((x12 & 0xffff));
                if (((int32_t)x14) < ((int32_t)x16)) {
                    auto v21_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + 1))) * ((int32_t)x7))))) >> 8);
                    x7 = (int64_t)(v21_1);
                    if (((int32_t)(x7)) != 0) {
                        auto v22_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + x4)))) >> 24))) ^ 255))) * ((int32_t)x7));
                        auto v22_2 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v22_1))) * (int64_t)(int32_t)(((int32_t)x3)))) >> 32))) + ((int32_t)(v22_1)));
                        auto v22_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v22_2))) >> 7))) + ((uint32_t)(((int32_t)(v22_2))) >> 31)))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + x4)))) >> 24))));
                        auto v22_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x7) << 8))) - ((int32_t)x7))))) / (int32_t)(((int32_t)(v22_3))));
                        auto v22_5 = (((int32_t)((((int32_t)(v22_4)) * ((int32_t)x17)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v22_4))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + x4))) & 0xff0000)))));
                        auto v22_6 = (((int32_t)((((int32_t)(v22_4)) * ((int32_t)x18)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v22_4))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + x4))) & 0xff00)))));
                        auto v22_7 = (((uint32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v22_5))) >> 8))) & 0xff0000)))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(v22_3))) & 0xffULL)) << 24));
                        auto v22_8 = (((int32_t)((((int32_t)(v22_4)) * ((int32_t)x1)))) + (((int32_t)((((int32_t)x6) - ((int32_t)(v22_4))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + x4))) & 255)))));
                        auto v22_9 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v22_7))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v22_6))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v22_8))) >> 8) & 0xffULL));
                        *(int32_t*)((char*)(x11) + x4) = ((int32_t)(v22_9));
                    }
                }
                x2 = (int64_t)((((int32_t)x2) + 1));
            } while (x2 != 0);
            goto loc_1525a78;
        }
        auto v37_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x18) + 1))) * ((int32_t)((255 & (~((uint32_t)(((int32_t)x12)) >> 8))))))))) >> 8);
        x14 = (int64_t)(v37_1);
        if (((int32_t)(x14)) != 0) {
            auto v38_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))) * ((int32_t)x14))))) * (int64_t)(int32_t)(0x80808081));
            auto v38_2 = (((int32_t)(((uint64_t)(v38_1) >> 32))) + ((int32_t)((((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))) * ((int32_t)x14)))));
            auto v38_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v38_2))) >> 7))) + ((uint32_t)(((int32_t)(v38_2))) >> 31)))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))));
            auto v38_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x14) << 8))) - ((int32_t)x14))))) / (int32_t)(((int32_t)(v38_3))));
            auto v38_5 = (((int32_t)((((int32_t)(v38_4)) * ((int32_t)((((int32_t)x0) & 0xff0000)))))) + (((int32_t)((0x100 - ((int32_t)(v38_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff0000)))));
            auto v38_6 = (((int32_t)((((int32_t)(v38_4)) * ((int32_t)((((int32_t)x0) & 0xff00)))))) + (((int32_t)((0x100 - ((int32_t)(v38_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff00)))));
            auto v38_7 = (((uint32_t)(((int32_t)((((int32_t)(v38_3)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v38_5))) >> 8) & 0xffffffULL));
            auto v38_8 = (((int32_t)((((int32_t)(v38_4)) * ((int32_t)((((int32_t)x0) & 255)))))) + (((int32_t)((0x100 - ((int32_t)(v38_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 255)))));
            auto v38_9 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v38_7))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v38_6))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v38_8))) >> 8) & 0xffULL));
            *(int32_t*)(x11) = ((int32_t)(v38_9));
        }
        if (((int32_t)x16) != 1) {
            x1 = 0x80808081;
            x2 = (int64_t)(((int32_t)(((uint32_t)(((d0 / d1)) * 65536.0)))));
            x3 = 0x100;
            x13 = (int64_t)(((int32_t)(x13)));
            x14 = (int64_t)((((int32_t)x0) & 0xff0000));
            x16 = (int64_t)((1 - ((int32_t)x16)));
            x17 = (int64_t)((((int32_t)x0) & 0xff00));
            x18 = (int64_t)((((int32_t)x0) & 255));
            do {
                auto v41_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + 1))) * ((int32_t)((((int32_t)((((uint32_t)(((int32_t)((x12 + x2)))) >> 8) & 0xff))) ^ 255))));
                x4 = (int64_t)((((uint32_t)(((int32_t)((x12 + x2)))) >> 8) & 0xff));
                x5 = (int64_t)(((int32_t)(((int32_t)(v41_1))) >> 8));
                x11 = (int64_t)((((((uint64_t)((x12 + x2)) >> 16) != 0) ? (x11 + (x8 << 2)) : x11) + (x13 << 2)));
                int64_t prev_x12_41 = x12;
                x12 = (int64_t)((x12 + x2));
                x15 = (int64_t)(((((uint64_t)((prev_x12_41 + x2)) >> 16) == 0) ? ((int32_t)x15) : (((int32_t)x15) + 1)));
                if (((int32_t)(x5)) != 0) {
                    auto v42_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x5) * ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))))))) * (int64_t)(int32_t)(((int32_t)x1)));
                    auto v42_2 = (((int32_t)(((uint64_t)(v42_1) >> 32))) + ((int32_t)((((int32_t)x5) * ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255)))))));
                    auto v42_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v42_2))) >> 7))) + ((uint32_t)(((int32_t)(v42_2))) >> 31)))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))));
                    auto v42_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x5) << 8))) - ((int32_t)x5))))) / (int32_t)(((int32_t)(v42_3))));
                    auto v42_5 = (((int32_t)((((int32_t)(v42_4)) * ((int32_t)x14)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v42_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff0000)))));
                    auto v42_6 = (((int32_t)((((int32_t)(v42_4)) * ((int32_t)x17)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v42_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff00)))));
                    auto v42_7 = (((uint32_t)(((int32_t)((((int32_t)(v42_3)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v42_5))) >> 8) & 0xffffffULL));
                    auto v42_8 = (((int32_t)((((int32_t)(v42_4)) * ((int32_t)x18)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v42_4))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 255)))));
                    auto v42_9 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v42_7))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v42_6))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v42_8))) >> 8) & 0xffULL));
                    *(int32_t*)(x11) = ((int32_t)(v42_9));
                }
                x12 = (int64_t)((x12 & 0xffff));
                if (((int32_t)x15) < ((int32_t)((((int32_t)(this->mHeight)) - 1)))) {
                    auto v44_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + 1))) * ((int32_t)x4))))) >> 8);
                    x4 = (int64_t)(v44_1);
                    if (((int32_t)(x4)) != 0) {
                        auto v45_1 = (((int32_t)x4) * ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2))))) >> 24))) ^ 255))));
                        auto v45_2 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v45_1))) * (int64_t)(int32_t)(((int32_t)x1)))) >> 32))) + ((int32_t)(v45_1)));
                        auto v45_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v45_2))) >> 7))) + ((uint32_t)(((int32_t)(v45_2))) >> 31)))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2))))) >> 24))));
                        auto v45_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x4) << 8))) - ((int32_t)x4))))) / (int32_t)(((int32_t)(v45_3))));
                        auto v45_5 = (((int32_t)((((int32_t)(v45_4)) * ((int32_t)x14)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v45_4))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2)))) & 0xff0000)))));
                        auto v45_6 = (((int32_t)((((int32_t)(v45_4)) * ((int32_t)x17)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v45_4))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2)))) & 0xff00)))));
                        auto v45_7 = (((uint32_t)(((int32_t)((((int32_t)(v45_3)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v45_5))) >> 8) & 0xffffffULL));
                        auto v45_8 = (((int32_t)((((int32_t)(v45_4)) * ((int32_t)x18)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v45_4))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2)))) & 255)))));
                        auto v45_9 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v45_7))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v45_6))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v45_8))) >> 8) & 0xffULL));
                        *(int32_t*)((char*)(x11) + (x8 << 2)) = ((int32_t)(v45_9));
                    }
                }
                x16 = (int64_t)((((int32_t)x16) + 1));
            } while (x16 != 0);
        }
        loc_1525a78:
        auto v47_1 = (((int32_t)((255 & (~((uint32_t)(((int32_t)x12)) >> 8))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + 1))));
        x11 = (int64_t)(((int32_t)(((int32_t)(v47_1))) >> 8));
        if (((int32_t)(x11)) != 0) {
            auto v48_1 = *(int32_t*)((char*)(x20) + ((((int32_t)((((int32_t)x8) * ((int32_t)x10)))) + ((int64_t)(int32_t)(((int32_t)x9)))) << 2));
            auto v48_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x11) * ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v48_1))) >> 24))) ^ 255))))))) * (int64_t)(int32_t)(0x80808081));
            auto v48_3 = (((int32_t)(((uint64_t)(v48_2) >> 32))) + ((int32_t)((((int32_t)x11) * ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v48_1))) >> 24))) ^ 255)))))));
            auto v48_4 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v48_3))) >> 7))) + ((uint32_t)(((int32_t)(v48_3))) >> 31)))) + ((int32_t)(((uint32_t)(((int32_t)(v48_1))) >> 24))));
            auto v48_5 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x11) << 8))) - ((int32_t)x11))))) / (int32_t)(((int32_t)(v48_4))));
            x8 = (int64_t)((((int32_t)((((int32_t)x8) * ((int32_t)x10)))) + ((int64_t)(int32_t)(((int32_t)x9)))));
            x9 = (int64_t)(v48_1);
            x10 = (int64_t)(v48_4);
            x11 = (int64_t)((((int32_t)x0) & 0xff0000));
            x12 = (int64_t)(v48_5);
            x13 = (int64_t)((((int32_t)x0) & 0xff00));
            x14 = 0x100;
            x15 = (int64_t)((((int32_t)x0) & 255));
            loc_1525aec:
            auto v49_1 = (((int32_t)((((int32_t)x12) * ((int32_t)x11)))) + (((int32_t)((((int32_t)x14) - ((int32_t)x12)))) * ((int32_t)((((int32_t)x9) & 0xff0000)))));
            auto v49_2 = (((int32_t)((((int32_t)x12) * ((int32_t)x13)))) + (((int32_t)((((int32_t)x14) - ((int32_t)x12)))) * ((int32_t)((((int32_t)x9) & 0xff00)))));
            auto v49_3 = (((uint32_t)(((int32_t)((((int32_t)x10) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v49_1))) >> 8) & 0xffffffULL));
            auto v49_4 = (((int32_t)((((int32_t)x12) * ((int32_t)x15)))) + (((int32_t)((((int32_t)x14) - ((int32_t)x12)))) * ((int32_t)((((int32_t)x9) & 255)))));
            auto v49_5 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v49_3))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v49_2))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v49_4))) >> 8) & 0xffULL));
            *(int32_t*)((char*)(x20) + (x8 << 2)) = ((int32_t)(v49_5));
        }
        loc_1525b28:
        return this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        loc_1525620:
        x14 = (int64_t)((((uint32_t)(((int32_t)x12)) >> 8) & 0xff));
        if (((int32_t)(x14)) != 255) {
            auto v26_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))) * ((int32_t)((((int32_t)x14) ^ 255))));
            auto v26_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v26_1))) * (uint64_t)(uint32_t)(0x80808081))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))));
            auto v26_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x14) ^ 255))) << 8))) - ((int32_t)((((int32_t)x14) ^ 255))))))) / (uint32_t)(((int32_t)(v26_2))));
            auto v26_4 = (((int32_t)((((int32_t)(v26_3)) * ((int32_t)((((int32_t)x0) & 0xff0000)))))) + (((int32_t)((0x100 - ((int32_t)(v26_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff0000)))));
            auto v26_5 = (((int32_t)((((int32_t)(v26_3)) * ((int32_t)((((int32_t)x0) & 0xff00)))))) + (((int32_t)((0x100 - ((int32_t)(v26_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff00)))));
            auto v26_6 = (((uint32_t)(((int32_t)((((int32_t)(v26_2)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v26_4))) >> 8) & 0xffffffULL));
            auto v26_7 = (((int32_t)((((int32_t)(v26_3)) * ((int32_t)((((int32_t)x0) & 255)))))) + (((int32_t)((0x100 - ((int32_t)(v26_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 255)))));
            auto v26_8 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v26_6))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v26_5))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v26_7))) >> 8) & 0xffULL));
            *(int32_t*)(x11) = ((int32_t)(v26_8));
        }
        if (((int32_t)x16) != 1) {
            x1 = 0x80808081;
            x2 = (int64_t)(((int32_t)(((uint32_t)(((d0 / d1)) * 65536.0)))));
            x3 = 0x100;
            x13 = (int64_t)(((int32_t)(x13)));
            x14 = (int64_t)((((int32_t)x0) & 0xff0000));
            x16 = (int64_t)((1 - ((int32_t)x16)));
            x17 = (int64_t)((((int32_t)x0) & 0xff00));
            x18 = (int64_t)((((int32_t)x0) & 255));
            do {
                x4 = (int64_t)((((uint32_t)(((int32_t)((x12 + x2)))) >> 8) & 0xff));
                x11 = (int64_t)((((((uint64_t)((x12 + x2)) >> 16) != 0) ? (x11 + (x8 << 2)) : x11) + (x13 << 2)));
                int64_t prev_x12_29 = x12;
                x12 = (int64_t)((x12 + x2));
                x15 = (int64_t)(((((uint64_t)((prev_x12_29 + x2)) >> 16) == 0) ? ((int32_t)x15) : (((int32_t)x15) + 1)));
                if (((int32_t)(x4)) != 255) {
                    auto v30_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))) ^ 255))) * ((int32_t)((((int32_t)x4) ^ 255))));
                    auto v30_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v30_1))) * (uint64_t)(uint32_t)(((int32_t)x1)))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x11)))) >> 24))));
                    auto v30_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x4) ^ 255))) << 8))) - ((int32_t)((((int32_t)x4) ^ 255))))))) / (uint32_t)(((int32_t)(v30_2))));
                    auto v30_4 = (((int32_t)((((int32_t)(v30_3)) * ((int32_t)x14)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v30_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff0000)))));
                    auto v30_5 = (((int32_t)((((int32_t)(v30_3)) * ((int32_t)x17)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v30_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 0xff00)))));
                    auto v30_6 = (((uint32_t)(((int32_t)((((int32_t)(v30_2)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v30_4))) >> 8) & 0xffffffULL));
                    auto v30_7 = (((int32_t)((((int32_t)(v30_3)) * ((int32_t)x18)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v30_3))))) * ((int32_t)((((int32_t)(*(int32_t*)(x11))) & 255)))));
                    auto v30_8 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v30_6))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v30_5))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v30_7))) >> 8) & 0xffULL));
                    *(int32_t*)(x11) = ((int32_t)(v30_8));
                }
                x12 = (int64_t)((x12 & 0xffff));
                if (((int32_t)x15) < ((int32_t)((((int32_t)(this->mHeight)) - 1)))) {
                    if (((int32_t)x4) != 0) {
                        auto v33_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2))))) >> 24))) ^ 255))) * ((int32_t)x4));
                        auto v33_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v33_1))) * (uint64_t)(uint32_t)(((int32_t)x1)))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2))))) >> 24))));
                        auto v33_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x4) << 8))) - ((int32_t)x4))))) / (uint32_t)(((int32_t)(v33_2))));
                        auto v33_4 = (((int32_t)((((int32_t)(v33_3)) * ((int32_t)x14)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v33_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2)))) & 0xff0000)))));
                        auto v33_5 = (((int32_t)((((int32_t)(v33_3)) * ((int32_t)x17)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v33_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2)))) & 0xff00)))));
                        auto v33_6 = (((uint32_t)(((int32_t)((((int32_t)(v33_2)) << 24)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)(v33_4))) >> 8) & 0xffffffULL));
                        auto v33_7 = (((int32_t)((((int32_t)(v33_3)) * ((int32_t)x18)))) + (((int32_t)((((int32_t)x3) - ((int32_t)(v33_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + (x8 << 2)))) & 255)))));
                        auto v33_8 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v33_6))) & ~0xffffULL) | (((uint32_t)(((int32_t)(v33_5))) >> 8) & 0xffffULL))))) & ~0xffULL) | (((uint32_t)(((int32_t)(v33_7))) >> 8) & 0xffULL));
                        *(int32_t*)((char*)(x11) + (x8 << 2)) = ((int32_t)(v33_8));
                    }
                }
                x16 = (int64_t)((((int32_t)x16) + 1));
            } while (x16 != 0);
        }
        loc_15257f8:
        x11 = (int64_t)((((uint32_t)(((int32_t)x12)) >> 8) & 0xff));
        if (((int32_t)(x11)) != 255) {
            auto v36_1 = *(int32_t*)((char*)(x20) + ((((int32_t)((((int32_t)x8) * ((int32_t)x10)))) + ((int64_t)(int32_t)(((int32_t)x9)))) << 2));
            auto v36_2 = (((int32_t)((((int32_t)x11) ^ 255))) * ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v36_1))) >> 24))) ^ 255))));
            auto v36_3 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v36_2))) * (uint64_t)(uint32_t)(0x80808081))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(v36_1))) >> 24))));
            auto v36_4 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x11) ^ 255))) << 8))) - ((int32_t)((((int32_t)x11) ^ 255))))))) / (uint32_t)(((int32_t)(v36_3))));
            x8 = (int64_t)((((int32_t)((((int32_t)x8) * ((int32_t)x10)))) + ((int64_t)(int32_t)(((int32_t)x9)))));
            x9 = (int64_t)(v36_1);
            x10 = (int64_t)(v36_3);
            x11 = (int64_t)((((int32_t)x0) & 0xff0000));
            x12 = (int64_t)(v36_4);
            x13 = (int64_t)((((int32_t)x0) & 0xff00));
            x14 = 0x100;
            x15 = (int64_t)((((int32_t)x0) & 255));
            goto loc_1525aec;
        }
        goto loc_1525b28;
        // 0x1525104..0x1525b58: 661 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (0 unwind)
    }

    // helper @ 0x1525b5c (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_14_0x1525b5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_MemoryImage_vfunc_27_0x1524fac((this - 112), arg1, arg2, (((int32_t)(arg3)) & 1));
        // 0x1525b5c..0x1525b68: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15270f0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_11_0x15270f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_MemoryImage_vfunc_25_0x1526f64((this - 112));
        // 0x15270f0..0x15270f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x152718c (152 bytes, 38 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_DeviceImage_0x70_vfunc_10_0x152718c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)((this - 0x70)))->vfunc_24();
        x0 = (int64_t)(vcall_0_1);
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x19 = (int64_t)((this - 0x70));
        if (((int32_t)(x10)) >= 1) {
            x8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            do {
                if (((int32_t)x9) >= 1) {
                    auto v3_1 = (x0 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) + (((int32_t)(this->i32_48)) * ((int32_t)x8))))))) << 2));
                    x10 = 0;
                    x11 = (int64_t)(v3_1);
                    do {
                        *(int32_t*)((char*)(x11) + (x10 << 2)) = 0;
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                        x10 = (int64_t)((x10 + 1));
                    } while (((int32_t)(x10)) < ((int32_t)(x9)));
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                    x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                }
                x8 = (int64_t)((((int32_t)x8) + 1));
            } while (((int32_t)(x8)) < ((int32_t)((((int32_t)x11) + ((int32_t)x10)))));
        }
        return this->vfunc_17();
        // 0x152718c..0x1527224: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1527294 (2160 bytes, 540 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto sub_1527294(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        x0 = (int64_t)(this);
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg3)));
        x27 = (int64_t)(__tp_idr_el0());
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_7();
            x0 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                x26 = (int64_t)(*(int64_t*)((char*)(x23) + 0x88));
                x28 = (int64_t)(this->ptr_c0);
                if (x26 != 0) {
                    auto vcall_3_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
                    auto v3_2 = (*(int64_t*)((char*)(x23) + 0x90) + (*(int32_t*)((char*)(arg1) + 0x48) * *(int32_t*)((char*)(arg4) + 0x4)));
                    auto v3_3 = ((vcall_3_1 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(this->mWidth)) * ((int32_t)x25)))))) << 2)) + (((int64_t)(int32_t)(((int32_t)x24))) << 2));
                    sub_153bc90(&local_8, 1);
                    auto call_3_5 = sub_153c0b8(arg5, &local_8);
                    x24 = (int64_t)(v3_3);
                    x25 = (int64_t)((v3_2 + *(int32_t*)(arg4)));
                    x27 = (int64_t)(*(int64_t*)((char*)(x23) + 0x90));
                    if (((call_3_5) & 1) == 0) goto loc_152755c;
                    x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                    if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x9a))) == 0) goto loc_15277ec;
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_1527ac0;
                    x9 = 0;
                    x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                    do {
                        if (((int32_t)x10) >= 1) {
                            x8 = 0;
                            do {
                                auto v9_1 = ((*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 0xff0000) * (((uint64_t)(*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2))) >> 24) & 0xff));
                                auto v9_2 = ((*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 0xff00) * (((uint64_t)(*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2))) >> 24) & 0xff));
                                auto v9_3 = ((*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 255) * (((uint64_t)(*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2))) >> 24) & 0xff));
                                auto v9_4 = *(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff0000) + ((uint64_t)(v9_1) >> 8))) >> 16));
                                auto v9_5 = *(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff00) + ((uint64_t)(v9_2) >> 8))) >> 8));
                                auto v9_6 = *(uint8_t*)((char*)((x28 + 381)) + (((uint64_t)(v9_3) >> 8) + ((uint8_t)(((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2))))))));
                                auto v9_7 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(v9_4))) & 0xffULL)) << 16));
                                auto v9_8 = (((int32_t)((((uint32_t)(((int32_t)(v9_7))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(v9_5))) & 0xffULL)) << 8)))) | ((int32_t)(v9_6)));
                                *(int32_t*)((char*)(x24) + (x8 << 2)) = ((int32_t)(v9_8));
                                x8 = (int64_t)((x8 + 1));
                                x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                            } while (((int32_t)(x8)) < ((int32_t)(x10)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                        }
                        x9 = (int64_t)((((int32_t)x9) + 1));
                        x24 = (int64_t)((x24 + (this->mWidth << 2)));
                        x25 = (int64_t)((x25 + *(int32_t*)((char*)(arg1) + 0x48)));
                    } while (((int32_t)(x9)) < ((int32_t)x8));
                    goto loc_1527ac0;
                }
                auto vcall_13_1 = x23->vfunc_24();
                auto vcall_13_2 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
                auto v13_3 = (vcall_13_1 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0x4)))))))) << 2));
                auto v13_4 = ((vcall_13_2 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(this->mWidth)) * ((int32_t)x25)))))) << 2)) + (((int64_t)(int32_t)(((int32_t)x24))) << 2));
                sub_153bc90(&local_8, 1);
                auto call_13_6 = sub_153c0b8(arg5, &local_8);
                x24 = (int64_t)(v13_4);
                x25 = (int64_t)((v13_3 + (((int32_t)(*(int32_t*)(arg4))) << 2)));
                if (((call_13_6) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                    if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x9a))) == 0) goto loc_1527960;
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_1527ac0;
                    x9 = 0;
                    x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                    do {
                        if (((int32_t)x10) >= 1) {
                            x8 = 0;
                            do {
                                auto v19_1 = ((*(int32_t*)((char*)(x25) + (x8 << 2)) & 0xff0000) * (((uint64_t)(*(int32_t*)((char*)(x25) + (x8 << 2))) >> 24) & 0xff));
                                auto v19_2 = ((*(int32_t*)((char*)(x25) + (x8 << 2)) & 0xff00) * (((uint64_t)(*(int32_t*)((char*)(x25) + (x8 << 2))) >> 24) & 0xff));
                                auto v19_3 = ((*(int32_t*)((char*)(x25) + (x8 << 2)) & 255) * (((uint64_t)(*(int32_t*)((char*)(x25) + (x8 << 2))) >> 24) & 0xff));
                                auto v19_4 = *(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff0000) + ((uint64_t)(v19_1) >> 8))) >> 16));
                                auto v19_5 = *(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff00) + ((uint64_t)(v19_2) >> 8))) >> 8));
                                auto v19_6 = *(uint8_t*)((char*)((x28 + 381)) + (((uint64_t)(v19_3) >> 8) + ((uint8_t)(((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2))))))));
                                auto v19_7 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(v19_4))) & 0xffULL)) << 16));
                                auto v19_8 = (((int32_t)((((uint32_t)(((int32_t)(v19_7))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(v19_5))) & 0xffULL)) << 8)))) | ((int32_t)(v19_6)));
                                *(int32_t*)((char*)(x24) + (x8 << 2)) = ((int32_t)(v19_8));
                                x8 = (int64_t)((x8 + 1));
                                x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                            } while (((int32_t)(x8)) < ((int32_t)(x10)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                        }
                        x9 = (int64_t)((((int32_t)x9) + 1));
                        x24 = (int64_t)((x24 + (this->mWidth << 2)));
                        x25 = (int64_t)((x25 + (*(int32_t*)((char*)(arg1) + 0x48) << 2)));
                    } while (((int32_t)(x9)) < ((int32_t)x8));
                    goto loc_1527ac0;
                }
                auto v32_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg5))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
                auto v32_2 = (((int32_t)(((uint64_t)(v32_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg5))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc)))))));
                auto v32_3 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg5) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
                auto v32_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg5) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
                auto v32_5 = (((int32_t)(((uint64_t)(v32_3) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg5) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc)))))));
                auto v32_6 = (((int32_t)(((uint64_t)(v32_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg5) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc)))))));
                x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                x10 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v32_2))) >> 7))) + ((uint32_t)(((int32_t)(v32_2))) >> 31)));
                x11 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v32_5))) >> 7))) + ((uint32_t)(((int32_t)(v32_5))) >> 31)));
                x12 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v32_6))) >> 7))) + ((uint32_t)(((int32_t)(v32_6))) >> 31)));
                if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x9a))) != 0) {
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_1527ac0;
                    x9 = 0;
                    x10 = (int64_t)(((int32_t)(x10)));
                    x11 = (int64_t)(((int32_t)(x11)));
                    x12 = (int64_t)(((int32_t)(x12)));
                    x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                    do {
                        if (((int32_t)x13) >= 1) {
                            x8 = 0;
                            do {
                                auto v37_1 = (((uint64_t)(((*(int32_t*)((char*)(x25) + (x8 << 2)) & 0xff0000) * x10)) >> 8) * (((uint64_t)(*(int32_t*)((char*)(x25) + (x8 << 2))) >> 24) & 0xff));
                                auto v37_2 = (((uint64_t)(((*(int32_t*)((char*)(x25) + (x8 << 2)) & 0xff00) * x11)) >> 8) * (((uint64_t)(*(int32_t*)((char*)(x25) + (x8 << 2))) >> 24) & 0xff));
                                auto v37_3 = (((uint64_t)(((*(int32_t*)((char*)(x25) + (x8 << 2)) & 255) * x12)) >> 8) * (((uint64_t)(*(int32_t*)((char*)(x25) + (x8 << 2))) >> 24) & 0xff));
                                auto v37_4 = *(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff0000) + ((uint64_t)(v37_1) >> 8))) >> 16));
                                auto v37_5 = *(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff00) + ((uint64_t)(v37_2) >> 8))) >> 8));
                                auto v37_6 = *(uint8_t*)((char*)((x28 + 381)) + (((uint64_t)(v37_3) >> 8) + ((uint8_t)(((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2))))))));
                                auto v37_7 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(v37_4))) & 0xffULL)) << 16));
                                auto v37_8 = (((int32_t)((((uint32_t)(((int32_t)(v37_7))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(v37_5))) & 0xffULL)) << 8)))) | ((int32_t)(v37_6)));
                                *(int32_t*)((char*)(x24) + (x8 << 2)) = ((int32_t)(v37_8));
                                x8 = (int64_t)((x8 + 1));
                                x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                            } while (((int32_t)(x8)) < ((int32_t)(x13)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                        }
                        x9 = (int64_t)((((int32_t)x9) + 1));
                        x24 = (int64_t)((x24 + (this->mWidth << 2)));
                        x25 = (int64_t)((x25 + (*(int32_t*)((char*)(arg1) + 0x48) << 2)));
                    } while (((int32_t)(x9)) < ((int32_t)x8));
                    goto loc_1527ac0;
                }
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                    x9 = 0;
                    x10 = (int64_t)(((int32_t)(x10)));
                    x11 = (int64_t)(((int32_t)(x11)));
                    x12 = (int64_t)(((int32_t)(x12)));
                    x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                    do {
                        if (((int32_t)x13) >= 1) {
                            x8 = 0;
                            do {
                                auto v69_1 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff0000) + ((uint64_t)(((*(int32_t*)((char*)(x25) + (x8 << 2)) & 0xff0000) * x10)) >> 8));
                                auto v69_2 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff00) + ((uint64_t)(((*(int32_t*)((char*)(x25) + (x8 << 2)) & 0xff00) * x11)) >> 8));
                                auto v69_3 = (((uint64_t)(((*(int32_t*)((char*)(x25) + (x8 << 2)) & 255) * x12)) >> 8) + ((uint8_t)(((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))))));
                                auto v69_4 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(v69_1) >> 16))))) & 0xffULL)) << 16));
                                auto v69_5 = (((uint32_t)(((int32_t)(v69_4))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(v69_2) >> 8))))) & 0xffULL)) << 8));
                                *(int32_t*)((char*)(x24) + (x8 << 2)) = ((int32_t)((((int32_t)(v69_5)) | ((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + v69_3))))));
                                x8 = (int64_t)((x8 + 1));
                                x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                            } while (((int32_t)(x8)) < ((int32_t)(x13)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                        }
                        x9 = (int64_t)((((int32_t)x9) + 1));
                        x24 = (int64_t)((x24 + (this->mWidth << 2)));
                        x25 = (int64_t)((x25 + (*(int32_t*)((char*)(arg1) + 0x48) << 2)));
                    } while (((int32_t)(x9)) < ((int32_t)x8));
                }
                loc_1527ac0:
                auto vcall_72_1 = this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
                x0 = (int64_t)(vcall_72_1);
            }
        }
        return x0;
        loc_152755c:
        auto v23_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg5))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v23_2 = (((int32_t)(((uint64_t)(v23_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg5))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc)))))));
        auto v23_3 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg5) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v23_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg5) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v23_5 = (((int32_t)(((uint64_t)(v23_3) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg5) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc)))))));
        auto v23_6 = (((int32_t)(((uint64_t)(v23_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg5) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg5) + 0xc)))))));
        x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
        x10 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v23_2))) >> 7))) + ((uint32_t)(((int32_t)(v23_2))) >> 31)));
        x11 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v23_5))) >> 7))) + ((uint32_t)(((int32_t)(v23_5))) >> 31)));
        x12 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v23_6))) >> 7))) + ((uint32_t)(((int32_t)(v23_6))) >> 31)));
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x9a))) != 0) {
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_1527ac0;
            x9 = 0;
            x10 = (int64_t)(((int32_t)(x10)));
            x11 = (int64_t)(((int32_t)(x11)));
            x12 = (int64_t)(((int32_t)(x12)));
            x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
            loc_15275e0: // loop header
            if (((int32_t)x13) >= 1) {
                x8 = 0;
                loc_15275ec: // loop header
                auto v28_1 = ((uint64_t)(((*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 0xff0000) * x10)) >> 8);
                auto v28_2 = (((uint64_t)(((*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 0xff00) * x11)) >> 8) * (((uint64_t)(*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2))) >> 24) & 0xff));
                auto v28_3 = (((uint64_t)(((*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 255) * x12)) >> 8) * (((uint64_t)(*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2))) >> 24) & 0xff));
                auto v28_4 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff0000) + ((uint64_t)((v28_1 * (((uint64_t)(*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2))) >> 24) & 0xff))) >> 8));
                auto v28_5 = *(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff00) + ((uint64_t)(v28_2) >> 8))) >> 8));
                auto v28_6 = *(uint8_t*)((char*)((x28 + 381)) + (((uint64_t)(v28_3) >> 8) + ((uint8_t)(((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2))))))));
                auto v28_7 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(v28_4) >> 16))))) & 0xffULL)) << 16));
                auto v28_8 = (((int32_t)((((uint32_t)(((int32_t)(v28_7))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(v28_5))) & 0xffULL)) << 8)))) | ((int32_t)(v28_6)));
                *(int32_t*)((char*)(x24) + (x8 << 2)) = ((int32_t)(v28_8));
                x8 = (int64_t)((x8 + 1));
                x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                if (((int32_t)(x8)) < ((int32_t)(x13))) goto loc_15275ec;
                x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
            }
            x9 = (int64_t)((((int32_t)x9) + 1));
            x24 = (int64_t)((x24 + (this->mWidth << 2)));
            x25 = (int64_t)((x25 + *(int32_t*)((char*)(arg1) + 0x48)));
            if (((int32_t)(x9)) < ((int32_t)x8)) goto loc_15275e0;
            goto loc_1527ac0;
        }
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x9 = 0;
            x10 = (int64_t)(((int32_t)(x10)));
            x11 = (int64_t)(((int32_t)(x11)));
            x12 = (int64_t)(((int32_t)(x12)));
            x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
            loc_15278b4: // loop header
            if (((int32_t)x13) >= 1) {
                x8 = 0;
                loc_15278c0: // loop header
                auto v53_1 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff0000) + ((uint64_t)(((*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 0xff0000) * x10)) >> 8));
                auto v53_2 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff00) + ((uint64_t)(((*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 0xff00) * x11)) >> 8));
                auto v53_3 = (((uint64_t)(((*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 255) * x12)) >> 8) + ((uint8_t)(((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))))));
                auto v53_4 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(v53_1) >> 16))))) & 0xffULL)) << 16));
                auto v53_5 = (((uint32_t)(((int32_t)(v53_4))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(v53_2) >> 8))))) & 0xffULL)) << 8));
                *(int32_t*)((char*)(x24) + (x8 << 2)) = ((int32_t)((((int32_t)(v53_5)) | ((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + v53_3))))));
                x8 = (int64_t)((x8 + 1));
                x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                if (((int32_t)(x8)) < ((int32_t)(x13))) goto loc_15278c0;
                x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
            }
            x9 = (int64_t)((((int32_t)x9) + 1));
            x24 = (int64_t)((x24 + (this->mWidth << 2)));
            x25 = (int64_t)((x25 + *(int32_t*)((char*)(arg1) + 0x48)));
            if (((int32_t)(x9)) < ((int32_t)x8)) goto loc_15278b4;
        }
        goto loc_1527ac0;
        loc_15277ec:
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x9 = 0;
            x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
            loc_15277fc: // loop header
            if (((int32_t)x10) >= 1) {
                x8 = 0;
                loc_1527808: // loop header
                auto v45_1 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff0000) + (*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 0xff0000));
                auto v45_2 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff00) + (*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)) & 0xff00));
                auto v45_3 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 255) + ((uint8_t)(((int32_t)(*(int32_t*)((char*)(x26) + (*(uint8_t*)((char*)(x25) + x8) << 2)))))));
                auto v45_4 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(v45_1) >> 16))))) & 0xffULL)) << 16));
                auto v45_5 = (((uint32_t)(((int32_t)(v45_4))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(v45_2) >> 8))))) & 0xffULL)) << 8));
                *(int32_t*)((char*)(x24) + (x8 << 2)) = ((int32_t)((((int32_t)(v45_5)) | ((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + v45_3))))));
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                if (((int32_t)(x8)) < ((int32_t)(x10))) goto loc_1527808;
                x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
            }
            x9 = (int64_t)((((int32_t)x9) + 1));
            x24 = (int64_t)((x24 + (this->mWidth << 2)));
            x25 = (int64_t)((x25 + *(int32_t*)((char*)(arg1) + 0x48)));
            if (((int32_t)(x9)) < ((int32_t)x8)) goto loc_15277fc;
        }
        goto loc_1527ac0;
        loc_1527960:
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x9 = 0;
            x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
            loc_152796c: // loop header
            if (((int32_t)x10) >= 1) {
                x8 = 0;
                loc_1527978: // loop header
                auto v61_1 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff0000) + (*(int32_t*)((char*)(x25) + (x8 << 2)) & 0xff0000));
                auto v61_2 = ((uint64_t)(((*(int32_t*)((char*)(x24) + (x8 << 2)) & 0xff00) + (*(int32_t*)((char*)(x25) + (x8 << 2)) & 0xff00))) >> 8);
                auto v61_3 = ((*(int32_t*)((char*)(x24) + (x8 << 2)) & 255) + ((uint8_t)(((int32_t)(*(int32_t*)((char*)(x25) + (x8 << 2)))))));
                auto v61_4 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x8 << 2)))) & 0xff000000)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + ((uint64_t)(v61_1) >> 16))))) & 0xffULL)) << 16));
                auto v61_5 = (((uint32_t)(((int32_t)(v61_4))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + v61_2)))) & 0xffULL)) << 8));
                *(int32_t*)((char*)(x24) + (x8 << 2)) = ((int32_t)((((int32_t)(v61_5)) | ((int32_t)(*(uint8_t*)((char*)((x28 + 381)) + v61_3))))));
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                if (((int32_t)(x8)) < ((int32_t)(x10))) goto loc_1527978;
                x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
            }
            x9 = (int64_t)((((int32_t)x9) + 1));
            x24 = (int64_t)((x24 + (this->mWidth << 2)));
            x25 = (int64_t)((x25 + (*(int32_t*)((char*)(arg1) + 0x48) << 2)));
            if (((int32_t)(x9)) < ((int32_t)x8)) goto loc_152796c;
        }
        goto loc_1527ac0;
        // 0x1527294..0x1527b04: 540 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 76 basic blocks (0 unwind)
    }

    // helper @ 0x1527b04 (3888 bytes, 972 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto sub_1527b04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x30 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0, d16 = 0.0, d17 = 0.0, d18 = 0.0, d19 = 0.0, d20 = 0.0;
        int64_t local_20 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_54 = 0, local_64 = 0, local_68 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        x0 = (int64_t)(this);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg5);
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(this);
        if (x19 != 0) {
            auto vcall_1_1 = arg1->vfunc_7();
            x0 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                x27 = (int64_t)(*(int64_t*)((char*)(x23) + 0x88));
                if (x27 != 0) {
                    auto v3_1 = (*(int64_t*)((char*)(x23) + 0x90) + (*(int32_t*)((char*)(arg1) + 0x48) * *(int32_t*)((char*)(arg4) + 0x4)));
                    auto vcall_3_2 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
                    auto v3_3 = ((vcall_3_2 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(this->mWidth)) * ((int32_t)x25)))))) << 2)) + (((int64_t)(int32_t)(((int32_t)x24))) << 2));
                    x24 = (int64_t)(v3_3);
                    x28 = (int64_t)((v3_1 + *(int32_t*)(arg4)));
                    if (((int32_t)(this->u8_9a)) == 0) {
                        if (((int32_t)(this->u8_99)) == 0) {
                            sub_153bc90(&local_68, 1);
                            auto call_5_2 = sub_153c114(arg5, &local_68);
                            if (((call_5_2) & 1) == 0) goto loc_1528348;
                        }
                    }
                    sub_153bc90(&local_68, 1);
                    auto call_6_2 = sub_153c0b8(arg5, &local_68);
                    if (((call_6_2) & 1) == 0) goto loc_1527e58;
                    if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) < 1) goto loc_15289f0;
                    x8 = 0;
                    x9 = 0xff00ff;
                    x10 = 0x80808081;
                    x11 = 0x100;
                    x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                    do {
                        if (((int32_t)x13) >= 1) {
                            x12 = 0;
                            do {
                                x14 = (int64_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)((char*)(x28) + x12) << 2)));
                                x15 = (int64_t)((((uint64_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)((char*)(x28) + x12) << 2))) >> 24) & 0xff));
                                if (((int32_t)((((uint64_t)(x14) >> 24) & 0xff))) != 0) {
                                    auto v12_1 = (((int32_t)((((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + (x12 << 2))) >> 24) & 0xff))) ^ 255))) * ((int32_t)x15));
                                    auto v12_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v12_1))) * (uint64_t)(uint32_t)(((int32_t)x10)))) >> 39))) + ((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + (x12 << 2))) >> 24) & 0xff))));
                                    auto v12_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x15) << 8))) - ((int32_t)x15))))) / (uint32_t)(((int32_t)(v12_2))));
                                    auto v12_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x12 << 2)))) & 0xff00))) * ((int32_t)((((int32_t)x11) - ((int32_t)(v12_3))))));
                                    auto v12_5 = ((uint64_t)(((*(int32_t*)((char*)(x24) + (x12 << 2)) & x9) * ((int32_t)((((int32_t)x11) - ((int32_t)(v12_3))))))) >> 8);
                                    auto v12_6 = (((int32_t)(((uint32_t)(((int32_t)(v12_4))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x14) & 0xff00))) * ((int32_t)(v12_3)))))) >> 8));
                                    auto v12_7 = (((int32_t)((((int32_t)(v12_5)) + ((int32_t)(((uint64_t)(((x14 & x9) * v12_3)) >> 8)))))) & ((int32_t)x9));
                                    auto v12_8 = (((int32_t)((((int32_t)(v12_7)) | (((int32_t)(v12_2)) << 24)))) | ((int32_t)((((int32_t)(v12_6)) & 0xff00))));
                                    *(int32_t*)((char*)(x24) + (x12 << 2)) = ((int32_t)(v12_8));
                                    x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                                }
                                x12 = (int64_t)((x12 + 1));
                            } while (((int32_t)(x12)) < ((int32_t)x13));
                        }
                        x8 = (int64_t)((((int32_t)x8) + 1));
                        x24 = (int64_t)((x24 + (this->mWidth << 2)));
                        x28 = (int64_t)((x28 + *(int32_t*)((char*)(arg1) + 0x48)));
                    } while (((int32_t)(x8)) < ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))));
                    goto loc_15289f0;
                }
                auto vcall_16_1 = x23->vfunc_24();
                auto v16_2 = (vcall_16_1 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))) * ((int32_t)(*(int32_t*)((char*)(arg4) + 0x4)))))))) << 2));
                auto vcall_16_3 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
                auto v16_4 = ((vcall_16_3 + (((int64_t)(int32_t)(((int32_t)((((int32_t)(this->mWidth)) * ((int32_t)x25)))))) << 2)) + (((int64_t)(int32_t)(((int32_t)x24))) << 2));
                x24 = (int64_t)(v16_4);
                x27 = (int64_t)((v16_2 + (((int32_t)(*(int32_t*)(arg4))) << 2)));
                if (((int32_t)(this->u8_9a)) == 0) {
                    if (((int32_t)(this->u8_99)) == 0) {
                        sub_153bc90(&local_68, 1);
                        auto call_18_2 = sub_153c114(arg5, &local_68);
                        if (((call_18_2) & 1) == 0) goto loc_1528544;
                    }
                }
                sub_153bc90(&local_68, 1);
                auto call_19_2 = sub_153c0b8(arg5, &local_68);
                if (((call_19_2) & 1) != 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) < 1) goto loc_15289f0;
                    x8 = 0;
                    x9 = 0xff00ff;
                    x10 = 0x80808081;
                    x11 = 0x100;
                    x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                    do {
                        if (((int32_t)x13) >= 1) {
                            x12 = 0;
                            do {
                                x14 = (int64_t)(*(int32_t*)((char*)(x27) + (x12 << 2)));
                                x15 = (int64_t)((((uint64_t)(*(int32_t*)((char*)(x27) + (x12 << 2))) >> 24) & 0xff));
                                x16 = (int64_t)((x12 << 2));
                                if (((int32_t)((((uint64_t)(x14) >> 24) & 0xff))) != 0) {
                                    auto v25_1 = (((int32_t)((((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + x16)) >> 24) & 0xff))) ^ 255))) * ((int32_t)x15));
                                    auto v25_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v25_1))) * (uint64_t)(uint32_t)(((int32_t)x10)))) >> 39))) + ((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + x16)) >> 24) & 0xff))));
                                    auto v25_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x15) << 8))) - ((int32_t)x15))))) / (uint32_t)(((int32_t)(v25_2))));
                                    auto v25_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + x16))) & 0xff00))) * ((int32_t)((((int32_t)x11) - ((int32_t)(v25_3))))));
                                    auto v25_5 = ((uint64_t)(((*(int32_t*)((char*)(x24) + x16) & x9) * ((int32_t)((((int32_t)x11) - ((int32_t)(v25_3))))))) >> 8);
                                    auto v25_6 = (((int32_t)(((uint32_t)(((int32_t)(v25_4))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x14) & 0xff00))) * ((int32_t)(v25_3)))))) >> 8));
                                    auto v25_7 = (((int32_t)((((int32_t)(v25_5)) + ((int32_t)(((uint64_t)(((x14 & x9) * v25_3)) >> 8)))))) & ((int32_t)x9));
                                    auto v25_8 = (((int32_t)((((int32_t)(v25_7)) | (((int32_t)(v25_2)) << 24)))) | ((int32_t)((((int32_t)(v25_6)) & 0xff00))));
                                    *(int32_t*)((char*)(x24) + (x12 << 2)) = ((int32_t)(v25_8));
                                    x13 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                                }
                                x12 = (int64_t)((x12 + 1));
                            } while (((int32_t)(x12)) < ((int32_t)x13));
                        }
                        x8 = (int64_t)((((int32_t)x8) + 1));
                        x24 = (int64_t)((x24 + (this->mWidth << 2)));
                        x27 = (int64_t)((x27 + (*(int32_t*)((char*)(arg1) + 0x48) << 2)));
                    } while (((int32_t)(x8)) < ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))));
                    goto loc_15289f0;
                }
                x8 = (int64_t)(((int32_t)(*(int32_t*)(arg5))));
                x9 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg5) + 0xc))));
                x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                x11 = (int64_t)(*(int32_t*)((char*)(arg5) + 0x4));
                x12 = (int64_t)(*(int32_t*)((char*)(arg5) + 0x8));
                if (((int32_t)(x8)) == ((int32_t)(x11))) {
                    if (((int32_t)x11) == ((int32_t)x12)) {
                        if (((int32_t)x10) < 1) goto loc_15289f0;
                        x10 = 0;
                        x11 = 0xff00ff;
                        x12 = 0x8080808080808081;
                        x13 = 0x80808081;
                        x14 = 0x100;
                        x16 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                        do {
                            if (((int32_t)x16) >= 1) {
                                x15 = 0;
                                do {
                                    auto v46_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((((uint64_t)(*(int32_t*)((char*)(x27) + (x15 << 2))) >> 24) * x9)) * (unsigned __int128)(uint64_t)(x12)) >> 64));
                                    x0 = (int64_t)((x15 << 2));
                                    x17 = (int64_t)(*(int32_t*)((char*)(x27) + (x15 << 2)));
                                    x18 = (int64_t)(((uint64_t)(v46_1) >> 7));
                                    if (((int32_t)(x18)) != 0) {
                                        auto v47_1 = (((int32_t)((((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + x0)) >> 24) & 0xff))) ^ 255))) * ((int32_t)x18));
                                        auto v47_2 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v47_1))) * (int64_t)(int32_t)(((int32_t)x13)))) >> 32))) + ((int32_t)(v47_1)));
                                        auto v47_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v47_2))) >> 7))) + ((uint32_t)(((int32_t)(v47_2))) >> 31)))) + ((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + x0)) >> 24) & 0xff))));
                                        auto v47_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x18) << 8))) - ((int32_t)x18))))) / (int32_t)(((int32_t)(v47_3))));
                                        auto v47_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + x0))) & 0xff00))) * ((int32_t)((((int32_t)x14) - ((int32_t)(v47_4))))));
                                        auto v47_6 = ((uint64_t)(((*(int32_t*)((char*)(x24) + x0) & x11) * ((int32_t)((((int32_t)x14) - ((int32_t)(v47_4))))))) >> 8);
                                        auto v47_7 = (((int32_t)(((uint32_t)(((int32_t)(v47_5))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x17) & 0xff00))) * ((int32_t)x8)))) * ((int32_t)(v47_4)))))) >> 16));
                                        auto v47_8 = (((int32_t)(v47_6)) + ((int32_t)(((uint64_t)(((x11 & ((uint64_t)(((x17 & x11) * x8)) >> 8)) * ((int32_t)(v47_4)))) >> 8))));
                                        auto v47_9 = (((int32_t)((((int32_t)((((int32_t)(v47_8)) & ((int32_t)x11)))) | (((int32_t)(v47_3)) << 24)))) | ((int32_t)((((int32_t)(v47_7)) & 0xff00))));
                                        *(int32_t*)((char*)(x24) + (x15 << 2)) = ((int32_t)(v47_9));
                                        x16 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                                    }
                                    x15 = (int64_t)((x15 + 1));
                                } while (((int32_t)(x15)) < ((int32_t)x16));
                            }
                            x10 = (int64_t)((((int32_t)x10) + 1));
                            x24 = (int64_t)((x24 + (this->mWidth << 2)));
                            x27 = (int64_t)((x27 + (*(int32_t*)((char*)(arg1) + 0x48) << 2)));
                        } while (((int32_t)(x10)) < ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))));
                        goto loc_15289f0;
                    }
                }
                if (((int32_t)x10) >= 1) {
                    x10 = 0;
                    x11 = (int64_t)(((int32_t)(x11)));
                    x12 = (int64_t)(((int32_t)(x12)));
                    x13 = 0x8080808080808081;
                    x14 = 0x80808081;
                    x15 = 0x100;
                    x17 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                    do {
                        if (((int32_t)x17) >= 1) {
                            x16 = 0;
                            do {
                                auto v64_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((((uint64_t)(*(int32_t*)((char*)(x27) + (x16 << 2))) >> 24) * x9)) * (unsigned __int128)(uint64_t)(x13)) >> 64));
                                x0 = (int64_t)(((uint64_t)(v64_1) >> 7));
                                x1 = (int64_t)((x16 << 2));
                                x18 = (int64_t)(*(int32_t*)((char*)(x27) + (x16 << 2)));
                                if (((int32_t)(x0)) != 0) {
                                    auto v65_1 = (((int32_t)((((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + x1)) >> 24) & 0xff))) ^ 255))) * ((int32_t)x0));
                                    auto v65_2 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v65_1))) * (int64_t)(int32_t)(((int32_t)x14)))) >> 32))) + ((int32_t)(v65_1)));
                                    auto v65_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v65_2))) >> 7))) + ((uint32_t)(((int32_t)(v65_2))) >> 31)))) + ((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + x1)) >> 24) & 0xff))));
                                    auto v65_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) << 8))) - ((int32_t)x0))))) / (int32_t)(((int32_t)(v65_3))));
                                    auto v65_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + x1))) & 0xff00))) * ((int32_t)((((int32_t)x15) - ((int32_t)(v65_4))))));
                                    auto v65_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + x1))) & 0xff0000))) * ((int32_t)((((int32_t)x15) - ((int32_t)(v65_4))))));
                                    auto v65_7 = (((uint64_t)(((*(int32_t*)((char*)(x24) + x1) & 255) * ((int32_t)((((int32_t)x15) - ((int32_t)(v65_4))))))) >> 8) & 0xffffff);
                                    auto v65_8 = (((int32_t)(((uint32_t)(((int32_t)(v65_5))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x18) & 0xff00))) * ((int32_t)x11)))) * ((int32_t)(v65_4)))))) >> 16));
                                    auto v65_9 = ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(((x18 & 0xff0000) * ((int32_t)(v65_4)))) >> 8))) * ((int32_t)x8))))) >> 8);
                                    auto v65_10 = (((int32_t)((((int32_t)(v65_7)) + ((uint32_t)(((int32_t)((((x18 & 255) * x12) * ((int32_t)(v65_4)))))) >> 16)))) & 255);
                                    auto v65_11 = (((uint32_t)(((int32_t)(v65_10))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(v65_3))) & 0xffULL)) << 24));
                                    auto v65_12 = (((int32_t)((((int32_t)(v65_11)) | ((int32_t)((((int32_t)(v65_8)) & 0xff00)))))) | ((int32_t)((((int32_t)((((int32_t)(v65_9)) + ((uint32_t)(((int32_t)(v65_6))) >> 8)))) & 0xff0000))));
                                    *(int32_t*)((char*)(x24) + (x16 << 2)) = ((int32_t)(v65_12));
                                    x17 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                                }
                                x16 = (int64_t)((x16 + 1));
                            } while (((int32_t)(x16)) < ((int32_t)x17));
                        }
                        x10 = (int64_t)((((int32_t)x10) + 1));
                        x24 = (int64_t)((x24 + (this->mWidth << 2)));
                        x27 = (int64_t)((x27 + (*(int32_t*)((char*)(arg1) + 0x48) << 2)));
                    } while (((int32_t)(x10)) < ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))));
                }
                loc_15289f0:
                auto vcall_125_1 = x26->vfunc_17();
                x0 = (int64_t)(vcall_125_1);
            }
        }
        return x0;
        loc_1527e58:
        x8 = (int64_t)(((int32_t)(*(int32_t*)(arg5))));
        x9 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg5) + 0xc))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
        x11 = (int64_t)(*(int32_t*)((char*)(arg5) + 0x4));
        x12 = (int64_t)(*(int32_t*)((char*)(arg5) + 0x8));
        if (((int32_t)(x8)) == ((int32_t)(x11))) {
            if (((int32_t)x11) == ((int32_t)x12)) {
                if (((int32_t)x10) < 1) goto loc_15289f0;
                x10 = 0;
                x11 = 0xff00ff;
                x12 = 0x8080808080808081;
                x13 = 0x80808081;
                x14 = 0x100;
                x16 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                loc_1527ea4: // loop header
                if (((int32_t)x16) >= 1) {
                    x15 = 0;
                    loc_1527eb0: // loop header
                    auto v35_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((((uint64_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)((char*)(x28) + x15) << 2))) >> 24) * x9)) * (unsigned __int128)(uint64_t)(x12)) >> 64));
                    x17 = (int64_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)((char*)(x28) + x15) << 2)));
                    x18 = (int64_t)(((uint64_t)(v35_1) >> 7));
                    if (((int32_t)(x18)) != 0) {
                        auto v36_1 = (((int32_t)((((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + (x15 << 2))) >> 24) & 0xff))) ^ 255))) * ((int32_t)x18));
                        auto v36_2 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v36_1))) * (int64_t)(int32_t)(((int32_t)x13)))) >> 32))) + ((int32_t)(v36_1)));
                        auto v36_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v36_2))) >> 7))) + ((uint32_t)(((int32_t)(v36_2))) >> 31)))) + ((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + (x15 << 2))) >> 24) & 0xff))));
                        auto v36_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x18) << 8))) - ((int32_t)x18))))) / (int32_t)(((int32_t)(v36_3))));
                        auto v36_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x15 << 2)))) & 0xff00))) * ((int32_t)((((int32_t)x14) - ((int32_t)(v36_4))))));
                        auto v36_6 = ((uint64_t)(((*(int32_t*)((char*)(x24) + (x15 << 2)) & x11) * ((int32_t)((((int32_t)x14) - ((int32_t)(v36_4))))))) >> 8);
                        auto v36_7 = (((int32_t)(((uint32_t)(((int32_t)(v36_5))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x17) & 0xff00))) * ((int32_t)x8)))) * ((int32_t)(v36_4)))))) >> 16));
                        auto v36_8 = (((int32_t)(v36_6)) + ((int32_t)(((uint64_t)(((x11 & ((uint64_t)(((x17 & x11) * x8)) >> 8)) * ((int32_t)(v36_4)))) >> 8))));
                        auto v36_9 = (((int32_t)((((int32_t)((((int32_t)(v36_8)) & ((int32_t)x11)))) | (((int32_t)(v36_3)) << 24)))) | ((int32_t)((((int32_t)(v36_7)) & 0xff00))));
                        *(int32_t*)((char*)(x24) + (x15 << 2)) = ((int32_t)(v36_9));
                        x16 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                    }
                    x15 = (int64_t)((x15 + 1));
                    if (((int32_t)(x15)) < ((int32_t)x16)) goto loc_1527eb0;
                }
                x10 = (int64_t)((((int32_t)x10) + 1));
                x24 = (int64_t)((x24 + (this->mWidth << 2)));
                x28 = (int64_t)((x28 + *(int32_t*)((char*)(arg1) + 0x48)));
                if (((int32_t)(x10)) < ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc)))) goto loc_1527ea4;
                goto loc_15289f0;
            }
        }
        if (((int32_t)x10) >= 1) {
            x10 = 0;
            x11 = (int64_t)(((int32_t)(x11)));
            x12 = (int64_t)(((int32_t)(x12)));
            x13 = 0x8080808080808081;
            x14 = 0x80808081;
            x15 = 0x100;
            x17 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
            loc_15280fc: // loop header
            if (((int32_t)x17) >= 1) {
                x16 = 0;
                loc_1528108: // loop header
                auto v55_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((((uint64_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)((char*)(x28) + x16) << 2))) >> 24) * x9)) * (unsigned __int128)(uint64_t)(x13)) >> 64));
                x0 = (int64_t)(((uint64_t)(v55_1) >> 7));
                x18 = (int64_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)((char*)(x28) + x16) << 2)));
                if (((int32_t)(x0)) != 0) {
                    auto v56_1 = (((int32_t)((((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + (x16 << 2))) >> 24) & 0xff))) ^ 255))) * ((int32_t)x0));
                    auto v56_2 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v56_1))) * (int64_t)(int32_t)(((int32_t)x14)))) >> 32))) + ((int32_t)(v56_1)));
                    auto v56_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v56_2))) >> 7))) + ((uint32_t)(((int32_t)(v56_2))) >> 31)))) + ((int32_t)((((uint64_t)(*(int32_t*)((char*)(x24) + (x16 << 2))) >> 24) & 0xff))));
                    auto v56_4 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) << 8))) - ((int32_t)x0))))) / (int32_t)(((int32_t)(v56_3))));
                    auto v56_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x16 << 2)))) & 0xff00))) * ((int32_t)((((int32_t)x15) - ((int32_t)(v56_4))))));
                    auto v56_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + (x16 << 2)))) & 0xff0000))) * ((int32_t)((((int32_t)x15) - ((int32_t)(v56_4))))));
                    auto v56_7 = (((uint64_t)(((*(int32_t*)((char*)(x24) + (x16 << 2)) & 255) * ((int32_t)((((int32_t)x15) - ((int32_t)(v56_4))))))) >> 8) & 0xffffff);
                    auto v56_8 = (((int32_t)(((uint32_t)(((int32_t)(v56_5))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x18) & 0xff00))) * ((int32_t)x11)))) * ((int32_t)(v56_4)))))) >> 16));
                    auto v56_9 = ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(((x18 & 0xff0000) * ((int32_t)(v56_4)))) >> 8))) * ((int32_t)x8))))) >> 8);
                    auto v56_10 = (((int32_t)((((int32_t)(v56_7)) + ((uint32_t)(((int32_t)((((x18 & 255) * x12) * ((int32_t)(v56_4)))))) >> 16)))) & 255);
                    auto v56_11 = (((uint32_t)(((int32_t)(v56_10))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(v56_3))) & 0xffULL)) << 24));
                    auto v56_12 = (((int32_t)((((int32_t)(v56_11)) | ((int32_t)((((int32_t)(v56_8)) & 0xff00)))))) | ((int32_t)((((int32_t)((((int32_t)(v56_9)) + ((uint32_t)(((int32_t)(v56_6))) >> 8)))) & 0xff0000))));
                    *(int32_t*)((char*)(x24) + (x16 << 2)) = ((int32_t)(v56_12));
                    x17 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
                }
                x16 = (int64_t)((x16 + 1));
                if (((int32_t)(x16)) < ((int32_t)x17)) goto loc_1528108;
            }
            x10 = (int64_t)((((int32_t)x10) + 1));
            x24 = (int64_t)((x24 + (this->mWidth << 2)));
            x28 = (int64_t)((x28 + *(int32_t*)((char*)(arg1) + 0x48)));
            if (((int32_t)(x10)) < ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc)))) goto loc_15280fc;
        }
        goto loc_15289f0;
        loc_1528348:
        auto vcall_69_1 = x23->vfunc_10();
        x0 = (int64_t)(vcall_69_1);
        x14 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
        if (((int32_t)(x14)) >= 1) {
            x8 = 0;
            x9 = 0xff00ff;
            x10 = (int64_t)(((x0 + (*(int32_t*)((char*)(arg1) + 0x48) * *(int32_t*)((char*)(arg4) + 0x4))) + *(int32_t*)(arg4)));
            x11 = 0x100;
            x17 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
            loc_1528380: // loop header
            x12 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
            x13 = (int64_t)(x10);
            x15 = (int64_t)(x24);
            x16 = (int64_t)(x28);
            if (((int32_t)(x12)) >= 1) {
                loc_1528398: // loop header
                auto v72_1 = (((int32_t)x11) - ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)(x16) << 2))))) >> 24))));
                x0 = (int64_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)(x16) << 2))))) >> 24));
                x1 = (int64_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)(x16) << 2)));
                x14 = (int64_t)(((((int32_t)x12) < ((int32_t)(*(uint8_t*)(x13)))) ? ((int32_t)x12) : ((int32_t)(*(uint8_t*)(x13)))));
                x17 = (int64_t)(v72_1);
                if (((int32_t)(x17)) == 1) {
                    x17 = (int64_t)((((int32_t)x14) & 255));
                    if (x17 == 0) goto loc_1528504;
                    *(int32_t*)(x15) = ((int32_t)x1);
                    x0 = (int64_t)((x15 + 0x4));
                    x18 = (int64_t)((((int32_t)x17) - 1));
                    if (((int32_t)((((int32_t)x14) & 255))) != 1) {
                        x1 = (int64_t)((x16 + 1));
                        x2 = (int64_t)(((int32_t)x18));
                        x15 = (int64_t)((x15 + 4));
                        loc_15283e8: // loop header
                        *(int32_t*)(x15) = ((int32_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)(x1) << 2))));
                        x1 = (int64_t)((x1 + 0x1));
                        x2 = (int64_t)((((int32_t)x2) - 1));
                        x15 = (int64_t)((x15 + 0x4));
                        if (x2 != 0) goto loc_15283e8;
                    }
                    x15 = (int64_t)((x0 + (x18 << 2)));
                    x16 = (int64_t)(((x16 + x18) + 1));
                    goto loc_1528504;
                }
                if (((int32_t)x0) != 0) {
                    auto v79_1 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(x15))) & ((int32_t)x9)))) * ((int32_t)x17))))) >> 8);
                    auto v79_2 = (((int32_t)(v79_1)) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x1) & ((int32_t)x9)))) * ((int32_t)x0))))) >> 8));
                    auto v79_3 = (((int32_t)(((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(x15))) & 0xff00))) * ((int32_t)x17))))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x1) & 0xff00))) * ((int32_t)x0))))) >> 8));
                    auto v79_4 = (((int32_t)((((int32_t)((((int32_t)(v79_2)) & ((int32_t)x9)))) | ((int32_t)((((int32_t)(v79_3)) & 0xff00)))))) | 0xff000000);
                    *(int32_t*)(x15) = ((int32_t)(v79_4));
                    x0 = (int64_t)((((int32_t)((((int32_t)x14) & 255))) - 2));
                    x1 = (int64_t)((x16 + 1));
                    x17 = (int64_t)((((int32_t)x14) & 255));
                    x18 = (int64_t)((x15 + 0x4));
                    if ((uint64_t)(x0) < (uint64_t)(0)) goto loc_15284fc;
                    x2 = (int64_t)((((int32_t)x17) - 1));
                    x16 = (int64_t)((x16 + 2));
                    x22 = (int64_t)(x19);
                    loc_1528478: // loop header
                    auto v81_1 = (((int32_t)x11) - ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)(x1) << 2))))) >> 24))));
                    auto v81_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)(x1) << 2)))) & ((int32_t)x9)))) * ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)(x1) << 2))))) >> 24))));
                    auto v81_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)(x1) << 2)))) & 0xff00))) * ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)(x1) << 2))))) >> 24))));
                    auto v81_4 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(x18))) & ((int32_t)x9)))) * ((int32_t)(v81_1)))))) >> 8);
                    auto v81_5 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(x18))) & 0xff00))) * ((int32_t)(v81_1)))))) >> 8);
                    auto v81_6 = (((int32_t)((((int32_t)((((int32_t)(v81_4)) + ((uint32_t)(((int32_t)(v81_2))) >> 8)))) & ((int32_t)x9)))) | ((int32_t)((((int32_t)((((int32_t)(v81_5)) + ((uint32_t)(((int32_t)(v81_3))) >> 8)))) & 0xff00))));
                    *(int32_t*)(x18) = ((int32_t)((((int32_t)(v81_6)) | 0xff000000)));
                    x1 = (int64_t)((x1 + 0x1));
                    x2 = (int64_t)((((int32_t)x2) - 1));
                    x18 = (int64_t)((x18 + 0x4));
                    if (x2 != 0) goto loc_1528478;
                    x15 = (int64_t)(((x15 + (x0 << 2)) + 8));
                    x16 = (int64_t)((x16 + x0));
                    x19 = (int64_t)(x22);
                    goto loc_1528504;
                }
                x15 = (int64_t)((x15 + (((uint32_t)(((int32_t)((((int32_t)x14) & 255))))) << 2)));
                x16 = (int64_t)((x16 + (((int32_t)x14) & 255)));
                x17 = (int64_t)((((int32_t)x14) & 255));
                loc_1528504:
                x12 = (int64_t)((((int32_t)x12) - ((int32_t)x17)));
                x13 = (int64_t)((x13 + (((int32_t)x14) & 255)));
                if (((int32_t)(x12)) > 0) goto loc_1528398;
                x14 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                x17 = (int64_t)(*(int32_t*)((char*)(x19) + 0x48));
            }
            x8 = (int64_t)((((int32_t)x8) + 1));
            x10 = (int64_t)((x10 + ((int32_t)(x17))));
            x24 = (int64_t)((x24 + (this->mWidth << 2)));
            x28 = (int64_t)((x28 + ((int32_t)(x17))));
            if (((int32_t)(x8)) < ((int32_t)x14)) goto loc_1528380;
        }
        goto loc_15289f0;
        loc_15284fc:
        x15 = (int64_t)(x18);
        x16 = (int64_t)(x1);
        goto loc_1528504;
        loc_1528544:
        auto vcall_89_1 = x23->vfunc_10();
        x0 = (int64_t)(vcall_89_1);
        x14 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
        if (((int32_t)(x14)) >= 1) {
            x7 = 0;
            x9 = 0xff00ff;
            x15 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
            x22 = 0x100;
            x23 = (int64_t)(((x0 + (*(int32_t*)((char*)(arg1) + 0x48) * *(int32_t*)((char*)(arg4) + 0x4))) + *(int32_t*)(arg4)));
            d0 = (double)(simd_splat_imm(0x10000000100));
            d1 = (double)(simd_splat_imm(0xff00ff));
            d2 = (double)(simd_splat_imm(0xff00));
            loc_1528590: // loop header
            x12 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
            x13 = (int64_t)(x23);
            x17 = (int64_t)(x27);
            x30 = (int64_t)(x24);
            if (((int32_t)(x12)) < 1) {
            } else {
                loc_15287d8: // loop header
                x1 = (int64_t)(*(int32_t*)(x17));
                x15 = (int64_t)((((int32_t)x22) - ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)(x17)))) >> 24)))));
                x18 = (int64_t)(((int32_t)(((int32_t)(*(int32_t*)(x17)))) >> 24));
                x25 = (int64_t)(((((int32_t)x12) < ((int32_t)(*(uint8_t*)(x13)))) ? ((int32_t)x12) : ((int32_t)(*(uint8_t*)(x13)))));
                if (((int32_t)((((int32_t)x22) - ((int32_t)(((int32_t)(((int32_t)(x1))) >> 24)))))) == 1) {
                    x28 = (int64_t)((((int32_t)x25) & 255));
                    if (x28 == 0) goto loc_15289b8;
                    *(int32_t*)(x30) = ((int32_t)x1);
                    x0 = (int64_t)((((int32_t)x28) - 1));
                    x18 = (int64_t)((x30 + 0x4));
                    if (((int32_t)((((int32_t)x25) & 255))) != 1) {
                        x1 = (int64_t)((x17 + 4));
                        x2 = (int64_t)(((((int32_t)x28) - 2) + 1));
                        x3 = (int64_t)((((int32_t)x28) - 2));
                        if ((uint64_t)(x2) >= (uint64_t)(8)) {
                            x3 = (int64_t)((x3 << 2));
                            if ((uint64_t)((x30 + 4)) >= (uint64_t)(((x17 + x3) + 8))) goto loc_15285ac;
                            if ((uint64_t)(x1) >= (uint64_t)(((x30 + x3) + 8))) goto loc_15285ac;
                        }
                        x2 = 1;
                        x16 = (int64_t)(x30);
                        loc_152885c:
                        x2 = (int64_t)((((int32_t)x28) - ((int32_t)x2)));
                        x16 = (int64_t)((x16 + 4));
                        loc_1528864: // loop header
                        *(int32_t*)(x16) = ((int32_t)(*(int32_t*)(x1)));
                        x1 = (int64_t)((x1 + 0x4));
                        x2 = (int64_t)((((int32_t)x2) - 1));
                        x16 = (int64_t)((x16 + 0x4));
                        if (x2 != 0) goto loc_1528864;
                    }
                    loc_1528874:
                    x17 = (int64_t)(((x17 + (x0 << 2)) + 4));
                    x30 = (int64_t)((x18 + (x0 << 2)));
                    goto loc_15289b8;
                }
                if (((int32_t)x18) != 0) {
                    auto v112_1 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(x30))) & ((int32_t)x9)))) * ((int32_t)x15))))) >> 8);
                    auto v112_2 = (((int32_t)(v112_1)) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x1) & ((int32_t)x9)))) * ((int32_t)x18))))) >> 8));
                    auto v112_3 = (((int32_t)(((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(x30))) & 0xff00))) * ((int32_t)x15))))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x1) & 0xff00))) * ((int32_t)x18))))) >> 8));
                    auto v112_4 = (((int32_t)((((int32_t)((((int32_t)(v112_2)) & ((int32_t)x9)))) | ((int32_t)((((int32_t)(v112_3)) & 0xff00)))))) | 0xff000000);
                    *(int32_t*)(x30) = ((int32_t)(v112_4));
                    x1 = (int64_t)((x30 + 0x4));
                    x3 = (int64_t)((x17 + 4));
                    x18 = (int64_t)((((int32_t)((((int32_t)x25) & 255))) - 2));
                    x28 = (int64_t)((((int32_t)x25) & 255));
                    if ((uint64_t)(x18) < (uint64_t)(0)) goto loc_15289b0;
                    x0 = (int64_t)((x17 + 8));
                    x2 = (int64_t)((x18 + 1));
                    if ((uint64_t)(x2) >= (uint64_t)(4)) {
                        x4 = (int64_t)((x18 << 2));
                        if ((uint64_t)(x1) >= (uint64_t)(((x17 + x4) + 8))) goto loc_15285f0;
                        if ((uint64_t)(x3) >= (uint64_t)(((x30 + x4) + 8))) goto loc_15285f0;
                    }
                    x2 = (int64_t)(x1);
                    x8 = 1;
                    x17 = (int64_t)(x3);
                    loc_1528928:
                    x1 = (int64_t)((((int32_t)x28) - ((int32_t)x8)));
                    loc_152892c: // loop header
                    auto v118_1 = (((int32_t)((((int32_t)(*(int32_t*)(x17))) & ((int32_t)x9)))) * ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)(x17)))) >> 24))));
                    auto v118_2 = (((int32_t)((((int32_t)(*(int32_t*)(x17))) & 0xff00))) * ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)(x17)))) >> 24))));
                    auto v118_3 = (((int32_t)((((int32_t)(*(int32_t*)(x2))) & ((int32_t)x9)))) * ((int32_t)((((int32_t)x22) - ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)(x17)))) >> 24)))))));
                    auto v118_4 = (((int32_t)((((int32_t)(*(int32_t*)(x2))) & 0xff00))) * ((int32_t)((((int32_t)x22) - ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)(x17)))) >> 24)))))));
                    auto v118_5 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v118_3))) >> 8))) + ((uint32_t)(((int32_t)(v118_1))) >> 8)))) & ((int32_t)x9));
                    auto v118_6 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v118_4))) >> 8))) + ((uint32_t)(((int32_t)(v118_2))) >> 8)))) & 0xff00);
                    *(int32_t*)(x2) = ((int32_t)((((int32_t)((((int32_t)(v118_5)) | ((int32_t)(v118_6))))) | 0xff000000)));
                    x1 = (int64_t)((((int32_t)x1) - 1));
                    x2 = (int64_t)((x2 + 0x4));
                    x17 = (int64_t)((x17 + 0x4));
                    if (x1 != 0) goto loc_152892c;
                    loc_1528988:
                    x17 = (int64_t)((x0 + (x18 << 2)));
                    x30 = (int64_t)(((x30 + (x18 << 2)) + 8));
                    goto loc_15289b8;
                }
                x17 = (int64_t)((x17 + ((((int32_t)x25) & 255) << 2)));
                x28 = (int64_t)((((int32_t)x25) & 255));
                x30 = (int64_t)((x30 + ((((int32_t)x25) & 255) << 2)));
                loc_15289b8:
                x12 = (int64_t)((((int32_t)x12) - ((int32_t)x28)));
                x13 = (int64_t)((x13 + (((int32_t)x25) & 255)));
                if (((int32_t)(x12)) > 0) goto loc_15287d8;
                x14 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                x15 = (int64_t)(*(int32_t*)((char*)(x19) + 0x48));
            }
            x7 = (int64_t)((((int32_t)x7) + 1));
            x23 = (int64_t)((x23 + ((int64_t)(int32_t)(((int32_t)x15)))));
            x24 = (int64_t)((x24 + (*(int32_t*)((char*)(x26) + 0x48) << 2)));
            x27 = (int64_t)((x27 + (((int64_t)(int32_t)(((int32_t)x15))) << 2)));
            if (((int32_t)(x7)) < ((int32_t)x14)) goto loc_1528590;
        }
        goto loc_15289f0;
        loc_15285ac: // loop header
        x1 = (int64_t)((x1 + ((x2 - (((int32_t)((((int32_t)x25) + 7))) & 7)) << 2)));
        int64_t prev_x2_93 = x2;
        x2 = (int64_t)((((int32_t)((x2 - (((int32_t)((((int32_t)x25) + 7))) & 7)))) + 1));
        x3 = (int64_t)((((int32_t)((((int32_t)x25) + 7))) & 7));
        x4 = (int64_t)((x30 + 20));
        x5 = (int64_t)((prev_x2_93 - (((int32_t)((((int32_t)x25) + 7))) & 7)));
        x6 = (int64_t)((x17 + 20));
        x16 = (int64_t)((x30 + ((prev_x2_93 - (((int32_t)((((int32_t)x25) + 7))) & 7)) << 2)));
        loc_15285d0: // loop header
        *(__int128*)((char*)(x4) - 0x10) = *(__int128*)((char*)(x6) - 0x10);
        *(__int128*)(x4) = *(__int128*)(x6);
        x4 = (int64_t)((x4 + 32));
        x5 = (int64_t)((x5 - 8));
        x6 = (int64_t)((x6 + 32));
        if (x5 != 0) goto loc_15285d0;
        if (((int32_t)x3) == 0) {
            goto loc_1528874;
        }
        goto loc_152885c;
        loc_15285f0: // loop header
        local_20 = (int64_t)((((int32_t)((((int32_t)x25) + 3))) & 3));
        local_30 = (int64_t)(x0);
        local_38 = (int64_t)(x18);
        local_64 = (int64_t)(((int32_t)x7));
        local_54 = (int64_t)(((int32_t)x25));
        local_2c = (int64_t)(((int32_t)((((int32_t)((x2 - (((int32_t)((((int32_t)x25) + 3))) & 3)))) + 1))));
        int64_t prev_x2_97 = x2;
        x2 = (int64_t)((x1 + ((x2 - (((int32_t)((((int32_t)x25) + 3))) & 3)) << 2)));
        x6 = (int64_t)((prev_x2_97 - (((int32_t)((((int32_t)x25) + 3))) & 3)));
        x17 = (int64_t)((x3 + ((prev_x2_97 - (((int32_t)((((int32_t)x25) + 3))) & 3)) << 2)));
        loc_1528628: // loop header
        d18 = (double)(simd_and_16b(simd_splat_imm(0x6), d1)); // 0x1528640
        d5 = (double)(simd_sub_4s(d0, simd_splat_imm(24))); // 0x152864c
        d20 = (double)(simd_and_16b(simd_splat_imm(0x5), d1)); // 0x1528650
        d6 = (double)(simd_and_16b(simd_splat_imm(0x6), d1)); // 0x1528664
        d19 = (double)(simd_and_16b(simd_splat_imm(0x5), d1)); // 0x1528670
        d16 = (double)(simd_and_16b(simd_splat_imm(0x6), d2)); // 0x1528674
        d3 = (double)(simd_and_16b(simd_splat_imm(0x5), d2)); // 0x1528678
        d17 = (double)(simd_and_16b(simd_splat_imm(0x6), d2)); // 0x1528690
        d4 = (double)(simd_and_16b(simd_splat_imm(0x5), d2)); // 0x15286b0
        double fv98_1 = simd_insert_u64(std::bit_cast<double>((std::bit_cast<uint64_t>(d19) * std::bit_cast<uint64_t>(simd_splat_imm(0x7)))), 1, (simd_lane_u64(d19, 1) * simd_lane_u64(simd_splat_imm(0x7), 1)));
        double fv98_2 = simd_insert_u64(std::bit_cast<double>((std::bit_cast<uint64_t>(d6) * std::bit_cast<uint64_t>(simd_splat_imm(0x5)))), 1, (simd_lane_u64(d6, 1) * simd_lane_u64(simd_splat_imm(0x5), 1)));
        double fv98_3 = simd_insert_u64(std::bit_cast<double>((std::bit_cast<uint64_t>(d17) * std::bit_cast<uint64_t>(simd_splat_imm(0x5)))), 1, (simd_lane_u64(d17, 1) * simd_lane_u64(simd_splat_imm(0x5), 1)));
        double fv98_4 = simd_insert_u64(std::bit_cast<double>((std::bit_cast<uint64_t>(d20) * std::bit_cast<uint64_t>(simd_splat_imm(0x7)))), 1, (simd_lane_u64(d20, 1) * simd_lane_u64(simd_splat_imm(0x7), 1)));
        double fv98_5 = simd_insert_u64(std::bit_cast<double>((std::bit_cast<uint64_t>(d3) * std::bit_cast<uint64_t>(simd_splat_imm(0x7)))), 1, (simd_lane_u64(d3, 1) * simd_lane_u64(simd_splat_imm(0x7), 1)));
        double fv98_6 = simd_insert_u64(std::bit_cast<double>((std::bit_cast<uint64_t>(d18) * std::bit_cast<uint64_t>(simd_splat_imm(0x5)))), 1, (simd_lane_u64(d18, 1) * simd_lane_u64(simd_splat_imm(0x5), 1)));
        double fv98_7 = simd_insert_u64(std::bit_cast<double>((std::bit_cast<uint64_t>(d16) * std::bit_cast<uint64_t>(simd_splat_imm(0x5)))), 1, (simd_lane_u64(d16, 1) * simd_lane_u64(simd_splat_imm(0x5), 1)));
        double fv98_8 = simd_insert_u64(std::bit_cast<double>((std::bit_cast<uint64_t>(d4) * std::bit_cast<uint64_t>(simd_splat_imm(0x7)))), 1, (simd_lane_u64(d4, 1) * simd_lane_u64(simd_splat_imm(0x7), 1)));
        d3 = (double)(simd_and_16b(simd_splat_imm(8), d1)); // 0x152877c
        d5 = (double)(simd_and_16b(simd_splat_imm(8), d2)); // 0x1528780
        d4 = (double)(simd_and_16b(simd_splat_imm(8), d1)); // 0x1528784
        d6 = (double)(simd_and_16b(simd_splat_imm(8), d2)); // 0x1528788
        d3 = (double)(simd_orr_16b(d3, d5)); // 0x152878c
        d4 = (double)(simd_orr_16b(d4, d6)); // 0x1528790
        d3 = (double)(simd_xtn_2s(d3)); // 0x1528794
        d3 = (double)(simd_xtn2_4s(d3, d4)); // 0x1528798
        *(__int128*)(x1) = simd_orr_imm(d3, 0xff000000ff000000);
        x1 = (int64_t)((x1 + 0x10));
        x3 = (int64_t)((x3 + 0x10));
        x6 = (int64_t)((x6 - 4));
        x19 = (int64_t)(simd_lane_u64(simd_splat_imm(0x5), 1));
        x21 = (int64_t)((std::bit_cast<uint64_t>(d16) * std::bit_cast<uint64_t>(simd_splat_imm(0x5))));
        x23 = (int64_t)(simd_lane_u64(d6, 1));
        x26 = (int64_t)((simd_lane_u64(d20, 1) * simd_lane_u64(simd_splat_imm(0x7), 1)));
        x28 = (int64_t)(simd_lane_u64(d20, 1));
        x30 = (int64_t)(simd_lane_u64(simd_splat_imm(0x7), 1));
        if (x6 != 0) goto loc_1528628;
        x0 = (int64_t)(local_30);
        x7 = (int64_t)(local_64);
        x8 = (int64_t)(local_2c);
        x18 = (int64_t)(local_38);
        x22 = 0x100;
        x25 = (int64_t)(local_54);
        if (((int32_t)(local_20)) == 0) {
            goto loc_1528988;
        }
        goto loc_1528928;
        loc_15289b0:
        x17 = (int64_t)(x3);
        x30 = (int64_t)(x1);
        goto loc_15289b8;
        // 0x1527b04..0x1528a34: 972 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 129 basic blocks (0 unwind)
    }

    // helper @ 0x1528a54 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_15_0x1528a54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x6 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        x0 = (int64_t)((this - 112));
        x6 = (int64_t)(arg6);
        if (((int32_t)(x6)) != 1) {
            if (((int32_t)x6) != 0) {
                return x0;
            }
            return sub_1527b04();
        }
        return sub_1527294();
        // 0x1528a54..0x1528a78: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1528a98 (32 bytes, 8 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_16_0x1528a98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        return ((RtObject*)((this - 0x70)))->vfunc_30(farg0, farg1, 0.0, 0.0f);
        // 0x1528a98..0x1528ab8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1528ab8 (536 bytes, 134 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1528ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s17 = 0.0f, s26 = 0.0f;
        auto call_0_1 = cosf@plt(((float)(farg0)));
        auto call_0_2 = sinf@plt(((float)(farg0)));
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg3) + 0x8))); // 0x1528b48
        s4 = (float)(simd_scvtf(*(float*)((char*)(arg3) + 0xc))); // 0x1528b4c
        float fv0_3 = fminf((*(float*)(arg1) + (((call_0_1 * (0.0f - farg1)) + farg1) + (call_0_2 * (0.0f - farg2)))), 10000000.0f);
        float fv0_4 = fmaxf((*(float*)(arg1) + (((call_0_1 * (0.0f - farg1)) + farg1) + (call_0_2 * (0.0f - farg2)))), -10000000.0f);
        float fv0_5 = fminf((*(float*)(arg2) + (((call_0_1 * (0.0f - farg2)) + farg2) - (call_0_2 * (0.0f - farg1)))), 10000000.0f);
        float fv0_6 = fmaxf((*(float*)(arg2) + (((call_0_1 * (0.0f - farg2)) + farg2) - (call_0_2 * (0.0f - farg1)))), -10000000.0f);
        s26 = (float)(simd_scvtf(*(float*)(arg4))); // 0x1528b98
        float prev_s4_0_7 = s4;
        s4 = (float)(simd_scvtf(*(float*)((char*)(arg4) + 0x8))); // 0x1528b9c
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg4) + 0x4))); // 0x1528ba0
        nzcv = arm64_fcmp_nzcv((*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (0.0f - farg2)))), fv0_3); // 0x1528bc0
        s6 = (float)((((*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (0.0f - farg2)))) < fv0_3) ? (*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (0.0f - farg2)))) : fv0_3)); // 0x1528bd0
        nzcv = arm64_fcmp_nzcv((*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (0.0f - farg2)))), fv0_4); // 0x1528bd4
        s17 = (float)((((*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (0.0f - farg2)))) > fv0_4) ? (*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (0.0f - farg2)))) : fv0_4)); // 0x1528bdc
        nzcv = arm64_fcmp_nzcv((*(float*)(arg2) + (((call_0_1 * (0.0f - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))), fv0_5); // 0x1528be0
        s7 = (float)((((*(float*)(arg2) + (((call_0_1 * (0.0f - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))) < fv0_5) ? (*(float*)(arg2) + (((call_0_1 * (0.0f - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))) : fv0_5)); // 0x1528bec
        nzcv = arm64_fcmp_nzcv((*(float*)(arg2) + (((call_0_1 * (0.0f - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))), fv0_6); // 0x1528bf0
        float prev_s4_0_8 = s4;
        s4 = (float)((((*(float*)(arg2) + (((call_0_1 * (0.0f - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))) > fv0_6) ? (*(float*)(arg2) + (((call_0_1 * (0.0f - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))) : fv0_6)); // 0x1528bf4
        nzcv = arm64_fcmp_nzcv((*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))), s6); // 0x1528bf8
        float prev_s6_0_9 = s6;
        s6 = (float)((((*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))) < s6) ? (*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))) : s6)); // 0x1528bfc
        nzcv = arm64_fcmp_nzcv((*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))), s17); // 0x1528c00
        s1 = (float)((((*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))) > s17) ? (*(float*)(arg1) + (((call_0_1 * (s3 - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))) : s17)); // 0x1528c04
        nzcv = arm64_fcmp_nzcv((*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))), s7); // 0x1528c08
        float prev_s7_0_10 = s7;
        s7 = (float)((((*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))) < s7) ? (*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))) : s7)); // 0x1528c0c
        nzcv = arm64_fcmp_nzcv((*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))), s4); // 0x1528c10
        float prev_s3_0_11 = s3;
        s3 = (float)((((*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))) > s4) ? (*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (s3 - farg1)))) : s4)); // 0x1528c14
        nzcv = arm64_fcmp_nzcv((*(float*)(arg1) + (((call_0_1 * (0.0f - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))), s6); // 0x1528c18
        float prev_s6_0_12 = s6;
        s6 = (float)((((*(float*)(arg1) + (((call_0_1 * (0.0f - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))) < s6) ? (*(float*)(arg1) + (((call_0_1 * (0.0f - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))) : s6)); // 0x1528c1c
        nzcv = arm64_fcmp_nzcv((*(float*)(arg1) + (((call_0_1 * (0.0f - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))), s1); // 0x1528c20
        float prev_s1_0_13 = s1;
        s1 = (float)((((*(float*)(arg1) + (((call_0_1 * (0.0f - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))) > s1) ? (*(float*)(arg1) + (((call_0_1 * (0.0f - farg1)) + farg1) + (call_0_2 * (prev_s4_0_7 - farg2)))) : s1)); // 0x1528c24
        nzcv = arm64_fcmp_nzcv((*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (0.0f - farg1)))), s7); // 0x1528c28
        s4 = (float)((((*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (0.0f - farg1)))) < s7) ? (*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (0.0f - farg1)))) : s7)); // 0x1528c2c
        nzcv = arm64_fcmp_nzcv((*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (0.0f - farg1)))), s3); // 0x1528c30
        s5 = (float)((((*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (0.0f - farg1)))) > s3) ? (*(float*)(arg2) + (((call_0_1 * (prev_s4_0_7 - farg2)) + farg2) - (call_0_2 * (0.0f - farg1)))) : s3)); // 0x1528c38
        nzcv = arm64_fcmp_nzcv(s6, s26); // 0x1528c3c
        float prev_s1_0_14 = s1;
        s1 = (float)(((s6 < s26) ? s26 : s6)); // 0x1528c44
        nzcv = arm64_fcmp_nzcv((s26 + prev_s4_0_8), (s6 + (prev_s1_0_14 - s6))); // 0x1528c48
        s2 = (float)((((s26 + prev_s4_0_8) < (s6 + (prev_s1_0_14 - s6))) ? (s26 + prev_s4_0_8) : (s6 + (prev_s1_0_14 - s6)))); // 0x1528c4c
        nzcv = arm64_fcmp_nzcv(s4, s0); // 0x1528c50
        s3 = (float)(((s4 < s0) ? s0 : s4)); // 0x1528c58
        nzcv = arm64_fcmp_nzcv((s2 - s1), 0.0f); // 0x1528c5c
        s2 = (float)((s2 - s1));
        if (s2 >= 0.0f) {
            s6 = (float)(simd_scvtf(*(float*)((char*)(arg4) + 0xc))); // 0x1528c70
            nzcv = arm64_fcmp_nzcv((s0 + s6), (s4 + (s5 - s4))); // 0x1528c78
            float prev_s0_1_1 = s0;
            s0 = (float)((((s0 + s6) < (s4 + (s5 - s4))) ? (s0 + s6) : (s4 + (s5 - s4)))); // 0x1528c7c
            nzcv = arm64_fcmp_nzcv((s0 - s3), 0.0f); // 0x1528c84
            s0 = (float)((s0 - s3));
            if (s0 >= 0.0f) goto loc_1528cac;
        }
        x0 = 0;
        loc_1528c90: // loop header
        return x0;
        loc_1528cac:
        nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0x1528cac
        x0 = 0;
        if (s2 <= 0.0f) goto loc_1528c90;
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x1528cb8
        if (s0 <= 0.0f) goto loc_1528c90;
        *(float*)(arg5) = s1;
        *(float*)((char*)(arg5) + 0x4) = s3;
        *(float*)((char*)(arg5) + 0x8) = s2;
        *(float*)((char*)(arg5) + 0xc) = s0;
        x0 = 1;
        goto loc_1528c90;
        // 0x1528ab8..0x1528cd0: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1528cd0 (280 bytes, 70 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1528cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        auto v0_1 = ((((int32_t)(*(int32_t*)(arg3))) < ((int32_t)(*(int32_t*)(arg2)))) ? ((int32_t)(*(int32_t*)(arg2))) : ((int32_t)(*(int32_t*)(arg3))));
        auto v0_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) + ((int32_t)(*(int32_t*)(arg2)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))) + ((int32_t)(*(int32_t*)(arg3))))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) + ((int32_t)(*(int32_t*)(arg2)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))) + ((int32_t)(*(int32_t*)(arg3)))))));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) < ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) ? ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) : ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)(v0_1);
        x9 = (int64_t)((((int32_t)(v0_2)) - ((int32_t)(v0_1))));
        x10 = (int64_t)(v0_3);
        x11 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x4));
        x12 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        if ((((int32_t)(v0_2)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x2) + 0xc))) + ((int32_t)x12)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x3) + 0xc))) + ((int32_t)x11))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x2) + 0xc))) + ((int32_t)x12)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x3) + 0xc))) + ((int32_t)x11)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x10)));
            if (x11 >= 0) goto loc_1528d38;
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        loc_1528d38:
        *(int32_t*)(x5) = ((int32_t)x8);
        *(int32_t*)((char*)(x5) + 0x4) = ((int32_t)x10);
        *(int32_t*)((char*)(x5) + 0x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x5) + 0xc) = ((int32_t)x11);
        double fv3_1 = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))))) / ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x3) + 0x8)))))));
        double fv3_2 = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) / ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x3) + 0xc)))))));
        double fv3_3 = (fv3_1 * ((double)((int32_t)(((int32_t)((((int32_t)x9) - ((int32_t)(*(int32_t*)((char*)(x3) + 0x8))))))))));
        double fv3_4 = (fv3_2 * ((double)((int32_t)(((int32_t)((((int32_t)x10) - ((int32_t)(*(int32_t*)((char*)(x3) + 0x4))))))))));
        s0 = (float)(simd_scvtf(*(float*)(x1))); // 0x1528d94
        float fv3_5 = ((float)((fv3_1 * ((double)((int32_t)(((int32_t)((((int32_t)x8) - ((int32_t)(*(int32_t*)(x3))))))))))));
        double fv3_6 = (fv3_2 * ((double)((int32_t)(((int32_t)((((int32_t)x11) - ((int32_t)(*(int32_t*)((char*)(x3) + 0xc))))))))));
        s1 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x4))); // 0x1528da0
        nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))))) + ((float)(fv3_3))), 0.0f); // 0x1528dc8
        nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) + ((float)(fv3_6))), 0.0f); // 0x1528dd0
        auto v3_7 = (((int32_t)(((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))))) + ((float)(fv3_3))) > 0.0f))) & ((int32_t)(((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) + ((float)(fv3_6))) > 0.0f))));
        *(float*)(x4) = (s0 + fv3_5);
        *(float*)((char*)(x4) + 0x4) = (s1 + ((float)(fv3_4)));
        *(float*)((char*)(x4) + 0x8) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))))) + ((float)(fv3_3)));
        *(float*)((char*)(x4) + 0xc) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) + ((float)(fv3_6)));
        return v3_7;
        // 0x1528cd0..0x1528de8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x152b178 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_17_0x152b178(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_MemoryImage_vfunc_30_0x1528f08((this - 112));
        // 0x152b178..0x152b180: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x152b180 (5216 bytes, 1304 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_152b180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x30 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0, d7 = 0.0, d16 = 0.0, d17 = 0.0, d18 = 0.0, d19 = 0.0, d24 = 0.0, d25 = 0.0, d26 = 0.0, d27 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_58 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        local_58 = (int64_t)(arg0);
        auto vcall_0_1 = arg0->vfunc_24();
        x0 = (int64_t)(vcall_0_1);
        x24 = (int64_t)(arg1);
        x27 = (int64_t)(arg3);
        if (x24 != 0) {
            auto vcall_1_1 = arg1->vfunc_7();
            x0 = (int64_t)(vcall_1_1);
            x22 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                if (x21 != 0) {
                    auto vcall_3_1 = local_58->vfunc_24();
                    local_30 = (int64_t)(vcall_3_1);
                    auto call_3_2 = sub_1523624(x22);
                    d3 = (double)(simd_frintm_2s(*(double*)(arg3))); // 0x152b214
                    d3 = (double)(simd_fcvtzs_2s(d3)); // 0x152b218
                    d4 = (double)(simd_smax_2s(d3, 0.0f)); // 0x152b21c
                    d2 = (double)(simd_scvtf_2s(d3)); // 0x152b220
                    double fv3_3 = simd_pack_f32x2((*(float*)(arg3) - simd_lane_f32(d2, 0)), (*(float*)((char*)(arg3) + 0x4) - simd_lane_f32(d2, 1)));
                    float vl3_4_x = (*(float*)((char*)(arg3) + 0x8) + (*(float*)(arg3) - simd_lane_f32(d2, 0)));
                    float vl3_5_y = (*(float*)((char*)(arg3) + 0xc) + (*(float*)((char*)(arg3) + 0x4) - simd_lane_f32(d2, 1)));
                    d0 = (double)(simd_frintp_2s(simd_pack_f32x2(vl3_4_x, vl3_5_y))); // 0x152b230
                    d0 = (double)(simd_fcvtzs_2s(d0)); // 0x152b234
                    d1 = (double)(simd_add_2s(d4, d0)); // 0x152b238
                    d3 = (double)(simd_cmgt_2s(d1, *(double*)((char*)(arg1) + 0x48))); // 0x152b23c
                    d1 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x48), d4)); // 0x152b240
                    d3 = (double)(simd_bsl_8b(d3, d1, d0)); // 0x152b244
                    d0 = (double)(simd_cmgt_2s(simd_splat_imm(0x100000001), d3)); // 0x152b24c
                    x0 = (int64_t)(call_3_2);
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
                    x26 = (int64_t)(((int32_t)(call_3_2)));
                    if ((((int32_t)(std::bit_cast<uint32_t>(d0))) & 1) != 0) {
                        loc_152b68c:
                        return x0;
                    }
                    if ((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) & 1) != 0) goto loc_152b68c;
                    *(__int128*)(&local_20) = d4;
                    auto v5_1 = (((int32_t)((((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))) + 4))) * ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d3, 1)))));
                    local_18 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) + 4))));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    auto v5_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)((((int32_t)(v5_1)) << 2)))) * (unsigned __int128)(uint64_t)(4)) >> 64));
                    *(__int128*)(&local_0) = d3;
                    auto call_5_3 = operator_new_array@plt(((0 == v5_2) ? (((int64_t)((uint64_t)((((int32_t)(v5_1)) << 2)) << 32)) >> 30) : (~0)));
                    memset@plt(call_5_3, 0, ((int32_t)((((int32_t)(v5_1)) << 4))));
                    sub_1523624(arg1);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x8), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))); // 0x152b2d8
                    x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                    x19 = (int64_t)(arg3);
                    x22 = (int64_t)(call_5_3);
                    x23 = (int64_t)(v5_1);
                    x27 = (int64_t)((((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))) + 4));
                    x28 = (int64_t)(std::bit_cast<uint32_t>(simd_lane_f32(d3, 1)));
                    s0 = (float)(*(float*)((char*)(arg3) + 0x8));
                    s1 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))))));
                    if (*(float*)((char*)(x19) + 0x8) >= ((float)((int32_t)(((int32_t)(x8)))))) goto loc_152b6ac;
                    x8 = (int64_t)((((int32_t)x8) - 1));
                    if (x8 != 0) {
                        s0 = (float)((s0 + -1.0f));
                        s1 = (float)(((float)((int32_t)x8)));
                    }
                    s0 = (float)((s0 / s1));
                    if (((int32_t)(local_40)) < -1) goto loc_152b858;
                    d4 = (double)(simd_neg_2s(3.39519326594e-313)); // 0x152b368
                    x8 = (int64_t)((local_40 + 2));
                    x9 = (int64_t)((x25 + 1));
                    x10 = 4;
                    x11 = 1;
                    x12 = (int64_t)((((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_24)))) * ((int32_t)x26)));
                    x13 = 257;
                    x14 = (int64_t)((((int32_t)((((int32_t)x26) - 1))) + 1));
                    x15 = (int64_t)(((((int64_t)((uint64_t)((((int32_t)((((int32_t)x27) << 2))) - 4)) << 32)) >> 30) + 16));
                    d0 = (double)(((double)(s0)));
                    d1 = (double)(1.0);
                    d2 = (double)(257.0); /* rodata 0x1c4ed88: f32x2={0.0f, 3.7509766f} */
                    d3 = (double)(((double)(*(float*)(local_38))));
                    d5 = (double)(simd_splat_imm(0xff000000ff));
                    do {
                        double fv10_1 = ((double)((int32_t)(((int32_t)(((int32_t)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x11) - 1))))))) + d3))))))));
                        auto v10_2 = (((int32_t)x12) + ((int32_t)(((int32_t)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x11) - 1))))))) + d3))))));
                        auto v10_3 = ((int32_t)(((d1 - (((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x11) - 1))))))) + d3) - fv10_1)) * d2)));
                        x0 = (int64_t)((((int32_t)x13) - ((int32_t)(v10_3))));
                        x1 = (int64_t)((x9 + ((int64_t)(int32_t)(((int32_t)(v10_2))))));
                        x16 = 0;
                        x17 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)x10))) << 2)));
                        x18 = (int64_t)(v10_3);
                        d6 = (double)(simd_splat_gpr(((int32_t)(v10_3))));
                        d7 = (double)(simd_splat_gpr(((int32_t)((((int32_t)x13) - ((int32_t)(v10_3)))))));
                        do {
                            d17 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x1) << 2))))), d4)); // 0x152b3d8
                            d16 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)((char*)(x1) - 0x1) << 2))))), d4)); // 0x152b3e4
                            d17 = (double)(simd_and_8b(d17, d5)); // 0x152b3e8
                            auto v11_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)((char*)(x1) - 0x1) << 2)))) & 255))) * ((int32_t)x18));
                            auto v11_2 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)((char*)(x1) - 0x1) << 2))))) >> 24))) * ((int32_t)x18));
                            d16 = (double)(simd_and_8b(d16, d5)); // 0x152b3fc
                            d17 = (double)(simd_mul_2s(d17, d7)); // 0x152b400
                            auto v11_3 = (((int32_t)(v11_1)) + (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x1) << 2)))) & 255))) * ((int32_t)x0)));
                            auto v11_4 = (((int32_t)(v11_2)) + (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x1) << 2))))) >> 24))) * ((int32_t)x0)));
                            d17 = (double)(simd_mla_2s(d17, d16, d6)); // 0x152b40c
                            *(int32_t*)(x17) = ((int32_t)(v11_3));
                            *(int32_t*)((char*)(x17) + 0xc) = ((int32_t)(v11_4));
                            *(double*)((char*)(x17) + 0x4) = d17;
                            x1 = (int64_t)((x1 + x14));
                            x16 = (int64_t)((((int32_t)x16) + 1));
                            x17 = (int64_t)((x17 + x15));
                        } while (((int32_t)(x16)) < ((int32_t)x28));
                        bool cond_12 = (x11 < x8);
                        x10 = (int64_t)((((int32_t)x10) + 4));
                        x11 = (int64_t)((x11 + 1));
                    } while (cond_12);
                    goto loc_152b858;
                }
                x22->vfunc_24();
                local_58->vfunc_24();
                auto call_14_3 = sub_1523624(x22);
                d3 = (double)(simd_frintm_2s(*(double*)(arg3))); // 0x152b478
                d3 = (double)(simd_fcvtzs_2s(d3)); // 0x152b47c
                d4 = (double)(simd_smax_2s(d3, 0.0f)); // 0x152b480
                d2 = (double)(simd_scvtf_2s(d3)); // 0x152b484
                double fv14_4 = simd_pack_f32x2((*(float*)(arg3) - simd_lane_f32(d2, 0)), (*(float*)((char*)(arg3) + 0x4) - simd_lane_f32(d2, 1)));
                float vl14_5_x = (*(float*)((char*)(arg3) + 0x8) + (*(float*)(arg3) - simd_lane_f32(d2, 0)));
                float vl14_6_y = (*(float*)((char*)(arg3) + 0xc) + (*(float*)((char*)(arg3) + 0x4) - simd_lane_f32(d2, 1)));
                d0 = (double)(simd_frintp_2s(simd_pack_f32x2(vl14_5_x, vl14_6_y))); // 0x152b494
                d0 = (double)(simd_fcvtzs_2s(d0)); // 0x152b498
                d1 = (double)(simd_add_2s(d4, d0)); // 0x152b49c
                d3 = (double)(simd_cmgt_2s(d1, *(double*)((char*)(arg1) + 0x48))); // 0x152b4a0
                d1 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x48), d4)); // 0x152b4a4
                d3 = (double)(simd_bsl_8b(d3, d1, d0)); // 0x152b4a8
                d0 = (double)(simd_cmgt_2s(simd_splat_imm(0x100000001), d3)); // 0x152b4b0
                x0 = (int64_t)(call_14_3);
                x26 = (int64_t)(((int32_t)(call_14_3)));
                if ((((int32_t)(std::bit_cast<uint32_t>(d0))) & 1) == 0) {
                    if ((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) & 1) == 0) {
                        *(__int128*)(&local_40) = d4;
                        *(__int128*)(&local_0) = d3;
                        auto v16_1 = (((int32_t)((((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))) + 4))) * ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d3, 1)))));
                        local_30 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) + 4))));
                        auto v16_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)((((int32_t)(v16_1)) << 2)))) * (unsigned __int128)(uint64_t)(4)) >> 64));
                        auto call_16_3 = operator_new_array@plt(((0 == v16_2) ? (((int64_t)((uint64_t)((((int32_t)(v16_1)) << 2)) << 32)) >> 30) : (~0)));
                        memset@plt(call_16_3, 0, ((int32_t)((((int32_t)(v16_1)) << 4))));
                        sub_1523624(arg1);
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x8), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))); // 0x152b53c
                        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                        x19 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                        x21 = (int64_t)(std::bit_cast<uint32_t>(simd_lane_f32(d3, 1)));
                        x22 = (int64_t)(call_16_3);
                        x28 = (int64_t)((((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))) + 4));
                        s0 = (float)(*(float*)((char*)(arg3) + 0x8));
                        s1 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))))));
                        if (s0 >= ((float)((int32_t)(((int32_t)(x8)))))) goto loc_152bae0;
                        x8 = (int64_t)((((int32_t)x8) - 1));
                        x23 = (int64_t)(arg3);
                        if (x8 != 0) {
                            s0 = (float)((s0 + -1.0f));
                            s1 = (float)(((float)((int32_t)x8)));
                        }
                        s0 = (float)((s0 / s1));
                        if (((int32_t)x19) < -1) goto loc_152bc94;
                        d4 = (double)(simd_neg_2s(3.39519326594e-313)); // 0x152b5c8
                        x8 = (int64_t)((x19 + 2));
                        x9 = (int64_t)((local_18 + 4));
                        x10 = 4;
                        x11 = 1;
                        x12 = (int64_t)((((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_44)))) * ((int32_t)x26)));
                        x13 = 257;
                        x14 = (int64_t)(((((int64_t)((uint64_t)((((int32_t)x26) - 1)) << 32)) >> 30) + 4));
                        x15 = (int64_t)(((((int64_t)((uint64_t)((((int32_t)((((int32_t)x28) << 2))) - 4)) << 32)) >> 30) + 16));
                        d0 = (double)(((double)(s0)));
                        d1 = (double)(1.0);
                        d2 = (double)(257.0); /* rodata 0x1c4ed88: f32x2={0.0f, 3.7509766f} */
                        d3 = (double)(((double)(*(float*)(x23))));
                        d5 = (double)(simd_splat_imm(0xff000000ff));
                        do {
                            double fv21_1 = ((double)((int32_t)(((int32_t)(((int32_t)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x11) - 1))))))) + d3))))))));
                            auto v21_2 = (((int32_t)x12) + ((int32_t)(((int32_t)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x11) - 1))))))) + d3))))));
                            auto v21_3 = ((int32_t)(((d1 - (((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x11) - 1))))))) + d3) - fv21_1)) * d2)));
                            x0 = (int64_t)((((int32_t)x13) - ((int32_t)(v21_3))));
                            x1 = (int64_t)((x9 + (((int64_t)(int32_t)(((int32_t)(v21_2)))) << 2)));
                            x16 = 0;
                            x17 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)x10))) << 2)));
                            x18 = (int64_t)(v21_3);
                            d6 = (double)(simd_splat_gpr(((int32_t)(v21_3))));
                            d7 = (double)(simd_splat_gpr(((int32_t)((((int32_t)x13) - ((int32_t)(v21_3)))))));
                            do {
                                d17 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(*(int32_t*)(x1)))), d4)); // 0x152b62c
                                d16 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(*(int32_t*)((char*)(x1) - 0x4)))), d4)); // 0x152b638
                                d17 = (double)(simd_and_8b(d17, d5)); // 0x152b63c
                                d16 = (double)(simd_and_8b(d16, d5)); // 0x152b650
                                d17 = (double)(simd_mul_2s(d17, d7)); // 0x152b654
                                auto v22_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) - 0x4))) & 255))) * ((int32_t)x18)))) + (((int32_t)((((int32_t)(*(int32_t*)(x1))) & 255))) * ((int32_t)x0)));
                                auto v22_2 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) - 0x4)))) >> 24))) * ((int32_t)x18)))) + (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x1)))) >> 24))) * ((int32_t)x0)));
                                d17 = (double)(simd_mla_2s(d17, d16, d6)); // 0x152b660
                                *(int32_t*)(x17) = ((int32_t)(v22_1));
                                *(int32_t*)((char*)(x17) + 0xc) = ((int32_t)(v22_2));
                                *(double*)((char*)(x17) + 0x4) = d17;
                                x1 = (int64_t)((x1 + x14));
                                x16 = (int64_t)((((int32_t)x16) + 1));
                                x17 = (int64_t)((x17 + x15));
                            } while (((int32_t)(x16)) < ((int32_t)x21));
                            bool cond_23 = (x11 < x8);
                            x10 = (int64_t)((((int32_t)x10) + 4));
                            x11 = (int64_t)((x11 + 1));
                        } while (cond_23);
                        goto loc_152bc94;
                    }
                }
            }
        }
        goto loc_152b68c;
        loc_152b6ac:
        float fv26_1 = (((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))) - *(float*)(x19));
        auto v26_2 = (((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20)))) + (((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_24)))) * ((int32_t)x26)));
        x8 = 0;
        x9 = (int64_t)(((int32_t)(x26)));
        x10 = (int64_t)(std::bit_cast<int32_t>(*(float*)(&local_0)));
        x11 = (int64_t)((x22 + 16));
        x12 = (int64_t)((x22 + 12));
        x13 = (int64_t)(((int32_t)(v26_2)));
        x14 = (int64_t)(((((int64_t)((uint64_t)((((int32_t)((((int32_t)x27) << 2))) - 8)) << 32)) >> 30) + 32));
        x15 = (int64_t)(((((int64_t)((uint64_t)((((int32_t)((((int32_t)x27) << 2))) - 4)) << 32)) >> 30) + 16));
        x16 = (int64_t)(((int32_t)((((double)((s1 / s0))) * 257.0); /* rodata 0x1c4ed88: f32x2={0.0f, 3.7509766f} */)))
        d0 = (double)(((double)((s1 / s0))));
        d1 = (double)(257.0); /* rodata 0x1c4ed88: f32x2={0.0f, 3.7509766f} */
        d2 = (double)(((((double)((s1 / s0))) * ((double)(fv26_1))) + 1.0));
        d3 = (double)(simd_splat_gpr(((int32_t)(((int32_t)((((double)((s1 / s0))) * 257.0); /* rodata 0x1c4ed88: f32x2={0.0f, 3.7509766f} */))))))
        d4 = (double)(simd_splat_imm(0xff000000ff));
        do {
            x0 = (int64_t)(((int32_t)((d2 + (d0 * ((double)((int32_t)x8)))))));
            x1 = (int64_t)(((int32_t)(((d2 + (d0 * ((double)((int32_t)x8)))) + d0))));
            x17 = (int64_t)((x25 + (x8 + x13)));
            x18 = 0;
            d5 = (double)((d2 + (d0 * ((double)((int32_t)x8)))));
            d6 = (double)(((d2 + (d0 * ((double)((int32_t)x8)))) + d0));
            if (((int32_t)(x0)) == ((int32_t)(x1))) {
                x0 = (int64_t)((x12 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x0) << 2))))) << 2)));
                do {
                    auto v29_1 = (((int32_t)(*(int32_t*)((char*)(x0) - 0x4))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))) >> 16) & 0xff))) * ((int32_t)x16)));
                    double fv29_2 = simd_insert_u32(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))), 1, ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))) >> 8))));
                    d5 = (double)(simd_and_8b(fv29_2, d4)); // 0x152b79c
                    d6 = (double)(simd_mla_2s(*(double*)((char*)(x0) - 0xc), d5, d3)); // 0x152b7a0
                    auto v29_3 = (((int32_t)(*(int32_t*)(x0))) + (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))) >> 24))) * ((int32_t)x16)));
                    *(int32_t*)((char*)(x0) - 0x4) = ((int32_t)(v29_1));
                    *(int32_t*)(x0) = ((int32_t)(v29_3));
                    *(double*)((char*)(x0) - 0xc) = d6;
                    x0 = (int64_t)((x0 + x15));
                    x17 = (int64_t)((x17 + x9));
                    x18 = (int64_t)((((int32_t)x18) + 1));
                } while (((int32_t)(x18)) < ((int32_t)x28));
                goto loc_152b84c;
            }
            int64_t prev_x0_31 = x0;
            x0 = (int64_t)(((int32_t)(((((double)((int32_t)x1)) - d5) * d1))));
            x1 = (int64_t)(((int32_t)(((d6 - ((double)((int32_t)x1))) * d1))));
            x2 = (int64_t)((x11 + (((int64_t)(int32_t)(((int32_t)((((int32_t)prev_x0_31) << 2))))) << 2)));
            do {
                auto v32_1 = (((int32_t)(*(int32_t*)((char*)(x2) - 0x10))) + (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2)))) & 255))) * ((int32_t)x0)));
                auto v32_2 = (((int32_t)(*(int32_t*)(x2))) + (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2)))) & 255))) * ((int32_t)x1)));
                auto v32_3 = (((int32_t)(*(int32_t*)((char*)(x2) - 0xc))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))) >> 8) & 0xff))) * ((int32_t)x0)));
                auto v32_4 = (((int32_t)(*(int32_t*)((char*)(x2) + 0x4))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))) >> 8) & 0xff))) * ((int32_t)x1)));
                auto v32_5 = (((int32_t)(*(int32_t*)((char*)(x2) - 0x8))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))) >> 16) & 0xff))) * ((int32_t)x0)));
                auto v32_6 = (((int32_t)(*(int32_t*)((char*)(x2) + 0x8))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))) >> 16) & 0xff))) * ((int32_t)x1)));
                auto v32_7 = (((int32_t)(*(int32_t*)((char*)(x2) - 0x4))) + (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))) >> 24))) * ((int32_t)x0)));
                auto v32_8 = (((int32_t)(*(int32_t*)((char*)(x2) + 0xc))) + (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + (*(uint8_t*)(x17) << 2))))) >> 24))) * ((int32_t)x1)));
                *(int32_t*)((char*)(x2) - 0x10) = ((int32_t)(v32_1));
                *(int32_t*)((char*)(x2) - 0xc) = ((int32_t)(v32_3));
                *(int32_t*)((char*)(x2) - 0x8) = ((int32_t)(v32_5));
                *(int32_t*)((char*)(x2) - 0x4) = ((int32_t)(v32_7));
                *(int32_t*)(x2) = ((int32_t)(v32_2));
                *(int32_t*)((char*)(x2) + 0x4) = ((int32_t)(v32_4));
                *(int32_t*)((char*)(x2) + 0x8) = ((int32_t)(v32_6));
                *(int32_t*)((char*)(x2) + 0xc) = ((int32_t)(v32_8));
                x2 = (int64_t)((x2 + x14));
                x17 = (int64_t)((x17 + x9));
                x18 = (int64_t)((((int32_t)x18) + 1));
                x23 = (int64_t)(v32_2);
            } while (((int32_t)(x18)) < ((int32_t)x28));
            loc_152b84c:
            x8 = (int64_t)((x8 + 1));
        } while (x8 < x10);
        loc_152b858:
        auto v34_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)((((int32_t)((((int32_t)(local_18)) * ((int32_t)x27)))) << 2)))) * (unsigned __int128)(uint64_t)(4)) >> 64));
        auto v34_2 = ((0 == v34_1) ? (((int64_t)((uint64_t)((((int32_t)((((int32_t)(local_18)) * ((int32_t)x27)))) << 2)) << 32)) >> 30) : (~0));
        auto call_34_3 = operator_new_array@plt(v34_2);
        memset@plt(call_34_3, 0, ((int32_t)((((int32_t)((((int32_t)(local_18)) * ((int32_t)x27)))) << 4))));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(local_38) + 0xc), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))); // 0x152b8a4
        x7 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
        x24 = (int64_t)(call_34_3);
        s0 = (float)(*(float*)((char*)(local_38) + 0xc));
        s1 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))));
        if (s0 < ((float)((int32_t)(((int32_t)(x7)))))) {
            x8 = (int64_t)((((int32_t)x7) - 1));
            if (x8 != 0) goto loc_152bf18;
            goto loc_152bf2c;
        }
        if (((int32_t)x28) >= 1) {
            float fv38_1 = (((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_24))))))) - *(float*)((char*)(local_38) + 0x4));
            auto v38_2 = (((((int32_t)(((((int32_t)x27) > 1) ? ((int32_t)x27) : (0 + 1)))) - 1) + 1) - (((int32_t)(((((int32_t)x27) > 1) ? ((int32_t)x27) : (0 + 1)))) & 3));
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)((((int32_t)x27) << 2));
            x11 = (int64_t)(((int32_t)(x28)));
            x12 = (int64_t)((((int32_t)(((((int32_t)x27) > 1) ? ((int32_t)x27) : (0 + 1)))) & 3));
            x13 = (int64_t)(((((int32_t)(((((int32_t)x27) > 1) ? ((int32_t)x27) : (0 + 1)))) - 1) + 1));
            x14 = (int64_t)(v38_2);
            x15 = (int64_t)((x24 + (((((int32_t)(((((int32_t)x27) > 1) ? ((int32_t)x27) : (0 + 1)))) - 1) << 4) + 16)));
            x16 = (int64_t)((x22 + (((((int32_t)(((((int32_t)x27) > 1) ? ((int32_t)x27) : (0 + 1)))) - 1) << 4) + 16)));
            x17 = (int64_t)((v38_2 << 2));
            d0 = (double)(((double)((s1 / s0))));
            d1 = (double)(((((double)((s1 / s0))) * ((double)(fv38_1))) + 1.0));
            d2 = (double)(simd_splat_gpr(((int32_t)(((int32_t)((((double)((s1 / s0)))) * 256.0))))));
            do {
                x1 = (int64_t)(((int32_t)floor((d1 + (d0 * ((double)((int32_t)x9)))))));
                x2 = (int64_t)((((int32_t)x10) * ((int32_t)x9)));
                x3 = (int64_t)(((int32_t)floor(((d1 + (d0 * ((double)((int32_t)x9)))) + d0))));
                x18 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)x9)))))) << 2)));
                d3 = (double)((d1 + (d0 * ((double)((int32_t)x9)))));
                d4 = (double)(((d1 + (d0 * ((double)((int32_t)x9)))) + d0));
                if (((int32_t)(x1)) == ((int32_t)(x3))) {
                    if (((int32_t)x23) < -3) goto loc_152bac8;
                    x0 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)x1)))))) << 2)));
                    x3 = (int64_t)((((int32_t)x10) * ((int32_t)x1)));
                    if ((uint64_t)(x13) >= (uint64_t)(4)) goto loc_152ba38;
                    x1 = 0;
                    goto loc_152baac;
                }
                if (((int32_t)x23) >= -3) {
                    x0 = 0;
                    int64_t prev_x1_44 = x1;
                    x1 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)x3)))))) << 2)));
                    x2 = (int64_t)(((int32_t)(((((double)((int32_t)x3)) - d3)) * 256.0)));
                    x3 = (int64_t)(((int32_t)(((d4 - ((double)((int32_t)x3)))) * 256.0)));
                    x4 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)prev_x1_44)))))) << 2)));
                    loc_152b9b4: // loop header
                    *(int32_t*)(x4) = ((int32_t)((((int32_t)(*(int32_t*)(x4))) + (((int32_t)(*(int32_t*)(x18))) * ((int32_t)x2)))));
                    *(int32_t*)(x1) = ((int32_t)((((int32_t)(*(int32_t*)(x1))) + (((int32_t)(*(int32_t*)(x18))) * ((int32_t)x3)))));
                    auto v45_1 = (((int32_t)(*(int32_t*)((char*)(x4) + 0x4))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0x4))) * ((int32_t)x2)));
                    *(int32_t*)((char*)(x4) + 0x4) = ((int32_t)(v45_1));
                    auto v45_2 = (((int32_t)(*(int32_t*)((char*)(x1) + 0x4))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0x4))) * ((int32_t)x3)));
                    *(int32_t*)((char*)(x1) + 0x4) = ((int32_t)(v45_2));
                    auto v45_3 = (((int32_t)(*(int32_t*)((char*)(x4) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0x8))) * ((int32_t)x2)));
                    *(int32_t*)((char*)(x4) + 0x8) = ((int32_t)(v45_3));
                    auto v45_4 = (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0x8))) * ((int32_t)x3)));
                    *(int32_t*)((char*)(x1) + 0x8) = ((int32_t)(v45_4));
                    auto v45_5 = (((int32_t)(*(int32_t*)((char*)(x4) + 0xc))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0xc))) * ((int32_t)x2)));
                    *(int32_t*)((char*)(x4) + 0xc) = ((int32_t)(v45_5));
                    auto v45_6 = (((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0xc))) * ((int32_t)x3)));
                    *(int32_t*)((char*)(x1) + 0xc) = ((int32_t)(v45_6));
                    x0 = (int64_t)((((int32_t)x0) + 1));
                    x1 = (int64_t)((x1 + 16));
                    x4 = (int64_t)((x4 + 16));
                    x18 = (int64_t)((x18 + 16));
                    if (((int32_t)(x0)) < ((int32_t)x27)) goto loc_152b9b4;
                }
                loc_152bac8:
                x8 = (int64_t)((((int32_t)x8) + ((int32_t)x10)));
                x9 = (int64_t)((x9 + 1));
            } while (x9 < x11);
            x7 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
        }
        loc_152c12c:
        bool cond_105 = (((int32_t)x7) < 1);
        x6 = (int64_t)(local_58);
        x7 = (int64_t)(local_30);
        if (!cond_105) {
            x8 = (int64_t)((((int32_t)((((int32_t)x23) << 2))) + 20));
            x9 = (int64_t)((((int32_t)((((int32_t)x23) << 2))) + 16));
            x10 = 0x80808081;
            x11 = 0x100;
            x14 = 0;
            x16 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
            loc_152c15c: // loop header
            x12 = (int64_t)((x14 + 1));
            if (((int32_t)x16) >= 1) {
                auto v108_1 = (((int32_t)(*(int32_t*)(arg2))) + (((int32_t)(*(int32_t*)((char*)(x6) + 0x48))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x14))))));
                x13 = 0;
                x14 = (int64_t)((x7 + (((int64_t)(int32_t)(((int32_t)(v108_1)))) << 2)));
                x15 = (int64_t)(((int32_t)x8));
                loc_152c184: // loop header
                auto v109_1 = ((uint32_t)(((int32_t)(*(int32_t*)((char*)((x24 + (((int64_t)(int32_t)(((int32_t)x15))) << 2))) + 0xc)))) >> 16);
                x17 = (int64_t)(v109_1);
                x18 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)x15))) << 2)));
                if (((int32_t)(x17)) != 0) {
                    auto v110_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2))))) >> 24))) ^ 255))) * ((int32_t)x17));
                    auto v110_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v110_1))) * (uint64_t)(uint32_t)(((int32_t)x10)))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2))))) >> 24))));
                    auto v110_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x17) << 8))) - ((int32_t)x17))))) / (uint32_t)(((int32_t)(v110_2))));
                    auto v110_4 = (((int32_t)((((int32_t)x11) - ((int32_t)(v110_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2)))) & 255))));
                    auto v110_5 = (((int32_t)((((int32_t)x11) - ((int32_t)(v110_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2)))) & 0xff00))));
                    auto v110_6 = (((int32_t)((((int32_t)x11) - ((int32_t)(v110_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2)))) & 0xff0000))));
                    auto v110_7 = (((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v110_3)) * ((int32_t)(*(uint16_t*)((char*)(x18) + 0x2))))))) >> 8))) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(v110_4))) >> 8))))));
                    auto v110_8 = (((int32_t)((((int32_t)((((int32_t)(v110_3)) * ((int32_t)(*(uint16_t*)((char*)(x18) + 0xa)))))) << 8))) & 0xffff0000);
                    auto v110_9 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v110_5))) >> 8))) & 0xff00))) + ((int32_t)((((int32_t)((((int32_t)(v110_3)) * ((int32_t)(*(uint16_t*)((char*)(x18) + 0x6)))))) & 0x7fffff00))));
                    auto v110_10 = (((int32_t)((((int32_t)((((int32_t)(v110_7)) | (((int32_t)(v110_2)) << 24)))) | ((int32_t)(v110_9))))) | ((int32_t)((((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v110_6))) >> 8))) & 0xff0000))) + ((int32_t)(v110_8))))));
                    *(int32_t*)((char*)(x14) + (x13 << 2)) = ((int32_t)(v110_10));
                    x16 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                }
                x13 = (int64_t)((x13 + 1));
                x15 = (int64_t)((((int32_t)x15) + 4));
                if (x13 < ((int64_t)(int32_t)(((int32_t)x16)))) goto loc_152c184;
            }
            x8 = (int64_t)((((int32_t)x8) + ((int32_t)x9)));
            x14 = (int64_t)(x12);
            if (x14 < *(int32_t*)((char*)(arg2) + 0xc)) goto loc_152c15c;
        }
        loc_152c5a4:
        operator_delete_array@plt(x24);
        operator_delete_array@plt(x22);
        return local_58->vfunc_17();
        loc_152ba38:
        bool cond_47 = ((uint64_t)((x24 + (((int32_t)(x3)) << 2))) >= (uint64_t)((x16 + (((int64_t)((uint64_t)(x2) << 32)) >> 30))));
        x1 = (int64_t)((((int64_t)((uint64_t)(x2) << 32)) >> 30));
        x2 = (int64_t)(((int32_t)(x3)));
        x3 = (int64_t)((((int32_t)(x3)) << 2));
        if (!cond_47) {
            if ((uint64_t)((x22 + x1)) < (uint64_t)((x15 + x3))) {
                x1 = 0;
                goto loc_152baac;
            }
        }
        x0 = (int64_t)((x0 + (x17 << 2)));
        x1 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        x2 = (int64_t)((x24 + (x2 << 2)));
        x3 = (int64_t)(x14);
        x18 = (int64_t)((x18 + (x17 << 2)));
        loc_152ba80: // loop header
        d16 = (double)(simd_mla_4s(simd_ld4_vec((char*)(x2), 0), simd_ld4_vec((char*)(x1), 0), d2)); // 0x152ba8c
        d17 = (double)(simd_mla_4s(simd_ld4_vec((char*)(x2), 1), simd_ld4_vec((char*)(x1), 1), d2)); // 0x152ba90
        d18 = (double)(simd_mla_4s(simd_ld4_vec((char*)(x2), 2), simd_ld4_vec((char*)(x1), 2), d2)); // 0x152ba94
        d19 = (double)(simd_mla_4s(simd_ld4_vec((char*)(x2), 3), simd_ld4_vec((char*)(x1), 3), d2)); // 0x152ba98
        simd_st4_store((char*)(x2) + 0, d16);
        simd_st4_store((char*)(x2) + 16, d17);
        simd_st4_store((char*)(x2) + 32, d18);
        simd_st4_store((char*)(x2) + 48, d19);
        x1 = (int64_t)((x1 + 0x40));
        x2 = (int64_t)((x2 + 0x40));
        x3 = (int64_t)((x3 - 4));
        if (x3 != 0) goto loc_152ba80;
        x1 = (int64_t)(((int32_t)x14));
        if (((int32_t)x12) != 0) {
            loc_152baac: // loop header
            d4 = (double)(simd_mla_4s(*(__int128*)(x0), *(__int128*)(x18), d2)); // 0x152babc
            *(__int128*)(x0) = d4;
            x0 = (int64_t)((x0 + 0x10));
            x1 = (int64_t)((((int32_t)x1) + 1));
            x18 = (int64_t)((x18 + 0x10));
            if (((int32_t)(x1)) < ((int32_t)x27)) goto loc_152baac;
        }
        goto loc_152bac8;
        loc_152bae0:
        float fv56_1 = (((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_40))))))) - *(float*)(arg3));
        auto v56_2 = (((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_40)))) + (((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_44)))) * ((int32_t)x26)));
        x8 = 0;
        x9 = (int64_t)(std::bit_cast<int32_t>(*(float*)(&local_0)));
        x10 = (int64_t)((((int64_t)((uint64_t)(x26) << 32)) >> 30));
        x11 = (int64_t)((x22 + 16));
        x12 = (int64_t)((x22 + 12));
        x13 = (int64_t)((local_18 + (((int64_t)(int32_t)(((int32_t)(v56_2)))) << 2)));
        x14 = (int64_t)(((((int64_t)((uint64_t)((((int32_t)((((int32_t)x28) << 2))) - 8)) << 32)) >> 30) + 32));
        x15 = (int64_t)(((((int64_t)((uint64_t)((((int32_t)((((int32_t)x28) << 2))) - 4)) << 32)) >> 30) + 16));
        x16 = (int64_t)(((int32_t)((((double)((s1 / s0))) * 257.0); /* rodata 0x1c4ed88: f32x2={0.0f, 3.7509766f} */)))
        x23 = (int64_t)(arg3);
        d0 = (double)(((double)((s1 / s0))));
        d1 = (double)(257.0); /* rodata 0x1c4ed88: f32x2={0.0f, 3.7509766f} */
        d2 = (double)(((((double)((s1 / s0))) * ((double)(fv56_1))) + 1.0));
        d3 = (double)(simd_splat_gpr(((int32_t)(((int32_t)((((double)((s1 / s0))) * 257.0); /* rodata 0x1c4ed88: f32x2={0.0f, 3.7509766f} */))))))
        d4 = (double)(simd_splat_imm(0xff000000ff));
        loc_152bb6c: // loop header
        x0 = (int64_t)(((int32_t)((d2 + (d0 * ((double)((int32_t)x8)))))));
        x18 = (int64_t)(((int32_t)(((d2 + (d0 * ((double)((int32_t)x8)))) + d0))));
        d5 = (double)((d2 + (d0 * ((double)((int32_t)x8)))));
        d6 = (double)(((d2 + (d0 * ((double)((int32_t)x8)))) + d0));
        if (((int32_t)(x0)) == ((int32_t)(x18))) {
            x0 = (int64_t)((x12 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x0) << 2))))) << 2)));
            x17 = 0;
            x18 = 0;
            loc_152bb9c: // loop header
            auto v59_1 = (((int32_t)(*(int32_t*)((char*)(x0) - 0x4))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + x17)))) >> 16) & 0xff))) * ((int32_t)x16)));
            double fv59_2 = simd_insert_u32(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(x13) + x17)))), 1, ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + x17)))) >> 8))));
            d5 = (double)(simd_and_8b(fv59_2, d4)); // 0x152bbc8
            d6 = (double)(simd_mla_2s(*(double*)((char*)(x0) - 0xc), d5, d3)); // 0x152bbcc
            auto v59_3 = (((int32_t)(*(int32_t*)(x0))) + (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + x17)))) >> 24))) * ((int32_t)x16)));
            *(int32_t*)((char*)(x0) - 0x4) = ((int32_t)(v59_1));
            *(int32_t*)(x0) = ((int32_t)(v59_3));
            *(double*)((char*)(x0) - 0xc) = d6;
            x0 = (int64_t)((x0 + x15));
            x17 = (int64_t)((x17 + x10));
            x18 = (int64_t)((((int32_t)x18) + 1));
            if (((int32_t)(x18)) < ((int32_t)x21)) goto loc_152bb9c;
            goto loc_152bc84;
        }
        int64_t prev_x0_61 = x0;
        x0 = (int64_t)(((int32_t)(((d6 - ((double)((int32_t)x18))) * d1))));
        x1 = (int64_t)((x11 + (((int64_t)(int32_t)(((int32_t)((((int32_t)prev_x0_61) << 2))))) << 2)));
        x2 = (int64_t)(x13);
        x17 = 0;
        x18 = (int64_t)(((int32_t)(((((double)((int32_t)x18)) - d5) * d1))));
        loc_152bc1c: // loop header
        auto v62_1 = (((int32_t)(*(int32_t*)((char*)(x1) - 0x10))) + (((int32_t)((((int32_t)(*(int32_t*)(x2))) & 255))) * ((int32_t)x18)));
        auto v62_2 = (((int32_t)(*(int32_t*)((char*)(x1) - 0xc))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 8) & 0xff))) * ((int32_t)x18)));
        auto v62_3 = (((int32_t)(*(int32_t*)((char*)(x1) + 0x4))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 8) & 0xff))) * ((int32_t)x0)));
        auto v62_4 = (((int32_t)(*(int32_t*)((char*)(x1) - 0x8))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 16) & 0xff))) * ((int32_t)x18)));
        auto v62_5 = (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 16) & 0xff))) * ((int32_t)x0)));
        auto v62_6 = (((int32_t)(*(int32_t*)((char*)(x1) - 0x4))) + (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 24))) * ((int32_t)x18)));
        auto v62_7 = (((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) + (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 24))) * ((int32_t)x0)));
        *(int32_t*)((char*)(x1) - 0x10) = ((int32_t)(v62_1));
        *(int32_t*)((char*)(x1) - 0xc) = ((int32_t)(v62_2));
        *(int32_t*)((char*)(x1) - 0x8) = ((int32_t)(v62_4));
        *(int32_t*)((char*)(x1) - 0x4) = ((int32_t)(v62_6));
        *(int32_t*)(x1) = ((int32_t)((((int32_t)(*(int32_t*)(x1))) + (((int32_t)((((int32_t)(*(int32_t*)(x2))) & 255))) * ((int32_t)x0)))));
        *(int32_t*)((char*)(x1) + 0x4) = ((int32_t)(v62_3));
        *(int32_t*)((char*)(x1) + 0x8) = ((int32_t)(v62_5));
        *(int32_t*)((char*)(x1) + 0xc) = ((int32_t)(v62_7));
        x1 = (int64_t)((x1 + x14));
        x2 = (int64_t)((x2 + x10));
        x17 = (int64_t)((((int32_t)x17) + 1));
        if (((int32_t)(x17)) < ((int32_t)x21)) goto loc_152bc1c;
        loc_152bc84:
        x8 = (int64_t)((x8 + 1));
        x13 = (int64_t)((x13 + 4));
        if (x8 < x9) goto loc_152bb6c;
        loc_152bc94:
        auto v64_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)((((int32_t)((((int32_t)(local_30)) * ((int32_t)x28)))) << 2)))) * (unsigned __int128)(uint64_t)(4)) >> 64));
        auto v64_2 = ((0 == v64_1) ? (((int64_t)((uint64_t)((((int32_t)((((int32_t)(local_30)) * ((int32_t)x28)))) << 2)) << 32)) >> 30) : (~0));
        auto call_64_3 = operator_new_array@plt(v64_2);
        memset@plt(call_64_3, 0, ((int32_t)((((int32_t)((((int32_t)(local_30)) * ((int32_t)x28)))) << 4))));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0xc), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))); // 0x152bcdc
        x7 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
        x24 = (int64_t)(call_64_3);
        s0 = (float)(*(float*)((char*)(x23) + 0xc));
        s1 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))));
        if (s0 < ((float)((int32_t)(((int32_t)(x7)))))) {
            x8 = (int64_t)((((int32_t)x7) - 1));
            if (x8 != 0) goto loc_152c260;
            x25 = (int64_t)(x19);
            s0 = (float)((s0 / s1));
            goto loc_152c278;
        }
        x25 = (int64_t)(x19);
        if (((int32_t)x21) >= 1) {
            float fv68_1 = (((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_44))))))) - *(float*)((char*)(x23) + 0x4));
            auto v68_2 = (((((int32_t)(((((int32_t)x28) > 1) ? ((int32_t)x28) : (0 + 1)))) - 1) + 1) - (((int32_t)(((((int32_t)x28) > 1) ? ((int32_t)x28) : (0 + 1)))) & 3));
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)((((int32_t)x28) << 2));
            x11 = (int64_t)(((int32_t)(x21)));
            x12 = (int64_t)((((int32_t)(((((int32_t)x28) > 1) ? ((int32_t)x28) : (0 + 1)))) & 3));
            x13 = (int64_t)(((((int32_t)(((((int32_t)x28) > 1) ? ((int32_t)x28) : (0 + 1)))) - 1) + 1));
            x14 = (int64_t)(v68_2);
            x15 = (int64_t)((x24 + (((((int32_t)(((((int32_t)x28) > 1) ? ((int32_t)x28) : (0 + 1)))) - 1) << 4) + 16)));
            x16 = (int64_t)((x22 + (((((int32_t)(((((int32_t)x28) > 1) ? ((int32_t)x28) : (0 + 1)))) - 1) << 4) + 16)));
            x17 = (int64_t)((v68_2 << 2));
            d0 = (double)(((double)((s1 / s0))));
            d1 = (double)(((((double)((s1 / s0))) * ((double)(fv68_1))) + 1.0));
            d2 = (double)(simd_splat_gpr(((int32_t)(((int32_t)((((double)((s1 / s0)))) * 256.0))))));
            loc_152bd74: // loop header
            x1 = (int64_t)(((int32_t)floor((d1 + (d0 * ((double)((int32_t)x9)))))));
            x2 = (int64_t)((((int32_t)x10) * ((int32_t)x9)));
            x3 = (int64_t)(((int32_t)floor(((d1 + (d0 * ((double)((int32_t)x9)))) + d0))));
            x18 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)x9)))))) << 2)));
            d3 = (double)((d1 + (d0 * ((double)((int32_t)x9)))));
            d4 = (double)(((d1 + (d0 * ((double)((int32_t)x9)))) + d0));
            if (((int32_t)(x1)) == ((int32_t)(x3))) {
                if (((int32_t)x25) < -3) goto loc_152bf00;
                x0 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)x1)))))) << 2)));
                x3 = (int64_t)((((int32_t)x10) * ((int32_t)x1)));
                if ((uint64_t)(x13) >= (uint64_t)(4)) goto loc_152be70;
                x1 = 0;
                goto loc_152bee4;
            }
            if (((int32_t)x25) >= -3) {
                x0 = 0;
                int64_t prev_x1_74 = x1;
                x1 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)x3)))))) << 2)));
                x2 = (int64_t)(((int32_t)(((((double)((int32_t)x3)) - d3)) * 256.0)));
                x3 = (int64_t)(((int32_t)(((d4 - ((double)((int32_t)x3)))) * 256.0)));
                x4 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x10) * ((int32_t)prev_x1_74)))))) << 2)));
                loc_152bdec: // loop header
                *(int32_t*)(x4) = ((int32_t)((((int32_t)(*(int32_t*)(x4))) + (((int32_t)(*(int32_t*)(x18))) * ((int32_t)x2)))));
                *(int32_t*)(x1) = ((int32_t)((((int32_t)(*(int32_t*)(x1))) + (((int32_t)(*(int32_t*)(x18))) * ((int32_t)x3)))));
                auto v75_1 = (((int32_t)(*(int32_t*)((char*)(x4) + 0x4))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0x4))) * ((int32_t)x2)));
                *(int32_t*)((char*)(x4) + 0x4) = ((int32_t)(v75_1));
                auto v75_2 = (((int32_t)(*(int32_t*)((char*)(x1) + 0x4))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0x4))) * ((int32_t)x3)));
                *(int32_t*)((char*)(x1) + 0x4) = ((int32_t)(v75_2));
                auto v75_3 = (((int32_t)(*(int32_t*)((char*)(x4) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0x8))) * ((int32_t)x2)));
                *(int32_t*)((char*)(x4) + 0x8) = ((int32_t)(v75_3));
                auto v75_4 = (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0x8))) * ((int32_t)x3)));
                *(int32_t*)((char*)(x1) + 0x8) = ((int32_t)(v75_4));
                auto v75_5 = (((int32_t)(*(int32_t*)((char*)(x4) + 0xc))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0xc))) * ((int32_t)x2)));
                *(int32_t*)((char*)(x4) + 0xc) = ((int32_t)(v75_5));
                auto v75_6 = (((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) + (((int32_t)(*(int32_t*)((char*)(x18) + 0xc))) * ((int32_t)x3)));
                *(int32_t*)((char*)(x1) + 0xc) = ((int32_t)(v75_6));
                x0 = (int64_t)((((int32_t)x0) + 1));
                x1 = (int64_t)((x1 + 16));
                x4 = (int64_t)((x4 + 16));
                x18 = (int64_t)((x18 + 16));
                if (((int32_t)(x0)) < ((int32_t)x28)) goto loc_152bdec;
            }
            loc_152bf00:
            x8 = (int64_t)((((int32_t)x8) + ((int32_t)x10)));
            x9 = (int64_t)((x9 + 1));
            if (x9 < x11) goto loc_152bd74;
            x7 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
        }
        loc_152c474:
        bool cond_133 = (((int32_t)x7) < 1);
        x6 = (int64_t)(local_58);
        x7 = (int64_t)(local_20);
        if (!cond_133) {
            x8 = (int64_t)((((int32_t)((((int32_t)x25) << 2))) + 20));
            x9 = (int64_t)((((int32_t)((((int32_t)x25) << 2))) + 16));
            x10 = 0x80808081;
            x11 = 0x100;
            x14 = 0;
            x16 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
            loc_152c4a4: // loop header
            x12 = (int64_t)((x14 + 1));
            if (((int32_t)x16) >= 1) {
                auto v136_1 = (((int32_t)(*(int32_t*)(arg2))) + (((int32_t)(*(int32_t*)((char*)(x6) + 0x48))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x14))))));
                x13 = 0;
                x14 = (int64_t)((x7 + (((int64_t)(int32_t)(((int32_t)(v136_1)))) << 2)));
                x15 = (int64_t)(((int32_t)x8));
                loc_152c4cc: // loop header
                auto v137_1 = ((uint32_t)(((int32_t)(*(int32_t*)((char*)((x24 + (((int64_t)(int32_t)(((int32_t)x15))) << 2))) + 0xc)))) >> 16);
                x17 = (int64_t)(v137_1);
                x18 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)x15))) << 2)));
                if (((int32_t)(x17)) != 0) {
                    auto v138_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2))))) >> 24))) ^ 255))) * ((int32_t)x17));
                    auto v138_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v138_1))) * (uint64_t)(uint32_t)(((int32_t)x10)))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2))))) >> 24))));
                    auto v138_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x17) << 8))) - ((int32_t)x17))))) / (uint32_t)(((int32_t)(v138_2))));
                    auto v138_4 = (((int32_t)((((int32_t)x11) - ((int32_t)(v138_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2)))) & 255))));
                    auto v138_5 = (((int32_t)((((int32_t)x11) - ((int32_t)(v138_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2)))) & 0xff00))));
                    auto v138_6 = (((int32_t)((((int32_t)x11) - ((int32_t)(v138_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) + (x13 << 2)))) & 0xff0000))));
                    auto v138_7 = (((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v138_3)) * ((int32_t)(*(uint16_t*)((char*)(x18) + 0x2))))))) >> 8))) + ((uint8_t)(((int32_t)(((uint32_t)(((int32_t)(v138_4))) >> 8))))));
                    auto v138_8 = (((int32_t)((((int32_t)((((int32_t)(v138_3)) * ((int32_t)(*(uint16_t*)((char*)(x18) + 0xa)))))) << 8))) & 0xffff0000);
                    auto v138_9 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v138_5))) >> 8))) & 0xff00))) + ((int32_t)((((int32_t)((((int32_t)(v138_3)) * ((int32_t)(*(uint16_t*)((char*)(x18) + 0x6)))))) & 0x7fffff00))));
                    auto v138_10 = (((int32_t)((((int32_t)((((int32_t)(v138_7)) | (((int32_t)(v138_2)) << 24)))) | ((int32_t)(v138_9))))) | ((int32_t)((((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v138_6))) >> 8))) & 0xff0000))) + ((int32_t)(v138_8))))));
                    *(int32_t*)((char*)(x14) + (x13 << 2)) = ((int32_t)(v138_10));
                    x16 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                }
                x13 = (int64_t)((x13 + 1));
                x15 = (int64_t)((((int32_t)x15) + 4));
                if (x13 < ((int64_t)(int32_t)(((int32_t)x16)))) goto loc_152c4cc;
            }
            x8 = (int64_t)((((int32_t)x8) + ((int32_t)x9)));
            x14 = (int64_t)(x12);
            if (x14 < *(int32_t*)((char*)(arg2) + 0xc)) goto loc_152c4a4;
        }
        goto loc_152c5a4;
        loc_152be70:
        bool cond_77 = ((uint64_t)((x24 + (((int32_t)(x3)) << 2))) >= (uint64_t)((x16 + (((int64_t)((uint64_t)(x2) << 32)) >> 30))));
        x1 = (int64_t)((((int64_t)((uint64_t)(x2) << 32)) >> 30));
        x2 = (int64_t)(((int32_t)(x3)));
        x3 = (int64_t)((((int32_t)(x3)) << 2));
        if (!cond_77) {
            if ((uint64_t)((x22 + x1)) < (uint64_t)((x15 + x3))) {
                x1 = 0;
                goto loc_152bee4;
            }
        }
        x0 = (int64_t)((x0 + (x17 << 2)));
        x1 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        x2 = (int64_t)((x24 + (x2 << 2)));
        x3 = (int64_t)(x14);
        x18 = (int64_t)((x18 + (x17 << 2)));
        loc_152beb8: // loop header
        d16 = (double)(simd_mla_4s(simd_ld4_vec((char*)(x2), 0), simd_ld4_vec((char*)(x1), 0), d2)); // 0x152bec4
        d17 = (double)(simd_mla_4s(simd_ld4_vec((char*)(x2), 1), simd_ld4_vec((char*)(x1), 1), d2)); // 0x152bec8
        d18 = (double)(simd_mla_4s(simd_ld4_vec((char*)(x2), 2), simd_ld4_vec((char*)(x1), 2), d2)); // 0x152becc
        d19 = (double)(simd_mla_4s(simd_ld4_vec((char*)(x2), 3), simd_ld4_vec((char*)(x1), 3), d2)); // 0x152bed0
        simd_st4_store((char*)(x2) + 0, d16);
        simd_st4_store((char*)(x2) + 16, d17);
        simd_st4_store((char*)(x2) + 32, d18);
        simd_st4_store((char*)(x2) + 48, d19);
        x1 = (int64_t)((x1 + 0x40));
        x2 = (int64_t)((x2 + 0x40));
        x3 = (int64_t)((x3 - 4));
        if (x3 != 0) goto loc_152beb8;
        x1 = (int64_t)(((int32_t)x14));
        if (((int32_t)x12) != 0) {
            loc_152bee4: // loop header
            d4 = (double)(simd_mla_4s(*(__int128*)(x0), *(__int128*)(x18), d2)); // 0x152bef4
            *(__int128*)(x0) = d4;
            x0 = (int64_t)((x0 + 0x10));
            x1 = (int64_t)((((int32_t)x1) + 1));
            x18 = (int64_t)((x18 + 0x10));
            if (((int32_t)(x1)) < ((int32_t)x28)) goto loc_152bee4;
        }
        goto loc_152bf00;
        loc_152bf18:
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            s0 = (float)((s0 + -1.0f));
            s1 = (float)(((float)((int32_t)x8)));
            loc_152bf2c:
            auto v88_1 = (((int32_t)(((((int32_t)((((int32_t)x23) + 2))) > 1) ? ((int32_t)((((int32_t)x23) + 2))) : (0 + 1)))) - 1);
            auto v88_2 = (((int32_t)(((((int32_t)((((int32_t)x23) + 2))) > 1) ? ((int32_t)((((int32_t)x23) + 2))) : (0 + 1)))) & 3);
            float fv88_3 = (*(float*)((char*)(local_38) + 0x4) - ((float)((int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(local_38) + 0x4)))))))));
            local_38 = (int64_t)(v88_2);
            local_20 = (int64_t)(((int32_t)((((int32_t)(((v88_1 + 1) - v88_2))) + 1))));
            x0 = (int64_t)((x24 + ((v88_1 << 4) + 16)));
            x1 = (int64_t)((x22 + ((v88_1 << 4) + 16)));
            x2 = (int64_t)((((v88_1 + 1) - v88_2) << 2));
            x3 = (int64_t)(((v88_1 + 1) - v88_2));
            x4 = 0x100;
            x5 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x27) << 2))) + 4))));
            x8 = 0;
            x9 = (int64_t)((((int32_t)x27) << 2));
            x10 = (int64_t)((((int32_t)x28) - 1));
            x11 = (int64_t)((((int32_t)x23) + 2));
            x12 = 4;
            x13 = 1;
            x14 = (int64_t)((((int32_t)((((int32_t)x27) << 2))) + 4));
            x16 = (int64_t)((v88_1 + 1));
            x17 = (int64_t)(((v88_1 << 2) + 4));
            d0 = (double)(((double)((s0 / s1))));
            d1 = (double)(1.0);
            d2 = (double)(((double)(fv88_3)));
            loc_152bfb4: // loop header
            auto v89_1 = (((int32_t)x12) + (((int32_t)x9) * ((int32_t)(((int32_t)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x13) - 1))))))) + d2)))))));
            x6 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)(v89_1)))) << 2)));
            x18 = (int64_t)(v89_1);
            x21 = (int64_t)(((int32_t)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x13) - 1))))))) + d2))));
            x27 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)(v89_1)))) << 2)));
            d3 = (double)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x13) - 1))))))) + d2));
            if (((int32_t)x10) != ((int32_t)(x21))) {
                auto v90_1 = (x22 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x12) + (((int32_t)x9) * ((int32_t)((((int32_t)x21) + 1))))))))) << 2));
                x27 = (int64_t)(v90_1);
            }
            if (((int32_t)x23) >= -1) {
                auto v92_1 = (((int32_t)x4) - ((int32_t)(((int32_t)(((d1 - (d3 - ((double)((int32_t)x21))))) * 256.0)))));
                x7 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x12) + (((int32_t)x9) * ((int32_t)x13))))))) << 2)));
                x21 = (int64_t)(((int32_t)(((d1 - (d3 - ((double)((int32_t)x21))))) * 256.0)));
                x25 = (int64_t)(v92_1);
                if ((uint64_t)(x16) < (uint64_t)(4)) {
                    x18 = 1;
                } else {
                    auto v94_1 = ((uint64_t)((x24 + (((int64_t)((uint64_t)((((int32_t)x14) + (((int32_t)x9) * ((int32_t)x8)))) << 32)) >> 30))) < (uint64_t)((x27 + (x17 << 2))));
                    auto v94_2 = ((uint64_t)((x0 + (((int64_t)((uint64_t)((((int32_t)x14) + (((int32_t)x9) * ((int32_t)x8)))) << 32)) >> 30))) > (uint64_t)(x27));
                    auto v94_3 = ((uint64_t)((x24 + (((int64_t)((uint64_t)((((int32_t)x14) + (((int32_t)x9) * ((int32_t)x8)))) << 32)) >> 30))) < (uint64_t)((x1 + (((int32_t)(x18)) << 2))));
                    auto v94_4 = ((uint64_t)((x22 + (((int32_t)(x18)) << 2))) < (uint64_t)((x0 + (((int64_t)((uint64_t)((((int32_t)x14) + (((int32_t)x9) * ((int32_t)x8)))) << 32)) >> 30))));
                    int64_t prev_x18_94 = x18;
                    x18 = 1;
                    x23 = (int64_t)(v94_3);
                    x28 = (int64_t)(v94_4);
                    x30 = (int64_t)(((int32_t)(prev_x18_94)));
                    if ((((int32_t)((((int32_t)(v94_1)) & ((int32_t)(v94_2))))) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x23) & ((int32_t)x28)))) & 1) == 0) {
                            x6 = (int64_t)((x6 + (x2 << 2)));
                            x7 = (int64_t)((x7 + (x2 << 2)));
                            x18 = (int64_t)(x3);
                            x23 = (int64_t)((x27 + (x2 << 2)));
                            x28 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)x5))) << 2)));
                            x30 = (int64_t)((x22 + (x30 << 2)));
                            d3 = (double)(simd_splat_gpr(((int32_t)x21)));
                            d4 = (double)(simd_splat_gpr(((int32_t)x25)));
                            loc_152c094: // loop header
                            d24 = (double)(simd_mul_4s(simd_ld4_vec((char*)(x27), 0), d4)); // 0x152c0a0
                            d24 = (double)(simd_mla_4s(d24, simd_ld4_vec((char*)(x30), 0), d3)); // 0x152c0a4
                            d25 = (double)(simd_mul_4s(simd_ld4_vec((char*)(x27), 1), d4)); // 0x152c0a8
                            d25 = (double)(simd_mla_4s(d25, simd_ld4_vec((char*)(x30), 1), d3)); // 0x152c0ac
                            d26 = (double)(simd_mul_4s(simd_ld4_vec((char*)(x27), 2), d4)); // 0x152c0b0
                            d26 = (double)(simd_mla_4s(d26, simd_ld4_vec((char*)(x30), 2), d3)); // 0x152c0b4
                            d27 = (double)(simd_mul_4s(simd_ld4_vec((char*)(x27), 3), d4)); // 0x152c0b8
                            d27 = (double)(simd_mla_4s(d27, simd_ld4_vec((char*)(x30), 3), d3)); // 0x152c0bc
                            simd_st4_store((char*)(x28) + 0, d24);
                            simd_st4_store((char*)(x28) + 16, d25);
                            simd_st4_store((char*)(x28) + 32, d26);
                            simd_st4_store((char*)(x28) + 48, d27);
                            x18 = (int64_t)((x18 - 4));
                            x27 = (int64_t)((x27 + 0x40));
                            x28 = (int64_t)((x28 + 0x40));
                            x30 = (int64_t)((x30 + 0x40));
                            if (x18 != 0) goto loc_152c094;
                            x18 = (int64_t)(local_20);
                            if (((int32_t)(local_38)) != 0) goto loc_152c0dc;
                            goto loc_152c110;
                        }
                    }
                }
                x23 = (int64_t)(x27);
                loc_152c0dc:
                x18 = (int64_t)((((int32_t)x18) - 1));
                d3 = (double)(simd_splat_gpr(((int32_t)x25)));
                d4 = (double)(simd_splat_gpr(((int32_t)x21)));
                loc_152c0e8: // loop header
                d7 = (double)(simd_mul_2s(*(double*)(x23), d3)); // 0x152c0f8
                d16 = (double)(simd_mul_2s(*(double*)((char*)(x23) + 0x8), d3)); // 0x152c0fc
                d7 = (double)(simd_mla_2s(d7, *(double*)(x6), d4)); // 0x152c100
                d16 = (double)(simd_mla_2s(d16, *(double*)((char*)(x6) + 0x8), d4)); // 0x152c104
                *(double*)(x7) = d7;
                *(double*)((char*)(x7) + 0x8) = d16;
                x6 = (int64_t)((x6 + 0x10));
                x7 = (int64_t)((x7 + 0x10));
                x18 = (int64_t)((((int32_t)x18) + 1));
                x23 = (int64_t)((x23 + 0x10));
                if (((int32_t)(x18)) < ((int32_t)x11)) goto loc_152c0e8;
                loc_152c110:
                x7 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
            }
            bool cond_104 = (x13 < ((int64_t)(int32_t)(((int32_t)x7))));
            x5 = (int64_t)((((int32_t)x5) + ((int32_t)x9)));
            x8 = (int64_t)((((int32_t)x8) + 1));
            x13 = (int64_t)((x13 + 1));
            if (cond_104) goto loc_152bfb4;
            goto loc_152c12c;
        }
        goto loc_152c5a4;
        loc_152c260:
        x25 = (int64_t)(x19);
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            s0 = (float)(((s0 + -1.0f) / ((float)((int32_t)x8))));
            loc_152c278:
            auto v116_1 = (((int32_t)(((((int32_t)((((int32_t)x25) + 2))) > 1) ? ((int32_t)((((int32_t)x25) + 2))) : (0 + 1)))) - 1);
            auto v116_2 = (((int32_t)(((((int32_t)((((int32_t)x25) + 2))) > 1) ? ((int32_t)((((int32_t)x25) + 2))) : (0 + 1)))) & 3);
            float fv116_3 = (*(float*)((char*)(x23) + 0x4) - ((float)((int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(x23) + 0x4)))))))));
            local_40 = (int64_t)(v116_2);
            local_38 = (int64_t)(((v116_1 + 1) - v116_2));
            local_30 = (int64_t)(((int32_t)((((int32_t)(((v116_1 + 1) - v116_2))) + 1))));
            x0 = (int64_t)((x24 + ((v116_1 << 4) + 16)));
            x1 = (int64_t)((x22 + ((v116_1 << 4) + 16)));
            x2 = (int64_t)((((v116_1 + 1) - v116_2) << 2));
            x4 = 0x100;
            x5 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x28) << 2))) + 4))));
            x8 = 0;
            x9 = (int64_t)((((int32_t)x28) << 2));
            x10 = (int64_t)((((int32_t)x21) - 1));
            x11 = (int64_t)((((int32_t)x25) + 2));
            x12 = 4;
            x13 = 1;
            x14 = (int64_t)((((int32_t)((((int32_t)x28) << 2))) + 4));
            x16 = (int64_t)((v116_1 + 1));
            x17 = (int64_t)(((v116_1 << 2) + 4));
            d0 = (double)(((double)(s0)));
            d1 = (double)(1.0);
            d2 = (double)(((double)(fv116_3)));
            loc_152c3bc: // loop header
            auto v123_1 = (((int32_t)x12) + (((int32_t)x9) * ((int32_t)(((int32_t)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x13) - 1))))))) + d2)))))));
            x6 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)(v123_1)))) << 2)));
            x18 = (int64_t)(v123_1);
            x21 = (int64_t)(((int32_t)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x13) - 1))))))) + d2))));
            x23 = (int64_t)((x22 + (((int64_t)(int32_t)(((int32_t)(v123_1)))) << 2)));
            d3 = (double)(((d0 * ((double)((int32_t)(((int32_t)((((int32_t)x13) - 1))))))) + d2));
            if (((int32_t)x10) != ((int32_t)(x21))) {
                auto v124_1 = (x22 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x12) + (((int32_t)x9) * ((int32_t)((((int32_t)x21) + 1))))))))) << 2));
                x23 = (int64_t)(v124_1);
            }
            if (((int32_t)x25) >= -1) {
                auto v126_1 = (((int32_t)x4) - ((int32_t)(((int32_t)(((d1 - (d3 - ((double)((int32_t)x21))))) * 256.0)))));
                x7 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x12) + (((int32_t)x9) * ((int32_t)x13))))))) << 2)));
                x21 = (int64_t)(((int32_t)(((d1 - (d3 - ((double)((int32_t)x21))))) * 256.0)));
                x25 = (int64_t)(v126_1);
                if ((uint64_t)(x16) >= (uint64_t)(4)) goto loc_152c300;
                x18 = 1;
                loc_152c420:
                x26 = (int64_t)(x23);
                loc_152c424:
                x18 = (int64_t)((((int32_t)x18) - 1));
                d3 = (double)(simd_splat_gpr(((int32_t)x25)));
                d4 = (double)(simd_splat_gpr(((int32_t)x21)));
                loc_152c430: // loop header
                d7 = (double)(simd_mul_2s(*(double*)(x26), d3)); // 0x152c440
                d16 = (double)(simd_mul_2s(*(double*)((char*)(x26) + 0x8), d3)); // 0x152c444
                d7 = (double)(simd_mla_2s(d7, *(double*)(x6), d4)); // 0x152c448
                d16 = (double)(simd_mla_2s(d16, *(double*)((char*)(x6) + 0x8), d4)); // 0x152c44c
                *(double*)(x7) = d7;
                *(double*)((char*)(x7) + 0x8) = d16;
                x6 = (int64_t)((x6 + 0x10));
                x7 = (int64_t)((x7 + 0x10));
                x18 = (int64_t)((((int32_t)x18) + 1));
                x26 = (int64_t)((x26 + 0x10));
                if (((int32_t)(x18)) < ((int32_t)x11)) goto loc_152c430;
                loc_152c458:
                x7 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                x25 = (int64_t)(x19);
            }
            bool cond_132 = (x13 < ((int64_t)(int32_t)(((int32_t)x7))));
            x5 = (int64_t)((((int32_t)x5) + ((int32_t)x9)));
            x8 = (int64_t)((((int32_t)x8) + 1));
            x13 = (int64_t)((x13 + 1));
            if (cond_132) goto loc_152c3bc;
            goto loc_152c474;
        }
        goto loc_152c5a4;
        loc_152c300: // loop header
        auto v117_1 = ((uint64_t)((x24 + (((int64_t)((uint64_t)((((int32_t)x14) + (((int32_t)x9) * ((int32_t)x8)))) << 32)) >> 30))) < (uint64_t)((x23 + (x17 << 2))));
        auto v117_2 = ((uint64_t)((x0 + (((int64_t)((uint64_t)((((int32_t)x14) + (((int32_t)x9) * ((int32_t)x8)))) << 32)) >> 30))) > (uint64_t)(x23));
        auto v117_3 = ((uint64_t)((x24 + (((int64_t)((uint64_t)((((int32_t)x14) + (((int32_t)x9) * ((int32_t)x8)))) << 32)) >> 30))) < (uint64_t)((x1 + (((int32_t)(x18)) << 2))));
        auto v117_4 = ((uint64_t)((x22 + (((int32_t)(x18)) << 2))) < (uint64_t)((x0 + (((int64_t)((uint64_t)((((int32_t)x14) + (((int32_t)x9) * ((int32_t)x8)))) << 32)) >> 30))));
        int64_t prev_x18_117 = x18;
        x18 = 1;
        x26 = (int64_t)(v117_3);
        x28 = (int64_t)(v117_4);
        x30 = (int64_t)(((int32_t)(prev_x18_117)));
        if ((((int32_t)((((int32_t)(v117_1)) & ((int32_t)(v117_2))))) & 1) == 0) {
            if ((((int32_t)((((int32_t)x26) & ((int32_t)x28)))) & 1) == 0) {
                x6 = (int64_t)((x6 + (x2 << 2)));
                x7 = (int64_t)((x7 + (x2 << 2)));
                x18 = (int64_t)(local_38);
                x26 = (int64_t)((x23 + (x2 << 2)));
                x28 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)x5))) << 2)));
                x30 = (int64_t)((x22 + (x30 << 2)));
                d3 = (double)(simd_splat_gpr(((int32_t)x21)));
                d4 = (double)(simd_splat_gpr(((int32_t)x25)));
                loc_152c378: // loop header
                d24 = (double)(simd_mul_4s(simd_ld4_vec((char*)(x23), 0), d4)); // 0x152c384
                d24 = (double)(simd_mla_4s(d24, simd_ld4_vec((char*)(x30), 0), d3)); // 0x152c388
                d25 = (double)(simd_mul_4s(simd_ld4_vec((char*)(x23), 1), d4)); // 0x152c38c
                d25 = (double)(simd_mla_4s(d25, simd_ld4_vec((char*)(x30), 1), d3)); // 0x152c390
                d26 = (double)(simd_mul_4s(simd_ld4_vec((char*)(x23), 2), d4)); // 0x152c394
                d26 = (double)(simd_mla_4s(d26, simd_ld4_vec((char*)(x30), 2), d3)); // 0x152c398
                d27 = (double)(simd_mul_4s(simd_ld4_vec((char*)(x23), 3), d4)); // 0x152c39c
                d27 = (double)(simd_mla_4s(d27, simd_ld4_vec((char*)(x30), 3), d3)); // 0x152c3a0
                simd_st4_store((char*)(x28) + 0, d24);
                simd_st4_store((char*)(x28) + 16, d25);
                simd_st4_store((char*)(x28) + 32, d26);
                simd_st4_store((char*)(x28) + 48, d27);
                x18 = (int64_t)((x18 - 4));
                x23 = (int64_t)((x23 + 0x40));
                x28 = (int64_t)((x28 + 0x40));
                x30 = (int64_t)((x30 + 0x40));
                if (x18 != 0) goto loc_152c378;
                x18 = (int64_t)(local_30);
                if (((int32_t)(local_40)) != 0) goto loc_152c424;
                goto loc_152c458;
            }
        }
        goto loc_152c420;
        // 0x152b180..0x152c5e0: 1304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 142 basic blocks (0 unwind)
    }

    // helper @ 0x152c5e0 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto sub_152c5e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x21 = 0, x22 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto vcall_1_1 = x1->vfunc_7();
            x21 = (int64_t)(vcall_1_1);
            if (x21 != 0) {
                auto vcall_2_1 = this->vfunc_24() /* Sexy::MemoryImage::vfunc_24 */;
                local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                auto vcall_2_2 = x21->vfunc_24();
                sub_153bc90(&local_8, 1);
                auto call_2_4 = sub_153c0b8(arg4, &local_8);
                x22 = (int64_t)(vcall_2_2);
                x25 = (int64_t)(vcall_2_1);
                x27 = (int64_t)(this->mWidth);
                x28 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
                s8 = (float)(*(float*)((char*)(arg3) + 0xc));
                s9 = (float)(*(float*)((char*)(arg3) + 0x4));
                s10 = (float)(*(float*)((char*)(arg3) + 0x8));
                s11 = (float)(*(float*)((char*)(arg2) + 0x8));
                s12 = (float)(*(float*)((char*)(arg2) + 0xc));
                if (((call_2_4) & 1) != 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) >= 1) {
                        s1 = (float)(simd_scvtf(s11)); // 0x152c6c8
                        s2 = (float)(simd_scvtf(s12)); // 0x152c6cc
                        x8 = 0;
                        x9 = 0x80808081;
                        x10 = (int64_t)(((x25 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x27) * ((int32_t)x28)))))) << 2)) + (local_0 << 2)));
                        x11 = 0x100;
                        x14 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                        d0 = (double)(((double)(s9)));
                        d1 = (double)(((double)((s10 / s1))));
                        d2 = (double)(((double)((s8 / s2))));
                        d3 = (double)(((double)(*(float*)(arg3))));
                        do {
                            if (((int32_t)x14) >= 1) {
                                x12 = 0;
                                x13 = (int64_t)(((int32_t)(d0)));
                                d4 = (double)(d3);
                                do {
                                    auto v7_1 = *(int32_t*)((char*)((x22 + (((int64_t)(int32_t)(((int32_t)(((int32_t)((d4 + d1))))))) << 2))) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x48))) * ((int32_t)x13)))))) << 2));
                                    x15 = (int64_t)(((uint32_t)(((int32_t)(v7_1))) >> 24));
                                    x16 = (int64_t)(v7_1);
                                    d4 = (double)((d4 + d1));
                                    if (((int32_t)(x15)) != 0) {
                                        auto v8_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x10) + (x12 << 2))))) >> 24))) ^ 255))) * ((int32_t)x15));
                                        auto v8_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v8_1))) * (uint64_t)(uint32_t)(((int32_t)x9)))) >> 39))) + ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x10) + (x12 << 2))))) >> 24))));
                                        auto v8_3 = ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x15) << 8))) - ((int32_t)x15))))) / (uint32_t)(((int32_t)(v8_2))));
                                        auto v8_4 = (((int32_t)((((int32_t)x11) - ((int32_t)(v8_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x10) + (x12 << 2)))) & 255))));
                                        auto v8_5 = (((int32_t)((((int32_t)x11) - ((int32_t)(v8_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x10) + (x12 << 2)))) & 0xff00))));
                                        auto v8_6 = (((int32_t)((((int32_t)x11) - ((int32_t)(v8_3))))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x10) + (x12 << 2)))) & 0xff0000))));
                                        auto v8_7 = (((int32_t)(((uint32_t)(((int32_t)(v8_4))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)(v8_3)) * ((int32_t)((((int32_t)x16) & 255))))))) >> 8));
                                        auto v8_8 = (((int32_t)(((uint32_t)(((int32_t)(v8_5))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)(v8_3)) * ((int32_t)((((int32_t)x16) & 0xff00))))))) >> 8));
                                        auto v8_9 = (((int32_t)(((uint32_t)(((int32_t)(v8_6))) >> 8))) + ((uint32_t)(((int32_t)((((int32_t)(v8_3)) * ((int32_t)((((int32_t)x16) & 0xff0000))))))) >> 8));
                                        auto v8_10 = (((uint32_t)(((int32_t)((((int32_t)(v8_7)) & 255)))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(v8_2))) & 0xffULL)) << 24));
                                        auto v8_11 = (((int32_t)((((int32_t)(v8_10)) | ((int32_t)((((int32_t)(v8_8)) & 0xff00)))))) | ((int32_t)((((int32_t)(v8_9)) & 0xff0000))));
                                        *(int32_t*)((char*)(x10) + (x12 << 2)) = ((int32_t)(v8_11));
                                        x14 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                                    }
                                    x12 = (int64_t)((x12 + 1));
                                } while (((int32_t)(x12)) < ((int32_t)x14));
                            }
                            x8 = (int64_t)((((int32_t)x8) + 1));
                            x10 = (int64_t)((x10 + (this->mWidth << 2)));
                            d0 = (double)((d0 + d2));
                        } while (((int32_t)(x8)) < ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    }
                }
            }
        }
        auto vcall_11_1 = this->vfunc_17() /* Sexy::MemoryImage::vfunc_17 */;
        x0 = (int64_t)(vcall_11_1);
        return x0;
        // 0x152c5e0..0x152c840: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x152c900 (192 bytes, 48 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_21_0x152c900(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_18 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(arg4);
        x9 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg7)));
        if (((local_70) & 1) == 0) {
            *(uint8_t*)((char*)(arg1) + 0x28) = 1;
            local_18 = 0;
            local_8 = 0;
            auto call_1_1 = sub_1528cd0(x0, x3, x8, x9, &local_8, &local_18);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x0 = (int64_t)((this - 112));
                x1 = (int64_t)(arg1);
                x2 = (int64_t)(&local_18);
                x3 = (int64_t)(&local_8);
                if ((((int32_t)x21) & 1) != 0) {
                    auto call_3_1 = sub_152c5e0(x0, x1, x2, x3, arg5);
                    x0 = (int64_t)(call_3_1);
                } else {
                    auto call_4_1 = sub_152b180();
                    x0 = (int64_t)(call_4_1);
                }
            }
        }
        return x0;
        // 0x152c900..0x152c9c0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x152c9c0 (568 bytes, 142 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_152c9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x26 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_118 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg5)));
        x26 = (int64_t)(arg6);
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_7();
            x0 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                local_20 = (int64_t)(((int32_t)(local_118)));
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0x152ca7c
                float fv2_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg6))) + ((int32_t)(*(int32_t*)((char*)(arg6) + 0x8)))))))));
                s2 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4c))); // 0x152ca8c
                float fv2_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg6) + 0x4))) + ((int32_t)(*(int32_t*)((char*)(arg6) + 0xc)))))))));
                *(float*)(&local_38) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0x8)))))) * -0.5f);
                *(float*)(&local_3c) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0xc)))))) * -0.5f);
                *(float*)(&local_40) = (((float)((int32_t)(((int32_t)(*(int32_t*)(arg6)))))) / s1);
                *(float*)(&local_44) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0x4)))))) / s2);
                *(float*)(&local_4c) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0x8)))))) * 0.5f);
                *(float*)(&local_50) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0xc)))))) * -0.5f);
                *(float*)(&local_28) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0x8)))))) * -0.5f);
                *(float*)(&local_2c) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0xc)))))) * -0.5f);
                *(float*)(&local_54) = (fv2_1 / s1);
                *(float*)(&local_58) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0x4)))))) / s2);
                *(float*)(&local_60) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0x8)))))) * -0.5f);
                *(float*)(&local_64) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0xc)))))) * 0.5f);
                *(float*)(&local_68) = (((float)((int32_t)(((int32_t)(*(int32_t*)(arg6)))))) / s1);
                *(float*)(&local_6c) = (fv2_2 / s2);
                *(float*)(&local_74) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0x8)))))) * 0.5f);
                *(float*)(&local_78) = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg6) + 0xc)))))) * 0.5f);
                *(float*)(&local_7c) = (fv2_1 / s1);
                *(float*)(&local_80) = (fv2_2 / s2);
                local_30 = 0x3f800000;
                auto call_2_3 = sub_14cd38c(arg2, &local_28);
                *(float*)(&local_38) = ((call_2_3 + farg0) + -0.5f);
                *(float*)(&local_3c) = ((s1 + farg1) + -0.5f);
                local_28 = (int64_t)(local_4c);
                local_30 = 0x3f800000;
                auto call_2_4 = sub_14cd38c(arg2, &local_28);
                *(float*)(&local_4c) = ((call_2_4 + farg0) + -0.5f);
                *(float*)(&local_50) = ((s1 + farg1) + -0.5f);
                local_28 = (int64_t)(local_60);
                local_30 = 0x3f800000;
                auto call_2_5 = sub_14cd38c(arg2, &local_28);
                *(float*)(&local_60) = ((call_2_5 + farg0) + -0.5f);
                *(float*)(&local_64) = ((s1 + farg1) + -0.5f);
                local_28 = (int64_t)(local_74);
                local_30 = 0x3f800000;
                auto call_2_6 = sub_14cd38c(arg2, &local_28);
                *(float*)(&local_74) = ((call_2_6 + farg0) + -0.5f);
                *(float*)(&local_78) = ((s1 + farg1) + -0.5f);
                auto call_2_7 = sub_155ece8(&local_38, 4, x23, arg4, ((int32_t)x20), arg3, arg7);
                x0 = (int64_t)(call_2_7);
            }
        }
        return x0;
        // 0x152c9c0..0x152cbf8: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x152ccec (248 bytes, 62 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_18_0x152ccec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x25 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        auto vcall_0_1 = ((RtObject*)((this - 0x70)))->vfunc_24();
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)((this - 0x70)) + 0x48))) << 2));
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)((this - 0x70));
        x25 = (int64_t)(((int32_t)(arg7)));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x98))) != 0) {
            x9 = 34952;
            if (((int32_t)(this->u8_9a)) != 0) goto loc_152cd80;
            x9 = (int64_t)(((((int32_t)(this->u8_99)) == 0) ? 2184 : ((int32_t)x9)));
            goto loc_152cd80;
        }
        x9 = 34952;
        loc_152cd80:
        sub_152c9c0(x0, arg1, arg2, arg3, arg4, ((int32_t)x20), arg6, farg0, farg1);
        return this->vfunc_17();
        // 0x152ccec..0x152cde4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x152cde4 (388 bytes, 97 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_152cde4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_20 = 0, local_40 = 0, local_58 = 0, local_5c = 0, local_6c = 0, local_70 = 0, local_80 = 0, local_84 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg6)));
        x25 = (int64_t)(arg2);
        x26 = (int64_t)(((int32_t)(arg3)));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (x1 != 0) {
            *(__int128*)(&local_40) = d0;
            *(__int128*)(&local_20) = d1;
            auto vcall_1_1 = x1->vfunc_7();
            x0 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(vcall_1_1);
            d0 = (double)(*(__int128*)(&local_40));
            d1 = (double)(*(__int128*)(&local_20));
            if (((int32_t)x26) >= 1) goto loc_152ce6c;
            goto loc_152cf30;
        }
        x23 = 0;
        if (((int32_t)x26) >= 1) {
            loc_152ce6c:
            *(__int128*)(&local_40) = simd_pack_f32x2(s0, s1);
            x24 = (int64_t)(local_100);
            x25 = (int64_t)((arg2 + 48));
            x26 = (int64_t)(((int32_t)x26));
            x27 = (int64_t)((((int32_t)(local_110)) & 1));
            x28 = (int64_t)(local_108);
            d0 = (double)(simd_pack_f32x2(s0, s1));
            do {
                double fv5_1 = simd_pack_f32x2((s0 + *(float*)((char*)(x25) - 0x30)), (simd_lane_f32(d0, 1) + *(float*)((char*)(x25) - 0x2c)));
                *(float*)(&local_58) = (s0 + *(float*)((char*)(x25) - 0x30));
                *(float*)(&local_5c) = (simd_lane_f32(d0, 1) + *(float*)((char*)(x25) - 0x2c));
                double fv5_2 = simd_pack_f32x2((s0 + *(float*)((char*)(x25) - 0x10)), (simd_lane_f32(d0, 1) + *(float*)((char*)(x25) - 0xc)));
                *(float*)(&local_6c) = (s0 + *(float*)((char*)(x25) - 0x10));
                *(float*)(&local_70) = (simd_lane_f32(d0, 1) + *(float*)((char*)(x25) - 0xc));
                double fv5_3 = simd_pack_f32x2((s0 + *(float*)((char*)(x25) + 0x10)), (simd_lane_f32(d0, 1) + *(float*)((char*)(x25) + 0x14)));
                *(float*)(&local_80) = (s0 + *(float*)((char*)(x25) + 0x10));
                *(float*)(&local_84) = (simd_lane_f32(d0, 1) + *(float*)((char*)(x25) + 0x14));
                auto v5_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) - 0x20))) | ((int32_t)(*(int32_t*)(x25)))))) | ((int32_t)(*(int32_t*)((char*)(x25) + 0x20))));
                auto call_5_5 = sub_155ece8(&local_58, 3, x23, arg5, ((int32_t)x20), arg4, arg7, fv5_3, *(double*)((char*)(x25) + 0x10));
                x0 = (int64_t)(call_5_5);
                x25 = (int64_t)((x25 + 96));
                x26 = (int64_t)((x26 - 1));
                d0 = (double)(*(__int128*)(&local_40));
            } while (x26 != 0);
        }
        loc_152cf30:
        return x0;
        // 0x152cde4..0x152cf68: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x152d0fc (16 bytes, 4 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_12_0x152d0fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        local_0 = (int64_t)(((int32_t)(local_0)));
        return Sexy_MemoryImage_vfunc_20_0x152cf68((this - 112));
        // 0x152d0fc..0x152d10c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x152d200 (248 bytes, 62 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_19_0x152d200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        *(uint8_t*)((char*)(arg1) + 0x28) = 1;
        auto vcall_0_1 = ((RtObject*)((this - 0x70)))->vfunc_24();
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)((this - 0x70)) + 0x48))) << 2));
        x19 = (int64_t)((this - 0x70));
        x21 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg6)));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x98))) != 0) {
            x9 = 34952;
            if (((int32_t)(this->u8_9a)) != 0) goto loc_152d294;
            x9 = (int64_t)(((((int32_t)(this->u8_99)) == 0) ? 2184 : ((int32_t)x9)));
            goto loc_152d294;
        }
        x9 = 34952;
        loc_152d294:
        sub_152cde4(x0, arg1, arg2, ((int32_t)x23), arg7, arg4, ((int32_t)x21), farg0, farg1);
        return this->vfunc_17();
        // 0x152d200..0x152d2f8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x152d7f8 (1244 bytes, 311 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_152d7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        x9 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(((int32_t)(arg5)));
        if (arg1 != 0) {
            local_10 = (int64_t)(x9);
            *(int32_t*)(arg1) = ((int32_t)x19);
            *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)x20);
            local_30 = (int64_t)((arg1 + 16));
            *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x54)));
            auto v1_1 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x50))) * ((int32_t)(*(int32_t*)((char*)(arg2) + 0x54))))));
            *(int32_t*)((char*)(arg1) + 0xc) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x50)));
            sub_152df34((arg1 + 16), v1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            if (((int32_t)(x8)) <= 0) goto loc_152db5c;
            local_3c = 0;
            local_18 = (int64_t)(((char*)(&local_80) + 16));
            local_28 = (int64_t)(((int32_t)x19));
            local_2c = (int64_t)(((int32_t)x20));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            x24 = (int64_t)((((int32_t)x24) & 1));
            x26 = (int64_t)((arg1 + 24));
            d0 = (double)(0.0);
            s8 = (float)(85.0f);
            do {
                if (((int32_t)x9) >= 1) {
                    x25 = 0;
                    do {
                        local_58 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))) / (int32_t)(((int32_t)x9))))));
                        auto v5_1 = (((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))) / (int32_t)(((int32_t)x9))))) * ((int32_t)x25));
                        local_50 = (int64_t)(((int32_t)(v5_1)));
                        local_a0 = 0;
                        auto v5_2 = (((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)))) / (int32_t)(((int32_t)x8))))) * ((int32_t)(local_3c)));
                        *(__int128*)(&local_80) = d0;
                        *(__int128*)(&local_90) = d0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x20))) {
                            *(int64_t*)((char*)(x8) + 0x20) = 0;
                            *(__int128*)(x8) = d0;
                            *(__int128*)((char*)(x8) + 0x10) = d0;
                            *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_90);
                            *(int64_t*)((char*)(x8) + 0x20) = local_a0;
                            *(int64_t*)((char*)(local_18) + 0x8) = 0;
                            *(int64_t*)((char*)(local_18) + 0x10) = 0;
                            *(int64_t*)(local_18) = 0;
                            *(int64_t*)(x26) = (*(int64_t*)(x26) + 40);
                        } else {
                            sub_152eb14(local_30, &local_80);
                            x0 = (int64_t)(local_90);
                            if (x0 != 0) {
                                local_98 = (int64_t)(x0);
                                operator_delete@plt(x0);
                            }
                        }
                        *(__int128*)((char*)(*(int64_t*)(x26)) - 0x28) = *(__int128*)(&local_50);
                        local_40 = 0;
                        sub_152e0f4(&local_40, arg2, &local_50, ((int32_t)x19), ((int32_t)x20), ((int32_t)x24), d8);
                        x23 = (int64_t)(*(int64_t*)(x26));
                        if (local_40 != 0) {
                            local_80 = 0;
                            local_88 = 0;
                            local_98 = 0;
                            local_90 = 0;
                            sub_152e4f8(&local_80, &local_40);
                            sub_152e7e0(&local_80);
                            local_68 = 0;
                            sub_152eea0(&local_80, &local_68);
                            sub_152fb6c(&local_80, &local_68, (x23 - 24));
                            x26 = (int64_t)(((int32_t)x24));
                            if (x24 != 0) {
                                if (x20 != x24) {
                                    x19 = (int64_t)(x20);
                                    do {
                                        x0 = (int64_t)(*(int64_t*)((x19 - 0x68)));
                                        x8 = (int64_t)((*(int64_t*)((char*)((x19 - 0x68)) + 0x8) - *(int64_t*)((x19 - 0x68))));
                                        x19 = (int64_t)((x19 - 0x68));
                                        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x0)) >> 3))) >= 1) {
                                            x27 = (int64_t)((((uint64_t)(x8) >> 3) & 0xffffffff));
                                            x28 = 0;
                                            do {
                                                x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x28 << 3)));
                                                if (x8 != 0) {
                                                    operator_delete@plt(x8);
                                                    x0 = (int64_t)(*(int64_t*)(x19));
                                                }
                                                x28 = (int64_t)((x28 + 1));
                                            } while (x27 != x28);
                                        }
                                        if (x0 != 0) {
                                            *(int64_t*)((char*)(x20) - 0x60) = x0;
                                            operator_delete@plt(x0);
                                        }
                                        x20 = (int64_t)(x19);
                                    } while (x20 != x24);
                                    x0 = (int64_t)(local_68);
                                    goto loc_152da40;
                                }
                                x0 = (int64_t)(x24);
                                loc_152da40:
                                operator_delete@plt(x0);
                                x20 = (int64_t)(local_2c);
                            }
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                            x9 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                            x24 = (int64_t)(((int32_t)x26));
                            if (x8 != x9) {
                                x9 = (int64_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab));
                                if (((int32_t)(x9)) >= 1) {
                                    d0 = (double)(simd_scvtf_2s(*(double*)(&local_58))); // 0x152da80
                                    d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0x48))); // 0x152da84
                                    d2 = (double)(simd_scvtf_2s(*(double*)(&local_50))); // 0x152da88
                                    double fv26_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) / simd_lane_f32(d1, 0)), (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1)));
                                    double fv26_2 = simd_pack_f32x2((simd_lane_f32(d2, 0) / simd_lane_f32(d1, 0)), (simd_lane_f32(d2, 1) / simd_lane_f32(d1, 1)));
                                    d0 = (double)(fv26_1);
                                    d1 = (double)(fv26_2);
                                    do {
                                        double fv27_1 = simd_pack_f32x2((s0 * *(float*)((char*)(x8) + 0x8)), (simd_lane_f32(d0, 1) * *(float*)((char*)(x8) + 0xc)));
                                        double fv27_2 = simd_pack_f32x2((s0 * *(float*)((char*)(x8) + 0x10)), (simd_lane_f32(d0, 1) * *(float*)((char*)(x8) + 0x14)));
                                        float vl27_3_y = (simd_lane_f32(d1, 1) + (simd_lane_f32(d0, 1) * *(float*)((char*)(x8) + 0x4)));
                                        float vl27_4_y = (simd_lane_f32(d1, 1) + (simd_lane_f32(d0, 1) * *(float*)((char*)(x8) + 0xc)));
                                        float vl27_5_y = (simd_lane_f32(d1, 1) + (simd_lane_f32(d0, 1) * *(float*)((char*)(x8) + 0x14)));
                                        *(float*)(x8) = (s1 + (s0 * *(float*)(x8)));
                                        *(float*)((char*)(x8) + 0x4) = vl27_3_y;
                                        *(float*)((char*)(x8) + 0x8) = (s1 + (s0 * *(float*)((char*)(x8) + 0x8)));
                                        *(float*)((char*)(x8) + 0xc) = vl27_4_y;
                                        *(float*)((char*)(x8) + 0x10) = (s1 + (s0 * *(float*)((char*)(x8) + 0x10)));
                                        *(float*)((char*)(x8) + 0x14) = vl27_5_y;
                                        x8 = (int64_t)((x8 + 24));
                                        x9 = (int64_t)((((int32_t)x9) - 1));
                                    } while (x9 != 0);
                                }
                            }
                            if (x19 != 0) {
                                x8 = (int64_t)(local_88);
                                if (x8 != x19) {
                                    x20 = (int64_t)(x8);
                                    do {
                                        x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                                        x20 = (int64_t)((x20 - 0x18));
                                        if (x0 != 0) {
                                            *(int64_t*)((char*)(x8) - 0x10) = x0;
                                            operator_delete@plt(x0);
                                        }
                                        x8 = (int64_t)(x20);
                                    } while (x19 != x8);
                                    x0 = (int64_t)(local_80);
                                    x20 = (int64_t)(local_2c);
                                    goto loc_152db10;
                                }
                                x0 = (int64_t)(x19);
                                loc_152db10:
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_40);
                            x19 = (int64_t)(local_28);
                            if (x0 != 0) {
                                operator_delete_array@plt(x0);
                            }
                        }
                        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                        x25 = (int64_t)((((int32_t)x25) + 1));
                        d0 = (double)(0.0);
                    } while (((int32_t)(x25)) < ((int32_t)(x9)));
                }
                local_3c = (int64_t)(((int32_t)((((int32_t)(local_3c)) + 1))));
            } while (((int32_t)((((int32_t)(local_3c)) + 1))) < ((int32_t)x8));
            goto loc_152db60;
        }
        x0 = 0;
        loc_152db78:
        return x0;
        loc_152db5c:
        x26 = (int64_t)((arg1 + 24));
        loc_152db60:
        x0 = (int64_t)((*(int64_t*)(local_30) != *(int64_t*)(x26)));
        x9 = (int64_t)(local_10);
        goto loc_152db78;
        // 0x152d7f8..0x152dcd4: 311 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 78 basic blocks (3 unwind)
    }

    // helper @ 0x152df30 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    auto Sexy_MemoryImage_0x70_vfunc_20_0x152df30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x152df30..0x152df34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x152df34 (448 bytes, 112 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_152df34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x1)) {
            local_18 = 0;
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x1) >= (uint64_t)(0x666666666666667)) goto loc_152e040;
            auto call_2_1 = operator_new@plt(((x1 + (x1 << 2)) << 3));
            local_10 = (int64_t)((call_2_1 + (x9 - x8)));
            local_18 = (int64_t)((call_2_1 + ((x1 + (x1 << 2)) << 3)));
            local_0 = (int64_t)(call_2_1);
            sub_152e9b4(arg0, sp);
            loc_152dfdc:
            x8 = (int64_t)(local_10);
            if (x8 == arg0) {
            } else {
                loc_152dff8:
                local_10 = (int64_t)((x8 - 40));
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                x9 = (int64_t)((x8 - 40));
                if (x0 != 0) goto loc_152dfd4;
                goto loc_152dfec;
            }
            loc_152e00c:
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_10_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        loc_152dfd4: // loop header
        *(int64_t*)((char*)(x8) - 0x10) = x0;
        operator_delete@plt(x0);
        goto loc_152dfdc;
        loc_152dfec: // loop header
        x8 = (int64_t)(x9);
        if (x8 == arg0) goto loc_152e00c;
        goto loc_152dff8;
        loc_152e040:
        auto call_14_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_14_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_14_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_14_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x152df34..0x152e0f4: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x152e0f4 (1028 bytes, 257 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_152e0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_1c = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg5)));
        if (arg1 != 0) {
            local_8 = (int64_t)(x0);
            auto v1_1 = ((((int32_t)((((int32_t)x4) * ((int32_t)x20)))) >= 0) ? ((int32_t)((((int32_t)x4) * ((int32_t)x20)))) : (~0));
            local_1c = (int64_t)(((int32_t)x4));
            float fv1_2 = (((float)((int32_t)x20)) / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))))));
            float fv1_3 = (((float)((int32_t)x4)) / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))));
            auto call_1_4 = operator_new_array@plt(v1_1, ((float)((int32_t)x20)), ((float)((int32_t)x4)), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))))), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))));
            auto call_1_5 = memset@plt(call_1_4, 0, ((int32_t)((((int32_t)x4) * ((int32_t)x20)))));
            auto v1_6 = (((int32_t)(*(int32_t*)(arg2))) + (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))));
            x0 = (int64_t)(call_1_5);
            x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x78) + (((int64_t)(int32_t)(((int32_t)(v1_6)))) << 2)));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - 1));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))));
            x19 = (int64_t)((((int32_t)x4) * ((int32_t)x20)));
            x21 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
            x22 = (int64_t)(call_1_4);
            x28 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
            s9 = (float)(fv1_2);
            s10 = (float)(fv1_3);
            if ((((int32_t)x23) & 1) != 0) {
                x4 = (int64_t)(local_1c);
                if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_152e36c;
                x10 = 0;
                x11 = (int64_t)(((int32_t)(x11)));
                x12 = (int64_t)((((int32_t)x28) - 1));
                x13 = (int64_t)(((((int32_t)x28) - 1) + 1));
                x14 = 1;
                s1 = (float)(0.0f);
                do {
                    s0 = (float)((s10 + s1));
                    if (((int32_t)x28) >= 1) {
                        x15 = 0;
                        x16 = (int64_t)((((int32_t)(((int32_t)(s1)))) * ((int32_t)x20)));
                        x17 = (int64_t)((((int32_t)(((int32_t)(s0)))) * ((int32_t)x20)));
                        x18 = (int64_t)((((int32_t)(((int32_t)((s1 - s10))))) * ((int32_t)x20)));
                        s1 = (float)(0.0f);
                        do {
                            x0 = (int64_t)(*(int32_t*)((char*)(x8) + (x15 << 2)));
                            if (((int32_t)(((uint32_t)(((int32_t)(x0))) >> 24))) != 0) {
                                x0 = (int64_t)((((int32_t)x0) & 0xffffff));
                                if (((int32_t)(x0)) != 0) {
                                    *(uint8_t*)((char*)(x22) + (((int32_t)(x16)) + ((int32_t)(((int32_t)(s1)))))) = ((int32_t)x14);
                                    x0 = (int64_t)(((int32_t)(((int32_t)(s1)))));
                                    x1 = (int64_t)(((int32_t)(x16)));
                                    if (((int32_t)x15) != 0) {
                                        *(uint8_t*)((char*)(x22) + (x1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)((s1 - s9))))))))) = ((int32_t)x14);
                                    }
                                    if (((int32_t)x15) < ((int32_t)x12)) {
                                        *(uint8_t*)((char*)(x22) + (x1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)((s9 + s1))))))))) = ((int32_t)x14);
                                    }
                                    if (((int32_t)x10) != 0) {
                                        *(uint8_t*)((char*)(x22) + (x0 + ((int64_t)(int32_t)(((int32_t)x18))))) = ((int32_t)x14);
                                    }
                                    if (((int32_t)x10) < ((int32_t)x9)) {
                                        *(uint8_t*)((char*)(x22) + (x0 + ((int64_t)(int32_t)(((int32_t)x17))))) = ((int32_t)x14);
                                        x0 = (int64_t)((x0 + ((int64_t)(int32_t)(((int32_t)x17)))));
                                    }
                                }
                            }
                            x15 = (int64_t)((x15 + 1));
                            s1 = (float)((s9 + s1));
                        } while (((int32_t)x28) != ((int32_t)(x15)));
                        x8 = (int64_t)((x8 + (x13 << 2)));
                    }
                    x8 = (int64_t)((x8 + (x11 << 2)));
                    x10 = (int64_t)((((int32_t)x10) + 1));
                    d1 = (double)(d0);
                } while (((int32_t)(x10)) != ((int32_t)x21));
                goto loc_152e36c;
            }
            x4 = (int64_t)(local_1c);
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                x10 = 0;
                x11 = (int64_t)(((int32_t)(x11)));
                x12 = (int64_t)((((int32_t)x28) - 1));
                x13 = (int64_t)(((((int32_t)x28) - 1) + 1));
                x14 = 1;
                s1 = (float)(0.0f);
                do {
                    s0 = (float)((s10 + s1));
                    if (((int32_t)x28) >= 1) {
                        x15 = 0;
                        x16 = (int64_t)((((int32_t)(((int32_t)(s1)))) * ((int32_t)x20)));
                        x17 = (int64_t)((((int32_t)(((int32_t)(s0)))) * ((int32_t)x20)));
                        x18 = (int64_t)((((int32_t)(((int32_t)((s1 - s10))))) * ((int32_t)x20)));
                        s1 = (float)(0.0f);
                        do {
                            x0 = (int64_t)(*(uint8_t*)((char*)((x8 + (x15 << 2))) + 0x3));
                            if (((int32_t)(x0)) != 0) {
                                *(uint8_t*)((char*)(x22) + (((int32_t)(x16)) + ((int32_t)(((int32_t)(s1)))))) = ((int32_t)x14);
                                x0 = (int64_t)(((int32_t)(((int32_t)(s1)))));
                                x1 = (int64_t)(((int32_t)(x16)));
                                if (((int32_t)x15) != 0) {
                                    *(uint8_t*)((char*)(x22) + (x1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)((s1 - s9))))))))) = ((int32_t)x14);
                                }
                                if (((int32_t)x15) < ((int32_t)x12)) {
                                    *(uint8_t*)((char*)(x22) + (x1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)((s9 + s1))))))))) = ((int32_t)x14);
                                }
                                if (((int32_t)x10) != 0) {
                                    *(uint8_t*)((char*)(x22) + (x0 + ((int64_t)(int32_t)(((int32_t)x18))))) = ((int32_t)x14);
                                }
                                if (((int32_t)x10) < ((int32_t)x9)) {
                                    *(uint8_t*)((char*)(x22) + (x0 + ((int64_t)(int32_t)(((int32_t)x17))))) = ((int32_t)x14);
                                    x0 = (int64_t)((x0 + ((int64_t)(int32_t)(((int32_t)x17)))));
                                }
                            }
                            x15 = (int64_t)((x15 + 1));
                            s1 = (float)((s9 + s1));
                        } while (((int32_t)x28) != ((int32_t)(x15)));
                        x8 = (int64_t)((x8 + (x13 << 2)));
                    }
                    x8 = (int64_t)((x8 + (x11 << 2)));
                    x10 = (int64_t)((((int32_t)x10) + 1));
                    d1 = (double)(d0);
                } while (((int32_t)(x10)) != ((int32_t)x21));
            }
            loc_152e36c:
            if (((int32_t)x4) >= 3) {
                x8 = (int64_t)((((int32_t)x4) - 1));
                x9 = 1;
                x10 = (int64_t)((x22 + ((int32_t)(x20))));
                x11 = (int64_t)(((((int32_t)x20) - 1) + 1));
                x12 = (int64_t)(((x22 + ((int32_t)(x20))) + ((int32_t)(x20))));
                x13 = 1;
                x14 = (int64_t)(x22);
                do {
                    if (((int32_t)x20) >= 1) {
                        x15 = (int64_t)((x14 + x11));
                        x16 = (int64_t)(((int32_t)x20));
                        x17 = (int64_t)(x12);
                        x18 = (int64_t)(x10);
                        do {
                            x0 = (int64_t)(*(uint8_t*)(x18));
                            if (((int32_t)(x0)) == 0) goto loc_152e3b4;
                            loc_152e3d4:
                            x14 = (int64_t)((x14 + 1));
                            x16 = (int64_t)((((int32_t)x16) - 1));
                            x17 = (int64_t)((x17 + 1));
                            x18 = (int64_t)((x18 + 1));
                        } while (x16 != 0);
                        x10 = (int64_t)((x10 + x11));
                        x12 = (int64_t)((x12 + x11));
                        x14 = (int64_t)(x15);
                    }
                    x13 = (int64_t)((((int32_t)x13) + 1));
                } while (((int32_t)(x13)) != ((int32_t)x8));
            }
            if (((int32_t)x19) >= 1) {
                x8 = (int64_t)(((int32_t)x19));
                if (x8 != 1) goto loc_152e428;
                x9 = 0;
                x10 = 0;
                goto loc_152e460;
            }
            s0 = (float)(0.0f);
            loc_152e47c:
            nzcv = arm64_fcmp_nzcv(((s0 / ((float)((int32_t)x19))) * 100.0f), farg0); // 0x152e490
            if (((s0 / ((float)((int32_t)x19))) * 100.0f) > farg0) {
                return operator_delete_array@plt(x22);
            }
            *(int64_t*)(local_8) = x22;
            *(int32_t*)((char*)(local_8) + 0x8) = ((int32_t)x20);
            *(int32_t*)((char*)(local_8) + 0xc) = ((int32_t)x4);
        }
        return x0;
        loc_152e3b4: // loop header
        x0 = (int64_t)(*(uint8_t*)(x14));
        if (((int32_t)(x0)) != 0) {
            x0 = (int64_t)(*(uint8_t*)(x17));
            if (((int32_t)(x0)) != 0) {
                *(uint8_t*)(x18) = ((int32_t)x9);
            }
        }
        goto loc_152e3d4;
        loc_152e428:
        x9 = (int64_t)((x8 & 0xfffffffe));
        x10 = 0;
        x11 = 0;
        x12 = (int64_t)((x22 + 1));
        x13 = (int64_t)((x8 & 0xfffffffe));
        do {
            x10 = (int64_t)((((int32_t)x10) + ((int32_t)(*(uint8_t*)((char*)(x12) - 0x1)))));
            x11 = (int64_t)((((int32_t)x11) + ((int32_t)(*(uint8_t*)(x12)))));
            x12 = (int64_t)((x12 + 0x2));
            x13 = (int64_t)((x13 - 2));
        } while (x13 != 0);
        x10 = (int64_t)((((int32_t)x11) + ((int32_t)x10)));
        if (x9 != x8) {
            loc_152e460:
            x8 = (int64_t)((x8 - x9));
            x11 = (int64_t)((x22 + x9));
            do {
                x8 = (int64_t)((x8 - 1));
                x10 = (int64_t)((((int32_t)x10) + ((int32_t)(*(uint8_t*)(x11)))));
                x11 = (int64_t)((x11 + 0x1));
            } while (x8 != 0);
        }
        s0 = (float)(((float)((int32_t)x10)));
        goto loc_152e47c;
        // 0x152e0f4..0x152e4f8: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 61 basic blocks (0 unwind)
    }

    // helper @ 0x152e4f8 (744 bytes, 186 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_152e4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_34 = 0, local_36 = 0, local_8 = 0;
        local_8 = (int64_t)(arg0);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            x9 = (int64_t)(*(int64_t*)(x21));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - *(int64_t*)(x21))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x22 = (int64_t)(*(int64_t*)(x1));
            x23 = (int64_t)(*(int32_t*)((char*)(x1) + 0xc));
            x26 = (int64_t)(*(int32_t*)((char*)(x1) + 0x8));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                auto call_2_1 = sub_152ece4(x21, (x23 - x10));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)x23) >= 1) goto loc_152e5b0;
                goto loc_152e7a0;
            }
            if ((nzcv & 6u) == 2u) {
                x19 = (int64_t)((x9 + (x23 * 24)));
                if (x19 != x8) {
                    x20 = (int64_t)(x8);
                    do {
                        x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                        x20 = (int64_t)((x20 - 0x18));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x8) - 0x10) = x0;
                            auto call_8_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_8_1);
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                }
                *(int64_t*)((char*)(x21) + 0x8) = x19;
            }
            if (((int32_t)x23) >= 1) {
                loc_152e5b0:
                x19 = 0xaaaaaaaaaaaaaaab;
                x25 = 0;
                x28 = 24;
                do {
                    if ((((int32_t)x26) & (1ULL << 31)) == 0) {
                        local_20 = (int64_t)(((*(int64_t*)(local_8) + (x25 * x28)) + 16));
                        local_28 = (int64_t)((*(int64_t*)(local_8) + (x25 * x28)));
                        x11 = (int64_t)(((*(int64_t*)(local_8) + (x25 * x28)) + 16));
                        x20 = -1;
                        x23 = -1;
                        x24 = 0;
                        x27 = (int64_t)(((*(int64_t*)(local_8) + (x25 * x28)) + 8));
                        do {
                            if (x24 < x26) {
                                if (((int32_t)(*(uint8_t*)((char*)(x22) + x24))) != 0) {
                                    x20 = (int64_t)(((int32_t)x24));
                                    x23 = (int64_t)(((((int32_t)x23) < 0) ? ((int32_t)x24) : ((int32_t)x23)));
                                    goto loc_152e780;
                                }
                            }
                            if ((((int32_t)x23) & (1ULL << 31)) == 0) {
                                x8 = (int64_t)(*(int64_t*)(x27));
                                x9 = (int64_t)(*(int64_t*)(x11));
                                if (x8 != x9) {
                                    *(int32_t*)((char*)(x8) + 0x10) = -1;
                                    *(int32_t*)(x8) = ((int32_t)x23);
                                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x20);
                                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x25);
                                    *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x25);
                                    *(uint8_t*)((char*)(x8) + 0x14) = 1;
                                    *(uint8_t*)((char*)(x8) + 0x17) = ((int32_t)(local_36));
                                    *(uint16_t*)((char*)(x8) + 0x15) = ((int32_t)(local_34));
                                    *(int64_t*)(x27) = (*(int64_t*)(x27) + 24);
                                } else {
                                    int64_t prev_x8_22 = x8;
                                    x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(local_28))) >> 3) * x19) + 1));
                                    x21 = (int64_t)(*(int64_t*)(local_28));
                                    x22 = (int64_t)((prev_x8_22 - *(int64_t*)(local_28)));
                                    int64_t prev_x25_22 = x25;
                                    x25 = (int64_t)((((int64_t)((prev_x8_22 - *(int64_t*)(local_28))) >> 3) * x19));
                                    x28 = (int64_t)(prev_x25_22);
                                    if ((uint64_t)(x8) > (uint64_t)(0xaaaaaaaaaaaaaaa)) goto loc_152e7d4;
                                    bool cond_23 = ((uint64_t)((((int64_t)((x9 - x21)) >> 3) * x19)) > (uint64_t)(0x555555555555554));
                                    x9 = (int64_t)((((int64_t)((x9 - x21)) >> 3) * x19));
                                    x19 = 0xaaaaaaaaaaaaaaa;
                                    if (!cond_23) {
                                        x19 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                                        if (x19 == 0) goto loc_152e5f8;
                                    }
                                    auto call_25_1 = operator_new@plt(((x19 + (x19 << 1)) << 3));
                                    x0 = (int64_t)(call_25_1);
                                    loc_152e6dc:
                                    *(int32_t*)((char*)((x0 + (x25 * 24))) + 0x10) = -1;
                                    *(int32_t*)((x0 + (x25 * 24))) = ((int32_t)x23);
                                    *(int32_t*)((char*)((x0 + (x25 * 24))) + 0x4) = ((int32_t)x20);
                                    *(int32_t*)((char*)((x0 + (x25 * 24))) + 0x8) = ((int32_t)(x28));
                                    *(int32_t*)((char*)((x0 + (x25 * 24))) + 0xc) = ((int32_t)(x28));
                                    *(uint8_t*)((char*)((x0 + (x25 * 24))) + 0x14) = 1;
                                    *(uint8_t*)((char*)((x0 + (x25 * 24))) + 0x17) = ((int32_t)(local_36));
                                    auto v26_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 2);
                                    auto v26_2 = (v26_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
                                    *(uint16_t*)((char*)((x0 + (x25 * 24))) + 0x15) = ((int32_t)(local_34));
                                    x19 = (int64_t)((x0 + (x19 * 24)));
                                    x20 = (int64_t)(((x0 + (x25 * 24)) + 24));
                                    x23 = (int64_t)(((x0 + (x25 * 24)) + (v26_2 * 24)));
                                    x25 = (int64_t)(x28);
                                    x28 = 24;
                                    if (x22 >= 1) {
                                        auto call_27_1 = memcpy@plt(x23, x21, x22);
                                        x0 = (int64_t)(call_27_1);
                                    }
                                    *(int64_t*)(local_28) = x23;
                                    *(int64_t*)(x27) = x20;
                                    *(int64_t*)(local_20) = x19;
                                    x11 = (int64_t)(local_20);
                                    x19 = 0xaaaaaaaaaaaaaaab;
                                    if (x21 != 0) {
                                        auto call_29_1 = operator_delete@plt(x21);
                                        x0 = (int64_t)(call_29_1);
                                        x11 = (int64_t)(local_20);
                                    }
                                }
                                x20 = -1;
                                x23 = -1;
                            }
                            loc_152e780:
                            bool cond_31 = (x24 < x26);
                            x24 = (int64_t)((x24 + 1));
                        } while (cond_31);
                    }
                    x22 = (int64_t)((x22 + x26));
                    x25 = (int64_t)((x25 + 1));
                } while (x25 < x23);
            }
        }
        loc_152e7a0:
        return x0;
        loc_152e5f8: // loop header
        x0 = 0;
        goto loc_152e6dc;
        loc_152e7d4:
        throw_length_error_0x5ac8b8(local_28);
        // 0x152e4f8..0x152e7e0: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x152e7e0 (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_152e7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = 0xaaaaaaaaaaaaaaab;
        x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9))) >= 1) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - *(int64_t*)(x8))) >> 3) * x9));
            x11 = (int64_t)(*(int64_t*)(x8));
            if (((int32_t)(x9)) < 1) goto loc_152e83c;
            x13 = (int64_t)((x9 & 0xffffffff));
            if ((uint64_t)(x13) >= (uint64_t)(2)) goto loc_152e84c;
            x12 = 0;
            x14 = 0;
            goto loc_152e87c;
        }
        x9 = 0;
        loc_152e9a8:
        *(int32_t*)((char*)(x0) + 0x18) = ((int32_t)x9);
        return x0;
        loc_152e83c:
        x9 = 0;
        if (((int32_t)x10) <= 1) {
        } else {
            loc_152e8a8:
            x10 = (int64_t)((x10 & 0xffffffff));
            x11 = 1;
            x12 = 0xaaaaaaaaaaaaaaab;
            x13 = 24;
            x17 = (int64_t)(*(int64_t*)(x8));
            x18 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            do {
                auto v14_1 = (((int64_t)((*(int64_t*)((char*)((x8 + (x11 * x13))) + 0x8) - *(int64_t*)((x8 + (x11 * x13))))) >> 3) * x12);
                x2 = (int64_t)(v14_1);
                x14 = (int64_t)(*(int64_t*)((char*)((x8 + (x11 * x13))) + 0x8));
                x15 = (int64_t)(*(int64_t*)((x8 + (x11 * x13))));
                if (((int32_t)(x2)) >= 1) {
                    x1 = (int64_t)(((int32_t)((((int64_t)((x18 - x17)) >> 3) * x12))));
                    x2 = (int64_t)((x2 & 0xffffffff));
                    x16 = 0;
                    int64_t prev_x17_15 = x17;
                    x17 = (int64_t)(((x8 + (x11 * x13)) - 24));
                    x18 = (int64_t)((((int64_t)((x18 - prev_x17_15)) >> 3) * x12));
                    do {
                        if (((int32_t)x18) >= 1) {
                            x3 = 0;
                            x4 = (int64_t)((*(int64_t*)(x17) + 20));
                            x5 = (int64_t)((x15 + (x16 * x13)));
                            x6 = (int64_t)(((x15 + (x16 * x13)) + 4));
                            do {
                                if (((int32_t)(*(uint8_t*)(x4))) != 0) {
                                    if (((int32_t)(*(int32_t*)(x6))) >= ((int32_t)(*(int32_t*)((char*)(x4) - 0x14)))) {
                                        if (((int32_t)(*(int32_t*)(x5))) <= ((int32_t)(*(int32_t*)((char*)(x4) - 0x10)))) goto loc_152e958;
                                    }
                                }
                                x3 = (int64_t)((x3 + 1));
                                x4 = (int64_t)((x4 + 24));
                            } while (x3 < x1);
                        }
                        loc_152e970:
                        x3 = (int64_t)(((x15 + (x16 * x13)) + 0x10));
                        if ((((int32_t)(*(int32_t*)(x3))) & (1ULL << 31)) != 0) {
                            *(int32_t*)(x3) = ((int32_t)x9);
                            x9 = (int64_t)(((int32_t)((((int32_t)x9) + 1))));
                        }
                        x16 = (int64_t)((x16 + 1));
                    } while (x16 != x2);
                }
                x11 = (int64_t)((x11 + 1));
                x17 = (int64_t)(x15);
                x18 = (int64_t)(x14);
            } while (x11 != x10);
        }
        goto loc_152e9a8;
        loc_152e84c:
        x12 = (int64_t)(((int32_t)((x13 - (x9 & 1)))));
        x14 = (int64_t)((x13 - (x9 & 1)));
        x15 = (int64_t)((x9 & 1));
        x16 = 0;
        x17 = (int64_t)((x11 + 40));
        do {
            *(int32_t*)((char*)(x17) - 0x18) = ((int32_t)x16);
            *(int32_t*)(x17) = ((int32_t)((((int32_t)x16) + 1)));
            x16 = (int64_t)((x16 + 2));
            x17 = (int64_t)((x17 + 0x30));
        } while (x14 != x16);
        if (x15 != 0) {
            loc_152e87c:
            x11 = (int64_t)(((x11 + (x14 * 24)) + 16));
            x13 = (int64_t)((x13 - x14));
            do {
                *(int32_t*)(x11) = ((int32_t)x12);
                x11 = (int64_t)((x11 + 0x18));
                x12 = (int64_t)(((int32_t)((((int32_t)x12) + 1))));
                x13 = (int64_t)((x13 - 1));
            } while (x13 != 0);
        }
        if (((int32_t)x10) <= 1) goto loc_152e9a8;
        goto loc_152e8a8;
        loc_152e958:
        *(int32_t*)((char*)((x15 + (x16 * x13))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x4) - 0x4)));
        *(uint8_t*)(x4) = 0;
        goto loc_152e970;
        // 0x152e7e0..0x152e9b4: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 2 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x152e9b4 (352 bytes, 88 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_152e9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            local_8 = (int64_t)(x0);
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = 0xaaaaaaaaaaaaaaab;
            x27 = 24;
            x28 = (int64_t)(x26);
            do {
                *(int64_t*)((x23 - 0x18)) = 0;
                *(int64_t*)((char*)((x23 - 0x18)) + 0x8) = 0;
                *(int64_t*)((char*)((x23 - 0x18)) + 0x10) = 0;
                *(__int128*)((char*)((x23 - 0x18)) - 0x10) = *(__int128*)((x28 - 0x28));
                x0 = (int64_t)((*(int64_t*)((char*)((x28 - 0x28)) + 0x18) - *(int64_t*)((char*)((x28 - 0x28)) + 0x10)));
                x21 = (int64_t)((x23 - 0x18));
                x28 = (int64_t)((x28 - 0x28));
                if (x0 != 0) {
                    x19 = (int64_t)((((int64_t)(x0) >> 3) * x25));
                    if ((uint64_t)(x19) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_152eaec;
                    auto call_4_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x23) - 0x18) = call_4_1;
                    *(int64_t*)((char*)(x23) - 0x10) = call_4_1;
                    *(int64_t*)((char*)(x23) - 0x8) = (call_4_1 + (x19 * x27));
                    x2 = (int64_t)((*(int64_t*)((char*)(x26) - 0x10) - *(int64_t*)((char*)(x26) - 0x18)));
                    x22 = (int64_t)(call_4_1);
                    if (x2 >= 1) {
                        auto v5_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(x25)) >> 64))) >> 4);
                        memcpy@plt(x22);
                        *(int64_t*)((char*)(x23) - 0x10) = (x22 + (v5_1 * x27));
                    }
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 40);
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 40));
                x26 = (int64_t)(x28);
            } while (x24 != x26);
            x0 = (int64_t)(local_8);
            x24 = (int64_t)(*(int64_t*)(local_8));
            goto loc_152ea9c;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_152ea9c:
        *(int64_t*)(x0) = x23;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x0) + 0x8);
        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(x0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        loc_152eaec:
        throw_length_error_0x5ac8b8(x21);
        // 0x152e9b4..0x152eb14: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x152eb14 (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_152eb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x22 = 0x666666666666666;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x333333333333333));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x22 != 0) goto loc_152ebb0;
                x0 = 0;
                goto loc_152ebbc;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            loc_152ebb0:
            auto call_5_1 = operator_new@plt(((x22 + (x22 << 2)) << 3));
            x0 = (int64_t)(call_5_1);
            loc_152ebbc:
            local_10 = (int64_t)((x0 + (x23 * 40)));
            local_18 = (int64_t)((x0 + (x22 * 40)));
            local_0 = (int64_t)(x0);
            *(int64_t*)((char*)((x0 + (x23 * 40))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x23 * 40))) + 0x20) = 0;
            *(__int128*)((x0 + (x23 * 40))) = *(__int128*)(arg1);
            *(__int128*)((char*)((x0 + (x23 * 40))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + (x23 * 40))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            local_10 = (int64_t)(((x0 + (x23 * 40)) + 40));
            sub_152e9b4(arg0, sp);
            loc_152ec1c:
            x8 = (int64_t)(local_10);
            if (x8 == arg0) {
            } else {
                loc_152ec38:
                local_10 = (int64_t)((x8 - 40));
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                x9 = (int64_t)((x8 - 40));
                if (x0 != 0) goto loc_152ec14;
                goto loc_152ec2c;
            }
            loc_152ec4c:
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_14_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_14_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_152ec14: // loop header
        *(int64_t*)((char*)(x8) - 0x10) = x0;
        operator_delete@plt(x0);
        goto loc_152ec1c;
        loc_152ec2c: // loop header
        x8 = (int64_t)(x9);
        if (x8 == arg0) goto loc_152ec4c;
        goto loc_152ec38;
        // 0x152eb14..0x152ece4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x152ece4 (444 bytes, 111 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_152ece4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_152ee98;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_152ee90;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_4_1);
            loc_152ed94: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 24)), 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 24)));
            x21 = (int64_t)((x22 + (x24 * 24)));
            x24 = (int64_t)((x22 + (x26 * 24)));
            if (x23 != x20) {
                x9 = 0;
                x10 = (int64_t)((x20 - x23));
                do {
                    *(int64_t*)((char*)((x21 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x9)) - 0x18) = *(__int128*)((char*)((x23 + x9)) - 0x18);
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = *(int64_t*)((char*)((x23 + x9)) - 0x8);
                    *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 24));
                } while (x10 != x9);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x9));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                x19 = (int64_t)(x23);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x23) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x20 != x23);
            }
            if (x20 == 0) {
                loc_152ee74:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
        } while (x21 != 0);
        goto loc_152ee74;
        loc_152ee90:
        x22 = 0;
        goto loc_152ed94;
        loc_152ee98:
        throw_length_error_0x5ac8b8(arg0);
        // 0x152ece4..0x152eea0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x152eea0 (3276 bytes, 819 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_152eea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        local_60 = 0;
        local_58 = 0;
        local_8 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x8)) != 0) {
            sub_153054c(&local_58, x8);
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x27 = 0xaaaaaaaaaaaaaaab;
        if (((int32_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3) * x27))) >= 1) {
            local_10 = (int64_t)(((int32_t)(x9)));
            x10 = 0;
            loc_152ef2c:
            local_18 = (int64_t)(x10);
            auto v5_1 = (((int64_t)((*(int64_t*)((char*)((x8 + (x10 * 24))) + 0x8) - *(int64_t*)((x8 + (x10 * 24))))) >> 3) * x27);
            int64_t prev_x8_5 = x8;
            x8 = (int64_t)(*(int64_t*)((x8 + (x10 * 24))));
            x9 = (int64_t)(v5_1);
            x23 = (int64_t)((prev_x8_5 + (x10 * 24)));
            if (((int32_t)(x9)) >= 1) {
                local_40 = (int64_t)(((int32_t)(x9)));
                x14 = 1;
                x24 = 0;
                loc_152ef78:
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int64_t*)(((local_58 + (*(int32_t*)((char*)((x8 + x24)) + 0x10) << 5)) + 0x18)));
                x19 = (int64_t)((local_58 + (*(int32_t*)((char*)((prev_x8_8 + x24)) + 0x10) << 5)));
                x20 = (int64_t)((prev_x8_8 + x24));
                x28 = (int64_t)(((local_58 + (*(int32_t*)((char*)((prev_x8_8 + x24)) + 0x10) << 5)) + 0x18));
                if (x8 != 0) {
                    auto v9_1 = ((((int32_t)(*(int32_t*)(x8))) < ((int32_t)(*(int32_t*)(x20)))) ? ((int32_t)(*(int32_t*)(x8))) : ((int32_t)(*(int32_t*)(x20))));
                    auto v9_2 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x4))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x4)))) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) : ((int32_t)(*(int32_t*)((char*)(x20) + 0x4))));
                    x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
                    x9 = (int64_t)(*(int64_t*)(((x19 + 0x8) + 0x8)));
                    x12 = (int64_t)(v9_2);
                    x16 = (int64_t)(v9_1);
                    x21 = (int64_t)((x19 + 0x8));
                    x25 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
                    x26 = (int64_t)(((x19 + 0x8) + 0x8));
                    if ((uint64_t)(x8) >= (uint64_t)(x9)) goto loc_152f018;
                    *(int32_t*)(x8) = ((int32_t)x16);
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x12);
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x25);
                    x8 = (int64_t)(*(int64_t*)(x21));
                    goto loc_152f00c;
                }
                x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
                x9 = (int64_t)(*(int64_t*)(((x19 + 0x8) + 0x8)));
                x13 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4));
                x15 = (int64_t)(*(int32_t*)(x20));
                x21 = (int64_t)((x19 + 0x8));
                x24 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
                x26 = (int64_t)(((x19 + 0x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int32_t*)(x8) = ((int32_t)x15);
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x13);
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x24);
                    x8 = (int64_t)(*(int64_t*)(x21));
                    loc_152f00c:
                    *(int64_t*)(x21) = (x8 + 12);
                    goto loc_152f228;
                }
                x2 = (int64_t)((x8 - *(int64_t*)(x19)));
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(x19))) >> 2) * x27) + 1));
                x16 = (int64_t)((((int64_t)((prev_x8_21 - *(int64_t*)(x19))) >> 2) * x27));
                x22 = (int64_t)(*(int64_t*)(x19));
                if ((uint64_t)(((((int64_t)(x2) >> 2) * x27) + 1)) > (uint64_t)(0x1555555555555555)) goto loc_152fae0;
                local_48 = (int64_t)(x14);
                x9 = (int64_t)((((int64_t)((x9 - x22)) >> 2) * x27));
                x10 = 0x1555555555555555;
                if ((uint64_t)(x9) < (uint64_t)(0xaaaaaaaaaaaaaaa)) {
                    x10 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                    if (x10 == 0) goto loc_152f248;
                }
                local_38 = (int64_t)(x2);
                local_28 = (int64_t)(x16);
                auto call_24_1 = operator_new@plt(((x10 + (x10 << 1)) << 2));
                x0 = (int64_t)(call_24_1);
                x2 = (int64_t)(local_38);
                x13 = (int64_t)(((int32_t)x13));
                x15 = (int64_t)(((int32_t)x15));
                x16 = (int64_t)(local_28);
                x23 = (int64_t)(x10);
                loc_152f1b8: // loop header
                auto v25_1 = (((int64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xd555555555555555) >> 64))) >> 1) + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xd555555555555555) >> 64))) >> 63));
                *(int32_t*)((char*)((x0 + (x16 * 12))) + 0x8) = ((int32_t)x24);
                *(int32_t*)((x0 + (x16 * 12))) = ((int32_t)x15);
                *(int32_t*)((char*)((x0 + (x16 * 12))) + 0x4) = ((int32_t)x13);
                x24 = (int64_t)(((x0 + (x16 * 12)) + (v25_1 * 12)));
                x25 = (int64_t)((x0 + (x23 * 12)));
                x27 = (int64_t)(((x0 + (x16 * 12)) + 12));
                if (x2 >= 1) {
                    memcpy@plt(x24, x22);
                }
                *(int64_t*)(x19) = x24;
                *(int64_t*)(x21) = x27;
                *(int64_t*)(x26) = x25;
                loc_152f20c:
                x14 = (int64_t)(local_48);
                x24 = (int64_t)(local_50);
                x27 = 0xaaaaaaaaaaaaaaab;
                if (x22 != 0) {
                    operator_delete@plt(x22);
                    x14 = (int64_t)(local_48);
                }
                loc_152f228:
                *(int64_t*)(x28) = x20;
                if (x14 < local_40) goto loc_152ef6c;
            }
            x10 = (int64_t)((local_18 + 1));
            if (x10 < local_10) goto loc_152ef28;
        }
        auto call_35_1 = sub_153014c(local_8, *(int32_t*)((char*)(x20) + 0x18));
        x0 = (int64_t)(call_35_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x18))) >= 1) {
            x11 = 0xaaaaaaaaaaaaaaab;
            x26 = 0;
            do {
                *(int32_t*)((char*)((*(int64_t*)(local_8) + (x26 * 104))) + 0x20) = 3;
                *(int64_t*)((char*)((*(int64_t*)(local_8) + (x26 * 104))) + 0x30) = ((*(int64_t*)(local_8) + (x26 * 104)) + 24);
                *(int64_t*)((char*)((*(int64_t*)(local_8) + (x26 * 104))) + 0x38) = 0;
                *(int32_t*)((char*)((*(int64_t*)(local_8) + (x26 * 104))) + 0x48) = 3;
                *(int64_t*)((char*)((*(int64_t*)(local_8) + (x26 * 104))) + 0x28) = ((*(int64_t*)(local_8) + (x26 * 104)) + 24);
                local_48 = (int64_t)(((*(int64_t*)(local_8) + (x26 * 104)) + 64));
                local_50 = (int64_t)(((*(int64_t*)(local_8) + (x26 * 104)) + 24));
                *(int64_t*)((char*)((*(int64_t*)(local_8) + (x26 * 104))) + 0x50) = ((*(int64_t*)(local_8) + (x26 * 104)) + 64);
                *(int64_t*)((char*)((*(int64_t*)(local_8) + (x26 * 104))) + 0x58) = ((*(int64_t*)(local_8) + (x26 * 104)) + 64);
                *(int64_t*)((char*)((*(int64_t*)(local_8) + (x26 * 104))) + 0x60) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)((local_58 + (x26 << 5))) + 0x18));
                x19 = (int64_t)(*(int64_t*)(local_8));
                x22 = (int64_t)((*(int64_t*)(local_8) + (x26 * 104)));
                x28 = (int64_t)((local_58 + (x26 << 5)));
                if (x8 != 0) {
                    int64_t prev_x8_39 = x8;
                    x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                    x9 = (int64_t)(*(int64_t*)(((x28 + 0x8) + 0x8)));
                    x12 = (int64_t)(x28);
                    x14 = (int64_t)(*(int32_t*)(prev_x8_39));
                    x15 = (int64_t)((((int32_t)(*(int32_t*)((char*)(prev_x8_39) + 0x8))) + 1));
                    x21 = (int64_t)((x28 + 0x8));
                    x26 = (int64_t)(((x28 + 0x8) + 0x8));
                    x27 = (int64_t)(*(int32_t*)((char*)(prev_x8_39) + 0x4));
                    if ((uint64_t)(x8) >= (uint64_t)(x9)) goto loc_152f33c;
                    *(int32_t*)(x8) = ((int32_t)x14);
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x27);
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x15);
                    *(int64_t*)(x21) = (*(int64_t*)(x21) + 12);
                    x28 = (int64_t)(x12);
                    goto loc_152f44c;
                }
                x21 = (int64_t)((x28 + 8));
                loc_152f44c:
                x8 = (int64_t)(*(int64_t*)(x28));
                x21 = (int64_t)((((int64_t)((*(int64_t*)(x21) - *(int64_t*)(x28))) >> 2) * x11));
                if (((int32_t)((((int64_t)((*(int64_t*)(x21) - x8)) >> 2) * x11))) != 0) {
                    auto call_52_1 = operator_new@plt(40);
                    local_70 = (int64_t)(call_52_1);
                    *(int32_t*)(call_52_1) = ((int32_t)(*(int32_t*)(x8)));
                    *(int32_t*)((char*)(call_52_1) + 0x4) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x8)));
                    *(int32_t*)((char*)(call_52_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_52_1) + 0x10) = local_50;
                    local_38 = (int64_t)((x22 + 48));
                    *(int64_t*)((char*)(call_52_1) + 0x18) = *(int64_t*)((x22 + 48));
                    *(int64_t*)((char*)(*(int64_t*)((x22 + 48))) + 0x10) = call_52_1;
                    *(int64_t*)((char*)(*(int64_t*)((char*)(call_52_1) + 0x10)) + 0x18) = call_52_1;
                    *(int64_t*)((char*)(call_52_1) + 0x20) = local_50;
                    x0 = (int64_t)(call_52_1);
                    x8 = (int64_t)(*(int64_t*)(((x19 + (x26 * 104)) + 0x8)));
                    x24 = (int64_t)(((x19 + (x26 * 104)) + 0x8));
                    x25 = (int64_t)((((x19 + (x26 * 104)) + 0x8) + 0x8));
                    if (x8 != *(int64_t*)((x24 + 0x8))) {
                        *(int64_t*)(x8) = x0;
                        *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
                    } else {
                        sub_1530ae4(x22, &local_70);
                    }
                    auto call_55_1 = operator_new@plt(40);
                    local_70 = (int64_t)(call_55_1);
                    *(int32_t*)((char*)(call_55_1) + 0x4) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0x8)));
                    *(int32_t*)((char*)(call_55_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_55_1) + 0x10) = local_48;
                    *(int32_t*)(call_55_1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0x4))) + 1)));
                    local_30 = (int64_t)((x22 + 88));
                    *(int64_t*)((char*)(call_55_1) + 0x18) = *(int64_t*)((x22 + 88));
                    *(int64_t*)((char*)(*(int64_t*)((x22 + 88))) + 0x10) = call_55_1;
                    *(int64_t*)((char*)(*(int64_t*)((char*)(call_55_1) + 0x10)) + 0x18) = call_55_1;
                    *(int64_t*)((char*)(call_55_1) + 0x20) = local_48;
                    x0 = (int64_t)(call_55_1);
                    x8 = (int64_t)(*(int64_t*)(x24));
                    x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0x8));
                    x20 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0x4));
                    if (x8 != *(int64_t*)(x25)) {
                        *(int64_t*)(x8) = x0;
                        *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
                        if (((int32_t)x21) >= 2) goto loc_152f570;
                        goto loc_152fa38;
                    }
                    sub_1530ae4(x22, &local_70);
                    if (((int32_t)x21) >= 2) {
                        loc_152f570:
                        local_28 = (int64_t)(((int32_t)(x21)));
                        x23 = 1;
                        do {
                            bool cond_60 = (((int32_t)(*(int32_t*)((*(int64_t*)(x28) + (x23 * 12))))) >= ((int32_t)(*(int32_t*)((char*)((*(int64_t*)(x28) + (x23 * 12))) - 0xc))));
                            x19 = (int64_t)((*(int64_t*)(x28) + (x23 * 12)));
                            x21 = (int64_t)((x23 - 1));
                            x26 = (int64_t)(*(int64_t*)(x28));
                            x27 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(x28) + (x23 * 12))) - 0xc));
                            x28 = (int64_t)(*(int32_t*)((*(int64_t*)(x28) + (x23 * 12))));
                            if (!cond_60) {
                                auto v61_1 = *(int64_t*)((char*)((*(int64_t*)(local_20) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))) + 0x8);
                                auto v61_2 = ((int64_t)((v61_1 - *(int64_t*)((*(int64_t*)(local_20) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))))) >> 3);
                                x9 = (int64_t)((v61_2 * 0xaaaaaaaaaaaaaaab));
                                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(local_20) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))));
                                if (((int32_t)(x9)) >= 1) {
                                    x8 = 0;
                                    x9 = (int64_t)(((int32_t)(x9)));
                                    x10 = (int64_t)((x10 + 4));
                                    do {
                                        if (((int32_t)(*(int32_t*)(x10))) >= ((int32_t)x28)) {
                                            if (((int32_t)(*(int32_t*)((char*)(x10) - 0x4))) < ((int32_t)x27)) goto loc_152f688;
                                        }
                                        x8 = (int64_t)((x8 + 1));
                                        x10 = (int64_t)((x10 + 24));
                                    } while (x8 < x9);
                                }
                            }
                            if (((int32_t)x28) > ((int32_t)x27)) {
                                auto v67_1 = *(int64_t*)((char*)((*(int64_t*)(local_20) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))) + 0x8);
                                auto v67_2 = ((int64_t)((v67_1 - *(int64_t*)((*(int64_t*)(local_20) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))))) >> 3);
                                x9 = (int64_t)((v67_2 * 0xaaaaaaaaaaaaaaab));
                                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(local_20) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))));
                                x20 = (int64_t)(*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8));
                                if (((int32_t)(x9)) >= 1) {
                                    x8 = 0;
                                    x9 = (int64_t)(((int32_t)(x9)));
                                    x10 = (int64_t)((x10 + 4));
                                    do {
                                        if (((int32_t)(*(int32_t*)(x10))) >= ((int32_t)x27)) {
                                            if (((int32_t)(*(int32_t*)((char*)(x10) - 0x4))) < ((int32_t)x28)) goto loc_152f6f0;
                                        }
                                        x8 = (int64_t)((x8 + 1));
                                        x10 = (int64_t)((x10 + 24));
                                    } while (x8 < x9);
                                }
                            }
                            loc_152f75c:
                            auto call_78_1 = operator_new@plt(40);
                            local_70 = (int64_t)(call_78_1);
                            *(int32_t*)(call_78_1) = ((int32_t)(*(int32_t*)(x19)));
                            *(int32_t*)((char*)(call_78_1) + 0x4) = ((int32_t)(*(int32_t*)(((x26 + (x23 * 12)) + 0x8))));
                            *(int32_t*)((char*)(call_78_1) + 0x8) = 0;
                            *(int64_t*)((char*)(call_78_1) + 0x10) = local_50;
                            *(int64_t*)((char*)(call_78_1) + 0x18) = *(int64_t*)(local_38);
                            *(int64_t*)((char*)(*(int64_t*)(local_38)) + 0x10) = call_78_1;
                            *(int64_t*)((char*)(*(int64_t*)((char*)(call_78_1) + 0x10)) + 0x18) = call_78_1;
                            *(int64_t*)((char*)(call_78_1) + 0x20) = local_50;
                            x0 = (int64_t)(call_78_1);
                            x8 = (int64_t)(*(int64_t*)(x24));
                            x19 = (int64_t)(((x26 + (x23 * 12)) + 0x8));
                            if (x8 != *(int64_t*)(x25)) {
                                *(int64_t*)(x8) = x0;
                                *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
                            } else {
                                sub_1530ae4(x22, &local_70);
                            }
                            x8 = (int64_t)(*(int32_t*)(((x26 + (x23 * 12)) + 0x4)));
                            x9 = (int64_t)(*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x4));
                            x14 = (int64_t)(local_20);
                            x27 = (int64_t)(((x26 + (x23 * 12)) + 0x4));
                            if (((int32_t)(x8)) > ((int32_t)(x9))) {
                                auto v82_1 = (*(int64_t*)((char*)((*(int64_t*)(x14) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))) + 0x8) - *(int64_t*)((*(int64_t*)(x14) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))));
                                x11 = (int64_t)((((int64_t)(v82_1) >> 3) * 0xaaaaaaaaaaaaaaab));
                                x12 = (int64_t)(*(int64_t*)((*(int64_t*)(x14) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))));
                                if (((int32_t)(x11)) >= 1) {
                                    x10 = 0;
                                    x11 = (int64_t)(((int32_t)(x11)));
                                    x12 = (int64_t)((x12 + 4));
                                    x20 = (int64_t)((((int32_t)x9) + 1));
                                    do {
                                        if (((int32_t)(*(int32_t*)(x12))) > ((int32_t)x9)) {
                                            if (((int32_t)(*(int32_t*)((char*)(x12) - 0x4))) <= ((int32_t)x8)) goto loc_152f8e4;
                                        }
                                        x10 = (int64_t)((x10 + 1));
                                        x12 = (int64_t)((x12 + 24));
                                    } while (x10 < x11);
                                }
                            }
                            if (((int32_t)x8) < ((int32_t)x9)) {
                                auto v88_1 = (*(int64_t*)((char*)((*(int64_t*)(x14) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))) + 0x8) - *(int64_t*)((*(int64_t*)(x14) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))));
                                x11 = (int64_t)((((int64_t)(v88_1) >> 3) * 0xaaaaaaaaaaaaaaab));
                                x12 = (int64_t)(*(int64_t*)((*(int64_t*)(x14) + (*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8) * 24))));
                                x21 = (int64_t)(*(int32_t*)((char*)((x26 + (x21 * 12))) + 0x8));
                                if (((int32_t)(x11)) >= 1) {
                                    x10 = 0;
                                    x11 = (int64_t)(((int32_t)(x11)));
                                    x12 = (int64_t)((x12 + 4));
                                    x20 = (int64_t)((((int32_t)x8) + 1));
                                    do {
                                        if (((int32_t)(*(int32_t*)(x12))) > ((int32_t)x8)) {
                                            if (((int32_t)(*(int32_t*)((char*)(x12) - 0x4))) <= ((int32_t)x9)) goto loc_152f944;
                                        }
                                        x10 = (int64_t)((x10 + 1));
                                        x12 = (int64_t)((x12 + 24));
                                    } while (x10 < x11);
                                }
                            }
                            loc_152f9b0:
                            auto call_99_1 = operator_new@plt(40);
                            *(int32_t*)(call_99_1) = ((int32_t)((((int32_t)(*(int32_t*)(x27))) + 1)));
                            local_70 = (int64_t)(call_99_1);
                            *(int32_t*)((char*)(call_99_1) + 0x4) = ((int32_t)(*(int32_t*)(x19)));
                            *(int32_t*)((char*)(call_99_1) + 0x8) = 0;
                            *(int64_t*)((char*)(call_99_1) + 0x10) = local_48;
                            *(int64_t*)((char*)(call_99_1) + 0x18) = *(int64_t*)(local_30);
                            *(int64_t*)((char*)(*(int64_t*)(local_30)) + 0x10) = call_99_1;
                            *(int64_t*)((char*)(*(int64_t*)((char*)(call_99_1) + 0x10)) + 0x18) = call_99_1;
                            *(int64_t*)((char*)(call_99_1) + 0x20) = local_48;
                            x0 = (int64_t)(call_99_1);
                            x8 = (int64_t)(*(int64_t*)(x24));
                            x19 = (int64_t)(*(int32_t*)(x19));
                            x20 = (int64_t)(*(int32_t*)(x27));
                            if (x8 != *(int64_t*)(x25)) {
                                *(int64_t*)(x8) = x0;
                                *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
                            } else {
                                sub_1530ae4(x22, &local_70);
                            }
                            x23 = (int64_t)((x23 + 1));
                        } while (x23 < local_28);
                    }
                    loc_152fa38:
                    auto call_103_1 = sub_1530230(x22);
                    x0 = (int64_t)(call_103_1);
                    x11 = 0xaaaaaaaaaaaaaaab;
                }
                x26 = (int64_t)((x26 + 1));
            } while (x26 < *(int32_t*)((char*)(x20) + 0x18));
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x20 - 0x20)));
                    x20 = (int64_t)((x20 - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_58);
                goto loc_152fa9c;
            }
            x0 = (int64_t)(x19);
            loc_152fa9c:
            auto call_113_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_113_1);
        }
        return x0;
        loc_152ef28: // loop header
        x8 = (int64_t)(*(int64_t*)(x20));
        goto loc_152ef2c;
        loc_152ef6c: // loop header
        x8 = (int64_t)(*(int64_t*)(x23));
        x14 = (int64_t)((x14 + 1));
        x24 = (int64_t)((x24 + 24));
        goto loc_152ef78;
        loc_152f018:
        x2 = (int64_t)((x8 - *(int64_t*)(x19)));
        int64_t prev_x8_14 = x8;
        x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(x19))) >> 2) * x27) + 1));
        x22 = (int64_t)(*(int64_t*)(x19));
        x23 = (int64_t)((((int64_t)((prev_x8_14 - *(int64_t*)(x19))) >> 2) * x27));
        if ((uint64_t)(((((int64_t)(x2) >> 2) * x27) + 1)) <= (uint64_t)(0x1555555555555555)) {
            local_48 = (int64_t)(x14);
            x9 = (int64_t)((((int64_t)((x9 - x22)) >> 2) * x27));
            x10 = 0x1555555555555555;
            if ((uint64_t)(x9) < (uint64_t)(0xaaaaaaaaaaaaaaa)) {
                x10 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x10 == 0) goto loc_152f23c;
            }
            local_28 = (int64_t)(x2);
            auto call_17_1 = operator_new@plt(((x10 + (x10 << 1)) << 2));
            x0 = (int64_t)(call_17_1);
            x2 = (int64_t)(local_28);
            x12 = (int64_t)(((int32_t)x12));
            x16 = (int64_t)(((int32_t)x16));
            x20 = (int64_t)(x10);
            loc_152f0c4: // loop header
            auto v18_1 = (((int64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xd555555555555555) >> 64))) >> 1) + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x8) = ((int32_t)x25);
            *(int32_t*)((x0 + (x23 * 12))) = ((int32_t)x16);
            *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x4) = ((int32_t)x12);
            x24 = (int64_t)(((x0 + (x23 * 12)) + (v18_1 * 12)));
            x25 = (int64_t)(((x0 + (x23 * 12)) + 12));
            x27 = (int64_t)((x0 + (x20 * 12)));
            if (x2 >= 1) {
                memcpy@plt(x24, x22);
            }
            *(int64_t*)(x19) = x24;
            *(int64_t*)(x21) = x25;
            *(int64_t*)(x26) = x27;
            goto loc_152f20c;
        }
        throw_length_error_0x5ac8b8(x19);
        loc_152f23c:
        x0 = 0;
        x20 = 0;
        goto loc_152f0c4;
        loc_152f248:
        x0 = 0;
        x23 = 0;
        goto loc_152f1b8;
        loc_152f290: // loop header
        x0 = 0;
        x23 = 0;
        loc_152f3d0:
        *(int32_t*)((x0 + (x25 * 12))) = ((int32_t)x14);
        *(int32_t*)((char*)((x0 + (x25 * 12))) + 0x4) = ((int32_t)x27);
        auto v46_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x24) * (__int128)0xd555555555555555) >> 64))) >> 1);
        auto v46_2 = (v46_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x24) * (__int128)0xd555555555555555) >> 64))) >> 63));
        *(int32_t*)((char*)((x0 + (x25 * 12))) + 0x8) = ((int32_t)x15);
        x20 = (int64_t)((x0 + (x23 * 12)));
        int64_t prev_x25_46 = x25;
        x25 = (int64_t)(((x0 + (x25 * 12)) + (v46_2 * 12)));
        x27 = (int64_t)(((x0 + (prev_x25_46 * 12)) + 12));
        if (x24 >= 1) {
            auto call_47_1 = memcpy@plt(x25, x23, x24);
            x0 = (int64_t)(call_47_1);
        }
        *(int64_t*)(x28) = x25;
        *(int64_t*)(x21) = x27;
        *(int64_t*)(x26) = x20;
        if (x23 != 0) {
            auto call_49_1 = operator_delete@plt(x23);
            x0 = (int64_t)(call_49_1);
        }
        x11 = 0xaaaaaaaaaaaaaaab;
        goto loc_152f44c;
        loc_152f33c:
        int64_t prev_x8_42 = x8;
        x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(x12))) >> 2) * x11) + 1));
        x16 = (int64_t)(*(int64_t*)(x12));
        x24 = (int64_t)((prev_x8_42 - *(int64_t*)(x12)));
        x25 = (int64_t)((((int64_t)((prev_x8_42 - *(int64_t*)(x12))) >> 2) * x11));
        if ((uint64_t)(x8) <= (uint64_t)(0x1555555555555555)) {
            local_38 = (int64_t)(x16);
            x9 = (int64_t)((((int64_t)((x9 - x16)) >> 2) * x11));
            x10 = 0x1555555555555555;
            if ((uint64_t)(x9) < (uint64_t)(0xaaaaaaaaaaaaaaa)) {
                x10 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x10 == 0) goto loc_152f290;
            }
            auto call_45_1 = operator_new@plt(((x10 + (x10 << 1)) << 2));
            x0 = (int64_t)(call_45_1);
            x14 = (int64_t)(((int32_t)x14));
            x15 = (int64_t)(((int32_t)x15));
            x23 = (int64_t)(x10);
            x28 = (int64_t)(x19);
            goto loc_152f3d0;
        }
        throw_length_error_0x5ac8b8(local_40);
        loc_152f688:
        auto call_73_1 = operator_new@plt(40);
        *(int32_t*)((char*)(call_73_1) + 0x8) = 1;
        local_70 = (int64_t)(call_73_1);
        *(int32_t*)(call_73_1) = ((int32_t)x27);
        *(int32_t*)((char*)(call_73_1) + 0x4) = ((int32_t)(*(int32_t*)((char*)((x26 + (x23 * 12))) + 0x8)));
        *(int64_t*)((char*)(call_73_1) + 0x10) = local_50;
        *(int64_t*)((char*)(call_73_1) + 0x18) = *(int64_t*)(local_38);
        *(int64_t*)((char*)(*(int64_t*)(local_38)) + 0x10) = call_73_1;
        *(int64_t*)((char*)(*(int64_t*)((char*)(call_73_1) + 0x10)) + 0x18) = call_73_1;
        *(int64_t*)((char*)(call_73_1) + 0x20) = local_50;
        x0 = (int64_t)(call_73_1);
        x8 = (int64_t)(*(int64_t*)(x24));
        if (x8 == *(int64_t*)(x25)) {
            sub_1530ae4(x22, &local_70);
        } else {
            loc_152f73c:
            *(int64_t*)(x8) = x0;
            *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
        }
        goto loc_152f75c;
        loc_152f6f0:
        auto call_75_1 = operator_new@plt(40);
        *(int32_t*)((char*)(call_75_1) + 0x8) = 2;
        local_70 = (int64_t)(call_75_1);
        *(int32_t*)(call_75_1) = ((int32_t)x28);
        *(int32_t*)((char*)(call_75_1) + 0x4) = ((int32_t)x20);
        *(int64_t*)((char*)(call_75_1) + 0x10) = local_50;
        *(int64_t*)((char*)(call_75_1) + 0x18) = *(int64_t*)(local_38);
        *(int64_t*)((char*)(*(int64_t*)(local_38)) + 0x10) = call_75_1;
        *(int64_t*)((char*)(*(int64_t*)((char*)(call_75_1) + 0x10)) + 0x18) = call_75_1;
        *(int64_t*)((char*)(call_75_1) + 0x20) = local_50;
        x0 = (int64_t)(call_75_1);
        x8 = (int64_t)(*(int64_t*)(x24));
        if (x8 == *(int64_t*)(x25)) goto loc_152f750;
        goto loc_152f73c;
        loc_152f750:
        sub_1530ae4(x22, &local_70);
        goto loc_152f75c;
        loc_152f8e4:
        auto call_94_1 = operator_new@plt(40);
        *(int32_t*)((char*)(call_94_1) + 0x8) = 1;
        local_70 = (int64_t)(call_94_1);
        *(int32_t*)(call_94_1) = ((int32_t)x20);
        *(int32_t*)((char*)(call_94_1) + 0x4) = ((int32_t)(*(int32_t*)(x19)));
        *(int64_t*)((char*)(call_94_1) + 0x10) = local_48;
        *(int64_t*)((char*)(call_94_1) + 0x18) = *(int64_t*)(local_30);
        *(int64_t*)((char*)(*(int64_t*)(local_30)) + 0x10) = call_94_1;
        *(int64_t*)((char*)(*(int64_t*)((char*)(call_94_1) + 0x10)) + 0x18) = call_94_1;
        *(int64_t*)((char*)(call_94_1) + 0x20) = local_48;
        x0 = (int64_t)(call_94_1);
        x8 = (int64_t)(*(int64_t*)(x24));
        if (x8 == *(int64_t*)(x25)) {
            sub_1530ae4(x22, &local_70);
        } else {
            loc_152f990:
            *(int64_t*)(x8) = x0;
            *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
        }
        goto loc_152f9b0;
        loc_152f944:
        auto call_96_1 = operator_new@plt(40);
        *(int32_t*)((char*)(call_96_1) + 0x8) = 2;
        local_70 = (int64_t)(call_96_1);
        *(int32_t*)(call_96_1) = ((int32_t)x20);
        *(int32_t*)((char*)(call_96_1) + 0x4) = ((int32_t)x21);
        *(int64_t*)((char*)(call_96_1) + 0x10) = local_48;
        *(int64_t*)((char*)(call_96_1) + 0x18) = *(int64_t*)(local_30);
        *(int64_t*)((char*)(*(int64_t*)(local_30)) + 0x10) = call_96_1;
        *(int64_t*)((char*)(*(int64_t*)((char*)(call_96_1) + 0x10)) + 0x18) = call_96_1;
        *(int64_t*)((char*)(call_96_1) + 0x20) = local_48;
        x0 = (int64_t)(call_96_1);
        x8 = (int64_t)(*(int64_t*)(x24));
        if (x8 == *(int64_t*)(x25)) goto loc_152f9a4;
        goto loc_152f990;
        loc_152f9a4:
        sub_1530ae4(x22, &local_70);
        goto loc_152f9b0;
        loc_152fae0:
        throw_length_error_0x5ac8b8(x19);
        // 0x152eea0..0x152fb6c: 819 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 37 stack-frame save/restore/adjust; 138 basic blocks (8 unwind)
    }

    // helper @ 0x152fb6c (1504 bytes, 376 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_152fb6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
        x0 = (int64_t)(arg0);
        x11 = (int64_t)(__tp_idr_el0());
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(v0_1)) >= 1) {
            local_8 = (int64_t)(x11);
            x22 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3))) * 0xaaaaaaab));
            x24 = 104;
            x26 = 0;
            x28 = 4;
            do {
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                x21 = (int64_t)((((x23 + (x26 * x24)) + 0x28) - 16));
                x25 = (int64_t)(*(int64_t*)(((x23 + (x26 * x24)) + 0x28)));
                x27 = (int64_t)(((x23 + (x26 * x24)) + 0x28));
                if (x25 != x21) {
                    do {
                        local_58 = 0;
                        local_60 = 0;
                        local_50 = 0;
                        x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x8));
                        if (((int32_t)(x8)) != 2) {
                            if (((int32_t)x8) != 1) goto loc_152fc84;
                            local_60 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x10)) + 0x10));
                            goto loc_152fc4c;
                        }
                        local_50 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x18)) + 0x18));
                        local_58 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                        if (*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x18)) + 0x18) != 0) {
                            loc_152fc4c:
                            sub_1530c28(arg2, &local_50, ((int32_t)x22), ((int32_t)x22), 0);
                            *(int64_t*)((char*)(*(int64_t*)((char*)(local_58) + 0x10)) + 0x18) = *(int64_t*)((char*)(local_58) + 0x18);
                            *(int64_t*)((char*)(*(int64_t*)((char*)(local_58) + 0x18)) + 0x10) = *(int64_t*)((char*)(local_58) + 0x10);
                            *(int64_t*)((char*)(local_58) + 0x10) = local_58;
                            *(int64_t*)((char*)(local_58) + 0x18) = local_58;
                            *(int32_t*)((char*)(local_58) + 0x8) = ((int32_t)x28);
                            *(int32_t*)((char*)(x25) + 0x8) = 0;
                        }
                        loc_152fc84:
                        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    } while (x25 != x21);
                    x25 = (int64_t)(*(int64_t*)(x27));
                }
                loc_152fca0:
                if (x21 != x25) {
                    x8 = (int64_t)(local_28);
                    if (x8 != local_30) {
                        *(int64_t*)(x8) = x25;
                        local_28 = (int64_t)((local_28 + 8));
                        goto loc_152fc98;
                    }
                    sub_1530ae4(&local_20, &local_50);
                    goto loc_152fc98;
                }
                bool cond_15 = (*(int64_t*)(((x23 + (x26 * 104)) + 0x50)) == (x27 + 24));
                int64_t prev_x23_15 = x23;
                x23 = (int64_t)((x27 + 24));
                x24 = (int64_t)(((prev_x23_15 + (x26 * 104)) + 0x50));
                x25 = (int64_t)(*(int64_t*)(((prev_x23_15 + (x26 * 104)) + 0x50)));
                if (!cond_15) {
                    do {
                        local_58 = 0;
                        local_60 = 0;
                        local_50 = 0;
                        x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x8));
                        if (((int32_t)(x8)) != 2) {
                            if (((int32_t)x8) != 1) goto loc_152fd70;
                            local_60 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x10)) + 0x10));
                            goto loc_152fd38;
                        }
                        local_50 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x18)) + 0x18));
                        local_58 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                        if (*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x18)) + 0x18) != 0) {
                            loc_152fd38:
                            sub_1530c28(arg2, &local_50, ((int32_t)x22), ((int32_t)x22), 0);
                            *(int64_t*)((char*)(*(int64_t*)((char*)(local_58) + 0x10)) + 0x18) = *(int64_t*)((char*)(local_58) + 0x18);
                            *(int64_t*)((char*)(*(int64_t*)((char*)(local_58) + 0x18)) + 0x10) = *(int64_t*)((char*)(local_58) + 0x10);
                            *(int64_t*)((char*)(local_58) + 0x10) = local_58;
                            *(int64_t*)((char*)(local_58) + 0x18) = local_58;
                            *(int32_t*)((char*)(local_58) + 0x8) = ((int32_t)x28);
                            *(int32_t*)((char*)(x25) + 0x8) = 0;
                        }
                        loc_152fd70:
                        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    } while (x25 != x23);
                    x25 = (int64_t)(*(int64_t*)(x24));
                }
                x24 = 104;
                if (x23 != x25) {
                    do {
                        x8 = (int64_t)(local_28);
                        if (x8 != local_30) {
                            *(int64_t*)(x8) = x25;
                            local_28 = (int64_t)((local_28 + 8));
                        } else {
                            sub_1530ae4(&local_20, &local_50);
                        }
                        x25 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x10));
                    } while (x23 != x25);
                }
                x0 = (int64_t)(local_20);
                x1 = (int64_t)(((int64_t)((local_28 - local_20)) >> 3));
                if ((uint64_t)(((int64_t)((local_28 - x0)) >> 3)) >= (uint64_t)(3)) {
                    qsort@plt(x0, x1, 8, g_data_0x1530e00);
                    local_50 = 0;
                    local_58 = 0;
                    local_60 = 0;
                    sub_1530ae4(&local_50, x23);
                    x1 = (int64_t)((local_20 + 8));
                    x8 = (int64_t)(local_58);
                    if (x8 != local_60) {
                        *(int64_t*)(x8) = *(int64_t*)(x1);
                        local_58 = (int64_t)((local_58 + 8));
                    } else {
                        sub_1530ae4(&local_50);
                    }
                    bool cond_32 = (((int32_t)(((uint64_t)((x24 - x23)) >> 3))) < 3);
                    x8 = (int64_t)((x24 - x23));
                    x24 = 104;
                    if (!cond_32) {
                        x23 = (int64_t)((((int64_t)((uint64_t)(x8) << 29)) >> 32));
                        x27 = 2;
                        do {
                            local_18 = (int64_t)(*(int64_t*)((char*)(local_20) + (x27 << 3)));
                            local_10 = (int64_t)(*(int64_t*)((char*)(local_58) - 0x8));
                            x8 = (int64_t)(local_58);
                            x9 = (int64_t)(*(int64_t*)((char*)(local_20) + (x27 << 3)));
                            x10 = (int64_t)(local_50);
                            x11 = (int64_t)(*(int64_t*)(local_50));
                            x12 = (int64_t)(*(int64_t*)((char*)(local_58) - 0x8));
                            x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_20) + (x27 << 3))) + 0x10));
                            if (*(int64_t*)((char*)(x9) + 0x10) != *(int64_t*)(x10)) {
                                x11 = (int64_t)((*(int64_t*)((char*)(x9) + 0x18) == x11));
                                if (x13 == x12) goto loc_152ff4c;
                                loc_152fe98: // loop header
                                x12 = (int64_t)((*(int64_t*)((char*)(x9) + 0x18) == x12));
                                if x12 goto loc_152ff50;
                                if ((((int32_t)((((int32_t)x11) ^ 1))) & 1) != 0) goto loc_152ff50;
                                x8 = (int64_t)((x8 - x10));
                                if (((int32_t)(((uint64_t)(x8) >> 3))) >= 2) {
                                    x24 = 0;
                                    x25 = (int64_t)((((int64_t)((uint64_t)(x8) << 29)) >> 32));
                                    loc_152fed8:
                                    local_38 = (int64_t)(*(int64_t*)((x10 + (x24 << 3))));
                                    local_40 = (int64_t)(*(int64_t*)((char*)((x10 + (x24 << 3))) + 0x8));
                                    local_48 = (int64_t)(x9);
                                    sub_1530c28(arg2, &local_38, ((int32_t)x22), ((int32_t)x22), 1);
                                    if ((x24 + 2) < x25) goto loc_152fecc;
                                    x10 = (int64_t)(local_50);
                                    x24 = 104;
                                }
                                local_58 = (int64_t)(x10);
                                if (local_60 == x10) goto loc_1530018;
                                *(int64_t*)(x10) = local_10;
                                local_58 = (int64_t)((local_58 + 8));
                                x8 = (int64_t)((local_58 + 8));
                                goto loc_1530028;
                            }
                            x11 = 1;
                            if (x13 != x12) goto loc_152fe98;
                            loc_152ff4c:
                            x12 = 1;
                            loc_152ff50:
                            if ((((int32_t)((((int32_t)x11) | ((int32_t)((((int32_t)x12) ^ 1)))))) & 1) == 0) {
                                if ((uint64_t)(((int64_t)((x8 - x10)) >> 3)) < (uint64_t)(2)) {
                                } else {
                                    loc_152ff74:
                                    local_38 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                                    local_40 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                                    local_48 = (int64_t)(x9);
                                    auto v51_1 = (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x8) - 0x8)))) - ((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x8) - 0x10)))));
                                    auto v51_2 = (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) - 0x10)) + 0x4))));
                                    auto v51_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) - 0x10)) + 0x4))));
                                    auto v51_4 = (((int32_t)((((int32_t)(*(int32_t*)(x9))) - ((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x8) - 0x10))))))) * ((int32_t)(v51_3)));
                                    bool cond_51 = (*(int64_t*)((char*)(x9) + 0x20) == x21);
                                    x9 = (int64_t)((((int32_t)((-((int32_t)(v51_4))))) + (((int32_t)(v51_2)) * ((int32_t)(v51_1)))));
                                    if (!cond_51) {
                                        if ((((int32_t)x9) & (1ULL << 31)) == 0) goto loc_152ffc8;
                                        goto loc_152fffc;
                                    }
                                    if (((int32_t)x9) <= 0) {
                                        loc_152ffc8:
                                        sub_1530c28(arg2, &local_38, ((int32_t)x22), ((int32_t)x22), 2);
                                        local_58 = (int64_t)((local_58 - 8));
                                        x8 = (int64_t)((local_58 - 8));
                                        if ((uint64_t)(((int64_t)((x8 - local_50)) >> 3)) >= (uint64_t)(2)) goto loc_152ff70;
                                    }
                                }
                                loc_152fffc:
                                if (x8 == local_60) {
                                    sub_1530ae4(&local_50, &local_18);
                                } else {
                                    loc_1530034:
                                    *(int64_t*)(x8) = local_18;
                                    local_58 = (int64_t)((local_58 + 8));
                                }
                            }
                            loc_1530058:
                            x27 = (int64_t)((x27 + 1));
                        } while (x27 < x23);
                    }
                    x0 = (int64_t)(local_50);
                    if (x0 != 0) {
                        local_58 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_20);
                }
                if (x0 != 0) {
                    local_28 = (int64_t)(x0);
                    auto call_67_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_67_1);
                }
                auto v68_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
                x11 = (int64_t)(local_8);
                x23 = (int64_t)(*(int64_t*)(arg1));
                x26 = (int64_t)((x26 + 1));
            } while (x26 < ((int64_t)(int32_t)(((int32_t)(v68_1)))));
        }
        return x0;
        loc_152fc98: // loop header
        x25 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x10));
        goto loc_152fca0;
        loc_152fecc: // loop header
        x9 = (int64_t)(local_18);
        x10 = (int64_t)(local_50);
        x24 = (int64_t)((x24 + 1));
        goto loc_152fed8;
        loc_152ff70: // loop header
        x9 = (int64_t)(local_18);
        goto loc_152ff74;
        loc_1530018:
        sub_1530ae4(&local_50, &local_10);
        x8 = (int64_t)(local_58);
        loc_1530028:
        if (x8 == local_60) goto loc_153004c;
        goto loc_1530034;
        loc_153004c:
        sub_1530ae4(&local_50, &local_18);
        goto loc_1530058;
        // 0x152fb6c..0x153014c: 376 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 23 stack-frame save/restore/adjust; 86 basic blocks (7 unwind)
    }

    // helper @ 0x153014c (228 bytes, 57 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153014c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x1)) {
            return sub_153073c(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 104)));
            if (x21 != x20) {
                x22 = (int64_t)(x20);
                do {
                    x0 = (int64_t)(*(int64_t*)((x22 - 0x68)));
                    x8 = (int64_t)((*(int64_t*)((char*)((x22 - 0x68)) + 0x8) - *(int64_t*)((x22 - 0x68))));
                    x22 = (int64_t)((x22 - 0x68));
                    if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x8) - x0)) >> 3))) >= 1) {
                        x23 = 0;
                        x24 = (int64_t)((((uint64_t)(x8) >> 3) & 0xffffffff));
                        do {
                            x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x23 << 3)));
                            if (x8 != 0) {
                                operator_delete@plt(x8);
                                x0 = (int64_t)(*(int64_t*)(x22));
                            }
                            x23 = (int64_t)((x23 + 1));
                        } while (x24 != x23);
                    }
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x60) = x0;
                        auto call_11_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_11_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x153014c..0x1530230: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1530230 (796 bytes, 199 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1530230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(__tp_idr_el0());
        x9 = (int64_t)((arg0 + 24));
        x10 = (int64_t)((arg0 + 64));
        x11 = (int64_t)(&local_8);
        x12 = 5;
        x13 = 4;
        s0 = (float)(0.000001f);
        do {
            local_8 = (int64_t)(x9);
            x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if (x15 != x9) {
                x14 = 0;
                do {
                    bool cond_5 = (((int32_t)(*(int32_t*)((char*)(x15) + 0x8))) != 0);
                    int64_t prev_x15_5 = x15;
                    x15 = (int64_t)(*(int64_t*)((char*)(x15) + 0x10));
                    x16 = (int64_t)(prev_x15_5);
                    if (!cond_5) {
                        x17 = (int64_t)(*(int64_t*)((char*)(x16) + 0x18));
                        if (((int32_t)(*(int32_t*)((char*)(x17) + 0x8))) != 3) {
                            if (((int32_t)(*(int32_t*)((char*)(x15) + 0x8))) != 3) {
                                x1 = (int64_t)((((int32_t)(*(int32_t*)(x15))) - ((int32_t)(*(int32_t*)(x16)))));
                                x18 = (int64_t)((((int32_t)(*(int32_t*)(x16))) - ((int32_t)(*(int32_t*)(x17)))));
                                if (((int32_t)(x1)) == 0) goto loc_1530280;
                                if (((int32_t)x18) != 0) {
                                    float fv10_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x15) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(x16) + 0x4)))))))));
                                    float fv10_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x16) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(x17) + 0x4)))))))));
                                    float fv10_3 = fabsf(((fv10_1 / ((float)((int32_t)x1))) - (fv10_2 / ((float)((int32_t)x18)))));
                                    nzcv = arm64_fcmp_nzcv(fv10_3, s0); // 0x1530304
                                    if (fv10_3 < s0) {
                                        loc_153030c:
                                        *(int64_t*)((char*)(x15) + 0x18) = x17;
                                        *(int64_t*)((char*)(*(int64_t*)((char*)(x16) + 0x18)) + 0x10) = x15;
                                        *(int64_t*)((char*)(x16) + 0x10) = x16;
                                        *(int64_t*)((char*)(x16) + 0x18) = x16;
                                        *(int32_t*)((char*)(x16) + 0x8) = ((int32_t)x13);
                                        x14 = (int64_t)((((int32_t)x14) + 1));
                                    }
                                }
                            }
                        }
                    }
                    loc_1530324:
                } while (x15 != x9);
                goto loc_1530334;
            }
            x14 = 0;
            loc_1530334:
            x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            loc_1530354: // loop header
            if (x15 != x10) {
                bool cond_18 = (((int32_t)(*(int32_t*)((char*)(x15) + 0x8))) != 0);
                int64_t prev_x15_18 = x15;
                x15 = (int64_t)(*(int64_t*)((char*)(x15) + 0x10));
                x16 = (int64_t)(prev_x15_18);
                if (cond_18) goto loc_1530354;
                x17 = (int64_t)(*(int64_t*)((char*)(x16) + 0x18));
                if (((int32_t)(*(int32_t*)((char*)(x17) + 0x8))) == 3) goto loc_1530354;
                if (((int32_t)(*(int32_t*)((char*)(x15) + 0x8))) == 3) goto loc_1530354;
                x1 = (int64_t)((((int32_t)(*(int32_t*)(x15))) - ((int32_t)(*(int32_t*)(x16)))));
                x18 = (int64_t)((((int32_t)(*(int32_t*)(x16))) - ((int32_t)(*(int32_t*)(x17)))));
                if (((int32_t)(x1)) != 0) {
                    if (((int32_t)x18) == 0) goto loc_1530354;
                    float fv23_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x15) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(x16) + 0x4)))))))));
                    float fv23_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x16) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(x17) + 0x4)))))))));
                    float fv23_3 = fabsf(((fv23_1 / ((float)((int32_t)x1))) - (fv23_2 / ((float)((int32_t)x18)))));
                    nzcv = arm64_fcmp_nzcv(fv23_3, s0); // 0x15303d8
                    if (fv23_3 >= s0) goto loc_1530354;
                    goto loc_153033c;
                }
                if (((int32_t)x18) != 0) goto loc_1530354;
                goto loc_153033c;
            }
            x15 = 0;
            x16 = (int64_t)(x9);
            loc_15303fc:
            x17 = (int64_t)(*(int64_t*)((char*)(x16) + 0x10));
            x18 = (int64_t)(*(int64_t*)((char*)(x16) + 0x10));
            if (x17 != x16) {
                loc_153040c: // loop header
                bool cond_30 = (((int32_t)(*(int32_t*)((char*)(x18) + 0x8))) != 0);
                x1 = (int64_t)(x18);
                x18 = (int64_t)(*(int64_t*)((char*)(x18) + 0x10));
                if (!cond_30) {
                    if (((int32_t)(*(int32_t*)((char*)(x18) + 0x8))) == 0) {
                        x2 = (int64_t)(*(int64_t*)((char*)(x18) + 0x10));
                        if (((int32_t)(*(int32_t*)((char*)(x2) + 0x8))) == 0) {
                            int64_t prev_x1_33 = x1;
                            x1 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(x18) + 0x4)))));
                            x2 = (int64_t)((((int32_t)(*(int32_t*)(x2))) - ((int32_t)(*(int32_t*)(x18)))));
                            x3 = (int64_t)((((int32_t)(*(int32_t*)(x18))) - ((int32_t)(*(int32_t*)(prev_x1_33)))));
                            x4 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x18) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(prev_x1_33) + 0x4)))));
                            if (x15 != 0) {
                                if ((((int32_t)x3) & (1ULL << 31)) != 0) goto loc_15304b8;
                                loc_1530454: // loop header
                                if (((int32_t)x2) < 1) goto loc_15304ac;
                                if (((int32_t)x4) > 4) goto loc_15304ac;
                                if (((int32_t)x3) != 0) goto loc_15304ac;
                                if (((int32_t)x1) == ((int32_t)x2)) goto loc_15304cc;
                                goto loc_15304ac;
                            }
                            if (((int32_t)x3) >= 1) {
                                if (((int32_t)x4) == ((int32_t)x3)) {
                                    if (((int32_t)x2) == 0) {
                                        if (((int32_t)x1) <= 4) goto loc_15304cc;
                                    }
                                }
                            }
                            if ((((int32_t)x2) & (1ULL << 31)) != 0) {
                                if (((int32_t)x4) <= 4) {
                                    if (((int32_t)x3) == 0) {
                                        if (((int32_t)x1) == ((int32_t)((-((int32_t)x2))))) goto loc_15304cc;
                                    }
                                }
                            }
                        }
                    }
                }
                loc_15304ac:
                if (x18 != x16) goto loc_153040c;
                loc_15304d8:
                if (x17 != x16) {
                    do {
                        x18 = (int64_t)(*(int64_t*)((char*)(x17) + 0x10));
                        if (((int32_t)(*(int32_t*)((char*)(x17) + 0x8))) == 5) {
                            *(int64_t*)((char*)(x18) + 0x18) = *(int64_t*)((char*)(x17) + 0x18);
                            *(int64_t*)((char*)(*(int64_t*)((char*)(x17) + 0x18)) + 0x10) = x18;
                            *(int64_t*)((char*)(x17) + 0x10) = x17;
                            *(int64_t*)((char*)(x17) + 0x18) = x17;
                            *(int32_t*)((char*)(x17) + 0x8) = ((int32_t)x13);
                            x14 = (int64_t)((((int32_t)x14) + 1));
                        }
                        x17 = (int64_t)(x18);
                    } while (x17 != x16);
                }
            }
            x15 = (int64_t)((x15 + 1));
            if (x15 != 2) goto loc_15303f8;
        } while (((int32_t)x14) != 0);
        return x0;
        loc_1530280: // loop header
        if (((int32_t)x18) == 0) {
            goto loc_153030c;
        }
        goto loc_1530324;
        loc_153033c: // loop header
        *(int64_t*)((char*)(x15) + 0x18) = x17;
        *(int64_t*)((char*)(*(int64_t*)((char*)(x16) + 0x18)) + 0x10) = x15;
        *(int64_t*)((char*)(x16) + 0x10) = x16;
        *(int64_t*)((char*)(x16) + 0x18) = x16;
        *(int32_t*)((char*)(x16) + 0x8) = ((int32_t)x13);
        x14 = (int64_t)((((int32_t)x14) + 1));
        goto loc_1530354;
        loc_15303f8: // loop header
        x16 = (int64_t)(*(int64_t*)((char*)(x11) + (x15 << 3)));
        goto loc_15303fc;
        loc_15304b8:
        if (((int32_t)x4) != (-((int32_t)x3))) goto loc_1530454;
        if (((int32_t)x2) != 0) goto loc_1530454;
        if (((int32_t)x1) > 4) goto loc_1530454;
        loc_15304cc:
        *(int32_t*)((char*)(x18) + 0x8) = ((int32_t)x12);
        if (x18 != x16) goto loc_153040c;
        goto loc_15304d8;
        // 0x1530230..0x153054c: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 63 basic blocks (0 unwind)
    }

    // helper @ 0x153054c (496 bytes, 124 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153054c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((x24 - *(int64_t*)(arg0))) >> 5));
            x27 = (int64_t)((((int64_t)((x24 - *(int64_t*)(arg0))) >> 5) + arg1));
            if (((uint64_t)((((int64_t)((x24 - x20)) >> 5) + arg1)) >> 59) != 0) goto loc_1530720;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_1530628;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x27)) ? x27 : ((int64_t)(x8) >> 4)));
            if (x25 == 0) goto loc_1530718;
            if (((uint64_t)(x25) >> 59) == 0) goto loc_153062c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)(x24) = d0;
            *(__int128*)((char*)(x24) + 0x10) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x21 = (int64_t)((x21 - 1));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
        } while (x21 != 0);
        loc_15306fc:
        return x0;
        loc_1530628:
        x25 = 0x7ffffffffffffff;
        loc_153062c:
        auto call_10_1 = operator_new@plt((x25 << 5));
        x22 = (int64_t)(call_10_1);
        loc_1530638: // loop header
        auto call_11_1 = memset@plt((x22 + (x26 << 5)), 0, (arg1 << 5));
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x22 + (x27 << 5)));
        x9 = (int64_t)((x24 - x20));
        x23 = (int64_t)((x22 + (x26 << 5)));
        x25 = (int64_t)((x22 + (x25 << 5)));
        if (x9 != 0) {
            x9 = (int64_t)(((x26 - 1) - ((uint64_t)((x9 - 32)) >> 5)));
            x10 = (int64_t)((x22 + ((x26 - 1) << 5)));
            do {
                *(int64_t*)((char*)(x10) + 0x8) = 0;
                *(int64_t*)((char*)(x10) + 0x10) = 0;
                *(int64_t*)(x10) = 0;
                *(__int128*)(x10) = *(__int128*)((x24 - 0x20));
                *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)((x24 - 0x20)) + 0x10);
                *(int64_t*)((char*)((x24 - 0x20)) + 0x8) = 0;
                *(int64_t*)((char*)((x24 - 0x20)) + 0x10) = 0;
                *(int64_t*)((x24 - 0x20)) = 0;
                *(int64_t*)((char*)(x10) + 0x18) = *(int64_t*)((char*)((x24 - 0x20)) + 0x18);
                x10 = (int64_t)((x10 - 32));
                x24 = (int64_t)((x24 - 0x20));
            } while (x20 != x24);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x22 + (x9 << 5)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x24 != x20) {
            x19 = (int64_t)(x24);
            do {
                x0 = (int64_t)(*(int64_t*)((x19 - 0x20)));
                x19 = (int64_t)((x19 - 0x20));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x24) - 0x18) = x0;
                    auto call_18_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_18_1);
                }
                x24 = (int64_t)(x19);
            } while (x20 != x24);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_15306fc;
        loc_1530718:
        x22 = 0;
        goto loc_1530638;
        loc_1530720:
        throw_length_error_0x5ac8b8(arg0);
        // 0x153054c..0x153073c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x153073c (616 bytes, 154 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153073c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x11) + arg1));
            x9 = (int64_t)((arg0 + 0x10));
            x12 = (int64_t)(*(int64_t*)(arg0));
            x22 = 0x276276276276276;
            x23 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x22)) goto loc_153091c;
            x10 = (int64_t)((((int64_t)((x10 - x12)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x10) >= (uint64_t)(0x13b13b13b13b13b)) goto loc_1530830;
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
            if (x22 != 0) goto loc_1530834;
            x0 = 0;
            goto loc_1530840;
        }
        do {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_15308f0:
        return x0;
        loc_1530830:
        local_18 = 0;
        local_20 = (int64_t)(x9);
        loc_1530834:
        auto call_8_1 = operator_new@plt((x22 * 104));
        x0 = (int64_t)(call_8_1);
        loc_1530840:
        local_10 = (int64_t)((x0 + (x23 * 104)));
        local_18 = (int64_t)((x0 + (x22 * 104)));
        local_0 = (int64_t)(x0);
        x8 = (int64_t)(((x0 + (x23 * 104)) + 104));
        do {
            *(int64_t*)((char*)(x8) - 0x60) = 0;
            *(int64_t*)((char*)(x8) - 0x58) = 0;
            *(int64_t*)((char*)(x8) - 0x68) = 0;
            local_10 = (int64_t)(x8);
            x8 = (int64_t)((x8 + 104));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        sub_15309a4(arg0, sp);
        loc_153088c: // loop header
        if (x20 != arg0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x68));
            x8 = (int64_t)((*(int64_t*)((char*)(x20) - 0x60) - *(int64_t*)((char*)(x20) - 0x68)));
            x22 = (int64_t)((x20 - 104));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) - 0x60) - x0)) >> 3))) >= 1) {
                x23 = 0;
                x24 = (int64_t)((((uint64_t)(x8) >> 3) & 0xffffffff));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x23 << 3)));
                    if (x8 != 0) {
                        operator_delete@plt(x8);
                        x0 = (int64_t)(*(int64_t*)(x22));
                    }
                    x23 = (int64_t)((x23 + 1));
                } while (x24 != x23);
            }
            if (x0 != 0) goto loc_1530884;
            goto loc_153088c;
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        goto loc_15308f0;
        loc_1530884: // loop header
        *(int64_t*)((char*)(x20) - 0x60) = x0;
        operator_delete@plt(x0);
        goto loc_153088c;
        loc_153091c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x153073c..0x15309a4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x15309a4 (320 bytes, 80 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15309a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(x26);
            do {
                *(int64_t*)((x23 - 0x68)) = 0;
                *(int64_t*)((char*)((x23 - 0x68)) + 0x8) = 0;
                *(int64_t*)((char*)((x23 - 0x68)) + 0x10) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)((x25 - 0x68)) + 0x8) - *(int64_t*)((x25 - 0x68))));
                x21 = (int64_t)((x23 - 0x68));
                x25 = (int64_t)((x25 - 0x68));
                if (x0 != 0) {
                    x27 = (int64_t)(((int64_t)(x0) >> 3));
                    if (((uint64_t)(x27) >> 61) != 0) goto loc_1530abc;
                    auto call_4_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x23) - 0x68) = call_4_1;
                    *(int64_t*)((char*)(x23) - 0x60) = call_4_1;
                    *(int64_t*)((char*)(x23) - 0x58) = (call_4_1 + (x27 << 3));
                    x1 = (int64_t)(*(int64_t*)((char*)(x26) - 0x68));
                    x21 = (int64_t)((*(int64_t*)((char*)(x26) - 0x60) - *(int64_t*)((char*)(x26) - 0x68)));
                    x22 = (int64_t)(call_4_1);
                    if ((*(int64_t*)((char*)(x26) - 0x60) - x1) >= 1) {
                        memcpy@plt(x22, x1, x21);
                        *(int64_t*)((char*)(x23) - 0x60) = (x22 + x21);
                    }
                }
                auto call_6_1 = memcpy@plt((x23 - 80), (x26 - 80), 80);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 104);
                x0 = (int64_t)(call_6_1);
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 104));
                x26 = (int64_t)(x25);
            } while (x24 != x26);
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1530a70;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_1530a70:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        loc_1530abc:
        throw_length_error_0x5ac8b8(x21);
        // 0x15309a4..0x1530ae4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1530ae4 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1530ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1530c04;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1530b90;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1530b90:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1530b9c: // loop header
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
        loc_1530c04:
        x23 = 0;
        goto loc_1530b9c;
        // 0x1530ae4..0x1530c28: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1530c28 (472 bytes, 118 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1530c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        auto v0_1 = (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(arg1) + 0x8)))) - ((int32_t)(*(int32_t*)(*(int64_t*)(arg1)))));
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0x4))));
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0x4))));
        auto v0_4 = (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)))) - ((int32_t)(*(int32_t*)(*(int64_t*)(arg1)))));
        auto v0_5 = ((((int32_t)((((int32_t)(v0_2)) * ((int32_t)(v0_1))))) < ((int32_t)((((int32_t)(v0_4)) * ((int32_t)(v0_3)))))) ? *(int64_t*)((char*)(arg1) + 0x10) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_6 = ((((int32_t)((((int32_t)(v0_2)) * ((int32_t)(v0_1))))) < ((int32_t)((((int32_t)(v0_4)) * ((int32_t)(v0_3)))))) ? *(int64_t*)((char*)(arg1) + 0x8) : *(int64_t*)((char*)(arg1) + 0x10));
        float fv0_7 = (((float)((int32_t)(((int32_t)(*(int32_t*)(*(int64_t*)(arg1))))))) / ((float)((int32_t)(((int32_t)(arg2))))));
        s2 = (float)(simd_scvtf(*(float*)(v0_5))); // 0x1530ca4
        s3 = (float)(simd_scvtf(*(float*)(v0_6))); // 0x1530ca8
        float fv0_8 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0x4)))))) / ((float)((int32_t)(((int32_t)(arg3))))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(v0_5) + 0x4))); // 0x1530cbc
        float prev_s2_0_9 = s2;
        s2 = (float)(simd_scvtf(*(float*)((char*)(v0_6) + 0x4))); // 0x1530cc0
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s8 = (float)(fv0_7);
        s9 = (float)((s3 / ((float)((int32_t)(((int32_t)(arg2)))))));
        s10 = (float)((prev_s2_0_9 / ((float)((int32_t)(((int32_t)(arg2)))))));
        s11 = (float)((s2 / ((float)((int32_t)(((int32_t)(arg3)))))));
        s12 = (float)(fv0_8);
        s13 = (float)((s0 / ((float)((int32_t)(((int32_t)(arg3)))))));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
            *(float*)(x9) = s8;
            *(float*)((char*)(x9) + 0x4) = s12;
            *(float*)((char*)(x9) + 0x8) = s10;
            *(float*)((char*)(x9) + 0xc) = s13;
            *(float*)((char*)(x9) + 0x10) = s9;
            *(float*)((char*)(x9) + 0x14) = s11;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
        } else {
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((prev_x9_2 - *(int64_t*)(arg0)));
            x22 = (int64_t)((((int64_t)((prev_x9_2 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x23 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_1530df8;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * x10));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_1530df0;
            }
            auto call_5_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            loc_1530d54: // loop header
            auto v6_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 2);
            auto v6_2 = (v6_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x22 * 24))) = s8;
            *(float*)((char*)((x0 + (x22 * 24))) + 0x4) = s12;
            *(float*)((char*)((x0 + (x22 * 24))) + 0x8) = s10;
            *(float*)((char*)((x0 + (x22 * 24))) + 0xc) = s13;
            *(float*)((char*)((x0 + (x22 * 24))) + 0x10) = s9;
            *(float*)((char*)((x0 + (x22 * 24))) + 0x14) = s11;
            int64_t prev_x22_6 = x22;
            x22 = (int64_t)(((x0 + (x22 * 24)) + (v6_2 * 24)));
            x23 = (int64_t)((x0 + (x23 * 24)));
            x24 = (int64_t)(((x0 + (prev_x22_6 * 24)) + 24));
            if (x21 >= 1) {
                auto call_7_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_7_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
        }
        return x0;
        loc_1530df0:
        x0 = 0;
        goto loc_1530d54;
        loc_1530df8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1530c28..0x1530e00: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1530e00 (60 bytes, 15 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1530e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x4)))) {
            return -1;
        }
        x0 = 1;
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            x0 = (int64_t)(((((int32_t)(*(int32_t*)(x8))) > ((int32_t)(*(int32_t*)(x9)))) ? ((int32_t)x0) : (-((int32_t)x0))));
        }
        return x0;
        // 0x1530e00..0x1530e3c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1530e3c (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1530e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x22 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_1530ff4;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_1530ec4: // loop header
            *(int64_t*)((char*)((x0 + (x21 * 40))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x21 * 40))) + 0x20) = 0;
            *(__int128*)((x0 + (x21 * 40))) = *(__int128*)(arg1);
            *(__int128*)((char*)((x0 + (x21 * 40))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + (x21 * 40))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            x8 = (int64_t)((x0 + (x21 * 40)));
            x9 = (int64_t)((x0 + (x22 * 40)));
            x10 = (int64_t)(((x0 + (x21 * 40)) + 40));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x21) {
                x11 = 0;
                x13 = (int64_t)((x21 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                    *(__int128*)((char*)((x8 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 40));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_1530f5c;
            }
            x20 = (int64_t)(x21);
            loc_1530f5c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                do {
                    x19 = (int64_t)((x21 - 40));
                    x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x22 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x22) {
                            do {
                                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                                x23 = (int64_t)((x8 - 40));
                                if (x0 != 0) {
                                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                                    operator_delete@plt(x0);
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_1530fb0;
                        }
                        x0 = (int64_t)(x22);
                        loc_1530fb0:
                        *(int64_t*)((char*)(x21) - 0x10) = x22;
                        auto call_17_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_17_1);
                    }
                    x21 = (int64_t)(x19);
                } while (x21 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1530ff4:
        x0 = 0;
        goto loc_1530ec4;
        // 0x1530e3c..0x1531004: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x153c0b8 (92 bytes, 23 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)(*(int32_t*)(x1)))) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0xc))));
        }
        return 0;
        // 0x153c0b8..0x153c114: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x153c114 (92 bytes, 23 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)(*(int32_t*)(x1)))) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) {
                return 1;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) {
                return 1;
            }
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0xc))));
        }
        return 1;
        // 0x153c114..0x153c170: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x155ece8 (3436 bytes, 859 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155ece8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s8 = 0.0f, s9 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d0 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_48 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_88 = 0, local_888 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0;
        local_6c = (int64_t)(((int32_t)(arg7)));
        local_60 = (int64_t)(arg6);
        local_74 = (int64_t)(((int32_t)(arg1)));
        local_78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0xc))));
        sub_153bc90(&local_88, 1);
        auto call_0_2 = sub_153c114(arg3, &local_88);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(*(int32_t*)((char*)(arg5) + 0x4));
        x20 = (int64_t)(local_98);
        x21 = (int64_t)(*(int32_t*)(arg5));
        x22 = (int64_t)(*(int32_t*)((char*)(arg5) + 0xc));
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(*(int32_t*)((char*)(arg5) + 0x8));
        x25 = (int64_t)(((int32_t)(call_0_2)));
        x26 = (int64_t)(arg2);
        x27 = (int64_t)(((int32_t)(arg4)));
        if (x26 != 0) {
            auto vcall_1_1 = arg2->vfunc_18();
            x0 = (int64_t)(vcall_1_1);
            x8 = 8;
            if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x9a))) != 0) goto loc_155edc0;
            auto v2_1 = (((((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x99))) != 0))) | ((int32_t)x20)))) & 1) != 0) ? ((int32_t)x8) : 0);
            x8 = (int64_t)(v2_1);
            goto loc_155edc0;
        }
        x8 = 0;
        loc_155edc0:
        if (((int32_t)(local_74)) >= 3) {
            local_18 = (int64_t)(((char*)(&local_88) + 24));
            local_10 = (int64_t)(((char*)(&local_88) + 16));
            auto v5_1 = (((uint32_t)(((int32_t)((((int32_t)((local_48 != 0))) << 4)))) & ~0x80ULL) | ((((uint32_t)(((int32_t)((((int32_t)x27) == 1)))) & 0x1ULL)) << 7));
            auto v5_2 = (((int32_t)((((uint32_t)(((int32_t)(v5_1))) & ~0x1ULL) | ((uint32_t)(((int32_t)x20)) & 0x1ULL)))) | ((int32_t)(((((local_a0) & 1) != 0) ? 4 : 0))));
            auto v5_3 = (((int32_t)((((int32_t)((((int32_t)(v5_2)) | ((int32_t)((((((int32_t)x25) & 1) != 0) ? 2 : 0)))))) | ((int32_t)x8)))) | 96);
            local_58 = (int64_t)(((int32_t)(v5_3)));
            local_5c = (int64_t)(((int32_t)((((int32_t)((((int32_t)(v5_2)) | ((int32_t)((((((int32_t)x25) & 1) != 0) ? 2 : 0)))))) | ((int32_t)x8)))));
            auto v5_4 = (((int32_t)((((int32_t)((((int32_t)(v5_2)) | ((int32_t)((((((int32_t)x25) & 1) != 0) ? 2 : 0)))))) | ((int32_t)x8)))) | 32);
            auto v5_5 = (((int32_t)((((int32_t)((((int32_t)(v5_2)) | ((int32_t)((((((int32_t)x25) & 1) != 0) ? 2 : 0)))))) | ((int32_t)x8)))) | 64);
            local_3c = (int64_t)(((int32_t)(local_a0)));
            local_54 = (int64_t)(((int32_t)(v5_4)));
            local_70 = (int64_t)(((int32_t)(v5_5)));
            local_28 = (int64_t)(((char*)(&local_88) + 8));
            local_30 = (int64_t)(((char*)(&local_m28) + 8));
            local_20 = (int64_t)(((char*)(&local_888) + 8));
            x0 = 40;
            x1 = (int64_t)(((char*)(&local_m28) + 8));
            x2 = (int64_t)(((char*)(&local_88) + 8));
            x3 = (int64_t)(((char*)(&local_888) + 8));
            x18 = (int64_t)(&local_888);
            int64_t prev_x19_5 = x19;
            x19 = (int64_t)(((char*)(&local_88) + 64));
            x20 = (int64_t)(g_data_0x259fdf0);
            int64_t prev_x21_5 = x21;
            x21 = 20;
            x25 = (int64_t)(&local_88);
            x26 = (int64_t)(((char*)(&local_88) + 32));
            x27 = (int64_t)(local_90);
            x28 = 0;
            s8 = (float)(((float)((int32_t)prev_x21_5)));
            s9 = (float)(((float)((int32_t)prev_x19_5)));
            d10 = (double)(simd_splat_imm(0xff000000ff0000));
            d11 = (double)(3.39519326594e-313);
            s12 = (float)(((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)prev_x21_5) + ((int32_t)x24)))) - 1)))))));
            s13 = (float)(((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)prev_x19_5) + ((int32_t)x22)))) - 1)))))));
            do {
                local_m28 = (int64_t)(x23);
                local_m20 = (int64_t)((x23 + (((((int32_t)x28) & 1) != 0) ? x0 : x21)));
                local_m18 = (int64_t)((x23 + (((((int32_t)x28) & 1) != 0) ? x21 : x0)));
                local_m10 = 0;
                x8 = 0;
                x9 = (int64_t)(&local_88);
                if (x23 != 0) {
                    x10 = (int64_t)(x1);
                    x11 = (int64_t)(x23);
                    x12 = (int64_t)(x23);
                    loc_155ef00:
                    nzcv = arm64_fcmp_nzcv(*(float*)(x11), s8); // 0x155ef14
                    nzcv = arm64_fcmp_nzcv(*(float*)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10))), s8); // 0x155ef1c
                    auto v9_1 = (((uint32_t)(((int32_t)((*(float*)(x11) < s8)))) & ~0x2ULL) | ((((uint32_t)(((int32_t)((*(float*)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10))) < s8)))) & 0x1ULL)) << 1));
                    int64_t prev_x12_9 = x12;
                    x12 = (int64_t)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10)));
                    x13 = (int64_t)(v9_1);
                    s0 = (float)(*(float*)(x11));
                    s1 = (float)(*(float*)(((*(int64_t*)(x10) == 0) ? prev_x12_9 : *(int64_t*)(x10))));
                    if (((int32_t)(x13)) != 2) {
                        if (((int32_t)x13) != 1) {
                            if (((int32_t)x13) == 0) {
                                *(int64_t*)(x9) = x11;
                                x9 = (int64_t)((x9 + 0x8));
                            }
                            x11 = (int64_t)(*(int64_t*)(x10));
                            if (x11 != 0) goto loc_155eef8;
                            goto loc_155f114;
                        }
                        *(float*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) = (s0 + ((s1 - s0) * ((s8 - s0) / (s1 - s0))));
                        double fv15_1 = simd_pack_f32x2((*(float*)((char*)(x12) + 0x4) - *(float*)((char*)(x11) + 0x4)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x11) + 0x8)));
                        float vl15_2_x = ((*(float*)((char*)(x12) + 0x4) - *(float*)((char*)(x11) + 0x4)) * ((s8 - s0) / (s1 - s0)));
                        float vl15_3_y = ((*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x11) + 0x8)) * ((s8 - s0) / (s1 - s0)));
                        double fv15_4 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x4) + vl15_2_x), (*(float*)((char*)(x11) + 0x8) + vl15_3_y));
                        *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x4) = (*(float*)((char*)(x11) + 0x4) + vl15_2_x);
                        *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x8) = (*(float*)((char*)(x11) + 0x8) + vl15_3_y);
                        float fv15_5 = (*(float*)((char*)(x11) + 0xc) + (((s8 - s0) / (s1 - s0)) * (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x11) + 0xc))));
                        *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0xc) = fv15_5;
                        *(int64_t*)(x9) = (x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))));
                        auto v15_6 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 24))) - ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))));
                        auto v15_7 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 16) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))));
                        auto v15_8 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 8) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))));
                        auto v15_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x12) + 0x10))) & 255))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255))));
                        float fv15_10 = ((float)((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))))));
                        float fv15_11 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))))));
                        float fv15_12 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))))));
                        int64_t prev_x8_15 = x8;
                        x8 = (int64_t)((((int32_t)x8) + 1));
                        x9 = (int64_t)((x9 + 0x8));
                        x13 = (int64_t)((x20 + ((uint64_t)(uint32_t)(((int32_t)prev_x8_15)) * (uint64_t)(uint32_t)(((int32_t)x21)))));
                        float prev_s0_15 = s0;
                        s0 = (float)(((((s8 - s0) / (s1 - s0)) * ((float)((uint32_t)(((int32_t)(v15_6)))))) + fv15_10));
                        float prev_s1_15 = s1;
                        s1 = (float)(((((s8 - prev_s0_15) / (s1 - prev_s0_15)) * ((float)((uint32_t)(((int32_t)(v15_7)))))) + fv15_11));
                        s2 = (float)((((s8 - prev_s0_15) / (prev_s1_15 - prev_s0_15)) * ((float)((uint32_t)(((int32_t)(v15_9)))))));
                        s3 = (float)(((((s8 - prev_s0_15) / (prev_s1_15 - prev_s0_15)) * ((float)((uint32_t)(((int32_t)(v15_8)))))) + fv15_12));
                        s4 = (float)(((float)((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255)))))));
                        goto loc_155f0e8;
                    }
                    *(int64_t*)(x9) = x11;
                    *(float*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) = (s1 + ((s0 - s1) * ((s8 - s1) / (s0 - s1))));
                    double fv16_1 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x4) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x11) + 0x8) - *(float*)((char*)(x12) + 0x8)));
                    float vl16_2_x = ((*(float*)((char*)(x11) + 0x4) - *(float*)((char*)(x12) + 0x4)) * ((s8 - s1) / (s0 - s1)));
                    float vl16_3_y = ((*(float*)((char*)(x11) + 0x8) - *(float*)((char*)(x12) + 0x8)) * ((s8 - s1) / (s0 - s1)));
                    double fv16_4 = simd_pack_f32x2((*(float*)((char*)(x12) + 0x4) + vl16_2_x), (*(float*)((char*)(x12) + 0x8) + vl16_3_y));
                    *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x4) = (*(float*)((char*)(x12) + 0x4) + vl16_2_x);
                    *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x8) = (*(float*)((char*)(x12) + 0x8) + vl16_3_y);
                    float fv16_5 = (*(float*)((char*)(x12) + 0xc) + (((s8 - s1) / (s0 - s1)) * (*(float*)((char*)(x11) + 0xc) - *(float*)((char*)(x12) + 0xc))));
                    *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0xc) = fv16_5;
                    *(int64_t*)((char*)(x9) + 0x8) = (x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))));
                    auto v16_6 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))) - ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 24))));
                    auto v16_7 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 16) & 0xff))));
                    auto v16_8 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 8) & 0xff))));
                    auto v16_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x12) + 0x10))) & 255))));
                    float fv16_10 = ((float)((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 24))))));
                    float fv16_11 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 16) & 0xff))))));
                    float fv16_12 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 8) & 0xff))))));
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)((((int32_t)x8) + 1));
                    x9 = (int64_t)((x9 + 16));
                    x13 = (int64_t)((x20 + ((uint64_t)(uint32_t)(((int32_t)prev_x8_16)) * (uint64_t)(uint32_t)(((int32_t)x21)))));
                    float prev_s0_16 = s0;
                    s0 = (float)(((((s8 - s1) / (s0 - s1)) * ((float)((uint32_t)(((int32_t)(v16_6)))))) + fv16_10));
                    float prev_s1_16 = s1;
                    s1 = (float)(((((s8 - s1) / (prev_s0_16 - s1)) * ((float)((uint32_t)(((int32_t)(v16_7)))))) + fv16_11));
                    s2 = (float)((((s8 - prev_s1_16) / (prev_s0_16 - prev_s1_16)) * ((float)((uint32_t)(((int32_t)(v16_9)))))));
                    s3 = (float)(((((s8 - prev_s1_16) / (prev_s0_16 - prev_s1_16)) * ((float)((uint32_t)(((int32_t)(v16_8)))))) + fv16_12));
                    s4 = (float)(((float)((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x12) + 0x10))) & 255)))))));
                    loc_155f0e8:
                    auto v17_1 = (((int32_t)((((int32_t)(((int32_t)((s2 + s4))))) | (((int32_t)(((int32_t)(s0)))) << 24)))) | (((int32_t)(((int32_t)(s1)))) << 16));
                    *(int32_t*)((char*)(x13) + 0x10) = ((int32_t)((((int32_t)(v17_1)) | (((int32_t)(((int32_t)(s3)))) << 8))));
                    x11 = (int64_t)(*(int64_t*)(x10));
                    if (x11 != 0) goto loc_155eef8;
                }
                loc_155f114:
                *(int64_t*)(x9) = 0;
                if ((uint64_t)(((int32_t)(((uint64_t)((x9 - x25)) >> 3)))) >= (uint64_t)(3)) {
                    x12 = (int64_t)(local_88);
                    if (x12 != 0) {
                        x9 = (int64_t)(&local_888);
                        x10 = (int64_t)(x2);
                        x11 = (int64_t)(x12);
                        loc_155f148:
                        nzcv = arm64_fcmp_nzcv(*(float*)(x11), s12); // 0x155f15c
                        nzcv = arm64_fcmp_nzcv(*(float*)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10))), s12); // 0x155f164
                        auto v22_1 = (((uint32_t)(((int32_t)((*(float*)(x11) > s12)))) & ~0x2ULL) | ((((uint32_t)(((int32_t)((*(float*)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10))) > s12)))) & 0x1ULL)) << 1));
                        int64_t prev_x12_22 = x12;
                        x12 = (int64_t)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10)));
                        x13 = (int64_t)(v22_1);
                        s0 = (float)(*(float*)(x11));
                        s1 = (float)(*(float*)(((*(int64_t*)(x10) == 0) ? prev_x12_22 : *(int64_t*)(x10))));
                        if (((int32_t)(x13)) != 2) {
                            if (((int32_t)x13) != 1) {
                                if (((int32_t)x13) == 0) {
                                    *(int64_t*)(x9) = x11;
                                    x9 = (int64_t)((x9 + 0x8));
                                }
                                x11 = (int64_t)(*(int64_t*)(x10));
                                if (x11 != 0) goto loc_155f140;
                                goto loc_155f364;
                            }
                            *(float*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) = (s0 + ((s1 - s0) * ((s12 - s0) / (s1 - s0))));
                            double fv28_1 = simd_pack_f32x2((*(float*)((char*)(x12) + 0x4) - *(float*)((char*)(x11) + 0x4)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x11) + 0x8)));
                            float vl28_2_x = ((*(float*)((char*)(x12) + 0x4) - *(float*)((char*)(x11) + 0x4)) * ((s12 - s0) / (s1 - s0)));
                            float vl28_3_y = ((*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x11) + 0x8)) * ((s12 - s0) / (s1 - s0)));
                            double fv28_4 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x4) + vl28_2_x), (*(float*)((char*)(x11) + 0x8) + vl28_3_y));
                            *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x4) = (*(float*)((char*)(x11) + 0x4) + vl28_2_x);
                            *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x8) = (*(float*)((char*)(x11) + 0x8) + vl28_3_y);
                            float fv28_5 = (*(float*)((char*)(x11) + 0xc) + (((s12 - s0) / (s1 - s0)) * (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x11) + 0xc))));
                            *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0xc) = fv28_5;
                            *(int64_t*)(x9) = (x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))));
                            auto v28_6 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 24))) - ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))));
                            auto v28_7 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 16) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))));
                            auto v28_8 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 8) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))));
                            auto v28_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x12) + 0x10))) & 255))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255))));
                            float fv28_10 = ((float)((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))))));
                            float fv28_11 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))))));
                            float fv28_12 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))))));
                            int64_t prev_x8_28 = x8;
                            x8 = (int64_t)((((int32_t)x8) + 1));
                            x9 = (int64_t)((x9 + 0x8));
                            x13 = (int64_t)((x20 + ((uint64_t)(uint32_t)(((int32_t)prev_x8_28)) * (uint64_t)(uint32_t)(((int32_t)x21)))));
                            float prev_s0_28 = s0;
                            s0 = (float)(((((s12 - s0) / (s1 - s0)) * ((float)((uint32_t)(((int32_t)(v28_6)))))) + fv28_10));
                            float prev_s1_28 = s1;
                            s1 = (float)(((((s12 - prev_s0_28) / (s1 - prev_s0_28)) * ((float)((uint32_t)(((int32_t)(v28_7)))))) + fv28_11));
                            s2 = (float)((((s12 - prev_s0_28) / (prev_s1_28 - prev_s0_28)) * ((float)((uint32_t)(((int32_t)(v28_9)))))));
                            s3 = (float)(((((s12 - prev_s0_28) / (prev_s1_28 - prev_s0_28)) * ((float)((uint32_t)(((int32_t)(v28_8)))))) + fv28_12));
                            s4 = (float)(((float)((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255)))))));
                            goto loc_155f330;
                        }
                        *(int64_t*)(x9) = x11;
                        *(float*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) = (s1 + ((s0 - s1) * ((s12 - s1) / (s0 - s1))));
                        double fv29_1 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x4) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x11) + 0x8) - *(float*)((char*)(x12) + 0x8)));
                        float vl29_2_x = ((*(float*)((char*)(x11) + 0x4) - *(float*)((char*)(x12) + 0x4)) * ((s12 - s1) / (s0 - s1)));
                        float vl29_3_y = ((*(float*)((char*)(x11) + 0x8) - *(float*)((char*)(x12) + 0x8)) * ((s12 - s1) / (s0 - s1)));
                        double fv29_4 = simd_pack_f32x2((*(float*)((char*)(x12) + 0x4) + vl29_2_x), (*(float*)((char*)(x12) + 0x8) + vl29_3_y));
                        *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x4) = (*(float*)((char*)(x12) + 0x4) + vl29_2_x);
                        *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x8) = (*(float*)((char*)(x12) + 0x8) + vl29_3_y);
                        float fv29_5 = (*(float*)((char*)(x12) + 0xc) + (((s12 - s1) / (s0 - s1)) * (*(float*)((char*)(x11) + 0xc) - *(float*)((char*)(x12) + 0xc))));
                        *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0xc) = fv29_5;
                        *(int64_t*)((char*)(x9) + 0x8) = (x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))));
                        auto v29_6 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))) - ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 24))));
                        auto v29_7 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 16) & 0xff))));
                        auto v29_8 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 8) & 0xff))));
                        auto v29_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x12) + 0x10))) & 255))));
                        float fv29_10 = ((float)((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 24))))));
                        float fv29_11 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 16) & 0xff))))));
                        float fv29_12 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x10)))) >> 8) & 0xff))))));
                        int64_t prev_x8_29 = x8;
                        x8 = (int64_t)((((int32_t)x8) + 1));
                        x9 = (int64_t)((x9 + 16));
                        x13 = (int64_t)((x20 + ((uint64_t)(uint32_t)(((int32_t)prev_x8_29)) * (uint64_t)(uint32_t)(((int32_t)x21)))));
                        float prev_s0_29 = s0;
                        s0 = (float)(((((s12 - s1) / (s0 - s1)) * ((float)((uint32_t)(((int32_t)(v29_6)))))) + fv29_10));
                        float prev_s1_29 = s1;
                        s1 = (float)(((((s12 - s1) / (prev_s0_29 - s1)) * ((float)((uint32_t)(((int32_t)(v29_7)))))) + fv29_11));
                        s2 = (float)((((s12 - prev_s1_29) / (prev_s0_29 - prev_s1_29)) * ((float)((uint32_t)(((int32_t)(v29_9)))))));
                        s3 = (float)(((((s12 - prev_s1_29) / (prev_s0_29 - prev_s1_29)) * ((float)((uint32_t)(((int32_t)(v29_8)))))) + fv29_12));
                        s4 = (float)(((float)((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x12) + 0x10))) & 255)))))));
                        loc_155f330:
                        auto v30_1 = (((int32_t)((((int32_t)(((int32_t)((s2 + s4))))) | (((int32_t)(((int32_t)(s0)))) << 24)))) | (((int32_t)(((int32_t)(s1)))) << 16));
                        *(int32_t*)((char*)(x13) + 0x10) = ((int32_t)((((int32_t)(v30_1)) | (((int32_t)(((int32_t)(s3)))) << 8))));
                        x11 = (int64_t)(*(int64_t*)(x10));
                        if (x11 != 0) goto loc_155f140;
                        goto loc_155f364;
                    }
                    x9 = (int64_t)(&local_888);
                    loc_155f364:
                    *(int64_t*)(x9) = 0;
                    if ((uint64_t)(((int32_t)(((uint64_t)((x9 - x18)) >> 3)))) >= (uint64_t)(3)) {
                        x12 = (int64_t)(local_888);
                        if (x12 != 0) {
                            x9 = (int64_t)(&local_88);
                            x10 = (int64_t)(x3);
                            x11 = (int64_t)(x12);
                            loc_155f398:
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x11) + 0x4), s9); // 0x155f3ac
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10))) + 0x4), s9); // 0x155f3b4
                            auto v37_1 = (((uint32_t)(((int32_t)((*(float*)((char*)(x11) + 0x4) < s9)))) & ~0x2ULL) | ((((uint32_t)(((int32_t)((*(float*)((char*)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10))) + 0x4) < s9)))) & 0x1ULL)) << 1));
                            int64_t prev_x12_37 = x12;
                            x12 = (int64_t)(v37_1);
                            x13 = (int64_t)(((*(int64_t*)(x10) == 0) ? prev_x12_37 : *(int64_t*)(x10)));
                            s0 = (float)(*(float*)((char*)(x11) + 0x4));
                            s1 = (float)(*(float*)((char*)(((*(int64_t*)(x10) == 0) ? prev_x12_37 : *(int64_t*)(x10))) + 0x4));
                            if (((int32_t)(x12)) != 2) {
                                if (((int32_t)x12) != 1) {
                                    if (((int32_t)x12) == 0) {
                                        *(int64_t*)(x9) = x11;
                                        x9 = (int64_t)((x9 + 0x8));
                                    }
                                    x11 = (int64_t)(*(int64_t*)(x10));
                                    if (x11 != 0) goto loc_155f390;
                                    goto loc_155f5ac;
                                }
                                *(float*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) = (*(float*)(x11) + (((s9 - s0) / (s1 - s0)) * (*(float*)(x13) - *(float*)(x11))));
                                *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x4) = (s0 + ((s1 - s0) * ((s9 - s0) / (s1 - s0))));
                                double fv43_1 = simd_pack_f32x2((*(float*)((char*)(x13) + 0x8) - *(float*)((char*)(x11) + 0x8)), (*(float*)((char*)(x13) + 0xc) - *(float*)((char*)(x11) + 0xc)));
                                float vl43_2_x = ((*(float*)((char*)(x13) + 0x8) - *(float*)((char*)(x11) + 0x8)) * ((s9 - s0) / (s1 - s0)));
                                float vl43_3_y = ((*(float*)((char*)(x13) + 0xc) - *(float*)((char*)(x11) + 0xc)) * ((s9 - s0) / (s1 - s0)));
                                double fv43_4 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x8) + vl43_2_x), (*(float*)((char*)(x11) + 0xc) + vl43_3_y));
                                *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x8) = (*(float*)((char*)(x11) + 0x8) + vl43_2_x);
                                *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0xc) = (*(float*)((char*)(x11) + 0xc) + vl43_3_y);
                                *(int64_t*)(x9) = (x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))));
                                auto v43_5 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 24))) - ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))));
                                auto v43_6 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 16) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))));
                                auto v43_7 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 8) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))));
                                auto v43_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) & 255))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255))));
                                float fv43_9 = ((float)((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))))));
                                float fv43_10 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))))));
                                float fv43_11 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))))));
                                int64_t prev_x8_43 = x8;
                                x8 = (int64_t)((((int32_t)x8) + 1));
                                x9 = (int64_t)((x9 + 0x8));
                                x12 = (int64_t)((x20 + ((uint64_t)(uint32_t)(((int32_t)prev_x8_43)) * (uint64_t)(uint32_t)(((int32_t)x21)))));
                                float prev_s0_43 = s0;
                                s0 = (float)(((((s9 - s0) / (s1 - s0)) * ((float)((uint32_t)(((int32_t)(v43_5)))))) + fv43_9));
                                float prev_s1_43 = s1;
                                s1 = (float)(((((s9 - prev_s0_43) / (s1 - prev_s0_43)) * ((float)((uint32_t)(((int32_t)(v43_6)))))) + fv43_10));
                                s2 = (float)((((s9 - prev_s0_43) / (prev_s1_43 - prev_s0_43)) * ((float)((uint32_t)(((int32_t)(v43_8)))))));
                                s3 = (float)(((((s9 - prev_s0_43) / (prev_s1_43 - prev_s0_43)) * ((float)((uint32_t)(((int32_t)(v43_7)))))) + fv43_11));
                                s4 = (float)(((float)((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255)))))));
                                goto loc_155f578;
                            }
                            *(int64_t*)(x9) = x11;
                            *(float*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) = (*(float*)(x13) + (((s9 - s1) / (s0 - s1)) * (*(float*)(x11) - *(float*)(x13))));
                            *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x4) = (s1 + ((s0 - s1) * ((s9 - s1) / (s0 - s1))));
                            double fv44_1 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x8) - *(float*)((char*)(x13) + 0x8)), (*(float*)((char*)(x11) + 0xc) - *(float*)((char*)(x13) + 0xc)));
                            float vl44_2_x = ((*(float*)((char*)(x11) + 0x8) - *(float*)((char*)(x13) + 0x8)) * ((s9 - s1) / (s0 - s1)));
                            float vl44_3_y = ((*(float*)((char*)(x11) + 0xc) - *(float*)((char*)(x13) + 0xc)) * ((s9 - s1) / (s0 - s1)));
                            double fv44_4 = simd_pack_f32x2((*(float*)((char*)(x13) + 0x8) + vl44_2_x), (*(float*)((char*)(x13) + 0xc) + vl44_3_y));
                            *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x8) = (*(float*)((char*)(x13) + 0x8) + vl44_2_x);
                            *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0xc) = (*(float*)((char*)(x13) + 0xc) + vl44_3_y);
                            *(int64_t*)((char*)(x9) + 0x8) = (x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))));
                            auto v44_5 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))) - ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 24))));
                            auto v44_6 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 16) & 0xff))));
                            auto v44_7 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 8) & 0xff))));
                            auto v44_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) & 255))));
                            float fv44_9 = ((float)((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 24))))));
                            float fv44_10 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 16) & 0xff))))));
                            float fv44_11 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 8) & 0xff))))));
                            int64_t prev_x8_44 = x8;
                            x8 = (int64_t)((((int32_t)x8) + 1));
                            x9 = (int64_t)((x9 + 16));
                            x12 = (int64_t)((x20 + ((uint64_t)(uint32_t)(((int32_t)prev_x8_44)) * (uint64_t)(uint32_t)(((int32_t)x21)))));
                            float prev_s0_44 = s0;
                            s0 = (float)(((((s9 - s1) / (s0 - s1)) * ((float)((uint32_t)(((int32_t)(v44_5)))))) + fv44_9));
                            float prev_s1_44 = s1;
                            s1 = (float)(((((s9 - s1) / (prev_s0_44 - s1)) * ((float)((uint32_t)(((int32_t)(v44_6)))))) + fv44_10));
                            s2 = (float)((((s9 - prev_s1_44) / (prev_s0_44 - prev_s1_44)) * ((float)((uint32_t)(((int32_t)(v44_8)))))));
                            s3 = (float)(((((s9 - prev_s1_44) / (prev_s0_44 - prev_s1_44)) * ((float)((uint32_t)(((int32_t)(v44_7)))))) + fv44_11));
                            s4 = (float)(((float)((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) & 255)))))));
                            loc_155f578:
                            auto v45_1 = (((int32_t)((((int32_t)(((int32_t)((s2 + s4))))) | (((int32_t)(((int32_t)(s0)))) << 24)))) | (((int32_t)(((int32_t)(s1)))) << 16));
                            *(int32_t*)((char*)(x12) + 0x10) = ((int32_t)((((int32_t)(v45_1)) | (((int32_t)(((int32_t)(s3)))) << 8))));
                            x11 = (int64_t)(*(int64_t*)(x10));
                            if (x11 != 0) goto loc_155f390;
                            goto loc_155f5ac;
                        }
                        x9 = (int64_t)(&local_88);
                        loc_155f5ac:
                        *(int64_t*)(x9) = 0;
                        if ((uint64_t)(((int32_t)(((uint64_t)((x9 - x25)) >> 3)))) >= (uint64_t)(3)) {
                            x12 = (int64_t)(local_88);
                            if (x12 != 0) {
                                x9 = (int64_t)(&local_888);
                                x10 = (int64_t)(x2);
                                x11 = (int64_t)(x12);
                                loc_155f5e0:
                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x11) + 0x4), s13); // 0x155f5f4
                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10))) + 0x4), s13); // 0x155f5fc
                                auto v52_1 = (((uint32_t)(((int32_t)((*(float*)((char*)(x11) + 0x4) > s13)))) & ~0x2ULL) | ((((uint32_t)(((int32_t)((*(float*)((char*)(((*(int64_t*)(x10) == 0) ? x12 : *(int64_t*)(x10))) + 0x4) > s13)))) & 0x1ULL)) << 1));
                                int64_t prev_x12_52 = x12;
                                x12 = (int64_t)(v52_1);
                                x13 = (int64_t)(((*(int64_t*)(x10) == 0) ? prev_x12_52 : *(int64_t*)(x10)));
                                s0 = (float)(*(float*)((char*)(x11) + 0x4));
                                s1 = (float)(*(float*)((char*)(((*(int64_t*)(x10) == 0) ? prev_x12_52 : *(int64_t*)(x10))) + 0x4));
                                if (((int32_t)(x12)) != 2) {
                                    if (((int32_t)x12) != 1) {
                                        if (((int32_t)x12) == 0) {
                                            *(int64_t*)(x9) = x11;
                                            x9 = (int64_t)((x9 + 0x8));
                                        }
                                        x11 = (int64_t)(*(int64_t*)(x10));
                                        if (x11 != 0) goto loc_155f5d8;
                                        goto loc_155f7f4;
                                    }
                                    *(float*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) = (*(float*)(x11) + (((s13 - s0) / (s1 - s0)) * (*(float*)(x13) - *(float*)(x11))));
                                    *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x4) = (s0 + ((s1 - s0) * ((s13 - s0) / (s1 - s0))));
                                    double fv58_1 = simd_pack_f32x2((*(float*)((char*)(x13) + 0x8) - *(float*)((char*)(x11) + 0x8)), (*(float*)((char*)(x13) + 0xc) - *(float*)((char*)(x11) + 0xc)));
                                    float vl58_2_x = ((*(float*)((char*)(x13) + 0x8) - *(float*)((char*)(x11) + 0x8)) * ((s13 - s0) / (s1 - s0)));
                                    float vl58_3_y = ((*(float*)((char*)(x13) + 0xc) - *(float*)((char*)(x11) + 0xc)) * ((s13 - s0) / (s1 - s0)));
                                    double fv58_4 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x8) + vl58_2_x), (*(float*)((char*)(x11) + 0xc) + vl58_3_y));
                                    *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x8) = (*(float*)((char*)(x11) + 0x8) + vl58_2_x);
                                    *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0xc) = (*(float*)((char*)(x11) + 0xc) + vl58_3_y);
                                    *(int64_t*)(x9) = (x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))));
                                    auto v58_5 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 24))) - ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))));
                                    auto v58_6 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 16) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))));
                                    auto v58_7 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 8) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))));
                                    auto v58_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) & 255))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255))));
                                    float fv58_9 = ((float)((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))))));
                                    float fv58_10 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))))));
                                    float fv58_11 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))))));
                                    int64_t prev_x8_58 = x8;
                                    x8 = (int64_t)((((int32_t)x8) + 1));
                                    x9 = (int64_t)((x9 + 0x8));
                                    x12 = (int64_t)((x20 + ((uint64_t)(uint32_t)(((int32_t)prev_x8_58)) * (uint64_t)(uint32_t)(((int32_t)x21)))));
                                    float prev_s0_58 = s0;
                                    s0 = (float)(((((s13 - s0) / (s1 - s0)) * ((float)((uint32_t)(((int32_t)(v58_5)))))) + fv58_9));
                                    float prev_s1_58 = s1;
                                    s1 = (float)(((((s13 - prev_s0_58) / (s1 - prev_s0_58)) * ((float)((uint32_t)(((int32_t)(v58_6)))))) + fv58_10));
                                    s2 = (float)((((s13 - prev_s0_58) / (prev_s1_58 - prev_s0_58)) * ((float)((uint32_t)(((int32_t)(v58_8)))))));
                                    s3 = (float)(((((s13 - prev_s0_58) / (prev_s1_58 - prev_s0_58)) * ((float)((uint32_t)(((int32_t)(v58_7)))))) + fv58_11));
                                    s4 = (float)(((float)((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255)))))));
                                    goto loc_155f7c0;
                                }
                                *(int64_t*)(x9) = x11;
                                *(float*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) = (*(float*)(x13) + (((s13 - s1) / (s0 - s1)) * (*(float*)(x11) - *(float*)(x13))));
                                *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x4) = (s1 + ((s0 - s1) * ((s13 - s1) / (s0 - s1))));
                                double fv59_1 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x8) - *(float*)((char*)(x13) + 0x8)), (*(float*)((char*)(x11) + 0xc) - *(float*)((char*)(x13) + 0xc)));
                                float vl59_2_x = ((*(float*)((char*)(x11) + 0x8) - *(float*)((char*)(x13) + 0x8)) * ((s13 - s1) / (s0 - s1)));
                                float vl59_3_y = ((*(float*)((char*)(x11) + 0xc) - *(float*)((char*)(x13) + 0xc)) * ((s13 - s1) / (s0 - s1)));
                                double fv59_4 = simd_pack_f32x2((*(float*)((char*)(x13) + 0x8) + vl59_2_x), (*(float*)((char*)(x13) + 0xc) + vl59_3_y));
                                *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0x8) = (*(float*)((char*)(x13) + 0x8) + vl59_2_x);
                                *(float*)((char*)((x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))))) + 0xc) = (*(float*)((char*)(x13) + 0xc) + vl59_3_y);
                                *(int64_t*)((char*)(x9) + 0x8) = (x20 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x21))));
                                auto v59_5 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 24))) - ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 24))));
                                auto v59_6 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 16) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 16) & 0xff))));
                                auto v59_7 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))) >> 8) & 0xff))) - ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 8) & 0xff))));
                                auto v59_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x10))) & 255))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) & 255))));
                                float fv59_9 = ((float)((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 24))))));
                                float fv59_10 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 16) & 0xff))))));
                                float fv59_11 = ((float)((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x10)))) >> 8) & 0xff))))));
                                int64_t prev_x8_59 = x8;
                                x8 = (int64_t)((((int32_t)x8) + 1));
                                x9 = (int64_t)((x9 + 16));
                                x12 = (int64_t)((x20 + ((uint64_t)(uint32_t)(((int32_t)prev_x8_59)) * (uint64_t)(uint32_t)(((int32_t)x21)))));
                                float prev_s0_59 = s0;
                                s0 = (float)(((((s13 - s1) / (s0 - s1)) * ((float)((uint32_t)(((int32_t)(v59_5)))))) + fv59_9));
                                float prev_s1_59 = s1;
                                s1 = (float)(((((s13 - s1) / (prev_s0_59 - s1)) * ((float)((uint32_t)(((int32_t)(v59_6)))))) + fv59_10));
                                s2 = (float)((((s13 - prev_s1_59) / (prev_s0_59 - prev_s1_59)) * ((float)((uint32_t)(((int32_t)(v59_8)))))));
                                s3 = (float)(((((s13 - prev_s1_59) / (prev_s0_59 - prev_s1_59)) * ((float)((uint32_t)(((int32_t)(v59_7)))))) + fv59_11));
                                s4 = (float)(((float)((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) & 255)))))));
                                loc_155f7c0:
                                auto v60_1 = (((int32_t)((((int32_t)(((int32_t)((s2 + s4))))) | (((int32_t)(((int32_t)(s0)))) << 24)))) | (((int32_t)(((int32_t)(s1)))) << 16));
                                *(int32_t*)((char*)(x12) + 0x10) = ((int32_t)((((int32_t)(v60_1)) | (((int32_t)(((int32_t)(s3)))) << 8))));
                                x11 = (int64_t)(*(int64_t*)(x10));
                                if (x11 != 0) goto loc_155f5d8;
                                goto loc_155f7f4;
                            }
                            x9 = (int64_t)(&local_888);
                            loc_155f7f4:
                            *(int64_t*)(x9) = 0;
                            x8 = (int64_t)((x9 - x18));
                            x24 = (int64_t)(((uint64_t)((x9 - x18)) >> 3));
                            if (((int32_t)(((uint64_t)(x8) >> 3))) != 0) {
                                int64_t prev_x8_64 = x8;
                                x8 = (int64_t)(&local_888);
                                x9 = (int64_t)(&local_88);
                                x10 = (int64_t)((((uint64_t)(prev_x8_64) >> 3) & 0xffffffff));
                                x22 = (int64_t)((((uint64_t)(prev_x8_64) >> 3) & 0xffffffff));
                                do {
                                    *(float*)(x9) = 2.0f;
                                    *(float*)((char*)(x9) + 0x4) = 2.0f;
                                    x8 = (int64_t)((x8 + 0x8));
                                    x9 = (int64_t)((x9 + 0x20));
                                    x10 = (int64_t)((x10 - 1));
                                } while (x10 != 0);
                                if (local_48 != 0) {
                                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(local_48) + 0x48))); // 0x155f848
                                    x8 = (int64_t)(&local_888);
                                    x9 = (int64_t)(x22);
                                    x10 = (int64_t)(local_18);
                                    do {
                                        double fv68_1 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x8)) + 0x8) * s0), (*(float*)((char*)(*(int64_t*)(x8)) + 0xc) * simd_lane_f32(d0, 1)));
                                        *(float*)(x10) = 2.125f;
                                        *(float*)((char*)(x10) + 0x4) = 2.125f;
                                        x8 = (int64_t)((x8 + 0x8));
                                        x9 = (int64_t)((x9 - 1));
                                        x10 = (int64_t)((x10 + 0x20));
                                    } while (x9 != 0);
                                    auto vcall_69_1 = x25->vfunc_24();
                                    local_m28 = (int64_t)(vcall_69_1);
                                    local_m10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x4c))) * ((int32_t)(*(int32_t*)((char*)(x25) + 0x48)))))));
                                    x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x48));
                                    x9 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4c));
                                    x10 = 17;
                                    x11 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x48))));
                                    do {
                                        x10 = (int64_t)((((int32_t)x10) - 1));
                                        x11 = (int64_t)(((uint32_t)(((int32_t)x11)) >> 1));
                                    } while (((int32_t)(x11)) != 0);
                                    local_m20 = (int64_t)(((int32_t)x10));
                                    local_m18 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x9) << 16))) - 0x10000))));
                                    x25 = (int64_t)(&local_88);
                                }
                                if (((local_3c) & 1) != 0) {
                                    x8 = (int64_t)(&local_888);
                                    x9 = (int64_t)(local_10);
                                    do {
                                        d0 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x10)))), d11)); // 0x155f8e4
                                        d0 = (double)(simd_and_8b(d0, d10)); // 0x155f8f0
                                        *(int32_t*)((char*)(x9) - 0x8) = ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x10)))) >> 8))) & 0xff0000)));
                                        *(int32_t*)((char*)(x9) - 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x10))) & 0xff0000)));
                                        *(double*)(x9) = d0;
                                        x8 = (int64_t)((x8 + 0x8));
                                        x9 = (int64_t)((x9 + 0x20));
                                        x22 = (int64_t)((x22 - 1));
                                    } while (x22 != 0);
                                }
                                if (((int32_t)x27) != 1365) {
                                    x8 = (int64_t)(local_70);
                                    if (((int32_t)x27) == 1381) goto loc_155f92c;
                                    x8 = (int64_t)(local_5c);
                                    if (((int32_t)x27) != 2184) goto loc_155f92c;
                                    x8 = (int64_t)(local_54);
                                    goto loc_155f92c;
                                }
                                x8 = (int64_t)(local_58);
                                loc_155f92c:
                                x8 = (int64_t)(*(int64_t*)((char*)(g_data_0x259f5f0) + (((int64_t)(int32_t)(((int32_t)x8))) << 3)));
                                if (x8 != 0) {
                                    ((auto(*)(...))(x8))(&local_88, local_60, local_6c, &local_m28, &local_78);
                                }
                                if ((uint64_t)(((int32_t)x24)) >= (uint64_t)(4)) {
                                    x22 = (int64_t)(((((int32_t)x24) - 1) - 2));
                                    do {
                                        *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x24) - 0x10);
                                        *(__int128*)(x26) = *(__int128*)((char*)(x24) - 0x20);
                                        *(__int128*)((char*)(x19) + 0x10) = *(__int128*)((char*)(x24) + 0x10);
                                        *(__int128*)(x19) = *(__int128*)(x24);
                                        if (((int32_t)x27) != 1365) {
                                            x8 = (int64_t)(local_70);
                                            if (((int32_t)x27) == 1381) goto loc_155f9b4;
                                            x8 = (int64_t)(local_5c);
                                            if (((int32_t)x27) != 2184) goto loc_155f9b4;
                                            x8 = (int64_t)(local_54);
                                            goto loc_155f9b4;
                                        }
                                        x8 = (int64_t)(local_58);
                                        loc_155f9b4:
                                        x8 = (int64_t)(*(int64_t*)((char*)(g_data_0x259f5f0) + (((int64_t)(int32_t)(((int32_t)x8))) << 3)));
                                        if (x8 != 0) {
                                            ((auto(*)(...))(x8))(&local_88, local_60, local_6c, &local_m28, &local_78);
                                        }
                                        x22 = (int64_t)((x22 - 1));
                                        x24 = (int64_t)((x24 + 32));
                                    } while (x22 != 0);
                                }
                                x0 = 40;
                                x1 = (int64_t)(local_30);
                                x2 = (int64_t)(local_28);
                                x3 = (int64_t)(local_20);
                                x18 = (int64_t)(&local_888);
                            }
                        }
                    }
                }
                bool cond_93 = (((int32_t)((((int32_t)x28) + 4))) <= ((int32_t)(local_74)));
                x23 = (int64_t)((x23 + 20));
                x28 = (int64_t)((((int32_t)x28) + 1));
            } while (cond_93);
        }
        return x0;
        loc_155eef8: // loop header
        x10 = (int64_t)((x10 + 8));
        x12 = (int64_t)(local_m28);
        goto loc_155ef00;
        loc_155f140: // loop header
        x10 = (int64_t)((x10 + 8));
        x12 = (int64_t)(local_88);
        goto loc_155f148;
        loc_155f390: // loop header
        x10 = (int64_t)((x10 + 8));
        x12 = (int64_t)(local_888);
        goto loc_155f398;
        loc_155f5d8: // loop header
        x10 = (int64_t)((x10 + 8));
        x12 = (int64_t)(local_88);
        goto loc_155f5e0;
        // 0x155ece8..0x155fa54: 859 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 97 basic blocks (0 unwind)
    }

    // helper @ 0x1631de8 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1631de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_128 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg2)) * ((int32_t)(arg1))));
        x10 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x8)) >= 1) {
            local_128 = (int64_t)(((int32_t)(*(int32_t*)(x0))));
            *(int32_t*)(arg4) = ((int32_t)(*(int32_t*)(x0)));
            local_28 = 0;
            *(uint8_t*)(arg3) = 0;
            if (((int32_t)x8) != 1) goto loc_1631e4c;
        }
        x0 = 1;
        loc_1631fa4:
        return x0;
        loc_1631e4c:
        local_8 = (int64_t)(x10);
        local_10 = (int64_t)(((int32_t)(x8)));
        local_18 = (int64_t)(x0);
        x10 = 1;
        x11 = (int64_t)(&local_128);
        x24 = 1;
        x25 = (int64_t)(&local_28);
        do {
            auto v4_1 = ((int32_t)(((int32_t)(((((int32_t)((((int32_t)x24) - 1))) < 0) ? ((int32_t)x24) : ((int32_t)((((int32_t)x24) - 1))))))) >> 1);
            local_20 = (int64_t)(x10);
            x19 = (int64_t)((((int32_t)x24) - 1));
            x20 = 0;
            x21 = (int64_t)(*(int32_t*)((char*)(x0) + (x10 << 2)));
            x28 = (int64_t)(v4_1);
            loc_1631e84: // loop header
            if ((uint64_t)(((int32_t)x21)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + (((int64_t)(int32_t)(((int32_t)x28))) << 2)))))) {
                x19 = (int64_t)((((int32_t)x28) - 1));
                if (((int32_t)x20) <= ((int32_t)(x19))) goto loc_1631ec4;
                loc_1631e9c: // loop header
                if (((int32_t)x24) <= 255) goto loc_1631f00;
                x8 = 1;
                x9 = (int64_t)((1 & 7));
                if (x9 == 0) goto loc_1631e84;
                goto loc_1631f78;
            }
            if ((nzcv & 6u) == 2u) {
                x20 = (int64_t)((((int32_t)x28) + 1));
                if (((int32_t)(x20)) > ((int32_t)x19)) goto loc_1631e9c;
                loc_1631ec4:
                auto v12_1 = ((((int32_t)((((int32_t)x19) + ((int32_t)x20)))) >= 0) ? ((int32_t)((((int32_t)x19) + ((int32_t)x20)))) : (((int32_t)((((int32_t)x19) + ((int32_t)x20)))) + 1));
                x8 = 0;
                x9 = (int64_t)((0 & 7));
                x28 = (int64_t)(((int32_t)(((int32_t)(v12_1))) >> 1));
                if (x9 == 0) goto loc_1631e84;
                goto loc_1631f78;
            }
            *(uint8_t*)((char*)(arg3) + x10) = ((int32_t)(*(uint8_t*)((char*)(x25) + ((int32_t)(x28)))));
            x8 = 5;
            x9 = (int64_t)((5 & 7));
            if (x9 == 0) goto loc_1631e84;
            loc_1631f78:
            if (((int32_t)x9) != 5) {
                if (((int32_t)x8) != 0) goto loc_1631f9c;
            }
            x0 = (int64_t)(local_18);
            x10 = (int64_t)((x10 + 1));
        } while (x10 < local_10);
        x0 = 1;
        loc_1631fa0:
        x10 = (int64_t)(local_8);
        goto loc_1631fa4;
        loc_1631f00:
        x25 = (int64_t)(((int32_t)x20));
        if (x25 < ((int32_t)x24)) {
            auto v17_1 = (((uint64_t)(((int32_t)x21)) <= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)))))) ? ((int32_t)x20) : (((int32_t)x20) + 1));
            x25 = (int64_t)(v17_1);
        }
        memmove@plt(((x11 + (((int64_t)(int32_t)(((int32_t)x25))) << 2)) + 4), (x11 + (((int64_t)(int32_t)(((int32_t)x25))) << 2)), (((int64_t)((uint64_t)((((int32_t)x24) - ((int32_t)x25))) << 32)) >> 30));
        *(int32_t*)((x11 + (((int64_t)(int32_t)(((int32_t)x25))) << 2))) = ((int32_t)x21);
        memmove@plt(((char*)(((char*)(&local_28) + ((int64_t)(int32_t)(((int32_t)x25))))) + 1), ((char*)(&local_28) + ((int64_t)(int32_t)(((int32_t)x25)))), ((int32_t)((((int32_t)x24) - ((int32_t)x25)))), /* sret_x8= */ &local_28);
        *(uint8_t*)(((char*)(&local_28) + ((int64_t)(int32_t)(((int32_t)x25))))) = ((int32_t)x24);
        *(int32_t*)((char*)(arg4) + (((int64_t)(int32_t)(((int32_t)x24))) << 2)) = ((int32_t)x21);
        *(uint8_t*)((char*)(arg3) + local_20) = ((int32_t)x24);
        x8 = 5;
        x9 = (int64_t)((5 & 7));
        x10 = (int64_t)(local_20);
        x11 = (int64_t)(&local_128);
        x24 = (int64_t)((((int32_t)x24) + 1));
        x25 = (int64_t)(&local_28);
        if (x9 == 0) goto loc_1631e84;
        goto loc_1631f78;
        loc_1631f9c:
        x0 = 0;
        goto loc_1631fa0;
        // 0x1631de8..0x1631fd8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (51 slots of 0x24ddad0) ---
    //   [0] 0x152399c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1523a40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1524224  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x15243ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x15225cc  own implementation (rendered above); introduced by Sexy::Image
    //   [8] 0x152373c  inherited, implemented by Sexy::Image; introduced by Sexy::Image
    //   [9] 0x1525c80  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [10] 0x1526070  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [11] 0x152645c  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [12] 0x1526810  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [13] 0x15268dc  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [14] 0x1526960  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [15] 0x1526970  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [16] 0x15269a4  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [17] 0x1524438  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [18] 0x1525b68  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [19] 0x15269f8  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [20] 0x152cf68  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [21] 0x1527224  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [22] 0x1526a54  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [23] 0x1526b74  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [24] 0x1526bc8  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [25] 0x1526f64  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [26] 0x15270f8  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [27] 0x1524fac  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [28] 0x1528a34  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [29] 0x1528a78  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [30] 0x1528f08  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [31] 0x152c840  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [32] 0x152cbf8  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [33] 0x152d10c  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [34] 0x1525c58  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [35] 0x1525c74  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [36] 0x152d2f8  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [37] 0x152d400  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [38] 0x152dcd4  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [39] 0x15225d4  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [40] 0x15225dc  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [41] 0x15225e4  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [42] 0x15225ec  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [43] 0x15225f0  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [44] 0x15225f4  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [45] 0x15225fc  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [46] 0x1522600  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [47] 0x1522604  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [48] 0x152df2c  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [49] 0x1522608  own implementation (rendered above); introduced by Sexy::MemoryImage
    //   [50] 0x152260c  own implementation (rendered above); introduced by Sexy::MemoryImage
};
