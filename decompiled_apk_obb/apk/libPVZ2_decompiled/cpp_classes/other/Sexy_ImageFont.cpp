// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ImageFont | VTable: 0x24e94d8 (31 virtual slots) | type_info 0x24e9600
// C++ name: Sexy::ImageFont
// Inheritance (RTTI primary bases): Sexy::ImageFont -> Sexy::Font -> Sexy::BaseResource -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ImageFont : public Sexy_Font {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    float f32_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    uint8_t u8_51; // +0x51
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    double f64_70; // +0x70
    float f32_74; // +0x74

    // vtable[0] @ 0x174390c (100 bytes, 25 instructions)
    // strings: ["ImageFont"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25ca0a8));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x25ca0a8) = call_1_1;
            auto call_1_2 = sub_174ca38();
            call_1_1->vfunc_8("ImageFont", call_1_2, g_data_0x1743970);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25ca0a8));
        }
        return x0;
        // 0x174390c..0x1743970: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x17439b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17439b0..0x17439b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17470fc (676 bytes, 169 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Sexy_ImageFont;
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x508));
        x8 = (int64_t)(*(int64_t*)(0x2599998));
        x9 = (int64_t)((*(int64_t*)(0x2599998) + 1288));
        x20 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        if (x0 != 0) {
            x10 = (int64_t)(x0);
            x21 = (int64_t)(x9);
            do {
                int64_t prev_x10_2 = x10;
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(this)) ? (x10 + 8) : x10)));
                x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x10_2) + 0x20)) < (uint64_t)(this)) ? x21 : prev_x10_2));
            } while (x10 != 0);
            if (x21 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x21) + 0x20)) <= (uint64_t)(this)) goto loc_1747198;
            }
        }
        x21 = (int64_t)(x9);
        loc_1747198:
        x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        if (x10 != 0) {
            do {
                x9 = (int64_t)(x10);
                x10 = (int64_t)(*(int64_t*)(x10));
            } while (*(int64_t*)(x9) != 0);
            goto loc_17471dc;
        }
        x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
        x10 = (int64_t)((x21 + 0x10));
        if (*(int64_t*)(x9) != x21) {
            do {
                bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
            } while (cond_10);
        }
        loc_17471dc:
        if (*(int64_t*)((char*)(x8) + 0x500) == x21) {
            *(int64_t*)((char*)(x8) + 0x500) = x9;
        }
        *(int64_t*)((char*)(x8) + 0x510) = (*(int64_t*)((char*)(x8) + 0x510) - 1);
        sub_6ab0c0(x0, x21);
        operator_delete@plt(x21);
        pthread_mutex_unlock@plt(x20);
        *(int32_t*)((char*)(this->ptr_28) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_28) + 0x94))) - 1)));
        x0 = (int64_t)(this->ptr_28);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_28) + 0x94))) - 1));
        if (x0 != 0) {
            if (((int32_t)x8) == 0) {
                x0->vfunc_1();
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_164ef04((this + 128), sp, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_15488f0((this + 128), 0, 0, 0);
        RtWeakPtr_Reset_0x14d9154((this + 128));
        if (this->ptr_68 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_60)) + 0x8) = *(int64_t*)((char*)(this->ptr_58) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_58) + 0x8)) = *(int64_t*)(this->ptr_60);
            this->ptr_68 = 0;
            x20 = (int64_t)(this->ptr_60);
            x21 = (int64_t)((this + 88));
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 + 0x10)))->vfunc_0();
                    operator_delete@plt(x20);
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                } while (x20 != x21);
            }
        }
        x20 = (int64_t)(this->ptr_38);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_38);
                goto loc_174730c;
            }
            x0 = (int64_t)(x20);
            loc_174730c:
            this->ptr_40 = x20;
            operator_delete@plt(x0);
        }
        auto call_28_1 = Sexy_Font_vfunc_2_0x174cbf8(this);
        x0 = (int64_t)(call_28_1);
        return x0;
        // 0x17470fc..0x17473a0: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x17473a0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ImageFont_vfunc_2_0x17470fc(this);
        return operator_delete@plt(this);
        // 0x17473a0..0x17473c4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x174ac98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x174ac98..0x174ac9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x174813c (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x20 = 0;
            x23 = 0;
            x24 = (int64_t)((arg1 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10))) + (x23 << 2));
                auto vcall_2_2 = this->vfunc_16(((int32_t)(v2_1))) /* Sexy::ImageFont::vfunc_16 */;
                auto v2_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
                x20 = (int64_t)((((int32_t)(vcall_2_2)) + ((int32_t)x20)));
                x23 = (int64_t)((x23 + 1));
            } while (x23 < ((int64_t)(int32_t)(((int32_t)(v2_3)))));
            goto loc_17481e0;
        }
        x20 = 0;
        loc_17481e0:
        return ((int32_t)x20);
        // 0x174813c..0x17481f8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x17484c4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_16(arg1, 0) /* Sexy::ImageFont::vfunc_16 */;
        // 0x17484c4..0x17484d4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x17481f8 (716 bytes, 179 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        this->vfunc_29() /* Sexy::ImageFont::vfunc_29 */;
        x8 = (int64_t)((this->ptr_28 + 0xb0));
        x9 = (int64_t)(*(int64_t*)((this->ptr_28 + 0xb0)));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        d0 = (double)(this->f64_70);
        s1 = (float)(this->f32_30);
        if (*(int64_t*)(x8) != 0) {
            x10 = (int64_t)(x8);
            x11 = (int64_t)(x9);
            do {
                auto v2_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x1c)))) < (uint64_t)(((int32_t)x21))) ? (x11 + 8) : x11);
                x10 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x1c)))) < (uint64_t)(((int32_t)x21))) ? x10 : x11));
                x11 = (int64_t)(*(int64_t*)(v2_1));
            } while (x11 != 0);
            if (x10 != x8) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) <= (uint64_t)(((int32_t)x21))) {
                    x21 = (int64_t)(*(int32_t*)((char*)(x10) + 0x20));
                }
            }
            if (((int32_t)x19) != 0) {
                if (x9 != 0) {
                    x10 = (int64_t)(x8);
                    do {
                        auto v9_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x1c)))) < (uint64_t)(((int32_t)x19))) ? (x9 + 8) : x9);
                        int64_t prev_x9_9 = x9;
                        x9 = (int64_t)(*(int64_t*)(v9_1));
                        x10 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(prev_x9_9) + 0x1c)))) < (uint64_t)(((int32_t)x19))) ? x10 : prev_x9_9));
                    } while (x9 != 0);
                    if (x10 != x8) {
                        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) <= (uint64_t)(((int32_t)x19))) {
                            x19 = (int64_t)(*(int32_t*)((char*)(x10) + 0x20));
                        }
                    }
                }
            }
        }
        x23 = (int64_t)(this->ptr_60);
        x24 = (int64_t)((this + 88));
        if (x24 != x23) {
            d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x17482d4
            x22 = 0;
            x25 = (int64_t)(g_data_0x1c6b6c0);
            d8 = (double)((d0 * d1));
            do {
                sub_173d580((*(int64_t*)((char*)(x23) + 0x18) + 128), ((int32_t)x21), 1);
                d0 = (double)(simd_scvtf(0.0f)); // 0x1748308
                x28 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x18)) + 0x120));
                if (((int32_t)(x28)) != 0) {
                    nzcv = arm64_fcmp_nzcv(((d8 * d0) / ((double)(((float)((int32_t)x28))))), 0.0); // 0x1748324
                    sub_173d580((*(int64_t*)((char*)(x23) + 0x18) + 128), ((int32_t)x21), 1, ((d8 * d0) / ((double)(((float)((int32_t)x28))))), ((float)((int32_t)x28)));
                    double fv16_2 = *(double*)((char*)(x25) + (((uint64_t)(uint32_t)(((int32_t)((((d8 * d0) / ((double)(((float)((int32_t)x28))))) >= 0.0))))) << 3));
                    double prev_d0_16_3 = d0;
                    d0 = (double)(simd_scvtf(0.0f)); // 0x1748348
                    x26 = (int64_t)(((int32_t)((fv16_2 + ((d8 * d0) / ((double)(((float)((int32_t)x28)))))))));
                    if (((int32_t)x19) == 0) goto loc_174847c;
                    auto call_17_1 = sub_173d580((*(int64_t*)((char*)(x23) + 0x18) + 128), ((int32_t)x19), 1);
                    x0 = (int64_t)(call_17_1);
                    x8 = (int64_t)(*(uint16_t*)((char*)(call_17_1) + 0x1a));
                    x27 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x18)) + 0x114));
                    if (((int32_t)(*(uint16_t*)((char*)(x0) + 0x1a))) == 0) goto loc_1748480;
                    auto v18_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x18)) + 0x68) + (*(uint16_t*)((char*)(x0) + 0x18) << 2));
                    x9 = (int64_t)((v18_1 + 2));
                    d0 = (double)(((double)((int32_t)x28)));
                    do {
                        if (((int32_t)x21) == ((int32_t)(*(uint16_t*)((char*)(x9) - 0x2)))) {
                            auto v20_1 = (((int32_t)x27) + ((int32_t)(((int32_t)(((d8 * ((double)((int32_t)(((int32_t)(*(int16_t*)(x9))))))) / d0))))));
                            x27 = (int64_t)(v20_1);
                        }
                        x8 = (int64_t)((((int32_t)x8) - 1));
                        x9 = (int64_t)((x9 + 4));
                    } while (x8 != 0);
                    goto loc_1748480;
                }
                nzcv = arm64_fcmp_nzcv((this->f64_70 * d0), 0.0); // 0x17483e0
                sub_173d580((*(int64_t*)((char*)(x23) + 0x18) + 128), ((int32_t)x21), 1, (this->f64_70 * d0), this->f64_70);
                double prev_d0_23_2 = d0;
                d0 = (double)(simd_scvtf(0.0f)); // 0x1748400
                double fv23_3 = (*(double*)((char*)(x25) + (((uint64_t)(uint32_t)(((int32_t)(((this->f64_70 * prev_d0_23_2) >= 0.0))))) << 3)) + (this->f64_70 * d0));
                x26 = (int64_t)(((int32_t)(fv23_3)));
                if (((int32_t)x19) != 0) {
                    auto call_24_1 = sub_173d580((*(int64_t*)((char*)(x23) + 0x18) + 128), ((int32_t)x19), 1);
                    x0 = (int64_t)(call_24_1);
                    x8 = (int64_t)(*(uint16_t*)((char*)(call_24_1) + 0x1a));
                    x27 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x18)) + 0x114));
                    if (((int32_t)(*(uint16_t*)((char*)(x0) + 0x1a))) == 0) goto loc_1748480;
                    auto v25_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x18)) + 0x68) + (*(uint16_t*)((char*)(x0) + 0x18) << 2));
                    x9 = (int64_t)((v25_1 + 2));
                    do {
                        if (((int32_t)x21) == ((int32_t)(*(uint16_t*)((char*)(x9) - 0x2)))) {
                            auto v27_1 = (((int32_t)x27) + ((int32_t)(((int32_t)((this->f64_70 * ((double)((int32_t)(((int32_t)(*(int16_t*)(x9))))))))))));
                            x27 = (int64_t)(v27_1);
                        }
                        x8 = (int64_t)((((int32_t)x8) - 1));
                        x9 = (int64_t)((x9 + 4));
                    } while (x8 != 0);
                    goto loc_1748480;
                }
                loc_174847c:
                x27 = 0;
                loc_1748480:
                auto v31_1 = ((((int32_t)((((int32_t)x26) + ((int32_t)x27)))) > ((int32_t)x22)) ? ((int32_t)((((int32_t)x26) + ((int32_t)x27)))) : ((int32_t)x22));
                x22 = (int64_t)(v31_1);
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            } while (x24 != x23);
            goto loc_17484a0;
        }
        x22 = 0;
        loc_17484a0:
        return ((int32_t)x22);
        // 0x17481f8..0x17484c4: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1749ae8 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_20(arg1, arg2, arg3, arg4, arg5) /* Sexy::ImageFont::vfunc_20 */;
        return vcall_0_1;
        // 0x1749ae8..0x1749b14: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1749b14 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_1746d78(call_0_1, this);
        return call_0_1;
        // 0x1749b14..0x1749b5c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x17473c4 (3372 bytes, 843 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_28);
        x23 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_28) + 0x90))) != 0) {
            x24 = (int64_t)((this + 88));
            if (this->ptr_68 != 0) {
                *(int64_t*)((char*)(*(int64_t*)(this->ptr_60)) + 0x8) = *(int64_t*)((char*)(this->ptr_58) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(this->ptr_58) + 0x8)) = *(int64_t*)(this->ptr_60);
                this->ptr_68 = 0;
                x20 = (int64_t)(this->ptr_60);
                if (x20 != x24) {
                    do {
                        ((RtObject*)((x20 + 0x10)))->vfunc_0();
                        auto call_3_2 = operator_delete@plt(x20);
                        x0 = (int64_t)(call_3_2);
                        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    } while (x20 != x24);
                    x8 = (int64_t)(this->ptr_28);
                }
            }
            *(int64_t*)((this + 0x18)) = 0;
            *(int64_t*)((char*)((this + 0x18)) + 0x8) = 0;
            local_28 = (int64_t)((this + 0x18));
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc8));
            if ((x8 + 192) != x10) {
                x11 = 1;
                x20 = 24;
                d8 = (double)(1.0);
                do {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x30));
                    if (((int32_t)(x8)) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x128)))) {
                        x9 = (int64_t)(*(int32_t*)((char*)(x10) + 0x12c));
                        if (((int32_t)x8) > ((int32_t)(x9))) {
                            if (((int32_t)x9) != -1) goto loc_1748014;
                        }
                        local_58 = (int64_t)(x10);
                        local_3c = (int64_t)(((int32_t)x11));
                        x9 = (int64_t)((*(int64_t*)((char*)(x10) + 0x50) - *(int64_t*)((char*)(x10) + 0x48)));
                        x27 = (int64_t)(*(int64_t*)((char*)(x10) + 0x48));
                        if (x9 == 0) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
                            x24 = 1;
                            x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
                            if (x25 != x19) goto loc_17475ec;
                            goto loc_17476dc;
                        }
                        x8 = 0;
                        x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
                        x24 = 1;
                        x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
                        x26 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
                        x28 = 0;
                        do {
                            x23 = (int64_t)(x19);
                            if (x25 != x23) {
                                auto v15_1 = (((((int32_t)(*(uint8_t*)((x27 + (x8 * x20))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + (x8 * x20)))) >> 1) : *(int64_t*)((char*)((x27 + (x8 * x20))) + 0x8));
                                auto v15_2 = (((((int32_t)(*(uint8_t*)((x27 + (x8 * x20))))) & 1) == 0) ? ((x27 + (x8 * x20)) + 0x1) : *(int64_t*)((char*)((x27 + (x8 * x20))) + 0x10));
                                x21 = (int64_t)(v15_1);
                                x22 = (int64_t)(v15_2);
                                x23 = (int64_t)(x19);
                                do {
                                    auto v16_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                                    x8 = (int64_t)(*(uint8_t*)(x23));
                                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                                    if (v16_1 == x21) {
                                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                                        if ((((int32_t)x8) & 1) == 0) {
                                            if (x21 == 0) goto loc_17475c4;
                                            x8 = (int64_t)((x23 + 1));
                                            x9 = (int64_t)((-x9));
                                            x10 = (int64_t)(x22);
                                            do {
                                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_17475b8;
                                                x8 = (int64_t)((x8 + 1));
                                                x9 = (int64_t)((x9 + 1));
                                                x10 = (int64_t)((x10 + 1));
                                            } while (x9 != 0);
                                            goto loc_17475c4;
                                        }
                                        if (x21 == 0) goto loc_17475c4;
                                        auto call_24_1 = memcmp@plt(x0, x22, x21);
                                        x0 = (int64_t)(call_24_1);
                                        if (((int32_t)(x0)) == 0) goto loc_17475c4;
                                    }
                                    loc_17475b8:
                                    x23 = (int64_t)((x23 + 24));
                                } while (x23 != x25);
                            }
                            loc_17475c4:
                            bool cond_26 = ((uint64_t)(x26) > (uint64_t)((((int32_t)x28) + 1)));
                            x8 = (int64_t)((((int32_t)x28) + 1));
                            x24 = (int64_t)((((int32_t)x24) & ((int32_t)((x25 != x23)))));
                            x28 = (int64_t)(((int32_t)((((int32_t)x28) + 1))));
                        } while (cond_26);
                        x10 = (int64_t)(local_58);
                        if (x25 != x19) {
                            loc_17475ec:
                            x8 = 0;
                            x25 = (int64_t)((((int64_t)((x25 - x19)) >> 3) * 0xaaaaaaaaaaaaaaab));
                            x26 = 0;
                            x27 = (int64_t)(*(int64_t*)((char*)(x10) + 0x60));
                            x28 = (int64_t)(*(int64_t*)((char*)(x10) + 0x68));
                            do {
                                x23 = (int64_t)(x27);
                                if (x28 != x23) {
                                    auto v30_1 = (((((int32_t)(*(uint8_t*)((x19 + (x8 * x20))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + (x8 * x20)))) >> 1) : *(int64_t*)((char*)((x19 + (x8 * x20))) + 0x8));
                                    auto v30_2 = (((((int32_t)(*(uint8_t*)((x19 + (x8 * x20))))) & 1) == 0) ? ((x19 + (x8 * x20)) + 0x1) : *(int64_t*)((char*)((x19 + (x8 * x20))) + 0x10));
                                    x21 = (int64_t)(v30_1);
                                    x22 = (int64_t)(v30_2);
                                    x23 = (int64_t)(x27);
                                    do {
                                        auto v31_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                                        x8 = (int64_t)(*(uint8_t*)(x23));
                                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                                        if (v31_1 == x21) {
                                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                                            if ((((int32_t)x8) & 1) == 0) {
                                                if (x21 == 0) goto loc_17476c0;
                                                x8 = (int64_t)((x23 + 1));
                                                x9 = (int64_t)((-x9));
                                                x10 = (int64_t)(x22);
                                                do {
                                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_17476b4;
                                                    x8 = (int64_t)((x8 + 1));
                                                    x9 = (int64_t)((x9 + 1));
                                                    x10 = (int64_t)((x10 + 1));
                                                } while (x9 != 0);
                                                goto loc_17476c0;
                                            }
                                            if (x21 == 0) goto loc_17476c0;
                                            auto call_39_1 = memcmp@plt(x0, x22, x21);
                                            x0 = (int64_t)(call_39_1);
                                            if (((int32_t)(x0)) == 0) goto loc_17476c0;
                                        }
                                        loc_17476b4:
                                        x23 = (int64_t)((x23 + 24));
                                    } while (x23 != x28);
                                }
                                loc_17476c0:
                                bool cond_41 = ((uint64_t)(x25) > (uint64_t)((((int32_t)x26) + 1)));
                                x8 = (int64_t)((((int32_t)x26) + 1));
                                x24 = (int64_t)((((int32_t)x24) & ((int32_t)((x28 == x23)))));
                                x26 = (int64_t)(((int32_t)((((int32_t)x26) + 1))));
                            } while (cond_41);
                        }
                        loc_17476dc:
                        if (((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x50))) | ((int32_t)x24)))) != 0) {
                            sub_17431b4(&local_60);
                            auto call_43_2 = operator_new@plt(216);
                            sub_17432c0((call_43_2 + 16), &local_60);
                            *(int64_t*)(call_43_2) = *(int64_t*)((char*)(x23) + 0x58);
                            *(int64_t*)((char*)(call_43_2) + 0x8) = x24;
                            *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x58)) + 0x8) = call_43_2;
                            *(int64_t*)((char*)(x23) + 0x58) = call_43_2;
                            *(int64_t*)((char*)(x23) + 0x68) = (*(int64_t*)((char*)(x23) + 0x68) + 1);
                            Sexy_ActiveFontLayer_vfunc_0_0x174372c(&local_60);
                            *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x58)) + 0x18) = (x20 + 16);
                            *(uint8_t*)((char*)(*(int64_t*)((char*)(x23) + 0x58)) + 0xa0) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0xf8))) & ((int32_t)(*(uint8_t*)((char*)(x23) + 0x79))))));
                            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x23) + 0x70), d8); // 0x1747760
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x130));
                            x19 = (int64_t)((x20 + 16));
                            x21 = (int64_t)(call_43_2);
                            x28 = (int64_t)(*(int64_t*)((char*)(x23) + 0x58));
                            d9 = (double)(*(double*)((char*)(x23) + 0x70));
                            if (d9 != d8) goto loc_17477b8;
                            if (((int32_t)x8) != 0) {
                                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x30))) != ((int32_t)x8)) goto loc_17477bc;
                            }
                            auto call_46_1 = sub_1742eb0(x19);
                            x20 = 24;
                            x21 = (int64_t)((x28 + 144));
                            if (((call_46_1) & 1) == 0) goto loc_17477d4;
                            sub_14d90fc(&local_60, x19);
                            sub_164ef04(x21, &local_60, 0);
                            goto loc_17477f4;
                        }
                        x10 = (int64_t)(local_58);
                        loc_1748010:
                        x11 = 0;
                    }
                    loc_1748014:
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                } while ((*(int64_t*)((char*)(x23) + 0x28) + 192) != x10);
            }
        }
        return x0;
        loc_17477b8:
        if (((int32_t)x8) != 0) {
            loc_17477bc:
            d0 = (double)(simd_scvtf(0.0f)); // 0x17477c8
            d9 = (double)((d9 * d0));
            d10 = (double)(((double)((int32_t)x8)));
        } else {
            d10 = (double)(d8);
        }
        auto call_72_1 = operator_new@plt(248);
        local_18 = (int64_t)(call_72_1);
        sub_1523cdc(call_72_1, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x28)) + 0x98));
        auto v72_3 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_58) + 0xa0) - *(int64_t*)((char*)(local_58) + 0x98))) >> 3))) * 0xcccccccd);
        x15 = (int64_t)(local_58);
        x16 = (int64_t)(v72_3);
        x20 = 24;
        x25 = (int64_t)(*(int64_t*)((char*)(local_58) + 0x98));
        if (((int32_t)(x16)) >= 1) {
            x8 = 1;
            x9 = (int64_t)((x25 + 12));
            x10 = (int64_t)(((int32_t)x16));
            x19 = 0;
            x24 = 0;
            x27 = 0;
            loc_174797c: // loop header
            auto v74_1 = ((((int32_t)x27) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x8)))) ? ((int32_t)x27) : ((int32_t)(*(int32_t*)((char*)(x9) + 0x8))));
            auto v74_2 = ((((int32_t)((((int32_t)(*(int32_t*)(x9))) + ((int32_t)(*(int32_t*)((char*)(x9) + 0x8)))))) < ((int32_t)x19)) ? ((int32_t)x19) : ((int32_t)((((int32_t)(*(int32_t*)(x9))) + ((int32_t)(*(int32_t*)((char*)(x9) + 0x8)))))));
            auto v74_3 = (((int32_t)((((int32_t)(*(int32_t*)(x9))) + ((int32_t)(*(int32_t*)((char*)(x9) + 0x8)))))) >= ((int32_t)x19));
            auto v74_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) <= ((int32_t)x27)))) & ((int32_t)(v74_3)));
            x8 = (int64_t)((((int32_t)x8) & ((int32_t)(v74_4))));
            int64_t prev_x9_74 = x9;
            x9 = (int64_t)((x9 + 40));
            x10 = (int64_t)((((int32_t)x10) - 1));
            x19 = (int64_t)(v74_2);
            x24 = (int64_t)((((int32_t)((((int32_t)x24) + ((int32_t)(*(int32_t*)((char*)(prev_x9_74) - 0x4)))))) + 2));
            x27 = (int64_t)(v74_1);
            if (x10 != 0) goto loc_174797c;
            if ((((int32_t)x8) & 1) == 0) {
                auto call_76_1 = operator_new@plt(248);
                sub_1523cdc(call_76_1, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x28)) + 0x98));
                call_76_1->vfunc_23(((int32_t)x24), ((int32_t)((((int32_t)x19) - ((int32_t)x27)))));
                call_76_1->vfunc_34(1, 1);
                sub_154e5cc(&local_60, call_76_1);
                auto v76_6 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_58) + 0xa0) - *(int64_t*)((char*)(local_58) + 0x98))) >> 3))) * 0xcccccccd);
                x9 = (int64_t)(local_58);
                x21 = (int64_t)(*(int64_t*)((char*)(local_58) + 0x98));
                x22 = (int64_t)(call_76_1);
                x23 = (int64_t)((((int32_t)x19) - ((int32_t)x27)));
                x26 = (int64_t)(v76_6);
                if (((int32_t)(x26)) > 0) {
                    x19 = (int64_t)((x21 + 20));
                    x22 = 0;
                    x24 = (int64_t)((x9 + 232));
                    x25 = 0;
                    loc_1747a58: // loop header
                    auto call_78_1 = sub_1742eb0(x24);
                    x8 = (int64_t)(x19);
                    if (((call_78_1) & 1) != 0) {
                        auto call_79_1 = sub_164b06c(x24);
                        sub_1550050(&local_60, call_79_1, ((int32_t)x25), (((int32_t)(*(int32_t*)(x19))) - ((int32_t)x27)), (x19 - 20));
                        x8 = (int64_t)((x21 + 20));
                    }
                    *(int32_t*)(x8) = ((int32_t)x27);
                    *(int32_t*)((char*)(x19) - 0x14) = ((int32_t)x25);
                    *(int32_t*)((char*)(x19) - 0x10) = 0;
                    *(int32_t*)((char*)(x19) - 0x8) = ((int32_t)x23);
                    *(int32_t*)((char*)(x19) - 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) - 0x4))) - 1)));
                    *(int32_t*)((char*)(x19) - 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) - 0xc))) + 2)));
                    int64_t prev_x19_80 = x19;
                    x19 = (int64_t)((x19 + 40));
                    x21 = (int64_t)((x21 + 40));
                    x22 = (int64_t)((((int32_t)x22) + 1));
                    x25 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(prev_x19_80) - 0xc))) + 2))) + ((int32_t)x25)));
                    if (((int32_t)(x22)) < ((int32_t)x26)) goto loc_1747a58;
                    goto loc_1747ad4;
                }
                x24 = (int64_t)((x9 + 232));
                loc_1747ad4:
                sub_164ee70(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8), x24, x22);
                Sexy_Graphics_vfunc_0_0x154e878(&local_60);
                auto v83_3 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_58) + 0xa0) - *(int64_t*)((char*)(local_58) + 0x98))) >> 3))) * 0xcccccccd);
                x15 = (int64_t)(local_58);
                x16 = (int64_t)(v83_3);
                x25 = (int64_t)(*(int64_t*)((char*)(local_58) + 0x98));
            }
            if (((int32_t)x16) >= 1) {
                local_30 = (int64_t)(((int32_t)x16));
                x22 = 0;
                x23 = 0;
                x24 = 0;
                x27 = (int64_t)((x28 + 176));
                d11 = (double)(((double)(((float)(d10)))));
                loc_1747b38: // loop header
                double fv86_1 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x8))) + ((int32_t)(*(int32_t*)((char*)(x25) + 0x10)))))))));
                double fv86_2 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(x25) + 0x14)))))))));
                auto v86_3 = (((int32_t)(((int32_t)ceil(((d9 * fv86_2) / d11))))) - ((int32_t)(((int32_t)floor(((d9 * ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x14))))))) / d11))))));
                auto v86_4 = (((int32_t)(((int32_t)ceil(((d9 * fv86_1) / d11))))) - ((int32_t)(((int32_t)floor(((d9 * ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x10))))))) / d11))))));
                auto v86_5 = ((((int32_t)((((int32_t)((((int32_t)(v86_3)) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(v86_3)) - 1)))) >> 31))))) > ((int32_t)x22)) ? ((int32_t)((((int32_t)((((int32_t)(v86_3)) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(v86_3)) - 1)))) >> 31))))) : ((int32_t)x22));
                x8 = (int64_t)((((int32_t)(v86_4)) - 1));
                x19 = (int64_t)((((int32_t)((((int32_t)(v86_3)) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(v86_3)) - 1)))) >> 31))));
                x22 = (int64_t)(v86_5);
                x26 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(x15) + 0xb0)) + (*(int32_t*)((char*)(x25) + 0x24) << 4)));
                x28 = (int64_t)(*(int64_t*)(x27));
                if (x28 != 0) {
                    x21 = (int64_t)(x27);
                    loc_1747bcc: // loop header
                    if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x28) + 0x1c)))) > (uint64_t)(((int32_t)x26))) {
                        x9 = (int64_t)(*(int64_t*)(x28));
                        if (x9 != 0) goto loc_1747bc4;
                        goto loc_1747c08;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_1747c0c;
                    x9 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                    x21 = (int64_t)((x28 + 0x8));
                    if (x9 == 0) goto loc_1747c0c;
                    x28 = (int64_t)(x9);
                    goto loc_1747bcc;
                }
                x21 = (int64_t)(x27);
                x28 = (int64_t)(x27);
                loc_1747c0c:
                x20 = (int64_t)((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))));
                if (*(int64_t*)(x21) == 0) {
                    auto call_98_1 = operator_new@plt(48);
                    *(int32_t*)((char*)(call_98_1) + 0x2c) = ((int32_t)x19);
                    *(int32_t*)((char*)(call_98_1) + 0x1c) = ((int32_t)x26);
                    *(int32_t*)((char*)(call_98_1) + 0x20) = ((int32_t)x23);
                    *(int32_t*)((char*)(call_98_1) + 0x24) = 0;
                    *(int32_t*)((char*)(call_98_1) + 0x28) = ((int32_t)x20);
                    *(int64_t*)(call_98_1) = 0;
                    *(int64_t*)((char*)(call_98_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_98_1) + 0x10) = x28;
                    *(int64_t*)(x21) = call_98_1;
                    x8 = (int64_t)(call_98_1);
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0xa8)));
                    if (x9 != 0) {
                        *(int64_t*)((char*)(x19) + 0xa8) = x9;
                        x8 = (int64_t)(*(int64_t*)(x21));
                    }
                    sub_5ad004(*(int64_t*)((char*)(x19) + 0xb0), x8);
                    *(int64_t*)((char*)(x19) + 0xb8) = (*(int64_t*)((char*)(x19) + 0xb8) + 1);
                    x15 = (int64_t)(local_58);
                    x16 = (int64_t)(local_30);
                }
                int64_t prev_x20_101 = x20;
                x20 = 24;
                x23 = (int64_t)((((int32_t)prev_x20_101) + ((int32_t)x23)));
                x24 = (int64_t)((((int32_t)x24) + 1));
                x25 = (int64_t)((x25 + 40));
                if (((int32_t)((((int32_t)xx20) + 1))) != ((int32_t)x16)) goto loc_1747b38;
                goto loc_1747c98;
            }
        }
        x22 = 0;
        x23 = 0;
        loc_1747c98:
        sub_164ee70(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8), (local_50 + 144), x21);
        x21->vfunc_23(((int32_t)x23), ((int32_t)x22));
        sub_154e5cc(&local_60, x21);
        auto v104_4 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x15) + 0xa0) - *(int64_t*)((char*)(x15) + 0x98))) >> 3))) * 0xcccccccd);
        x22 = (int64_t)(*(int64_t*)((char*)(x15) + 0x98));
        x28 = (int64_t)(((int32_t)(v104_4)));
        if (x28 >= 1) {
            local_30 = (int64_t)((local_50 + 176));
            x23 = (int64_t)((local_58 + 232));
            x27 = 0;
            loc_1747d20: // loop header
            auto call_106_1 = sub_1742eb0(x23);
            if (((call_106_1) & 1) != 0) {
                auto call_107_1 = sub_164b06c(x23);
                x19 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(local_58) + 0xb0)) + (*(int32_t*)((char*)(x22) + 0x24) << 4)));
                x21 = (int64_t)(*(int64_t*)(x26));
                x24 = (int64_t)(call_107_1);
                if (x21 != 0) {
                    x20 = 24;
                    loc_1747d68: // loop header
                    if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x1c)))) > (uint64_t)(((int32_t)x19))) {
                        x8 = (int64_t)(*(int64_t*)(x21));
                        if (x8 != 0) goto loc_1747d60;
                        goto loc_1747de4;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_1747da0;
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    x26 = (int64_t)((x21 + 0x8));
                    if (x8 == 0) goto loc_1747da0;
                    x21 = (int64_t)(x8);
                    goto loc_1747d68;
                }
                x20 = 24;
                x21 = (int64_t)(x26);
                loc_1747da0:
                x25 = (int64_t)(*(int64_t*)(x26));
                if (x25 == 0) {
                    loc_1747da8: // loop header
                    auto call_118_1 = operator_new@plt(48);
                    *(int32_t*)((char*)(call_118_1) + 0x1c) = ((int32_t)x19);
                    *(int64_t*)((char*)(call_118_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_118_1) + 0x28) = 0;
                    *(int64_t*)(call_118_1) = 0;
                    *(int64_t*)((char*)(call_118_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_118_1) + 0x10) = x21;
                    *(int64_t*)(x26) = call_118_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(local_50) + 0xa8)));
                    x9 = (int64_t)(local_50);
                    x25 = (int64_t)(call_118_1);
                    if (x8 != 0) {
                        *(int64_t*)((char*)(x9) + 0xa8) = x8;
                    } else {
                    }
                    sub_5ad004(*(int64_t*)((char*)(x9) + 0xb0));
                    *(int64_t*)((char*)(x9) + 0xb8) = (*(int64_t*)((char*)(x9) + 0xb8) + 1);
                }
                loc_1747e10:
                sub_1550598(&local_60, x24, (x25 + 32), x22);
            }
            x22 = (int64_t)((x22 + 40));
            x27 = (int64_t)((((int32_t)x27) + 1));
            if (((int32_t)(x27)) < ((int32_t)x28)) goto loc_1747d20;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x78))) != 0) {
            auto vcall_127_1 = local_18->vfunc_24();
            auto v127_2 = (((int32_t)(*(int32_t*)((char*)(local_18) + 0x4c))) * ((int32_t)(*(int32_t*)((char*)(local_18) + 0x48))));
            x0 = (int64_t)(vcall_127_1);
            x8 = (int64_t)(v127_2);
            x9 = (int64_t)((((int32_t)(v127_2)) - 1));
            x20 = 24;
            if ((((int32_t)(x8)) - 1) >= 0) {
                x9 = (int64_t)((x9 + 1));
                if ((uint64_t)(x9) <= (uint64_t)(7)) {
                    x9 = (int64_t)(x0);
                    x10 = 0;
                } else {
                    int64_t prev_x9_130 = x9;
                    x9 = (int64_t)((x0 + ((x9 - (((int32_t)x8) & 7)) << 2)));
                    x10 = (int64_t)((prev_x9_130 - (((int32_t)x8) & 7)));
                    x11 = (int64_t)((((int32_t)x8) & 7));
                    x12 = (int64_t)((x0 + 16));
                    x13 = (int64_t)((prev_x9_130 - (((int32_t)x8) & 7)));
                    d2 = (double)(simd_splat_imm(0xffffff00ffffff));
                    loc_1747e94: // loop header
                    d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d2)); // 0x1747e9c
                    d1 = (double)(simd_orr_16b(*(__int128*)(x12), d2)); // 0x1747ea0
                    *(__int128*)((char*)(x12) - 0x10) = d0;
                    *(__int128*)(x12) = d1;
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 8));
                    if (x13 != 0) goto loc_1747e94;
                    if (((int32_t)x11) == 0) goto loc_1747ecc;
                }
                x8 = (int64_t)((((int32_t)x8) - ((int32_t)x10)));
                loc_1747eb8: // loop header
                *(int32_t*)(x9) = ((int32_t)((((int32_t)(*(int32_t*)(x9))) | 0xffffff)));
                x8 = (int64_t)((((int32_t)x8) - 1));
                x9 = (int64_t)((x9 + 0x4));
                if (x8 != 0) goto loc_1747eb8;
            }
        }
        loc_1747ecc:
        *(int32_t*)((char*)(local_18) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(local_18) + 0x18))) | 128)));
        local_18->vfunc_36();
        auto call_135_2 = Sexy_Graphics_vfunc_0_0x154e878(&local_60);
        x0 = (int64_t)(call_135_2);
        x10 = (int64_t)(local_58);
        loc_1747ef4:
        d0 = (double)(simd_scvtf(0.0f)); // 0x1747f08
        nzcv = arm64_fcmp_nzcv(((d9 * d0) / ((double)(((float)(d10))))), 0.0); // 0x1747f18
        double fv136_1 = *(double*)((char*)(g_data_0x1c6b6c0) + (((uint64_t)(uint32_t)(((int32_t)((((d9 * d0) / ((double)(((float)(d10))))) >= 0.0))))) << 3));
        bool cond_136 = (((int32_t)(*(int32_t*)(local_28))) >= ((int32_t)(((int32_t)((((d9 * d0) / ((double)(((float)(d10))))) + fv136_1))))));
        x8 = (int64_t)(((int32_t)((((d9 * d0) / ((double)(((float)(d10))))) + fv136_1))));
        x11 = (int64_t)(g_data_0x1c6b6c0);
        d0 = (double)(((double)(((float)(d10)))));
        if (!cond_136) {
            *(int32_t*)(local_28) = ((int32_t)x8);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x13c));
        x12 = (int64_t)(local_3c);
        if (((int32_t)(x8)) != 0) {
            d1 = (double)(((double)((int32_t)x8)));
        } else {
            d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x1747f60
        }
        nzcv = arm64_fcmp_nzcv(((d9 * d1) / d0), 0.0); // 0x1747f6c
        double fv141_1 = (((d9 * d1) / d0) + *(double*)((char*)(x11) + (((uint64_t)(uint32_t)(((int32_t)((((d9 * d1) / d0) >= 0.0))))) << 3)));
        x8 = (int64_t)(((int32_t)(fv141_1)));
        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(x23) + 0x20) = ((int32_t)x8);
        }
        d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x1747f98
        nzcv = arm64_fcmp_nzcv(((d9 * d1) / d0), 0.0); // 0x1747fa4
        double fv143_1 = (((d9 * d1) / d0) + *(double*)((char*)(x11) + (((uint64_t)(uint32_t)(((int32_t)((((d9 * d1) / d0) >= 0.0))))) << 3)));
        x8 = (int64_t)(((int32_t)(fv143_1)));
        if ((((int32_t)x12) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) <= ((int32_t)x8)) goto loc_1747fcc;
        }
        *(int32_t*)((char*)(x23) + 0x1c) = ((int32_t)x8);
        loc_1747fcc:
        d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x1747fd4
        nzcv = arm64_fcmp_nzcv(((d9 * d1) / d0), 0.0); // 0x1747fe0
        double fv146_1 = (((d9 * d1) / d0) + *(double*)((char*)(x11) + (((uint64_t)(uint32_t)(((int32_t)((((d9 * d1) / d0) >= 0.0))))) << 3)));
        x8 = (int64_t)(((int32_t)(fv146_1)));
        if ((((int32_t)x12) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x24))) >= ((int32_t)x8)) goto loc_1748010;
        }
        *(int32_t*)((char*)(x23) + 0x24) = ((int32_t)x8);
        x11 = 0;
        goto loc_1748014;
        loc_17477d4:
        sub_14d90fc(&local_60, (local_58 + 232));
        sub_164ef04(x21, &local_60, 0);
        loc_17477f4:
        auto call_52_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
        auto v52_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_58) + 0xa0) - *(int64_t*)((char*)(local_58) + 0x98))) >> 3))) * 0xcccccccd);
        x0 = (int64_t)(call_52_1);
        x10 = (int64_t)(local_58);
        x21 = (int64_t)(*(int64_t*)((char*)(local_58) + 0x98));
        x22 = (int64_t)(v52_2);
        d9 = (double)(d8);
        d10 = (double)(d8);
        if (((int32_t)(x22)) >= 1) {
            x23 = 0;
            x24 = (int64_t)((x28 + 176));
            loc_1747830: // loop header
            x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            x25 = (int64_t)(*(int64_t*)(x21));
            x26 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(x10) + 0xb0)) + (*(int32_t*)((char*)(x21) + 0x24) << 4)));
            x28 = (int64_t)(*(int64_t*)(x24));
            if (x28 != 0) {
                x27 = (int64_t)(x24);
                loc_174785c: // loop header
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x28) + 0x1c)))) > (uint64_t)(((int32_t)x26))) {
                    x8 = (int64_t)(*(int64_t*)(x28));
                    if (x8 != 0) goto loc_1747854;
                    goto loc_17478f4;
                }
                if ((nzcv & 2u) != 0u) goto loc_1747894;
                x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                x27 = (int64_t)((x28 + 0x8));
                if (x8 == 0) goto loc_1747894;
                x28 = (int64_t)(x8);
                goto loc_174785c;
            }
            x27 = (int64_t)(x24);
            x28 = (int64_t)(x24);
            loc_1747894:
            if (*(int64_t*)(x27) == 0) {
                loc_174789c: // loop header
                auto call_65_1 = operator_new@plt(48);
                *(int64_t*)((char*)(call_65_1) + 0x20) = x25;
                *(int64_t*)((char*)(call_65_1) + 0x28) = x19;
                *(int32_t*)((char*)(call_65_1) + 0x1c) = ((int32_t)x26);
                *(int64_t*)(call_65_1) = 0;
                *(int64_t*)((char*)(call_65_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_65_1) + 0x10) = x28;
                *(int64_t*)(x27) = call_65_1;
                x8 = (int64_t)(call_65_1);
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0xa8)));
                if (x9 != 0) {
                    *(int64_t*)((char*)(x19) + 0xa8) = x9;
                    x8 = (int64_t)(*(int64_t*)(x27));
                }
                auto call_67_1 = sub_5ad004(*(int64_t*)((char*)(x19) + 0xb0), x8);
                *(int64_t*)((char*)(x19) + 0xb8) = (*(int64_t*)((char*)(x19) + 0xb8) + 1);
                x0 = (int64_t)(call_67_1);
                x10 = (int64_t)(local_58);
            }
            loc_1747900:
            x21 = (int64_t)((x21 + 40));
            x23 = (int64_t)((((int32_t)x23) + 1));
            if (((int32_t)(x23)) != ((int32_t)x22)) goto loc_1747830;
            d9 = (double)(d8);
            d10 = (double)(d8);
        }
        goto loc_1747ef4;
        loc_1747854: // loop header
        x27 = (int64_t)(x28);
        x28 = (int64_t)(x8);
        goto loc_174785c;
        loc_17478f4:
        x27 = (int64_t)(x28);
        if (*(int64_t*)(x27) == 0) goto loc_174789c;
        goto loc_1747900;
        loc_1747bc4: // loop header
        x21 = (int64_t)(x28);
        x28 = (int64_t)(x9);
        goto loc_1747bcc;
        loc_1747c08:
        x21 = (int64_t)(x28);
        goto loc_1747c0c;
        loc_1747d60: // loop header
        int64_t prev_x21_109 = x21;
        x21 = (int64_t)(x8);
        x26 = (int64_t)(prev_x21_109);
        goto loc_1747d68;
        loc_1747de4:
        x25 = (int64_t)(*(int64_t*)(x21));
        x26 = (int64_t)(x21);
        if (x25 == 0) {
            goto loc_1747da8;
        }
        goto loc_1747e10;
        // 0x17473c4..0x17480f0: 843 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 34 stack-frame save/restore/adjust; 165 basic blocks (7 unwind)
    }

    // vtable[20] @ 0x174897c (4460 bytes, 1115 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_140 = 0, local_1c = 0, local_2c = 0, local_3c = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0;
        local_68 = (int64_t)(arg5);
        local_70 = (int64_t)(((int32_t)(arg3)));
        pthread_mutex_lock@plt(g_data_0x25ca0b4);
        memset@plt(g_data_0x260a0e0, 0, 0x800);
        memset@plt(g_data_0x260a8e0, 0, 0x800);
        x20 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(local_140);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg4);
        x25 = (int64_t)(arg7);
        x26 = (int64_t)(arg1);
        x27 = (int64_t)(this);
        if (x25 != 0) {
            if (*(int64_t*)((char*)(arg7) + 0x10) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg7) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg7)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg7)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg7) + 0x8));
                *(int64_t*)((char*)(arg7) + 0x10) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x8));
                if (x0 != arg7) {
                    do {
                        operator_delete@plt(x0);
                        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                    } while (x0 != arg7);
                }
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_28) + 0x90))) != 0) {
            this->vfunc_29() /* Sexy::ImageFont::vfunc_29 */;
            local_1c = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x54))));
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            auto v5_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg4));
            x10 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            x11 = (int64_t)(((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0));
            x13 = (int64_t)(((int32_t)x22));
            if (v5_2 == 0) goto loc_1749630;
            local_60 = (int64_t)((this + 88));
            local_78 = (int64_t)(((int32_t)x22));
            local_3c = (int64_t)(((int32_t)x22));
            local_10 = (int64_t)((arg4 + 4));
            x0 = (int64_t)((arg4 + 4));
            x1 = 0;
            x2 = 0;
            x9 = 0;
            d8 = (double)(1.0);
            goto loc_1748b2c;
        }
        if (x21 != 0) {
            *(int32_t*)(x21) = 0;
        }
        loc_1748ad8: // loop header
        auto call_9_1 = pthread_mutex_unlock@plt(g_data_0x25ca0b4);
        x0 = (int64_t)(call_9_1);
        return x0;
        loc_1748b18: // loop header
        x0 = (int64_t)(local_10);
        x1 = (int64_t)(local_2c);
        x13 = (int64_t)(local_88);
        loc_17495f8:
        local_78 = (int64_t)(((int32_t)x13));
        auto v156_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
        bool cond_156 = ((uint64_t)(v156_1) > (uint64_t)((((int32_t)x1) + 1)));
        int64_t prev_x1_156 = x1;
        x1 = (int64_t)(((int32_t)((((int32_t)x1) + 1))));
        x8 = (int64_t)(*(uint8_t*)(x23));
        x9 = (int64_t)((((int32_t)prev_x1_156) + 1));
        x10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        x11 = (int64_t)(((((int32_t)(*(uint8_t*)(x23))) & 1) == 0));
        x22 = (int64_t)(local_3c);
        if (cond_156) goto loc_1748b2c;
        loc_1749630:
        if (x21 != 0) {
            *(int32_t*)(x21) = ((int32_t)((((int32_t)x13) - ((int32_t)x22))));
        }
        sub_153bb9c(&local_b8, (x26 + 56));
        x19 = 0;
        x21 = (int64_t)((x26 + 56));
        x22 = 19660;
        x24 = 38666;
        x25 = 7208;
        do {
            x28 = (int64_t)(*(int64_t*)((char*)(g_data_0x260a0e0) + (x19 << 3)));
            if (x28 == 0) {
            } else {
                do {
                    if (*(int64_t*)(x28) != 0) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x20));
                        x27 = (int64_t)(*(int32_t*)((char*)(x26) + 0x50));
                        if (((int32_t)(x8)) != -1) {
                            *(int32_t*)((char*)(x26) + 0x50) = ((int32_t)x8);
                        }
                        sub_153bb9c(&local_a8, (x28 + 36));
                        *(__int128*)(x21) = *(__int128*)(&local_a8);
                        x8 = (int64_t)(*(int64_t*)(x28));
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x90))) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x13c))) != 0) {
                                auto v193_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x28) + 0x24))) * ((int32_t)x22)))) + (((int32_t)(*(int32_t*)((char*)(x28) + 0x28))) * ((int32_t)x24)));
                                auto v193_2 = ((int32_t)(((int32_t)((((int32_t)(v193_1)) + (((int32_t)(*(int32_t*)((char*)(x28) + 0x2c))) * ((int32_t)x25)))))) >> 21);
                                x20 = (int64_t)(v193_2);
                                if (((int32_t)(x20)) != 7) {
                                    if (((int32_t)(*(uint8_t*)((char*)(x23) + 0xb0))) != 0) {
                                        auto call_195_1 = sub_15441f4((x8 + 16));
                                        x22 = (int64_t)(call_195_1);
                                        if (x22 != 0) {
                                            auto call_196_1 = sub_1523938();
                                            auto vcall_196_2 = x22->vfunc_4(call_196_1);
                                            int64_t prev_x22_196 = x22;
                                            x22 = (int64_t)(((((vcall_196_2) & 1) != 0) ? x22 : 0));
                                            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x22_196)) + 0x20));
                                        }
                                        if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x58))) == 0) goto loc_1749674;
                                        auto call_198_1 = sub_15441f4(((*(int64_t*)(x28) + (((int64_t)(int32_t)(((int32_t)x20))) << 4)) + 16));
                                        x22 = (int64_t)(call_198_1);
                                        if (x22 != 0) {
                                            auto call_199_1 = sub_1523938();
                                            auto vcall_199_2 = x22->vfunc_4(call_199_1);
                                            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                                            if (((vcall_199_2) & 1) != 0) {
                                                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                                                if (x8 != 0) {
                                                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3f8))) == ((int32_t)(*(int32_t*)((char*)((g_data_0x2559600 + (((int32_t)(x20)) << 10))) + 0x3f8)))) goto loc_174971c;
                                                }
                                            }
                                        }
                                        sub_17484d4(*(int64_t*)(x28), ((int32_t)x20), /* sret_x8= */ &local_a0);
                                        auto call_202_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_202_2, &local_a0, /* sret_x8= */ &local_a8);
                                        auto call_202_4 = RtWeakPtr_IsNull_0x14d926c(&local_a8);
                                        x20 = (int64_t)(call_202_2);
                                        if (((call_202_4) & 1) != 0) goto loc_17496dc;
                                        auto call_203_1 = RtWeakPtr_GetTableId_0x14d9178(&local_a8);
                                        auto call_203_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_203_1)));
                                        x0 = (int64_t)(call_203_2);
                                        if (x0 == 0) goto loc_17496dc;
                                        auto call_204_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_a8);
                                        x20 = (int64_t)(call_204_1);
                                        goto loc_17496e0;
                                    }
                                }
                            }
                        }
                        auto call_205_1 = sub_164b06c((x8 + 128));
                        local_a8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        local_b0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                        sub_1550050(x26, call_205_1, *(int32_t*)((char*)(x28) + 0x8), *(int32_t*)((char*)(x28) + 0xc), &local_a8);
                        loc_1749a18:
                        *(int32_t*)((char*)(x26) + 0x50) = ((int32_t)x27);
                    }
                    x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x38));
                } while (x28 != 0);
            }
            bool cond_208 = ((uint64_t)(x19) < (uint64_t)(255));
            x19 = (int64_t)((x19 + 1));
        } while (cond_208);
        *(__int128*)(x21) = *(__int128*)(&local_b8);
        *(uint8_t*)((char*)(x26) + 0x54) = ((int32_t)(local_1c));
        goto loc_1748ad8;
        loc_1748b2c: // loop header
        x12 = (int64_t)((*(int64_t*)((char*)(x27) + 0x28) + 0xb0));
        x13 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(x27) + 0x28) + 0xb0)));
        x14 = (int64_t)((((((int32_t)x11) & 1) != 0) ? x0 : *(int64_t*)((char*)(x23) + 0x10)));
        x28 = (int64_t)(*(int32_t*)((char*)((((((int32_t)x11) & 1) != 0) ? x0 : *(int64_t*)((char*)(x23) + 0x10))) + (x9 << 2)));
        if (*(int64_t*)(x12) != 0) {
            x15 = (int64_t)(x12);
            x16 = (int64_t)(x13);
            do {
                auto v14_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x16) + 0x1c)))) < (uint64_t)(((int32_t)x28))) ? (x16 + 8) : x16);
                x15 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x16) + 0x1c)))) < (uint64_t)(((int32_t)x28))) ? x15 : x16));
                x16 = (int64_t)(*(int64_t*)(v14_1));
            } while (x16 != 0);
            if (x15 != x12) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x15) + 0x1c)))) <= (uint64_t)(((int32_t)x28))) {
                    x28 = (int64_t)(*(int32_t*)((char*)(x15) + 0x20));
                }
            }
        }
        if ((uint64_t)(((((((int32_t)x11) & 1) != 0) ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x10) - 1)) > (uint64_t)(x9)) {
            x21 = (int64_t)(local_78);
            x24 = (int64_t)(*(int32_t*)((char*)(x14) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x1) + 1))))) << 2)));
            if (x13 == 0) goto loc_1748bf4;
            x8 = (int64_t)(x12);
            do {
                auto v21_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x1c)))) < (uint64_t)(((int32_t)x24))) ? (x13 + 8) : x13);
                x8 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x13) + 0x1c)))) < (uint64_t)(((int32_t)x24))) ? x8 : x13));
                x13 = (int64_t)(*(int64_t*)(v21_1));
            } while (x13 != 0);
            if (x8 == x12) goto loc_1748bf4;
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x1c)))) > (uint64_t)(((int32_t)x24))) goto loc_1748bf4;
            x24 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            goto loc_1748bf4;
        }
        x21 = (int64_t)(local_78);
        x24 = 0;
        loc_1748bf4:
        x19 = (int64_t)(*(int64_t*)((char*)(x27) + 0x60));
        if (local_60 != x19) {
            local_2c = (int64_t)(((int32_t)x1));
            x2 = (int64_t)(((int32_t)(x2)));
            x13 = (int64_t)(((int32_t)x21));
            do {
                local_88 = (int64_t)(((int32_t)x13));
                local_90 = (int64_t)(x2);
                auto call_28_1 = sub_173d580((*(int64_t*)((char*)(x19) + 0x18) + 128), ((int32_t)x28), 1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0x120));
                x20 = (int64_t)(call_28_1);
                d0 = (double)(*(double*)((char*)(x27) + 0x70));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x120))) != 0) {
                    d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x1748c4c
                    d0 = (double)((d0 * (d1 / ((double)((int32_t)x9)))));
                }
                nzcv = arm64_fcmp_nzcv(d0, d8); // 0x1748c5c
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x10c));
                if (d0 == d8) {
                    auto v31_1 = (((int32_t)((((int32_t)(local_70)) - ((int32_t)(*(int32_t*)((char*)(x8) + 0x124)))))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x110))));
                    local_8c = (int64_t)(((int32_t)((((int32_t)(v31_1)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x14)))))));
                    int64_t prev_x21_31 = x21;
                    x21 = (int64_t)(*(int32_t*)((char*)(x20) + 0x1c));
                    x22 = (int64_t)((((int32_t)((((int32_t)x9) + ((int32_t)prev_x21_31)))) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)))));
                    if (((int32_t)x24) == 0) goto loc_1748d78;
                    x9 = (int64_t)(*(uint16_t*)((char*)(x20) + 0x1a));
                    x27 = (int64_t)(*(int32_t*)((char*)(x8) + 0x114));
                    if (((int32_t)(x9)) == 0) goto loc_1748d7c;
                    x8 = (int64_t)(((*(int64_t*)((char*)(x8) + 0x68) + (*(uint16_t*)((char*)(x20) + 0x18) << 2)) + 2));
                    do {
                        if (((int32_t)x24) == ((int32_t)(*(uint16_t*)((char*)(x8) - 0x2)))) {
                            x27 = (int64_t)((((int32_t)x27) + ((int32_t)(*(int16_t*)(x8)))));
                        }
                        x8 = (int64_t)((x8 + 4));
                        x9 = (int64_t)((((int32_t)x9) - 1));
                    } while (x9 != 0);
                    goto loc_1748d7c;
                }
                double fv38_1 = (d0 * ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) + ((int32_t)x9))))))));
                auto v38_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x124))) - ((int32_t)(*(int32_t*)((char*)(x8) + 0x110)))))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x14))));
                d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x1748d10
                auto v38_3 = (((int32_t)(local_70)) - ((int32_t)(((int32_t)floor((d0 * ((double)((int32_t)(((int32_t)(v38_2)))))))))));
                local_8c = (int64_t)(((int32_t)(v38_3)));
                int64_t prev_x21_38 = x21;
                x21 = (int64_t)(((int32_t)((d0 * d1))));
                x22 = (int64_t)((((int32_t)prev_x21_38) + ((int32_t)(((int32_t)floor(fv38_1))))));
                if (((int32_t)x24) != 0) {
                    x9 = (int64_t)(*(uint16_t*)((char*)(x20) + 0x1a));
                    x27 = (int64_t)(*(int32_t*)((char*)(x8) + 0x114));
                    if (((int32_t)(x9)) == 0) goto loc_1748d7c;
                    x8 = (int64_t)(((*(int64_t*)((char*)(x8) + 0x68) + (*(uint16_t*)((char*)(x20) + 0x18) << 2)) + 2));
                    do {
                        if (((int32_t)x24) == ((int32_t)(*(uint16_t*)((char*)(x8) - 0x2)))) {
                            x27 = (int64_t)((((int32_t)x27) + ((int32_t)(((int32_t)((d0 * ((double)((int32_t)(((int32_t)(*(int16_t*)(x8)))))))))))));
                        }
                        x8 = (int64_t)((x8 + 4));
                        x9 = (int64_t)((((int32_t)x9) - 1));
                    } while (x9 != 0);
                    goto loc_1748d7c;
                }
                loc_1748d78:
                x27 = 0;
                loc_1748d7c:
                sub_153bb8c(&local_b8);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xc8));
                if (*(int64_t*)((char*)(x19) + 0xc0) != x8) {
                    sub_153bb9c(&local_a8, (x8 - 16));
                    auto v47_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xb8))) * ((int32_t)(*(int32_t*)(local_68))));
                    auto v47_3 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xc8))) * ((int32_t)(local_a8)))))) * (int64_t)(int32_t)(0x80808081));
                    auto v47_4 = (((int32_t)(((uint64_t)(v47_3) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xc8))) * ((int32_t)(local_a8))))));
                    auto v47_5 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(v47_2)) * ((int32_t)(local_a8)))))) * (int64_t)(int32_t)(0x81018203));
                    auto v47_6 = ((int32_t)(((int32_t)((((int32_t)(((uint64_t)(v47_5) >> 32))) + ((int32_t)((((int32_t)(v47_2)) * ((int32_t)(local_a8))))))))) >> 15);
                    auto v47_7 = (((int32_t)(v47_6)) + ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(v47_5) >> 32))) + ((int32_t)((((int32_t)(v47_2)) * ((int32_t)(local_a8))))))))) >> 31));
                    auto v47_8 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v47_4))) >> 7))) + ((uint32_t)(((int32_t)(v47_4))) >> 31)))) + ((int32_t)(v47_7)));
                    local_b8 = (int64_t)(((int32_t)(((((int32_t)(v47_8)) < 255) ? ((int32_t)(v47_8)) : 255))));
                    auto v47_9 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xbc))) * ((int32_t)(*(int32_t*)((char*)(local_68) + 0x4))));
                    auto v47_10 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xcc))) * ((int32_t)(local_ac)))))) * (int64_t)(int32_t)(0x80808081));
                    auto v47_11 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(v47_9)) * ((int32_t)(local_ac)))))) * (int64_t)(int32_t)(0x81018203));
                    auto v47_12 = (((int32_t)(((uint64_t)(v47_10) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xcc))) * ((int32_t)(local_ac))))));
                    auto v47_13 = ((int32_t)(((int32_t)((((int32_t)(((uint64_t)(v47_11) >> 32))) + ((int32_t)((((int32_t)(v47_9)) * ((int32_t)(local_ac))))))))) >> 15);
                    auto v47_14 = (((int32_t)(v47_13)) + ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(v47_11) >> 32))) + ((int32_t)((((int32_t)(v47_9)) * ((int32_t)(local_ac))))))))) >> 31));
                    auto v47_15 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v47_12))) >> 7))) + ((uint32_t)(((int32_t)(v47_12))) >> 31)))) + ((int32_t)(v47_14)));
                    local_bc = (int64_t)(((int32_t)(((((int32_t)(v47_15)) < 255) ? ((int32_t)(v47_15)) : 255))));
                    auto v47_16 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xc0))) * ((int32_t)(*(int32_t*)((char*)(local_68) + 0x8))));
                    auto v47_17 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xd0))) * ((int32_t)(local_b0)))))) * (int64_t)(int32_t)(0x80808081));
                    auto v47_18 = (((int32_t)(((uint64_t)(v47_17) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xd0))) * ((int32_t)(local_b0))))));
                    auto v47_19 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(v47_16)) * ((int32_t)(local_b0)))))) * (int64_t)(int32_t)(0x81018203));
                    auto v47_20 = ((int32_t)(((int32_t)((((int32_t)(((uint64_t)(v47_19) >> 32))) + ((int32_t)((((int32_t)(v47_16)) * ((int32_t)(local_b0))))))))) >> 15);
                    auto v47_21 = (((int32_t)(v47_20)) + ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(v47_19) >> 32))) + ((int32_t)((((int32_t)(v47_16)) * ((int32_t)(local_b0))))))))) >> 31));
                    auto v47_22 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v47_18))) >> 7))) + ((uint32_t)(((int32_t)(v47_18))) >> 31)))) + ((int32_t)(v47_21)));
                    local_c0 = (int64_t)(((int32_t)(((((int32_t)(v47_22)) < 255) ? ((int32_t)(v47_22)) : 255))));
                    auto v47_23 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xc4))) * ((int32_t)(*(int32_t*)((char*)(local_68) + 0xc))));
                    auto v47_24 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xd4))) * ((int32_t)(local_b4)))))) * (int64_t)(int32_t)(0x80808081));
                    auto v47_25 = (((int32_t)(((uint64_t)(v47_24) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xd4))) * ((int32_t)(local_b4))))));
                    auto v47_26 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(v47_23)) * ((int32_t)(local_b4)))))) * (int64_t)(int32_t)(0x81018203));
                    auto v47_27 = ((int32_t)(((int32_t)((((int32_t)(((uint64_t)(v47_26) >> 32))) + ((int32_t)((((int32_t)(v47_23)) * ((int32_t)(local_b4))))))))) >> 15);
                    auto v47_28 = (((int32_t)(v47_27)) + ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(v47_26) >> 32))) + ((int32_t)((((int32_t)(v47_23)) * ((int32_t)(local_b4))))))))) >> 31));
                    auto v47_29 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v47_25))) >> 7))) + ((uint32_t)(((int32_t)(v47_25))) >> 31)))) + ((int32_t)(v47_28)));
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    x9 = (int64_t)(((((int32_t)(v47_29)) < 255) ? ((int32_t)(v47_29)) : 255));
                } else {
                    auto v48_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xb8))) * ((int32_t)(*(int32_t*)(local_68))));
                    auto v48_2 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v48_1))) * (int64_t)(int32_t)(0x80808081))) >> 32))) + ((int32_t)(v48_1)));
                    auto v48_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v48_2))) >> 7))) + ((uint32_t)(((int32_t)(v48_2))) >> 31)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xc8))));
                    local_b8 = (int64_t)(((int32_t)(((((int32_t)(v48_3)) < 255) ? ((int32_t)(v48_3)) : 255))));
                    auto v48_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xbc))) * ((int32_t)(*(int32_t*)((char*)(local_68) + 0x4))));
                    auto v48_5 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v48_4))) * (int64_t)(int32_t)(0x80808081))) >> 32))) + ((int32_t)(v48_4)));
                    auto v48_6 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v48_5))) >> 7))) + ((uint32_t)(((int32_t)(v48_5))) >> 31)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xcc))));
                    local_bc = (int64_t)(((int32_t)(((((int32_t)(v48_6)) < 255) ? ((int32_t)(v48_6)) : 255))));
                    auto v48_7 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xc0))) * ((int32_t)(*(int32_t*)((char*)(local_68) + 0x8))));
                    auto v48_8 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v48_7))) * (int64_t)(int32_t)(0x80808081))) >> 32))) + ((int32_t)(v48_7)));
                    auto v48_9 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v48_8))) >> 7))) + ((uint32_t)(((int32_t)(v48_8))) >> 31)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xd0))));
                    local_c0 = (int64_t)(((int32_t)(((((int32_t)(v48_9)) < 255) ? ((int32_t)(v48_9)) : 255))));
                    auto v48_10 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xc4))) * ((int32_t)(*(int32_t*)((char*)(local_68) + 0xc))));
                    auto v48_11 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v48_10))) * (int64_t)(int32_t)(0x80808081))) >> 32))) + ((int32_t)(v48_10)));
                    auto v48_12 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v48_11))) >> 7))) + ((uint32_t)(((int32_t)(v48_11))) >> 31)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0xd4))));
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    x9 = (int64_t)(((((int32_t)(v48_12)) < 255) ? ((int32_t)(v48_12)) : 255));
                }
                x2 = (int64_t)(local_90);
                if (x2 > 4095) goto loc_1748b18;
                local_7c = (int64_t)(((int32_t)x21));
                local_84 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x138))));
                *(int64_t*)((g_data_0x25ca0e0 + (x2 << 6))) = (x19 + 16);
                *(__int128*)((char*)((g_data_0x25ca0e0 + (x2 << 6))) + 0x24) = *(__int128*)(&local_b8);
                local_74 = (int64_t)(((int32_t)x22));
                *(int32_t*)((char*)((g_data_0x25ca0e0 + (x2 << 6))) + 0x8) = ((int32_t)x22);
                *(int32_t*)((char*)((g_data_0x25ca0e0 + (x2 << 6))) + 0xc) = ((int32_t)(local_8c));
                local_80 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
                x23 = (int64_t)((g_data_0x25ca0e0 + (x2 << 6)));
                x25 = (int64_t)(*(int64_t*)((x19 + 0xb0)));
                x26 = (int64_t)((x19 + 0xb0));
                if (x25 != 0) {
                    x21 = (int64_t)(x25);
                    x22 = (int64_t)((x19 + 176));
                    loc_174904c: // loop header
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x1c));
                    if ((uint64_t)(((int32_t)x28)) < (uint64_t)(((int32_t)(x8)))) {
                        x8 = (int64_t)(*(int64_t*)(x21));
                        if (x8 != 0) goto loc_1749044;
                        goto loc_17490c8;
                    }
                    if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(((int32_t)x28))) goto loc_1749088;
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    x22 = (int64_t)((x21 + 0x8));
                    if (x8 == 0) goto loc_1749088;
                    x21 = (int64_t)(x8);
                    goto loc_174904c;
                }
                x21 = (int64_t)(x26);
                x22 = (int64_t)(x26);
                loc_1749088:
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 == 0) {
                    loc_1749090: // loop header
                    auto call_61_1 = operator_new@plt(48);
                    *(int32_t*)((char*)(call_61_1) + 0x1c) = ((int32_t)x28);
                    *(int64_t*)((char*)(call_61_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_61_1) + 0x28) = 0;
                    *(int64_t*)(call_61_1) = 0;
                    *(int64_t*)((char*)(call_61_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_61_1) + 0x10) = x21;
                    *(int64_t*)(x22) = call_61_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0xa8)));
                    x20 = (int64_t)(call_61_1);
                    if (x8 != 0) {
                        *(int64_t*)((char*)(x19) + 0xa8) = x8;
                    } else {
                    }
                    sub_5ad004(*(int64_t*)((char*)(x19) + 0xb0));
                    *(int64_t*)((char*)(x19) + 0xb8) = (*(int64_t*)((char*)(x19) + 0xb8) + 1);
                    x2 = (int64_t)(local_90);
                    x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0xb0));
                }
                loc_17490f4:
                *(int32_t*)((char*)((g_data_0x25ca0e0 + (x2 << 6))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
                if (x25 != 0) {
                    x21 = (int64_t)(x25);
                    x22 = (int64_t)((x19 + 176));
                    loc_1749120: // loop header
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x1c));
                    if ((uint64_t)(((int32_t)x28)) < (uint64_t)(((int32_t)(x8)))) {
                        x8 = (int64_t)(*(int64_t*)(x21));
                        if (x8 != 0) goto loc_1749118;
                        goto loc_174919c;
                    }
                    if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(((int32_t)x28))) goto loc_174915c;
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    x22 = (int64_t)((x21 + 0x8));
                    if (x8 == 0) goto loc_174915c;
                    x21 = (int64_t)(x8);
                    goto loc_1749120;
                }
                x21 = (int64_t)(x26);
                x22 = (int64_t)(x26);
                loc_174915c:
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 == 0) {
                    loc_1749164: // loop header
                    auto call_78_1 = operator_new@plt(48);
                    *(int32_t*)((char*)(call_78_1) + 0x1c) = ((int32_t)x28);
                    *(int64_t*)((char*)(call_78_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_78_1) + 0x28) = 0;
                    *(int64_t*)(call_78_1) = 0;
                    *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_78_1) + 0x10) = x21;
                    *(int64_t*)(x22) = call_78_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0xa8)));
                    x20 = (int64_t)(call_78_1);
                    if (x8 != 0) {
                        *(int64_t*)((char*)(x19) + 0xa8) = x8;
                    } else {
                    }
                    sub_5ad004(*(int64_t*)((char*)(x19) + 0xb0));
                    *(int64_t*)((char*)(x19) + 0xb8) = (*(int64_t*)((char*)(x19) + 0xb8) + 1);
                    x2 = (int64_t)(local_90);
                    x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0xb0));
                }
                loc_17491c8:
                *(int32_t*)((char*)((g_data_0x25ca0e0 + (x2 << 6))) + 0x14) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
                if (x25 != 0) {
                    x21 = (int64_t)(x25);
                    x22 = (int64_t)((x19 + 176));
                    loc_17491f4: // loop header
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x1c));
                    if ((uint64_t)(((int32_t)x28)) < (uint64_t)(((int32_t)(x8)))) {
                        x8 = (int64_t)(*(int64_t*)(x21));
                        if (x8 != 0) goto loc_17491ec;
                        goto loc_1749270;
                    }
                    if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(((int32_t)x28))) goto loc_1749230;
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    x22 = (int64_t)((x21 + 0x8));
                    if (x8 == 0) goto loc_1749230;
                    x21 = (int64_t)(x8);
                    goto loc_17491f4;
                }
                x21 = (int64_t)(x26);
                x22 = (int64_t)(x26);
                loc_1749230:
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 == 0) {
                    loc_1749238: // loop header
                    auto call_95_1 = operator_new@plt(48);
                    *(int32_t*)((char*)(call_95_1) + 0x1c) = ((int32_t)x28);
                    *(int64_t*)((char*)(call_95_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_95_1) + 0x28) = 0;
                    *(int64_t*)(call_95_1) = 0;
                    *(int64_t*)((char*)(call_95_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_95_1) + 0x10) = x21;
                    *(int64_t*)(x22) = call_95_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0xa8)));
                    x20 = (int64_t)(call_95_1);
                    if (x8 != 0) {
                        *(int64_t*)((char*)(x19) + 0xa8) = x8;
                    } else {
                    }
                    sub_5ad004(*(int64_t*)((char*)(x19) + 0xb0));
                    *(int64_t*)((char*)(x19) + 0xb8) = (*(int64_t*)((char*)(x19) + 0xb8) + 1);
                    x2 = (int64_t)(local_90);
                    x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0xb0));
                }
                loc_174929c:
                *(int32_t*)((char*)((g_data_0x25ca0e0 + (x2 << 6))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x28)));
                if (x25 != 0) {
                    x22 = (int64_t)((x19 + 176));
                    loc_17492c4: // loop header
                    x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x1c));
                    if ((uint64_t)(((int32_t)x28)) < (uint64_t)(((int32_t)(x8)))) {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        if (x8 != 0) goto loc_17492bc;
                        goto loc_1749340;
                    }
                    if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(((int32_t)x28))) goto loc_1749300;
                    x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                    x22 = (int64_t)((x25 + 0x8));
                    if (x8 == 0) goto loc_1749300;
                    x25 = (int64_t)(x8);
                    goto loc_17492c4;
                }
                x22 = (int64_t)(x26);
                x25 = (int64_t)(x26);
                loc_1749300:
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 == 0) {
                    loc_1749308: // loop header
                    auto call_112_1 = operator_new@plt(48);
                    *(int32_t*)((char*)(call_112_1) + 0x1c) = ((int32_t)x28);
                    *(int64_t*)((char*)(call_112_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_112_1) + 0x28) = 0;
                    *(int64_t*)(call_112_1) = 0;
                    *(int64_t*)((char*)(call_112_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_112_1) + 0x10) = x25;
                    *(int64_t*)(x22) = call_112_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0xa8)));
                    x20 = (int64_t)(call_112_1);
                    if (x8 != 0) {
                        *(int64_t*)((char*)(x19) + 0xa8) = x8;
                    } else {
                    }
                    sub_5ad004(*(int64_t*)((char*)(x19) + 0xb0));
                    *(int64_t*)((char*)(x19) + 0xb8) = (*(int64_t*)((char*)(x19) + 0xb8) + 1);
                    x2 = (int64_t)(local_90);
                }
                loc_174936c:
                auto v118_1 = ((((int32_t)((((int32_t)(local_80)) + ((int32_t)(local_84))))) < -128) ? 0 : ((int32_t)((((int32_t)((((int32_t)(local_80)) + ((int32_t)(local_84))))) + 128))));
                *(int32_t*)((char*)((g_data_0x25ca0e0 + (x2 << 6))) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x2c)));
                auto v118_2 = (g_data_0x260a8e0 + (((int64_t)((uint64_t)(((((int32_t)(v118_1)) < 255) ? ((int32_t)(v118_1)) : 255)) << 32)) >> 29));
                *(int64_t*)((char*)((g_data_0x25ca0e0 + (x2 << 6))) + 0x38) = 0;
                *(int32_t*)((char*)((g_data_0x25ca0e0 + (x2 << 6))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + 0x108)));
                *(int64_t*)(((*(int64_t*)(v118_2) == 0) ? v118_2 : (*(int64_t*)(v118_2) + 56))) = x23;
                *(int64_t*)((char*)(((*(int64_t*)(v118_2) == 0) ? g_data_0x260a0e0 : g_data_0x260a8e0)) + (((int64_t)((uint64_t)(((((int32_t)(v118_1)) < 255) ? ((int32_t)(v118_1)) : 255)) << 32)) >> 29)) = x23;
                if (x25 != 0) {
                    x8 = (int64_t)(*(int64_t*)(x26));
                    if (x8 != 0) {
                        x21 = (int64_t)(x8);
                        x22 = (int64_t)((x19 + 176));
                        loc_174940c: // loop header
                        x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x1c));
                        if ((uint64_t)(((int32_t)x28)) < (uint64_t)(((int32_t)(x9)))) {
                            x9 = (int64_t)(*(int64_t*)(x21));
                            if (x9 != 0) goto loc_1749404;
                            goto loc_17494a4;
                        }
                        if ((uint64_t)(((int32_t)x9)) >= (uint64_t)(((int32_t)x28))) goto loc_1749448;
                        x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                        x22 = (int64_t)((x21 + 0x8));
                        if (x9 == 0) goto loc_1749448;
                        x21 = (int64_t)(x9);
                        goto loc_174940c;
                    }
                    x21 = (int64_t)(x26);
                    x22 = (int64_t)(x26);
                    loc_1749448:
                    x20 = (int64_t)(*(int64_t*)(x22));
                    if (x20 != 0) {
                        loc_1749450: // loop header
                        x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0x28));
                        if (x8 == 0) goto loc_174951c;
                        loc_1749458: // loop header
                        x22 = (int64_t)((x19 + 176));
                        loc_1749464:
                        x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x1c));
                        if ((uint64_t)(((int32_t)x28)) < (uint64_t)(((int32_t)(x9)))) {
                            x9 = (int64_t)(*(int64_t*)(x8));
                            if (x9 == 0) goto loc_17494e8;
                            x22 = (int64_t)(x8);
                            goto loc_1749460;
                        }
                        if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)x28))) {
                            x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                            x22 = (int64_t)((x8 + 0x8));
                            if (x9 != 0) goto loc_1749460;
                        }
                        x20 = (int64_t)(*(int64_t*)(x22));
                        x26 = (int64_t)(x8);
                        if (x20 != 0) goto loc_1749578;
                        goto loc_1749528;
                    }
                    loc_17494b0:
                    auto call_141_1 = operator_new@plt(48);
                    *(int32_t*)((char*)(call_141_1) + 0x1c) = ((int32_t)x28);
                    *(int64_t*)((char*)(call_141_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_141_1) + 0x28) = 0;
                    *(int64_t*)(call_141_1) = 0;
                    *(int64_t*)((char*)(call_141_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_141_1) + 0x10) = x21;
                    *(int64_t*)(x22) = call_141_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0xa8)));
                    x20 = (int64_t)(call_141_1);
                    if (x8 != 0) {
                        *(int64_t*)((char*)(x19) + 0xa8) = x8;
                    } else {
                    }
                    sub_5ad004(*(int64_t*)((char*)(x19) + 0xb0));
                    *(int64_t*)((char*)(x19) + 0xb8) = (*(int64_t*)((char*)(x19) + 0xb8) + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xb0));
                    x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0x28));
                    if (x8 != 0) goto loc_1749458;
                    loc_174951c:
                    x20 = (int64_t)(*(int64_t*)(x26));
                    x22 = (int64_t)(x26);
                    if (x20 == 0) {
                        loc_1749528:
                        auto call_148_1 = operator_new@plt(48);
                        *(int32_t*)((char*)(call_148_1) + 0x1c) = ((int32_t)x28);
                        *(int64_t*)((char*)(call_148_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_148_1) + 0x28) = 0;
                        *(int64_t*)(call_148_1) = 0;
                        *(int64_t*)((char*)(call_148_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_148_1) + 0x10) = x26;
                        *(int64_t*)(x22) = call_148_1;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0xa8)));
                        x20 = (int64_t)(call_148_1);
                        if (x8 != 0) {
                            *(int64_t*)((char*)(x19) + 0xa8) = x8;
                        } else {
                        }
                        sub_5ad004(*(int64_t*)((char*)(x19) + 0xb0));
                        *(int64_t*)((char*)(x19) + 0xb8) = (*(int64_t*)((char*)(x19) + 0xb8) + 1);
                    }
                    loc_1749578:
                    auto call_152_1 = operator_new@plt(32);
                    *(int32_t*)((char*)(call_152_1) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x2c)));
                    *(int32_t*)((char*)(call_152_1) + 0x10) = ((int32_t)(local_74));
                    *(int32_t*)((char*)(call_152_1) + 0x14) = ((int32_t)(local_8c));
                    *(int32_t*)((char*)(call_152_1) + 0x18) = ((int32_t)x23);
                    *(int64_t*)(call_152_1) = *(int64_t*)(x25);
                    *(int64_t*)((char*)(call_152_1) + 0x8) = x25;
                    *(int64_t*)((char*)(*(int64_t*)(x25)) + 0x8) = call_152_1;
                    *(int64_t*)(x25) = call_152_1;
                    *(int64_t*)((char*)(x25) + 0x10) = (*(int64_t*)((char*)(x25) + 0x10) + 1);
                    x2 = (int64_t)(local_90);
                    x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x2c));
                }
                auto v153_1 = ((((int32_t)((((int32_t)((((int32_t)(local_7c)) + ((int32_t)(local_78))))) + ((int32_t)x27)))) > ((int32_t)(local_88))) ? ((int32_t)((((int32_t)((((int32_t)(local_7c)) + ((int32_t)(local_78))))) + ((int32_t)x27)))) : ((int32_t)(local_88)));
                x2 = (int64_t)((x2 + 1));
                x13 = (int64_t)(v153_1);
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                x21 = (int64_t)(local_78);
            } while ((((int32_t)((((int32_t)(local_7c)) + ((int32_t)(x21))))) + ((int32_t)x27)) != x19);
            x0 = (int64_t)(local_10);
            x1 = (int64_t)(local_2c);
            goto loc_17495f8;
        }
        x13 = (int64_t)(((int32_t)x21));
        goto loc_17495f8;
        loc_1749044: // loop header
        int64_t prev_x21_52 = x21;
        x21 = (int64_t)(x8);
        x22 = (int64_t)(prev_x21_52);
        goto loc_174904c;
        loc_17490c8:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 == 0) {
            goto loc_1749090;
        }
        goto loc_17490f4;
        loc_1749118: // loop header
        int64_t prev_x21_69 = x21;
        x21 = (int64_t)(x8);
        x22 = (int64_t)(prev_x21_69);
        goto loc_1749120;
        loc_174919c:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 == 0) {
            goto loc_1749164;
        }
        goto loc_17491c8;
        loc_17491ec: // loop header
        int64_t prev_x21_86 = x21;
        x21 = (int64_t)(x8);
        x22 = (int64_t)(prev_x21_86);
        goto loc_17491f4;
        loc_1749270:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 == 0) {
            goto loc_1749238;
        }
        goto loc_174929c;
        loc_17492bc: // loop header
        x22 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_17492c4;
        loc_1749340:
        x20 = (int64_t)(*(int64_t*)(x25));
        x22 = (int64_t)(x25);
        if (x20 == 0) {
            goto loc_1749308;
        }
        goto loc_174936c;
        loc_1749404: // loop header
        int64_t prev_x21_121 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_121);
        goto loc_174940c;
        loc_1749460: // loop header
        x8 = (int64_t)(x9);
        goto loc_1749464;
        loc_17494a4:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_1749450;
        goto loc_17494b0;
        loc_17494e8:
        x20 = (int64_t)(*(int64_t*)(x8));
        x22 = (int64_t)(x8);
        x26 = (int64_t)(x8);
        if (x20 == 0) {
            goto loc_1749528;
        }
        goto loc_1749578;
        loc_1749674: // loop header
        if (x22 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
            if (x0 != 0) goto loc_1749780;
        }
        sub_17484d4(*(int64_t*)(x28), 0, /* sret_x8= */ &local_98);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_98);
        if (x22 != 0) {
            auto call_175_1 = sub_1523938();
            auto vcall_175_2 = x22->vfunc_4(call_175_1);
            int64_t prev_x22_175 = x22;
            x22 = (int64_t)(((((vcall_175_2) & 1) != 0) ? x22 : 0));
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x22_175)) + 0x20));
        }
        RtWeakPtr_Reset_0x14d9154(&local_98);
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
        loc_1749780:
        x1 = (int64_t)((g_data_0x2559600 + (((int32_t)(x20)) << 10)));
        x20 = (int64_t)(((int32_t)(x20)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x3f8))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x3f8)))) {
            memcpy@plt(x0, x1, 0x400);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa0));
            if (x8 != 0) {
                x9 = (int64_t)((g_data_0x2559600 + (x20 << 10)));
                if ((uint64_t)(x8) < (uint64_t)((x9 + 1024))) {
                    if ((uint64_t)(x9) < (uint64_t)((x8 + 1024))) {
                        x9 = 0;
                        x10 = (int64_t)((g_data_0x2559600 + (x20 << 10)));
                        loc_17497e4: // loop header
                        auto v182_1 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x10) + x9))) & 0xff000000)))) & ~0xffULL) | (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x10) + x9)))) >> 24) & 0xffULL));
                        auto v182_2 = (((uint32_t)(((int32_t)(v182_1))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x10) + x9)))) >> 24)))) & 0xffULL)) << 16));
                        auto v182_3 = (((uint32_t)(((int32_t)(v182_2))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x10) + x9)))) >> 24)))) & 0xffULL)) << 8));
                        *(int32_t*)((char*)(x8) + x9) = ((int32_t)(v182_3));
                        x9 = (int64_t)((x9 + 4));
                        if (x9 != 1024) goto loc_17497e4;
                        goto loc_174986c;
                    }
                }
                x10 = 0;
                loc_1749814: // loop header
                d0 = (double)(simd_and_16b(*(__int128*)((x9 + x10)), simd_splat_imm(0xff000000ff000000))); // 0x1749830
                d1 = (double)(simd_and_16b(*(__int128*)((char*)((x9 + x10)) + 0x10), simd_splat_imm(0xff000000ff000000))); // 0x1749834
                d0 = (double)(simd_orr_16b(simd_splat_imm(24), d0)); // 0x1749840
                d1 = (double)(simd_orr_16b(simd_splat_imm(24), d1)); // 0x1749844
                d0 = (double)(simd_orr_16b(d0, simd_splat_imm(16))); // 0x1749850
                d1 = (double)(simd_orr_16b(d1, simd_splat_imm(16))); // 0x1749854
                d0 = (double)(simd_orr_16b(d0, simd_splat_imm(8))); // 0x174985c
                d1 = (double)(simd_orr_16b(d1, simd_splat_imm(8))); // 0x1749860
                *(__int128*)((x8 + x10)) = d0;
                *(__int128*)((char*)((x8 + x10)) + 0x10) = d1;
                x10 = (int64_t)((x10 + 32));
                if (x10 != 1024) goto loc_1749814;
            }
        }
        loc_174986c:
        local_a8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
        local_b0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
        sub_1550050(x26, x22, *(int32_t*)((char*)(x28) + 0x8), *(int32_t*)((char*)(x28) + 0xc), &local_a8);
        loc_1749888:
        x22 = 19660;
        goto loc_1749a18;
        loc_17496dc: // loop header
        x20 = 0;
        loc_17496e0: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        if (x20 != 0) {
            auto call_169_1 = sub_1523938();
            auto vcall_169_2 = x20->vfunc_4(call_169_1);
            x22 = (int64_t)(((((vcall_169_2) & 1) != 0) ? x20 : 0));
        } else {
            x22 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        loc_174971c: // loop header
        local_a8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
        local_b0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
        sub_1550050(x26, x22, *(int32_t*)((char*)(x28) + 0x8), *(int32_t*)((char*)(x28) + 0xc), &local_a8);
        goto loc_1749888;
        // 0x174897c..0x1749ae8: 1115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 233 basic blocks (16 unwind)
    }

    // vtable[21] @ 0x1749b5c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_30 = ((int32_t)(arg1));
        this->u8_51 = 0;
        return;
        // 0x1749b5c..0x1749b68: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x1749b74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_30;
        // 0x1749b74..0x1749b7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x1749b68 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->f64_70 = farg0;
        this->u8_51 = 0;
        return;
        // 0x1749b68..0x1749b74: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x1749b7c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(this->ptr_28) + 0xa0);
        // 0x1749b7c..0x1749b88: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x1749b88 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = this->vfunc_27() /* Sexy::ImageFont::vfunc_27 */;
        x20 = (int64_t)(arg1);
        if (((vcall_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            sub_14cf18c(arg1, /* sret_x8= */ sp);
            x20 = (int64_t)(this->ptr_40);
            if (x20 != this->ptr_48) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if (((local_0) & 1) != 0) goto loc_1749c18;
                *(int64_t*)((char*)(x20) + 0x10) = local_10;
                *(__int128*)(x20) = *(__int128*)(&local_0);
                goto loc_1749c74;
            }
            sub_5ac6ac((this + 56), sp);
            loc_1749c80:
            this->u8_51 = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = 1;
        }
        return x0;
        loc_1749c18:
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_1749c60;
                goto loc_1749c70;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_10_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_10_1);
            loc_1749c60:
            memcpy@plt(x20, x22, x21);
            loc_1749c70:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_1749c74:
            this->ptr_40 = (this->ptr_40 + 24);
            goto loc_1749c80;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x1749b88..0x1749ce8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x1749ce8 (472 bytes, 118 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(sp);
        x23 = (int64_t)(this->ptr_38);
        x24 = (int64_t)(this->ptr_40);
        if (x19->ptr_40 != x19->ptr_38) {
            int64_t prev_x20_1 = x20;
            x20 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x21 = (int64_t)(((((local_0) & 1) == 0) ? (prev_x20_1 | 1) : local_10));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1749dc8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1749dbc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1749dc8;
                    }
                    if (x20 == 0) goto loc_1749dc8;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1749dc8;
                }
                loc_1749dbc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1749dc8:
        if (x24 != x23) {
            if ((x23 + 24) != x24) {
                x20 = (int64_t)(x23);
                x21 = (int64_t)((x24 - 24));
                do {
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        *(uint16_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                        *(int64_t*)((char*)(x20) + 0x8) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x18) = 0;
                    *(int64_t*)((char*)(x20) + 0x20) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x28);
                    *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x18);
                    *(int64_t*)((char*)(x20) + 0x28) = 0;
                    int64_t prev_x20_18 = x20;
                    x20 = (int64_t)((x20 + 24));
                    x23 = (int64_t)((prev_x20_18 + 24));
                } while (x21 != x20);
                x24 = (int64_t)(this->ptr_40);
                if (x24 == x23) goto loc_1749e60;
            }
            x20 = (int64_t)(x24);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                }
                x24 = (int64_t)(x20);
            } while (x23 != x24);
            loc_1749e60:
            this->ptr_40 = x23;
            this->u8_51 = 0;
            x19 = 1;
            if (((local_0) & 1) != 0) {
                loc_1749e74: // loop header
                operator_delete@plt(local_10);
            }
            loc_1749e7c: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_1749e74;
        goto loc_1749e7c;
        // 0x1749ce8..0x1749ec0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x1749ec0 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(this->ptr_38);
        x22 = (int64_t)(this->ptr_40);
        if (x22 != x21) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x19 == 0) {
                            loc_1749f74:
                            return (x22 != x21);
                        }
                        x8 = (int64_t)((x21 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x20);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1749f68;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1749f74;
                    }
                    if (x19 == 0) goto loc_1749f74;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1749f74;
                }
                loc_1749f68:
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        goto loc_1749f74;
        // 0x1749ec0..0x1749f8c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x1749f8c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x9 = 0;
        auto vcall_0_1 = ((RtObject*)(this->ptr_28))->vfunc_11();
        x9 = (int64_t)(vcall_0_1);
        if (x9 != 0) {
            return sub_174e290(this->ptr_28, x9, 1, /* sret_x8= */ sret_x8);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x1749f8c..0x1749ff8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1749ff8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_51)) == 0) {
            auto vcall_1_1 = this->vfunc_19() /* Sexy::ImageFont::vfunc_19 */;
            this->u8_51 = 1;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x1749ff8..0x174a034: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x174a318 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x174a318..0x174a31c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcc642c (172 bytes, 43 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cc642c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x1 = 0, x8 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((x8) & 1) == 0) {
            auto call_1_1 = wcslen@plt(arg1);
            x1 = (int64_t)((arg0 + 4));
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
            x22 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = wcslen@plt(arg1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(call_2_1);
        }
        sub_8b6794(sret_x8, x1, x21, (x21 + x22));
        auto call_3_2 = sub_5b7308(sret_x8, arg1, x22);
        return call_3_2;
        // 0xcc642c..0xcc64d8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14e828c (272 bytes, 68 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e828c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            pthread_mutex_lock@plt((arg0 + 1240));
            x19 = (int64_t)((arg0 + 1240));
            x22 = (int64_t)((arg0 + 1224));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            if (x23 == 0) {
                x23 = (int64_t)(x22);
                if (*(int64_t*)(x23) != 0) goto loc_14e8364;
                goto loc_14e831c;
            }
            loc_14e82e0: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(arg1)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_14e82d8;
                goto loc_14e8310;
            }
            if ((nzcv & 2u) == 0u) {
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 != 0) {
                    x23 = (int64_t)(x8);
                    goto loc_14e82e0;
                }
            }
            loc_14e8314:
            if (*(int64_t*)(x22) == 0) {
                loc_14e831c:
                auto call_13_1 = operator_new@plt(40);
                *(int64_t*)((char*)(call_13_1) + 0x20) = arg1;
                *(int64_t*)(call_13_1) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
                *(int64_t*)(x22) = call_13_1;
                x8 = (int64_t)(call_13_1);
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x4c0)));
                if (x9 != 0) {
                    *(int64_t*)((char*)(arg0) + 0x4c0) = x9;
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x4c8), x8);
                *(int64_t*)((char*)(arg0) + 0x4d0) = (*(int64_t*)((char*)(arg0) + 0x4d0) + 1);
            }
            loc_14e8364:
            auto call_16_1 = pthread_mutex_unlock@plt(x19);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_14e82d8: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_14e82e0;
        loc_14e8310:
        x22 = (int64_t)(x23);
        goto loc_14e8314;
        // 0x14e828c..0x14e839c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x14edd5c (164 bytes, 41 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x14edf18 (160 bytes, 40 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edf18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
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
                    loc_14edfa8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14edfa8;
                *(int64_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x10) = arg2;
                x0 = 1;
                goto loc_14edfa8;
            }
        }
        x0 = 0;
        goto loc_14edfa8;
        // 0x14edf18..0x14edfb8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee124 (180 bytes, 45 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x1523288 (352 bytes, 88 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_Image;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 88));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 88), sp);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(uint8_t*)((char*)(arg0) + 0x28) = 0;
        *(double*)((char*)(arg0) + 0x50) = simd_splat_imm(0x100000001);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x1523288..0x15233e8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x1523938 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x2599b10) = call_1_1;
            auto call_1_2 = sub_152282c();
            call_1_1->vfunc_8("MemoryImage", call_1_2, g_data_0x1523a00);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        }
        return x0;
        // 0x1523938..0x152399c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15441f4 (228 bytes, 57 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x15488f0 (448 bytes, 112 instructions, role=helper_d1, classCallers=9)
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
                auto call_2_3 = sub_1639f80();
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

    // helper @ 0x164a5dc (2704 bytes, 676 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164a5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        local_20 = (int64_t)(arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        sub_164ef04(arg1, &local_d0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        local_d0 = 0x100;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_d0) + 8));
        local_100 = 0;
        *(__int128*)(&local_e0) = 0.0;
        *(__int128*)(&local_f0) = 0.0;
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto v0_5 = ((*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) == 0) ? (arg0 + 208) : (*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) + 120));
        auto v0_6 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        local_10 = (int64_t)((arg0 + 208));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(((arg3 == 0) ? &local_d0 : arg3));
        x22 = (int64_t)(v0_5);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg0);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x26 = (int64_t)(v0_6);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(((char*)(&local_d0) + 8));
        if (x26 != 0) {
            auto call_1_1 = memchr@plt(x25, 124, x26);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(((call_1_1 != 0) ? (call_1_1 - x25) : (~0)));
        } else {
            x8 = 0xffffffffffffffff;
        }
        if (((int32_t)x8) != -1) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            x19 = (int64_t)((x8 << 32));
            x21 = (int64_t)(((int64_t)(((x8 << 32) + 0x100000000)) >> 32));
            x26 = (int64_t)((x26 - ((int64_t)(((x8 << 32) + 0x100000000)) >> 32)));
            if ((uint64_t)((x26 - ((int64_t)((x19 + 0x100000000)) >> 32))) < (uint64_t)(0)) goto loc_164ae84;
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_164ae90;
            x22 = (int64_t)(x27);
            if ((uint64_t)(x26) >= (uint64_t)(23)) goto loc_164a744;
            local_80 = (int64_t)(((int32_t)((x26 << 1))));
            x27 = (int64_t)((&local_80 | 1));
            if (x26 != 0) goto loc_164a76c;
            goto loc_164a77c;
        }
        if (&local_b0 != arg2) {
            auto call_10_1 = sub_5afa28(&local_b0, x25, x26);
            x0 = (int64_t)(call_10_1);
        }
        loc_164a8b4:
        *(__int128*)(&local_90) = 0.0;
        *(__int128*)(&local_a0) = 0.0;
        *(__int128*)(&local_80) = 0.0;
        x19 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x3));
        if (((int32_t)(x19)) != 0) {
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            if (((int32_t)(*(uint8_t*)(x20))) != 0) goto loc_164adf4;
            loc_164a8e0: // loop header
            x8 = (int64_t)(local_b0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) == 0) goto loc_164a9c0;
            x23 = (int64_t)((&local_b0 | 1));
            if (((int32_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? x23 : local_c0)))) != 33) goto loc_164a9c0;
            auto call_35_1 = operator_new@plt(344);
            sub_150a278(call_35_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_35_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_35_1) + 0x18))) | 128)));
            x22 = (int64_t)(call_35_1);
            if (((int32_t)x19) != 0) goto loc_164ac8c;
            sub_5afa28((x22 + 48), ((((local_b0) & 1) == 0) ? x23 : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            goto loc_164ac8c;
        }
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        sub_14cf18c(&local_b0, /* sret_x8= */ &local_68);
        sub_14cf18c((x20 + 32), /* sret_x8= */ &local_50);
        local_110 = 0;
        local_118 = 0;
        local_120 = 0;
        x23 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        if (((local_68) & 1) == 0) {
            local_120 = (int64_t)(local_78);
            *(__int128*)(&local_110) = *(__int128*)(&local_68);
        } else {
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_164aea4;
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_110 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_110 | 1));
                if (x24 != 0) goto loc_164aa80;
                goto loc_164aa90;
            }
            auto call_45_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_118 = (int64_t)(x24);
            local_120 = (int64_t)(call_45_1);
            local_110 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_45_1);
            loc_164aa80:
            memcpy@plt(x26, x25, x24);
            loc_164aa90:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        local_128 = 0;
        local_130 = 0;
        local_138 = 0;
        x24 = (int64_t)(((char*)(&local_110) + 24));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = local_60;
            *(__int128*)(x24) = *(__int128*)(&local_50);
            if (((local_80) & 1) != 0) goto loc_164ab44;
            loc_164aac4: // loop header
            local_80 = 0;
            goto loc_164ab50;
        }
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x21 = (int64_t)(x27);
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_128 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((x24 + 1));
                if (x25 != 0) goto loc_164ab24;
                goto loc_164ab34;
            }
            auto call_55_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_130 = (int64_t)(x25);
            local_138 = (int64_t)(call_55_1);
            local_128 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_55_1);
            x28 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_164ab24:
            memcpy@plt(x27, x26, x25);
            loc_164ab34:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            x27 = (int64_t)(x21);
            if (((local_80) & 1) == 0) goto loc_164aac4;
            loc_164ab44:
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
            loc_164ab50:
            sub_5c4644(&local_80, 0);
            local_110 = 0;
            local_118 = 0;
            local_90 = (int64_t)(local_120);
            *(__int128*)(&local_80) = *(__int128*)(&local_110);
            local_120 = 0;
            x25 = (int64_t)(((char*)(&local_80) + 24));
            if (((local_98) & 1) == 0) {
                local_98 = 0;
            } else {
                *(uint8_t*)(local_a8) = 0;
                local_a0 = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x24);
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            auto call_64_1 = sub_1650654(x22, &local_80);
            x0 = (int64_t)(call_64_1);
            if ((x22 + 8) != x0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    *(uint8_t*)(x8) = 0;
                }
                sub_164ef04(local_18, (x0 + 80), (x22 == local_10));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                pthread_mutex_unlock@plt(x23);
                goto loc_164adf4;
            }
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            x21 = (int64_t)(*(uint8_t*)(x20));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_78_1 = pthread_mutex_unlock@plt(x23);
            x0 = (int64_t)(call_78_1);
            if (((int32_t)x21) == 0) {
                goto loc_164a8e0;
            }
            loc_164adf4:
            if (((local_98) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_164ae6c;
                loc_164ae04: // loop header
                if (((local_b0) & 1) != 0) {
                    loc_164ae0c: // loop header
                    operator_delete@plt(local_c0);
                }
                loc_164ae14: // loop header
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                auto call_100_1 = RtWeakPtr_Reset_0x14d9154(x28);
                x0 = (int64_t)(call_100_1);
                return x0;
            }
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_164ae04;
            loc_164ae6c:
            operator_delete@plt(local_90);
            if (((local_b0) & 1) != 0) goto loc_164ae0c;
            goto loc_164ae14;
        }
        throw_length_error_0x5ac64c(x24);
        loc_164a744:
        auto call_11_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
        local_80 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
        x27 = (int64_t)(call_11_1);
        x28 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
        loc_164a76c:
        memcpy@plt(x27, (x25 + x21), x26);
        loc_164a77c:
        *(uint8_t*)((char*)(x27) + x26) = 0;
        auto call_13_1 = sub_1640d3c();
        auto call_13_2 = sub_1644e7c(arg0, call_13_1, &local_80);
        x24 = (int64_t)(call_13_2);
        x27 = (int64_t)(x22);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (x24 != 0) {
            auto call_16_1 = sub_164cf78(x24);
            if (call_16_1 != 0) {
                sub_14d90fc(&local_80, (x24 + 32));
                sub_164ef04(local_18, &local_80, 0);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                if (((local_b0) & 1) != 0) goto loc_164ae0c;
                goto loc_164ae14;
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto v19_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)((((uint64_t)(v19_1) < (uint64_t)(((int64_t)(x19) >> 32))) ? v19_1 : ((int64_t)(x19) >> 32)));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_80 | 1));
                if (x23 != 0) goto loc_164a868;
                goto loc_164a878;
            }
            auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_23_1);
            x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_164a868:
            memcpy@plt(x25, x24, x23);
            loc_164a878:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            if (((local_b0) & 1) == 0) {
                local_b0 = 0;
            } else {
                *(uint8_t*)(local_c0) = 0;
                local_b8 = 0;
            }
            auto call_28_1 = sub_5c4644(&local_b0, 0);
            local_c0 = (int64_t)(local_90);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
            x0 = (int64_t)(call_28_1);
            goto loc_164a8b4;
        }
        throw_length_error_0x5ac64c(&local_80);
        loc_164a9c0:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2))) != 0) {
            auto call_40_1 = operator_new@plt(344);
            sub_150a278(call_40_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_40_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_40_1) + 0x18))) | 128)));
            *(int64_t*)((char*)(call_40_1) + 0x48) = *(int64_t*)((char*)(x20) + 0x18);
            sub_5afa28((call_40_1 + 48), ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            x22 = (int64_t)(call_40_1);
        } else {
            auto call_80_1 = sub_164f048(x0, &local_b0, 0, *(uint8_t*)((char*)(x20) + 0x1));
            x22 = (int64_t)(call_80_1);
            if (x22 == 0) goto loc_164adf4;
        }
        loc_164ac8c:
        auto call_81_1 = RtObjectIdMgr_GetInstance_0x14d925c((x20 + 8));
        x23 = (int64_t)((x20 + 8));
        if (((call_81_1) & 1) != 0) {
            auto call_82_1 = RtWeakPtr_GetTableId_0x14d9178(x23);
            x0 = (int64_t)(call_82_1);
            if (((int32_t)(x0)) != 8196) goto loc_164ad10;
            sub_164b7a4(x0, local_18, x22, x23, 1, /* sret_x8= */ &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            if (((int32_t)x19) != 0) goto loc_164adf4;
            goto loc_164ad34;
        }
        auto call_85_1 = RtWeakPtr_InitNull_0x14d90dc(&local_110);
        sub_164b7a4(call_85_1, local_18, x22, &local_110, 3, /* sret_x8= */ &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if (((int32_t)x19) == 0) {
            loc_164ad34:
            sub_14d90fc(&local_30, local_18);
            local_50 = (int64_t)(&local_80);
            auto call_88_2 = sub_165091c(local_28, &local_68, &local_80, /* sret_x8= */ &local_80);
            x8 = (int64_t)(*(int64_t*)(call_88_2));
            x21 = (int64_t)(call_88_2);
            if (x8 == 0) {
                sub_1650b78(local_28, g_data_0x1c56159, &local_50, &local_108, /* sret_x8= */ &local_110);
                *(int64_t*)(local_110) = 0;
                *(int64_t*)((char*)(local_110) + 0x8) = 0;
                *(int64_t*)((char*)(local_110) + 0x10) = local_68;
                *(int64_t*)(x21) = local_110;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
                if (x8 != 0) {
                    *(int64_t*)(x19) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(x19) + 0x8));
                *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
                x8 = (int64_t)(local_110);
            }
            sub_14d91c8((x8 + 80), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (local_28 == local_10) {
                *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x18))) | 0x400)));
            }
        }
        goto loc_164adf4;
        loc_164ad10:
        sub_164b7a4(x0, local_18, x22, x23, 2, /* sret_x8= */ &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((int32_t)x19) != 0) goto loc_164adf4;
        goto loc_164ad34;
        loc_164ae84:
        throw_length_error_0x6aab58(&local_80);
        loc_164ae90:
        throw_length_error_0x5ac64c(&local_80);
        loc_164aea4:
        throw_length_error_0x5ac64c(&local_110);
        // 0x164a5dc..0x164b06c: 676 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 158 basic blocks (19 unwind)
    }

    // helper @ 0x164b06c (228 bytes, 57 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_164b0dc;
            }
        }
        x19 = 0;
        loc_164b0dc:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x0 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x164b06c..0x164b150: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x164cf78 (276 bytes, 69 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164cf78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_14d90fc(&local_10, (arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x164cf78..0x164d08c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x164ee70 (148 bytes, 37 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x164ef04 (324 bytes, 81 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0x164f048 (628 bytes, 157 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164f048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x858));
        x23 = (int64_t)(((int32_t)(arg3)));
        x26 = 0x2599998;
        if (x22 != 0) {
            auto call_1_1 = sub_1652038(x22);
            if (((call_1_1) & 1) == 0) goto loc_164f120;
            sub_66f5bc(arg1, ".ptx", /* sret_x8= */ &local_10);
            auto call_2_2 = sub_1657554(x22, &local_10, 0, 1);
            x8 = (int64_t)(((int32_t)(call_2_2)));
            if (((int32_t)(x8)) == -1) goto loc_164f108;
            local_8 = 0;
            auto call_3_1 = sub_1657cd8(x22, ((int32_t)x8), &local_10, &local_8);
            if (((call_3_1) & 1) == 0) goto loc_164f108;
            x22 = 1;
            if (((local_10) & 1) != 0) goto loc_164f114;
            goto loc_164f11c;
        }
        loc_164f120:
        auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x10)))->vfunc_80(arg1, (((int32_t)x21) & 1), (((int32_t)x23) & 1));
        x24 = (int64_t)(vcall_10_1);
        if (x24 == 0) {
            pthread_mutex_lock@plt((*(int64_t*)(x26) + 340));
            auto call_11_2 = sub_16a3150(arg1, 1, -1);
            x22 = (int64_t)((*(int64_t*)(x26) + 340));
            x25 = (int64_t)(call_11_2);
            if (x25 != 0) {
                auto call_12_1 = operator_new@plt(344);
                sub_150a278(call_12_1, *(int64_t*)(x26));
                x24 = (int64_t)(call_12_1);
                if ((((int32_t)x23) & 1) == 0) {
                    *(int32_t*)((char*)(x24) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) | 128)));
                }
                auto call_14_1 = sub_16a2850(x25);
                auto call_14_2 = sub_16a28b8(x25);
                auto call_14_3 = sub_16a28c0(x25);
                x24->vfunc_22(call_14_1, ((int32_t)(((int32_t)(call_14_2)))), ((int32_t)(call_14_3)), (((int32_t)x21) & 1));
                x0 = (int64_t)((x24 + 48));
                if (x0 != arg1) {
                    auto v15_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v15_1);
                }
                x25->vfunc_1();
                x19 = 1;
                goto loc_164f224;
            }
            x19 = 0;
            x20 = 0;
            x24 = 0;
            loc_164f224:
            pthread_mutex_unlock@plt(x22);
            if ((((int32_t)x19) & 1) == 0) goto loc_164f234;
        }
        x20 = (int64_t)(x24);
        loc_164f234:
        return x20;
        loc_164f108:
        x22 = 0;
        if (((local_10) & 1) != 0) {
            loc_164f114:
            operator_delete@plt(local_20);
        }
        loc_164f11c:
        if (((int32_t)x22) != 0) goto loc_164f234;
        goto loc_164f120;
        // 0x164f048..0x164f2bc: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x164faec (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x1650654 (360 bytes, 90 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_16507bc(arg0, arg1, *(int64_t*)((arg0 + 0x8)), (arg0 + 0x8));
        x19 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(call_0_1);
        if (x19 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)((x20 + 0x20));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            x26 = (int64_t)(*(uint8_t*)(arg1));
            if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_16506f4;
                    goto loc_165079c;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x23)) {
                loc_16506f4:
                if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)), (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650730;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x24)) {
                    loc_16507a0:
                    return x20;
                }
                loc_1650730:
                auto v11_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x18))) >> 1) : *(int64_t*)((char*)((arg1 + 0x18)) + 0x8));
                x8 = (int64_t)((arg1 + 0x18));
                x9 = (int64_t)((x20 + 0x38));
                x10 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                x11 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
                x22 = (int64_t)(v11_1);
                x23 = (int64_t)(v11_2);
                if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                    auto call_12_1 = memcmp@plt((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x9 + 1)));
                    x0 = (int64_t)(call_12_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_165079c;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x22)) goto loc_16507a0;
            }
        }
        loc_165079c:
        x20 = (int64_t)(arg0);
        goto loc_16507a0;
        // 0x1650654..0x16507bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x165091c (604 bytes, 151 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_165091c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x2) + 0x18)) >> 1) : *(int64_t*)((char*)(x2) + 0x20));
            local_18 = (int64_t)(v1_2);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(x2) + 0x18))) & 1) == 0) ? (x2 + 25) : *(int64_t*)((char*)(x2) + 0x28));
            local_8 = (int64_t)(x1);
            local_10 = (int64_t)(v1_3);
            x19 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x26 = (int64_t)(v1_1);
            loc_1650990:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            x22 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            x23 = (int64_t)((((uint64_t)(v3_1) < (uint64_t)(x26)) ? v3_1 : x26));
            x25 = (int64_t)((x20 + 0x20));
            x28 = (int64_t)(v3_1);
            if (x23 != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x23);
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_16509e0;
                    goto loc_1650ac0;
                }
            }
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                loc_16509e0:
                x24 = (int64_t)((((uint64_t)(x26) < (uint64_t)(x28)) ? x26 : x28));
                if (x24 != 0) {
                    auto call_9_1 = memcmp@plt((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x21, x24);
                    x0 = (int64_t)(call_9_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650a18;
                        goto loc_1650a60;
                    }
                }
                if ((uint64_t)(x28) >= (uint64_t)(x26)) {
                    loc_1650a18:
                    auto v13_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                    x8 = (int64_t)((x20 + 0x38));
                    x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                    x27 = (int64_t)(v13_1);
                    if ((((uint64_t)(x27) < (uint64_t)(local_18)) ? x27 : local_18) == 0) goto loc_1650ab4;
                    auto call_14_1 = memcmp@plt(local_10, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)));
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_1650ab4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1650ac0;
                }
                loc_1650a5c: // loop header
                if (x24 != 0) {
                    loc_1650a60:
                    auto call_17_1 = memcmp@plt((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x21, x24);
                    x0 = (int64_t)(call_17_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1650b2c;
                        loc_1650a80: // loop header
                        if (x23 == 0) goto loc_1650ad0;
                        auto call_20_1 = memcmp@plt(x21, (((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x23);
                        x0 = (int64_t)(call_20_1);
                        if (((int32_t)(x0)) == 0) goto loc_1650ad0;
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650ad8;
                        goto loc_1650b38;
                    }
                }
                if ((uint64_t)(x28) >= (uint64_t)(x26)) goto loc_1650a80;
                goto loc_1650b2c;
            }
            loc_1650ac0:
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 == 0) goto loc_1650b48;
            x19 = (int64_t)(x20);
            goto loc_165098c;
        }
        *(int64_t*)(x1) = arg0;
        loc_1650b54:
        return x19;
        loc_165098c: // loop header
        x20 = (int64_t)(x8);
        goto loc_1650990;
        loc_1650ab4:
        if ((uint64_t)(local_18) >= (uint64_t)(x27)) goto loc_1650a5c;
        goto loc_1650ac0;
        loc_1650ad0:
        if ((uint64_t)(x26) >= (uint64_t)(x28)) {
            loc_1650ad8:
            auto v29_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
            x8 = (int64_t)((x20 + 0x38));
            x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
            x22 = (int64_t)(v29_1);
            if ((((uint64_t)(local_18) < (uint64_t)(x22)) ? local_18 : x22) != 0) {
                auto call_30_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)), local_10);
                x0 = (int64_t)(call_30_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1650b2c;
                    goto loc_1650b38;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(local_18)) {
                loc_1650b2c:
                x8 = (int64_t)(*(int64_t*)((x20 + 0x8)));
                x19 = (int64_t)((x20 + 0x8));
                if (x8 != 0) goto loc_165098c;
            }
        }
        loc_1650b38:
        x8 = (int64_t)(local_8);
        loc_1650b50:
        *(int64_t*)(x8) = x20;
        goto loc_1650b54;
        loc_1650b48:
        x8 = (int64_t)(local_8);
        x19 = (int64_t)(x20);
        goto loc_1650b50;
        // 0x165091c..0x1650b78: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1650b78 (528 bytes, 132 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = operator_new@plt(88);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        x26 = (int64_t)(*(int64_t*)(arg2));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x26);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1650cf0;
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_1650c28;
                goto loc_1650c38;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1650c28:
            memcpy@plt(x24, x23, x22);
            loc_1650c38:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((x20 + 0x38)) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((x26 + 0x18));
        x22 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1650cf8;
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x28));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x38) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x20 + 57));
                if (x23 != 0) goto loc_1650cb4;
                goto loc_1650cc4;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x40) = x23;
            *(int64_t*)((char*)(x20) + 0x48) = call_15_1;
            *(int64_t*)((char*)(x20) + 0x38) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_1650cb4:
            memcpy@plt(x25, x24, x23);
            loc_1650cc4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_18_1 = RtWeakPtr_InitNull_0x14d90dc((x20 + 80));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_18_1;
        loc_1650cf0:
        throw_length_error_0x5ac64c(x21);
        loc_1650cf8:
        throw_length_error_0x5ac64c(x22);
        // 0x1650b78..0x1650d88: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x173d580 (668 bytes, 167 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x173dae8 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173dae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_15488f0(arg0, 0, 0, 0);
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x173dae8..0x173db2c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1742eb0 (208 bytes, 52 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1742eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_1742f40;
        // 0x1742eb0..0x1742f80: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x17431b4 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17431b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_Sexy_ActiveFontLayer;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        *(uint8_t*)((char*)(arg0) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        *(uint8_t*)((char*)(arg0) + 0x58) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        *(uint8_t*)((char*)(arg0) + 0x68) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        auto call_0_8 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(uint8_t*)((char*)((arg0 + 0xa0)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) - 0x8) = (arg0 + 0xa0);
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x20) = 0;
        return call_0_8;
        // 0x17431b4..0x17432c0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x17432c0 (960 bytes, 240 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17432c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ActiveFontLayer;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        local_10 = (int64_t)((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        *(uint8_t*)((char*)(arg0) + 0x28) = 0;
        local_8 = (int64_t)((arg0 + 48));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        local_0 = (int64_t)((arg0 + 64));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        *(uint8_t*)((char*)(arg0) + 0x58) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        *(uint8_t*)((char*)(arg0) + 0x68) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        *(uint8_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(uint8_t*)((char*)((arg0 + 0xa0)) - 0x10) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x90)));
        *(int64_t*)((char*)((arg0 + 0xa0)) - 0x8) = (arg0 + 0xa0);
        x21 = (int64_t)((arg0 + 128));
        x22 = (int64_t)((arg0 + 0xa0));
        x23 = (int64_t)(((arg0 + 0xa0) - 8));
        x24 = (int64_t)((arg0 + 112));
        x25 = (int64_t)((arg1 + 160));
        x26 = (int64_t)((arg0 + 96));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
        x28 = (int64_t)((arg0 + 80));
        if (x27 != x25) {
            loc_17433c8: // loop header
            sub_174bf7c(x23, x22, (x27 + 28), (x27 + 28));
            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_2 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_2);
                } while (x27 != 0);
                goto loc_1743420;
            }
            x8 = (int64_t)((x27 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                do {
                    bool cond_5 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_5 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_5) + 0x10)));
                } while (cond_5);
                loc_1743420:
                if (x27 != x25) goto loc_17433c8;
                goto loc_1743438;
            }
            x27 = (int64_t)(x9);
            if (x27 != x25) goto loc_17433c8;
        }
        loc_1743438:
        sub_1743680((arg0 + 176), (arg1 + 176));
        sub_164ef04(local_18, (arg1 + 16), *(uint8_t*)((char*)(arg1) + 0x18));
        sub_164ef04(local_10, (arg1 + 32), *(uint8_t*)((char*)(arg1) + 0x28));
        sub_164ef04(local_8, (arg1 + 48), *(uint8_t*)((char*)(arg1) + 0x38));
        sub_164ef04(local_0, (arg1 + 64), *(uint8_t*)((char*)(arg1) + 0x48));
        sub_164ef04(x28, (arg1 + 80), *(uint8_t*)((char*)(arg1) + 0x58));
        sub_164ef04(x26, (arg1 + 96), *(uint8_t*)((char*)(arg1) + 0x68));
        sub_164ef04(x24, (arg1 + 112), *(uint8_t*)((char*)(arg1) + 0x78));
        auto call_9_9 = sub_164ef04(x21, (arg1 + 128), *(uint8_t*)((char*)(arg1) + 0x88));
        return call_9_9;
        // 0x17432c0..0x1743680: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // helper @ 0x1743680 (172 bytes, 43 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1743680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_1743704;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_153bb9c(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                    x21 = (int64_t)((x21 + 16));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_1743704:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1743680..0x174372c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1743c98 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1743c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != arg0) {
                do {
                    ((RtObject*)((x20 + 0x10)))->vfunc_0();
                    auto call_2_2 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_2_2);
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                } while (x20 != arg0);
            }
        }
        return x0;
        // 0x1743c98..0x1743d10: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1746d78 (900 bytes, 225 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1746d78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_174cb6c(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_ImageFont;
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        sub_603560((arg0 + 56), (arg1 + 56));
        *(uint8_t*)((char*)(arg0) + 0x50) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        *(int64_t*)((char*)(arg0) + 0x58) = (arg0 + 88);
        *(int64_t*)((char*)(arg0) + 0x60) = (arg0 + 88);
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(uint8_t*)((char*)(arg0) + 0x51) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x51)));
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(uint8_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78)));
        *(uint8_t*)((char*)(arg0) + 0x79) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x79)));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        sub_164ef04((arg0 + 128), (arg1 + 128), *(uint8_t*)((char*)(arg1) + 0x88));
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        x21 = (int64_t)((arg0 + 88));
        x23 = (int64_t)(arg1);
        x24 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        x25 = (int64_t)(*(int64_t*)(0x2599998));
        x26 = (int64_t)((*(int64_t*)(0x2599998) + 1288));
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x508));
        if (*(int64_t*)((char*)(x25) + 0x508) == 0) {
            x27 = (int64_t)(x26);
            if (*(int64_t*)(x27) != 0) goto loc_1746ee4;
            goto loc_1746e9c;
        }
        loc_1746e60: // loop header
        if ((uint64_t)(*(int64_t*)((char*)(x27) + 0x20)) > (uint64_t)(arg0)) {
            x8 = (int64_t)(*(int64_t*)(x27));
            if (x8 != 0) goto loc_1746e58;
            goto loc_1746e90;
        }
        if ((nzcv & 2u) == 0u) {
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 != 0) {
                x27 = (int64_t)(x8);
                goto loc_1746e60;
            }
        }
        loc_1746e94:
        if (*(int64_t*)(x26) == 0) {
            loc_1746e9c:
            auto call_12_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_12_1) + 0x20) = arg0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = x27;
            *(int64_t*)(x26) = call_12_1;
            x8 = (int64_t)(call_12_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x25) + 0x500)));
            if (x9 != 0) {
                *(int64_t*)((char*)(x25) + 0x500) = x9;
                x8 = (int64_t)(*(int64_t*)(x26));
            }
            sub_5ad004(*(int64_t*)((char*)(x25) + 0x508), x8);
            *(int64_t*)((char*)(x25) + 0x510) = (*(int64_t*)((char*)(x25) + 0x510) + 1);
        }
        loc_1746ee4:
        auto call_15_1 = pthread_mutex_unlock@plt(x24);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x94) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x94))) + 1)));
        x0 = (int64_t)(call_15_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51))) != 0) {
            if (arg0 != x23) {
                bool cond_17 = ((x23 + 88) != *(int64_t*)((char*)(x23) + 0x60));
                int64_t prev_x23_17 = x23;
                x23 = (int64_t)((x23 + 88));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x25 = (int64_t)(*(int64_t*)((char*)(prev_x23_17) + 0x60));
                if (!cond_17) {
                } else {
                    loc_1746f34:
                    if (x21 != x24) {
                        sub_174c230((x24 + 16), (x25 + 16));
                        goto loc_1746f24;
                    }
                }
                loc_1746f4c:
                if (x21 != x24) {
                    *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(x21)) + 0x8);
                    *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x8)) = *(int64_t*)(x24);
                    x20 = (int64_t)(x24);
                    do {
                        *(int64_t*)((char*)(arg0) + 0x68) = (*(int64_t*)((char*)(arg0) + 0x68) - 1);
                        ((RtObject*)((x24 + 0x10)))->vfunc_0();
                        auto call_24_2 = operator_delete@plt(x24);
                        x0 = (int64_t)(call_24_2);
                        int64_t prev_x20_24 = x20;
                        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        x24 = (int64_t)(*(int64_t*)((char*)(prev_x20_24) + 0x8));
                    } while (x21 != x20);
                    goto loc_1746fc0;
                }
                auto call_26_1 = sub_174c308(x21, x21, x25, x23, 0);
                x0 = (int64_t)(call_26_1);
            }
        }
        loc_1746fc0:
        return x0;
        loc_1746e58: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_1746e60;
        loc_1746e90:
        x26 = (int64_t)(x27);
        goto loc_1746e94;
        loc_1746f24: // loop header
        x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
        if (x23 == x25) goto loc_1746f4c;
        goto loc_1746f34;
        // 0x1746d78..0x17470fc: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // helper @ 0x17484d4 (856 bytes, 214 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17484d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_20 = 0x100;
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_20) + 8));
        local_50 = 0;
        *(__int128*)(&local_30) = 0.0;
        *(__int128*)(&local_40) = 0.0;
        sub_14d5764("AltFontImage%d", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 8));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(uint8_t*)(local_50) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = local_18;
        *(__int128*)(x23) = *(__int128*)(&local_8);
        auto call_3_2 = sub_15441f4((arg0 + 128));
        sub_695840("!", (call_3_2 + 48), /* sret_x8= */ &local_8);
        sub_164a5dc(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8), ((arg0 + (((int64_t)(int32_t)(((int32_t)x21))) << 4)) + 16), &local_8, &local_20, 0);
        x22 = (int64_t)(((arg0 + (((int64_t)(int32_t)(((int32_t)x21))) << 4)) + 16));
        x24 = (int64_t)((arg0 + 128));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_5_1 = sub_15441f4(x22);
        x23 = (int64_t)(call_5_1);
        if (x23 != 0) {
            auto call_6_1 = sub_1523938();
            auto vcall_6_2 = x23->vfunc_4(call_6_1);
            x23 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x23 : 0));
        }
        auto call_7_1 = sub_15441f4(x24);
        x24 = (int64_t)(call_7_1);
        if (x24 != 0) {
            auto call_8_1 = sub_1523938();
            auto vcall_8_2 = x24->vfunc_4(call_8_1);
            x24 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x24 : 0));
            if (x23 != 0) {
                if (x24 != 0) {
                    x23->vfunc_23(*(int32_t*)((char*)(x24) + 0x48), *(int32_t*)((char*)(x24) + 0x4c));
                    x23->vfunc_34(1, 1);
                    auto call_10_3 = operator_new_array@plt(0x400);
                    *(int64_t*)((char*)(x23) + 0x88) = call_10_3;
                    auto v10_4 = (((*(int32_t*)((char*)(x24) + 0x4c) * *(int32_t*)((char*)(x24) + 0x48)) >= 0) ? (*(int32_t*)((char*)(x24) + 0x4c) * *(int32_t*)((char*)(x24) + 0x48)) : (~0));
                    auto call_10_5 = operator_new_array@plt(v10_4);
                    *(int64_t*)((char*)(x23) + 0x90) = call_10_5;
                    x0 = (int64_t)(call_10_5);
                    x25 = (int64_t)((*(int32_t*)((char*)(x24) + 0x4c) * *(int32_t*)((char*)(x24) + 0x48)));
                    if (*(int64_t*)((char*)(x24) + 0x88) == 0) goto loc_17486d0;
                    memcpy@plt(x0, *(int64_t*)((char*)(x24) + 0x90), x25);
                    goto loc_174870c;
                }
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        loc_1748748:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_19_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_19_1);
        return x0;
        loc_17486d0:
        auto vcall_13_1 = x24->vfunc_24();
        x0 = (int64_t)(vcall_13_1);
        if (((int32_t)x25) >= 1) {
            x8 = 0;
            x9 = (int64_t)(((int32_t)x25));
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x23) + 0x90)) + x8) = ((int32_t)(*(uint8_t*)((char*)((x0 + (x8 << 2))) + 0x3)));
                x8 = (int64_t)((x8 + 1));
            } while (x9 != x8);
        }
        loc_174870c:
        memcpy@plt(*(int64_t*)((char*)(x23) + 0x88), (g_data_0x2559600 + (((int32_t)(x21)) << 10)), 0x400);
        sub_14d90fc(&local_8, x22);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        goto loc_1748748;
        // 0x17484d4..0x174882c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (8 unwind)
    }

    // helper @ 0x174b060 (76 bytes, 19 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_174b060(arg0, *(int64_t*)(arg1));
            sub_174b060(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x174b060..0x174b0ac: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x174b0ac (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x174b1fc (328 bytes, 82 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x174bf7c (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174bf7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_174c054(arg0, arg1, &local_10, &local_8, arg2);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x22 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(__int128*)((char*)(call_1_1) + 0x1c) = *(__int128*)(arg3);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_10;
            *(int32_t*)((char*)(call_1_1) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x10)));
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x20;
        // 0x174bf7c..0x174c054: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x174c054 (476 bytes, 119 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174c054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(((int32_t)(x10)))) goto loc_174c09c;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_174c0d8;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_174c0d8:
            x9 = (int64_t)(*(int32_t*)(x4));
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x1c)))) >= (uint64_t)(((int32_t)(x9)))) goto loc_174c0fc;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_174c09c:
        if ((uint64_t)(((int32_t)x10)) < (uint64_t)(((int32_t)x9))) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_174c16c;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_174c198;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_174c0fc:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_174c110:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_174c1b4:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_174c10c;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_174c10c;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_174c214:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_174c10c: // loop header
        x10 = (int64_t)(x8);
        goto loc_174c110;
        loc_174c16c:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_174c198:
        if (x10 != x8) {
            if ((uint64_t)(((int32_t)x9)) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))))) goto loc_174c1c4;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_174c1b4;
        loc_174c1c4:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_174c1d8:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_174c1b4;
                x3 = (int64_t)(x10);
                goto loc_174c1d4;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_174c1d4;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_174c214;
        loc_174c1d4: // loop header
        x10 = (int64_t)(x8);
        goto loc_174c1d8;
        // 0x174c054..0x174c230: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x174c230 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174c230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        sub_164ef04((arg0 + 16), (arg1 + 16), *(uint8_t*)((char*)(arg1) + 0x18));
        sub_164ef04((arg0 + 32), (arg1 + 32), *(uint8_t*)((char*)(arg1) + 0x28));
        sub_164ef04((arg0 + 48), (arg1 + 48), *(uint8_t*)((char*)(arg1) + 0x38));
        sub_164ef04((arg0 + 64), (arg1 + 64), *(uint8_t*)((char*)(arg1) + 0x48));
        sub_164ef04((arg0 + 80), (arg1 + 80), *(uint8_t*)((char*)(arg1) + 0x58));
        sub_164ef04((arg0 + 96), (arg1 + 96), *(uint8_t*)((char*)(arg1) + 0x68));
        sub_164ef04((arg0 + 112), (arg1 + 112), *(uint8_t*)((char*)(arg1) + 0x78));
        sub_164ef04((arg0 + 128), (arg1 + 128), *(uint8_t*)((char*)(arg1) + 0x88));
        *(uint16_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x90)));
        if (arg0 != arg1) {
            sub_174c468((arg0 + 152), *(int64_t*)((char*)(arg1) + 0x98), (arg1 + 160));
            sub_174c740((arg0 + 176), *(int64_t*)((char*)(arg1) + 0xb0), *(int64_t*)((char*)(arg1) + 0xb8));
        }
        return arg0;
        // 0x174c230..0x174c308: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x174c308 (352 bytes, 88 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174c308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        if (x22 != arg3) {
            auto call_1_1 = operator_new@plt(216);
            *(int64_t*)(call_1_1) = 0;
            sub_17432c0((call_1_1 + 0x10), (arg2 + 16));
            x21 = (int64_t)(call_1_1);
            x26 = 1;
            x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if (x27 != arg3) {
                x24 = (int64_t)(x21);
                do {
                    auto call_3_1 = operator_new@plt(216);
                    sub_17432c0((call_3_1 + 16), (x27 + 16));
                    *(int64_t*)((char*)(x24) + 0x8) = call_3_1;
                    *(int64_t*)(call_3_1) = x24;
                    x24 = (int64_t)(call_3_1);
                    x25 = (int64_t)(call_3_1);
                    x26 = (int64_t)((x26 + 1));
                    x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                } while (x27 != arg3);
                goto loc_174c3ac;
            }
            x25 = (int64_t)(x21);
            loc_174c3ac:
            *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x8) = x21;
            *(int64_t*)(x21) = *(int64_t*)(arg1);
            *(int64_t*)(arg1) = x25;
            *(int64_t*)((char*)(x25) + 0x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + x26);
            x19 = (int64_t)(x21);
        }
        return x19;
        // 0x174c308..0x174c468: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x174c468 (728 bytes, 182 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174c468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x22 = (int64_t)((arg0 + 0x8));
            x23 = (int64_t)(v1_1);
            if (x23 != 0) {
                loc_174c4bc: // loop header
                x1 = (int64_t)(x23);
                if (x21 == arg2) goto loc_174c720;
                *(__int128*)((char*)(x1) + 0x1c) = *(__int128*)((char*)(x21) + 0x1c);
                *(int32_t*)((char*)(x1) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x2c)));
                x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
                d0 = (double)(*(__int128*)((char*)(x21) + 0x1c));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != x1) {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        if (x8 == 0) goto loc_174c52c;
                        loc_174c4f4: // loop header
                        int64_t prev_x8_6 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_6);
                        if (x23 != 0) goto loc_174c4f4;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_174c4f4;
                        goto loc_174c52c;
                    }
                    *(int64_t*)(x23) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        loc_174c518: // loop header
                        int64_t prev_x8_10 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_10);
                        if (x23 != 0) goto loc_174c518;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_174c518;
                    }
                }
                loc_174c52c:
                x8 = (int64_t)(*(int64_t*)(x22));
                if (x8 != 0) {
                    x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
                    loc_174c540:
                    if ((uint64_t)(((int32_t)x10)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))))) {
                        x11 = (int64_t)(*(int64_t*)(x8));
                        if (x11 != 0) goto loc_174c53c;
                        goto loc_174c574;
                    }
                    x9 = (int64_t)((x8 + 0x8));
                    x11 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    if (*(int64_t*)(x9) != 0) goto loc_174c53c;
                    goto loc_174c578;
                }
                x8 = (int64_t)(x22);
                x9 = (int64_t)(x22);
                loc_174c578:
                *(int64_t*)(x1) = 0;
                *(int64_t*)((char*)(x1) + 0x8) = 0;
                *(int64_t*)((char*)(x1) + 0x10) = x8;
                *(int64_t*)(x9) = x1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                auto call_24_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_24_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_25);
                    } while (x21 != 0);
                    goto loc_174c5f0;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_28 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_28) + 0x10)));
                    } while (cond_28);
                    loc_174c5f0:
                    if (x23 != 0) goto loc_174c4bc;
                    goto loc_174c600;
                }
                x21 = (int64_t)(x9);
                if (x23 != 0) goto loc_174c4bc;
            }
        }
        loc_174c600:
        if (x21 != arg2) {
            x22 = (int64_t)((arg0 + 8));
            loc_174c60c: // loop header
            auto call_34_1 = operator_new@plt(48);
            *(__int128*)((char*)(call_34_1) + 0x1c) = *(__int128*)((char*)(x21) + 0x1c);
            *(int32_t*)((char*)(call_34_1) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x2c)));
            x8 = (int64_t)(call_34_1);
            x9 = (int64_t)(*(int64_t*)(x22));
            d0 = (double)(*(__int128*)((char*)(x21) + 0x1c));
            if (x9 != 0) {
                x11 = (int64_t)(std::bit_cast<uint32_t>(s0));
                loc_174c63c:
                if ((uint64_t)(((int32_t)x11)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))))) {
                    x12 = (int64_t)(*(int64_t*)(x9));
                    if (x12 != 0) goto loc_174c638;
                    goto loc_174c670;
                }
                x10 = (int64_t)((x9 + 0x8));
                x12 = (int64_t)(*(int64_t*)((x9 + 0x8)));
                if (*(int64_t*)(x10) != 0) goto loc_174c638;
                goto loc_174c674;
            }
            x9 = (int64_t)(x22);
            x10 = (int64_t)(x22);
            loc_174c674:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = x9;
            *(int64_t*)(x10) = x8;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x9 != 0) {
                *(int64_t*)(arg0) = x9;
                x8 = (int64_t)(*(int64_t*)(x10));
            }
            auto call_46_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x8);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            x0 = (int64_t)(call_46_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_47 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_47);
                } while (x21 != 0);
                goto loc_174c6f0;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                do {
                    bool cond_50 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_50 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_50) + 0x10)));
                } while (cond_50);
                loc_174c6f0:
                if (x21 != arg2) goto loc_174c60c;
                goto loc_174c708;
            }
            x21 = (int64_t)(x9);
            if (x21 != arg2) goto loc_174c60c;
        }
        loc_174c708:
        return x0;
        loc_174c53c: // loop header
        x8 = (int64_t)(x11);
        goto loc_174c540;
        loc_174c574:
        x9 = (int64_t)(x8);
        goto loc_174c578;
        loc_174c638: // loop header
        x9 = (int64_t)(x12);
        goto loc_174c63c;
        loc_174c670:
        x10 = (int64_t)(x9);
        goto loc_174c674;
        do {
            x1 = (int64_t)(x8);
            loc_174c720:
            x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
        } while (x8 != 0);
        return sub_174b060(arg0);
        // 0x174c468..0x174c740: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 58 basic blocks (0 unwind)
    }

    // helper @ 0x174c740 (368 bytes, 92 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174c740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        if ((uint64_t)(((int64_t)((arg2 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x23 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x23;
                operator_delete@plt(x23);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 60) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_174c850;
                x8 = (int64_t)(((int64_t)(x8) >> 3));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_174c854;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 60) == 0) goto loc_174c854;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)));
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(v8_1);
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 4));
        if (x24 != 0) {
            auto call_9_1 = memmove@plt(x23, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            if (x26 == arg2) {
                loc_174c894:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_153bb9c(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x22 = (int64_t)((x22 + 16));
            } while (arg2 != x22);
            goto loc_174c894;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x23 + (((int64_t)(x24) >> 4) << 4));
        goto loc_174c894;
        loc_174c850:
        x25 = 0xfffffffffffffff;
        loc_174c854:
        auto call_17_1 = operator_new@plt((x25 << 4));
        *(int64_t*)(arg0) = call_17_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_17_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_17_1 + (x25 << 4));
        x0 = (int64_t)(call_17_1);
        if (arg1 != arg2) {
            do {
                sub_153bb9c(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x21 = (int64_t)((x21 + 16));
            } while (arg2 != x21);
        }
        goto loc_174c894;
        // 0x174c740..0x174c8b0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x174ca38 (116 bytes, 29 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174ca38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260b0e0));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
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

    // helper @ 0x174cb6c (140 bytes, 35 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174cb6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(int64_t*)(arg0) = &vtable_Sexy_Font;
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        return call_0_3;
        // 0x174cb6c..0x174cbf8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x174e290 (696 bytes, 174 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174e290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            sub_5b5b84(sret_x8, (((((int32_t)x22) & 1) != 0) ? "(" : g_data_0x1c48058), (((int32_t)x22) & 1));
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x23 = (int64_t)((((int32_t)x22) & 1));
            if (*(int64_t*)((char*)(arg1) + 0x18) != x8) {
                x24 = (int64_t)((((((int32_t)x22) & 1) != 0) ? "," : " "));
                x25 = (int64_t)((((((int32_t)x22) & 1) == 0) ? 1 : (1 + 1)));
                x27 = (int64_t)((&local_20 | 4));
                x28 = 0;
                do {
                    if (x28 != 0) {
                        sub_5b7308(sret_x8, x24, x25);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    }
                    sub_174e290(arg0, *(int64_t*)((char*)(x8) + (x28 << 3)), 1, /* sret_x8= */ &local_20);
                    sub_5b7308(sret_x8, ((((local_20) & 1) == 0) ? x27 : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    x28 = (int64_t)((x28 + 1));
                } while ((uint64_t)(x28) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x18) - x8)) >> 3)));
            }
            auto call_8_1 = sub_5b7308(sret_x8, (((((int32_t)x22) & 1) != 0) ? ")" : g_data_0x1c48058), x23);
            x0 = (int64_t)(call_8_1);
            goto loc_174e49c;
        }
        if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
            sub_cc642c((arg1 + 16), "=", /* sret_x8= */ &local_20);
            sub_174e290(arg0, *(int64_t*)((char*)(arg1) + 0x28), 1, /* sret_x8= */ &local_8);
            auto call_10_3 = sub_5b7308(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_10_3) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_10_3);
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x10) = 0;
            *(int64_t*)(call_10_3) = 0;
            x0 = (int64_t)(call_10_3);
            if (((local_8) & 1) != 0) {
                auto call_11_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_11_1);
            }
            if (((local_20) & 1) == 0) goto loc_174e49c;
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
            goto loc_174e49c;
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((arg1 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            auto call_16_1 = sub_5b5b84(sret_x8, *(int64_t*)((char*)(arg1) + 0x20), *(int64_t*)((char*)(arg1) + 0x18));
            x0 = (int64_t)(call_16_1);
        }
        loc_174e49c:
        return x0;
        // 0x174e290..0x174e548: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (31 slots of 0x24e94d8) ---
    //   [0] 0x174390c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x17439b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x17470fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x17473a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x174ac98  own implementation (rendered above); introduced by Sexy::Font
    //   [8] 0x174cc40  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [9] 0x174cc48  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [10] 0x174cc50  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [11] 0x174cc60  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [12] 0x174cc68  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [13] 0x174cc70  inherited, implemented by Sexy::Font; introduced by Sexy::Font
    //   [14] 0x174813c  own implementation (rendered above); introduced by Sexy::Font
    //   [15] 0x17484c4  own implementation (rendered above); introduced by Sexy::Font
    //   [16] 0x17481f8  own implementation (rendered above); introduced by Sexy::Font
    //   [17] 0x1749ae8  own implementation (rendered above); introduced by Sexy::Font
    //   [18] 0x1749b14  own implementation (rendered above); introduced by Sexy::Font
    //   [19] 0x17473c4  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [20] 0x174897c  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [21] 0x1749b5c  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [22] 0x1749b74  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [23] 0x1749b68  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [24] 0x1749b7c  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [25] 0x1749b88  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [26] 0x1749ce8  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [27] 0x1749ec0  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [28] 0x1749f8c  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [29] 0x1749ff8  own implementation (rendered above); introduced by Sexy::ImageFont
    //   [30] 0x174a318  own implementation (rendered above); introduced by Sexy::ImageFont
};
