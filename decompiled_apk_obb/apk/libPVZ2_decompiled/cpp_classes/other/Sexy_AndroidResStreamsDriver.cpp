// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidResStreamsDriver | VTable: 0x24e4760 (31 virtual slots) | type_info 0x24e4860
// C++ name: Sexy::AndroidResStreamsDriver
// Inheritance (RTTI primary bases): Sexy::AndroidResStreamsDriver -> Sexy::BaseGLResStreamsDriver -> Sexy::BaseResStreamsDriver -> Sexy::IResStreamsDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidResStreamsDriver : public Sexy_BaseGLResStreamsDriver {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_1c0; // +0x1c0
    uint8_t u8_1c1; // +0x1c1
    uint8_t u8_1c2; // +0x1c2
    uint8_t u8_1c3; // +0x1c3
    uint8_t u8_1c4; // +0x1c4
    uint8_t u8_1c5; // +0x1c5
    uint8_t u8_1c6; // +0x1c6
    int64_t ptr_1f0; // +0x1f0

    // vtable[0] @ 0x168ca18 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_BaseGLResStreamsDriver;
        sub_174cfd8((this + 464));
        return Sexy_BaseResStreamsDriver_vfunc_0_0x176c8a0(this);
        // 0x168ca18..0x168ca50: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x168ca50 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_BaseGLResStreamsDriver;
        sub_174cfd8((this + 464));
        Sexy_BaseResStreamsDriver_vfunc_0_0x176c8a0(this);
        return operator_delete@plt(this);
        // 0x168ca50..0x168ca90: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x168ca90 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = Sexy_BaseResStreamsDriver_vfunc_2_0x176cae4(this);
        if (((call_0_1) & 1) != 0) {
            this->ptr_1f0 = 0;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x168ca90..0x168cac4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x168cac4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_1f0 = arg1;
        this->vfunc_24() /* Sexy::AndroidResStreamsDriver::vfunc_24 */;
        return 1;
        // 0x168cac4..0x168cae8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x168cc3c (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto call_0_1 = memalign@plt(128, (((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)))));
        *(int64_t*)((char*)(arg1) + 0x48) = call_0_1;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x1c));
        if (((int32_t)(x8)) != 0) {
            x9 = 0;
            x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x20));
            x11 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x40) + 8));
            do {
                *(int64_t*)((char*)(x11) - 0x8) = x0;
                *(int64_t*)(x11) = 0;
                x0 = (int64_t)((x0 + x10));
                x9 = (int64_t)((x9 + 1));
                x11 = (int64_t)((x11 + 16));
            } while ((uint64_t)(x9) < (uint64_t)(x8));
        }
        return 1;
        // 0x168cc3c..0x168cca0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x168d2d8 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
        if (x8 != 0) {
            free@plt(x8);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
        }
        auto vcall_2_1 = ((RtObject*)(this->ptr_1f0))->vfunc_22();
        vcall_2_1->vfunc_26(16);
        auto vcall_2_3 = ((RtObject*)(this->ptr_1f0))->vfunc_22();
        vcall_2_3->vfunc_68(0, 0);
        glBindTexture@plt(3553, 0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x1c));
        if (((int32_t)(x8)) != 0) {
            memset@plt(*(int64_t*)((char*)(arg1) + 0x40), 0, (x8 << 4));
        }
        return 1;
        // 0x168d2d8..0x168d378: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x168cca0 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x90));
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x90))) != 0) {
            x22 = 0x25a4f48;
            x23 = 0;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            do {
                x0 = (int64_t)(*(int64_t*)(x22));
                if (x0 != 0) {
                    auto call_3_1 = sub_1675eb4(x0, *(int32_t*)((char*)(x24) + (x23 << 2)));
                    if (((call_3_1) & 1) == 0) goto loc_168cd30;
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x23) < (uint64_t)(x21));
            x0 = 0;
            if (((int32_t)x21) == 0) {
                loc_168cd48:
                return x0;
            }
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if (x19 == 0) goto loc_168cd48;
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)(x22));
                if (x0 != 0) {
                    auto call_9_1 = sub_1675eb4(x0, *(int32_t*)((char*)(x19) + (x20 << 2)));
                    if (((call_9_1) & 1) == 0) goto loc_168cd28;
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(x21));
        }
        loc_168cd28:
        x0 = 0;
        goto loc_168cd48;
        loc_168cd30:
        this->vfunc_8(arg1) /* Sexy::AndroidResStreamsDriver::vfunc_8 */;
        x0 = 1;
        goto loc_168cd48;
        // 0x168cca0..0x168cd5c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x168ce1c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0, x25 = 0;
        sub_176e404(this, *(int64_t*)((char*)(arg1) + 0xa8), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x90))));
        auto vcall_0_2 = this->vfunc_30(arg1) /* Sexy::AndroidResStreamsDriver::vfunc_30 */;
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x90));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
        if (((int32_t)(x20)) != 0) {
            x25 = 0;
            do {
                auto vcall_2_1 = ((RtObject*)(this->ptr_1f0))->vfunc_22();
                auto vcall_2_2 = vcall_2_1->vfunc_82(*(int64_t*)(x24), (*(int64_t*)((char*)(arg1) + 0xa8) + x25), ((*(int64_t*)((char*)(arg1) + 0xb0) == 0) ? 0 : (*(int64_t*)((char*)(arg1) + 0xb0) + x25)));
                x0 = (int64_t)(vcall_2_2);
                x20 = (int64_t)((x20 - 1));
                x24 = (int64_t)((x24 + 0x8));
                x25 = (int64_t)((x25 + 4));
            } while (x20 != 0);
        }
        return x0;
        // 0x168ce1c..0x168ced0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x168cdd8 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_176e370(this, *(int64_t*)((char*)(arg1) + 0xa8), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x90))));
        return sub_176e370(this, *(int64_t*)((char*)(arg1) + 0xb0), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x90))));
        // 0x168cdd8..0x168ce1c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x168d0f4 (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(arg3);
        if (x21 != 0) {
            if (*(int64_t*)((char*)(arg3) + 0xa8) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x90))) != 0) {
                    x22 = 0;
                    do {
                        sub_1657ff0(arg3, ((int32_t)x22));
                        x22 = (int64_t)((((int32_t)x22) + 1));
                    } while ((uint64_t)(((int32_t)(x22))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x90)))));
                }
                sub_176e450(this, arg3);
            }
        }
        if (arg4 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0x90))) != 0) {
                x21 = 0;
                do {
                    sub_1657ff0(arg4, ((int32_t)x21));
                    x21 = (int64_t)((((int32_t)x21) + 1));
                    x22 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x90));
                } while ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(x22))));
                auto call_10_1 = operator_new_array@plt((x22 << 2));
                *(int64_t*)((char*)(arg4) + 0xa8) = call_10_1;
                auto call_10_2 = operator_new_array@plt((x22 << 3));
                *(int64_t*)((char*)(arg4) + 0xb8) = call_10_2;
                auto vcall_10_3 = ((RtObject*)(this->ptr_1f0))->vfunc_22();
                vcall_10_3->vfunc_26(16);
                auto vcall_10_5 = ((RtObject*)(this->ptr_1f0))->vfunc_22();
                vcall_10_5->vfunc_68(0, 0);
                glGenTextures@plt(*(int32_t*)((char*)(arg4) + 0x90), call_10_1);
                x0 = (int64_t)(*(int64_t*)(0x25a4f48));
                x21 = (int64_t)(call_10_1);
                x22 = (int64_t)(call_10_2);
                if (x0 != 0) {
                    sub_1676228(x0, *(int32_t*)((char*)(arg4) + 0x90), x21);
                }
                this->vfunc_30(arg4) /* Sexy::AndroidResStreamsDriver::vfunc_30 */;
                if (((int32_t)(*(int32_t*)((char*)(arg4) + 0x90))) != 0) {
                    x23 = 0;
                    x26 = (int64_t)(*(int64_t*)((char*)(arg4) + 0xb0));
                    do {
                        auto call_14_1 = sub_1657ff0(arg4, ((int32_t)x23));
                        if (x26 != 0) {
                            x24 = (int64_t)(*(int32_t*)((char*)(x26) + (x23 << 2)));
                        } else {
                            x24 = 0;
                        }
                        auto vcall_17_1 = ((RtObject*)(this->ptr_1f0))->vfunc_22();
                        auto vcall_17_2 = vcall_17_1->vfunc_80(&local_8, *(int32_t*)((char*)(x21) + (x23 << 2)), x24);
                        *(int64_t*)((char*)(x22) + (x23 << 3)) = vcall_17_2;
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg4) + 0x90)))) > (uint64_t)(((int32_t)(x23))));
                }
            }
        }
        return 1;
        // 0x168d0f4..0x168d2d8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x168d378 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168d378..0x168d380: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x168d380 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168d380..0x168d388: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x168d388 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_1675918(this->ptr_1f0, arg1, arg2, arg4);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg5) + 0xc));
            if (((int32_t)(x8)) != 22) {
                if (((int32_t)x8) != 2) {
                    loc_168d3c0:
                    return x0;
                }
            }
            *(uint16_t*)((char*)(x0) + 0x99) = 0;
        }
        goto loc_168d3c0;
        // 0x168d388..0x168d3cc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x168d3cc (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0, d3 = 0.0;
        auto call_0_1 = sub_150a014(g_data_0x25a50b0, 4208);
        *(int32_t*)((char*)(call_0_1) + 0x8) = -1;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = arg1;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 2;
        *(int64_t*)(call_0_1) = &vtable_Sexy_AndroidDecodeTask;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg7)));
        x22 = (int64_t)(((int32_t)(arg6)));
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        x25 = (int64_t)(((int32_t)(arg2)));
        if (arg1 != 0) {
            arg1->vfunc_4();
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x30)))->vfunc_6();
            *(int64_t*)((char*)(x19) + 0x60) = (vcall_1_2 + ((uint32_t)(((int32_t)x25))));
            if (((vcall_1_2 + ((uint32_t)(((int32_t)x25)))) & 3) != 0) {
                *(int64_t*)((char*)(x19) + 0x30) = arg1;
            }
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x25);
        *(int64_t*)((char*)(x19) + 0x40) = arg3;
        *(int32_t*)((char*)(x19) + 0x48) = ((int32_t)x24);
        *(int32_t*)((char*)(x19) + 0x4c) = ((int32_t)x23);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x54) = ((int32_t)x20);
        d1 = (double)(simd_and_8b(*(double*)(arg3), simd_splat_imm(0x1f0000001f))); // 0x168d4a8
        d3 = (double)(simd_cmeq_2s(d1, 0)); // 0x168d4ac
        d1 = (double)(simd_sub_2s(simd_splat_imm(0x2000000020), d1)); // 0x168d4b0
        d1 = (double)(simd_bic_8b(d1, d3)); // 0x168d4b4
        *(float*)((char*)((x19 + 104)) + 0) = *(float*)(arg3);
        d0 = (double)(simd_add_2s(d1, *(double*)(arg3))); // 0x168d4bc
        *(double*)((char*)(x19) + 0x58) = simd_splat_imm(5);
        return x19;
        // 0x168d3cc..0x168d508: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[21] @ 0x168d508 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x20000;
        // 0x168d508..0x168d510: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x168d510 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x80000;
        // 0x168d510..0x168d518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x168cae8 (340 bytes, 85 instructions)
    // strings: ["GL_OES_compressed_ETC1_RGB8_texture","GL_IMG_texture_compression_pvrtc","GL_AMD_compressed_ATC_texture","GL_ATI_texture_compression_atitc","GL_OES_texture_compression_S3TC","GL_EXT_texture_compression_s3tc","GL_EXT_texture_compression_dxt1","GL_EXT_texture_compression_dxt3","GL_AMD_compressed_3DC_texture","EXT_texture_swizzle","GL_EXT_texture_compression_dxt5"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = glGetString@plt(7939);
        this->u8_1c5 = 0;
        auto call_0_2 = strstr@plt(call_0_1, "GL_OES_compressed_ETC1_RGB8_texture");
        this->u8_1c0 = ((int32_t)((call_0_2 != 0)));
        auto call_0_3 = strstr@plt(call_0_1, "GL_IMG_texture_compression_pvrtc");
        this->u8_1c1 = ((int32_t)((call_0_3 != 0)));
        auto call_0_4 = strstr@plt(call_0_1, "GL_AMD_compressed_ATC_texture");
        x20 = (int64_t)((this + 448));
        x21 = (int64_t)(call_0_1);
        if (call_0_4 != 0) {
            x8 = 1;
        } else {
            auto call_2_1 = strstr@plt(x21, "GL_ATI_texture_compression_atitc");
            x8 = (int64_t)((call_2_1 != 0));
        }
        this->u8_1c2 = ((int32_t)x8);
        auto call_3_1 = strstr@plt(x21, "GL_OES_texture_compression_S3TC");
        if (call_3_1 == 0) {
            auto call_4_1 = strstr@plt(x21, "GL_EXT_texture_compression_s3tc");
            if (call_4_1 == 0) {
                auto call_5_1 = strstr@plt(x21, "GL_EXT_texture_compression_dxt1");
                if (call_5_1 == 0) {
                    auto call_6_1 = strstr@plt(x21, "GL_EXT_texture_compression_dxt3");
                    if (call_6_1 == 0) goto loc_168cc20;
                }
            }
        }
        x8 = 1;
        loc_168cbd0: // loop header
        this->u8_1c3 = ((int32_t)x8);
        auto call_8_1 = strstr@plt(x21, "GL_AMD_compressed_3DC_texture");
        this->u8_1c4 = ((int32_t)((call_8_1 != 0)));
        auto call_8_2 = strstr@plt(x21, "EXT_texture_swizzle");
        this->u8_1c6 = ((int32_t)((call_8_2 != 0)));
        return sub_176c7cc(x20);
        loc_168cc20:
        auto call_9_1 = strstr@plt(x21, "GL_EXT_texture_compression_dxt5");
        x8 = (int64_t)((call_9_1 != 0));
        goto loc_168cbd0;
        // 0x168cae8..0x168cc3c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x168d518 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x168d518..0x168d520: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x168d520 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x168d520..0x168d528: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x168d530 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_1f0;
        // 0x168d530..0x168d538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x168ced0 (548 bytes, 137 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x858)) + 0x12))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x90))) != 0) {
                x21 = 0;
                x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                x27 = (int64_t)(g_data_0x1c5bd38);
                do {
                    auto call_3_1 = sub_1657ff0(arg1, ((int32_t)x21));
                    x22 = (int64_t)(*(int32_t*)((char*)(call_3_1) + 0x4));
                    x23 = (int64_t)(*(int32_t*)(call_3_1));
                    x24 = (int64_t)(call_3_1);
                    x25 = (int64_t)(*(int32_t*)((char*)(x26) + (x21 << 2)));
                    if (((int32_t)(this->u8_1c5)) != 0) {
                        if (((int32_t)x23) != 0) {
                            x8 = (int64_t)(((int32_t)x23));
                            if ((((int32_t)((x8 - 1))) & x8) == 0) goto loc_168cf70;
                        }
                        x9 = 1;
                        do {
                            bool cond_7 = (((int32_t)x9) < ((int32_t)x23));
                            x8 = (int64_t)(((int32_t)x9));
                            x9 = (int64_t)((((int32_t)x9) << 1));
                        } while (cond_7);
                        loc_168cf70:
                        if (((int32_t)x22) != 0) {
                            if ((((int32_t)((((int32_t)x22) - 1))) & ((int32_t)x22)) == 0) goto loc_168cfa0;
                        }
                        x10 = 1;
                        do {
                            bool cond_11 = (((int32_t)x10) < ((int32_t)x22));
                            x9 = (int64_t)(((int32_t)x10));
                            x10 = (int64_t)((((int32_t)x10) << 1));
                        } while (cond_11);
                        x22 = (int64_t)(((int32_t)x9));
                        x23 = (int64_t)(((int32_t)x8));
                    }
                    loc_168cfa4:
                    if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0xc))) - 147)))) <= (uint64_t)(2)) {
                        sub_176e700(this, arg1, ((int32_t)x21), x24);
                    }
                    glPixelStorei@plt(3317, 1);
                    glBindTexture@plt(3553, ((int32_t)x25));
                    glTexParameteri@plt(3553, 10242, 33071);
                    auto call_16_4 = glTexParameteri@plt(3553, 10243, 33071);
                    x0 = (int64_t)(call_16_4);
                    x2 = 6408;
                    x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0xc));
                    if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(149)) {
                        return ((auto(*)(...))((*(int32_t*)((char*)(x27) + (x8 << 2)) + x27)))(x0);
                    }
                    loc_168d0a4:
                    auto call_23_1 = glTexImage2D@plt(3553, 0, x2, ((int32_t)x23), ((int32_t)x22), 0, ((int32_t)x2));
                    x0 = (int64_t)(call_23_1);
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(x21) < (uint64_t)(*(int32_t*)((char*)(arg1) + 0x90)));
            }
        }
        return x0;
        loc_168cfa0:
        x23 = (int64_t)(((int32_t)x8));
        goto loc_168cfa4;
        // 0x168ced0..0x168d0f4: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x150a3a8 (128 bytes, 32 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150a3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_1523cdc(arg0, *(int64_t*)(0x2599998));
        *(int64_t*)(arg0) = &vtable_Sexy_DeviceImage;
        *(int64_t*)((char*)(arg0) + 0x70) = (&vtable_Sexy_DeviceImage + 552);
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20);
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_9(arg0);
            x0 = (int64_t)(vcall_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        return x0;
        // 0x150a3a8..0x150a428: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1657ff0 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x98) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) * ((int32_t)(arg1))));
        return v0_1;
        // 0x1657ff0..0x1658004: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1675918 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1675918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17590d8(*(int64_t*)((char*)(arg0) + 0xc48));
        // 0x1675918..0x1675920: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1675eb4 (388 bytes, 97 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1675eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((arg0 + 0x68));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1676030;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1675f5c;
                goto loc_1675f6c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1675f5c:
            memcpy@plt(x23, x22, x21);
            loc_1675f6c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != x9) {
            loc_1675f7c: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x19)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_1675f7c;
            }
            if (x8 == x9) goto loc_1675fec;
            loc_1675f9c: // loop header
            x19 = 0;
            if (((local_0) & 1) != 0) {
                loc_1675fa8: // loop header
                operator_delete@plt(local_10);
            }
            loc_1675fb0: // loop header
            return ((int32_t)x19);
        }
        if (x8 != x8) goto loc_1675f9c;
        loc_1675fec:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x9) {
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x19)) goto loc_1676018;
                x9 = (int64_t)((x9 + 4));
            } while (x8 != x9);
            goto loc_1676018;
        }
        x9 = (int64_t)(x8);
        loc_1676018:
        x19 = (int64_t)((x8 != x9));
        if (((local_0) & 1) != 0) goto loc_1675fa8;
        goto loc_1675fb0;
        loc_1676030:
        throw_length_error_0x5ac64c(sp);
        // 0x1675eb4..0x1676038: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1676228 (324 bytes, 81 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1676228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        x27 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x68)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1676348;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_16762d8;
                goto loc_16762e8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_16762d8:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_16762e8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = sub_167636c(x0, arg0, (arg0 - 80), ((int32_t)x21), arg2, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_1676348:
        throw_length_error_0x5ac64c(sp);
        // 0x1676228..0x167636c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x167636c (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167636c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if (((int32_t)(x3)) >= 1) {
            x23 = (int64_t)("WARNING!! - Registering %s %d in the GLIdRegistry that was already there!!");
            x25 = 0;
            x26 = (int64_t)((arg5 + 1));
            x27 = (int64_t)(((int32_t)x3));
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x9 = (int64_t)(*(int64_t*)(arg1));
                x24 = (int64_t)((arg4 + (x25 << 2)));
                if (x8 != x9) {
                    x10 = (int64_t)(*(int32_t*)(x24));
                    loc_16763dc: // loop header
                    if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x10)) {
                        x9 = (int64_t)((x9 + 4));
                        if (x8 != x9) goto loc_16763dc;
                    }
                }
                if (x8 != x9) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x8 == *(int64_t*)((char*)(arg2) + 0x10)) goto loc_1676434;
                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x24)));
                    *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x4);
                    goto loc_1676440;
                }
                if (x8 == *(int64_t*)((char*)(arg1) + 0x10)) goto loc_16763b8;
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x24)));
                *(int64_t*)((char*)(arg1) + 0x8) = (x8 + 0x4);
                loc_167645c:
                x25 = (int64_t)((x25 + 1));
            } while (x25 != x27);
        }
        return x0;
        loc_16763b8: // loop header
        auto call_2_1 = sub_14f7458(arg1, x24);
        x0 = (int64_t)(call_2_1);
        goto loc_167645c;
        loc_1676434:
        sub_14f7458(arg2, x24);
        loc_1676440:
        x1 = (int64_t)(x26);
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
        }
        auto call_15_1 = sub_14d5a1c(x23, x1, *(int32_t*)(x24));
        x0 = (int64_t)(call_15_1);
        goto loc_167645c;
        // 0x167636c..0x1676484: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16765bc (504 bytes, 126 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16765bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x68));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x68)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            if (((int32_t)x21) >= 1) goto loc_1676690;
            goto loc_1676768;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_1676674;
                goto loc_1676684;
            }
            auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_1676674:
            auto call_8_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_8_1);
            loc_1676684:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (((int32_t)x21) >= 1) {
                loc_1676690:
                x22 = 0;
                x23 = (int64_t)((arg0 + 32));
                x24 = (int64_t)((arg0 + 8));
                x25 = (int64_t)(((int32_t)x21));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    if (x9 != x8) {
                        x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                        x11 = (int64_t)(x8);
                        loc_16766b4: // loop header
                        if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                            x11 = (int64_t)((x11 + 4));
                            if (x9 != x11) goto loc_16766b4;
                        }
                        x10 = (int64_t)(x11);
                        goto loc_16766dc;
                    }
                    x10 = (int64_t)(x8);
                    x11 = (int64_t)(x9);
                    loc_16766dc:
                    x27 = (int64_t)(x23);
                    if (x9 == x11) {
                        x8 = (int64_t)(*(int64_t*)(arg0));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        if (x9 != x8) {
                            x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                            x11 = (int64_t)(x8);
                            loc_16766fc: // loop header
                            if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                                x11 = (int64_t)((x11 + 4));
                                if (x9 != x11) goto loc_16766fc;
                            }
                            x10 = (int64_t)(x11);
                            goto loc_1676724;
                        }
                        x10 = (int64_t)(x8);
                        x11 = (int64_t)(x9);
                        loc_1676724:
                        x27 = (int64_t)(x24);
                        if (x9 == x11) goto loc_167675c;
                    }
                    x21 = (int64_t)((x8 + (x10 - x8)));
                    x28 = (int64_t)(((int64_t)((*(int64_t*)(x27) - ((x8 + (x10 - x8)) + 4))) >> 2));
                    if ((*(int64_t*)(x27) - (x21 + 4)) != 0) {
                        auto call_26_1 = memmove@plt(x21);
                        x0 = (int64_t)(call_26_1);
                    }
                    *(int64_t*)(x27) = (x21 + (x28 << 2));
                    loc_167675c:
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x25);
            }
            loc_1676768:
            if (((local_0) & 1) != 0) {
                auto call_30_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_30_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x16765bc..0x16767b4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x174cfd8 (52 bytes, 13 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174cfd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            auto call_1_1 = operator_delete_array@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(uint8_t*)(arg0) = 0;
        return x0;
        // 0x174cfd8..0x174d00c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17590d8 (148 bytes, 37 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17590d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(344);
        sub_150a3a8();
        x0 = (int64_t)((call_0_1 + 48));
        x20 = (int64_t)(call_0_1);
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(x20) + 0x78) = 0;
        *(uint8_t*)((char*)(x20) + 0x9a) = 1;
        *(int64_t*)((char*)(x20) + 0x20) = arg2;
        *(int64_t*)((char*)(x20) + 0x48) = *(int64_t*)((char*)(arg3) + 0x18);
        return x20;
        // 0x17590d8..0x175916c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x176c7cc (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176c7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x176c7cc..0x176c7d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x176d694 (56 bytes, 14 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176d694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)));
        *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)(arg0)));
        *(int32_t*)(arg3) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) - 147)))) <= (uint64_t)(2)) {
            *(int32_t*)(x3) = ((int32_t)((((int32_t)(*(int32_t*)(x2))) * ((int32_t)(*(int32_t*)(x1))))));
        }
        return x0;
        // 0x176d694..0x176d6cc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x176e370 (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_176e370(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (arg1 != 0) {
            if (((int32_t)x19) >= 1) {
                x21 = (int64_t)(arg1);
                x22 = (int64_t)(((int32_t)x19));
                x23 = 0x25a4f48;
                do {
                    if (((int32_t)(*(int32_t*)(x21))) != 0) {
                        if (*(int64_t*)(x23) != 0) {
                            auto call_5_1 = sub_1675eb4();
                            if (((call_5_1) & 1) == 0) goto loc_176e3cc;
                        }
                        glDeleteTextures@plt(((int32_t)x19), arg1);
                        loc_176e3cc:
                        x0 = (int64_t)(*(int64_t*)(x23));
                        if (x0 != 0) {
                            auto call_8_1 = sub_16765bc(x0, 1, x21);
                            x0 = (int64_t)(call_8_1);
                        }
                        *(int32_t*)(x21) = 0;
                    }
                    x21 = (int64_t)((x21 + 4));
                    x22 = (int64_t)((x22 - 1));
                } while (x22 != 0);
            }
        }
        return x0;
        // 0x176e370..0x176e404: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x176e404 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_176e404(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        glGenTextures@plt(((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(*(int64_t*)(0x25a4f48));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            return sub_1676228(x0, ((int32_t)x20), arg1);
        }
        return x0;
        // 0x176e404..0x176e450: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x176e450 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_176e450(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
        if (x20 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x90));
            if (((int32_t)(x21)) >= 1) {
                x22 = (int64_t)(x20);
                x23 = 0x25a4f48;
                x24 = (int64_t)(x21);
                do {
                    if (((int32_t)(*(int32_t*)(x22))) != 0) {
                        if (*(int64_t*)(x23) != 0) {
                            auto call_5_1 = sub_1675eb4();
                            if (((call_5_1) & 1) == 0) goto loc_176e4b0;
                        }
                        glDeleteTextures@plt(((int32_t)x21), x20);
                        loc_176e4b0:
                        x0 = (int64_t)(*(int64_t*)(x23));
                        if (x0 != 0) {
                            auto call_8_1 = sub_16765bc(x0, 1, x22);
                            x0 = (int64_t)(call_8_1);
                        }
                        *(int32_t*)(x22) = 0;
                    }
                    x22 = (int64_t)((x22 + 4));
                    x24 = (int64_t)((x24 - 1));
                } while (x24 != 0);
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if (x20 == 0) goto loc_176e4e4;
            }
            auto call_12_1 = operator_delete_array@plt(x20);
            x0 = (int64_t)(call_12_1);
            loc_176e4e4:
            *(int64_t*)((char*)(arg1) + 0xa8) = 0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x90));
            if (((int32_t)(x21)) >= 1) {
                x22 = (int64_t)(x20);
                x23 = 0x25a4f48;
                x24 = (int64_t)(x21);
                do {
                    if (((int32_t)(*(int32_t*)(x22))) != 0) {
                        if (*(int64_t*)(x23) != 0) {
                            auto call_19_1 = sub_1675eb4();
                            if (((call_19_1) & 1) == 0) goto loc_176e530;
                        }
                        glDeleteTextures@plt(((int32_t)x21), x20);
                        loc_176e530:
                        x0 = (int64_t)(*(int64_t*)(x23));
                        if (x0 != 0) {
                            auto call_22_1 = sub_16765bc(x0, 1, x22);
                            x0 = (int64_t)(call_22_1);
                        }
                        *(int32_t*)(x22) = 0;
                    }
                    x22 = (int64_t)((x22 + 4));
                    x24 = (int64_t)((x24 - 1));
                } while (x24 != 0);
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
                if (x20 == 0) goto loc_176e564;
            }
            auto call_26_1 = operator_delete_array@plt(x20);
            x0 = (int64_t)(call_26_1);
            loc_176e564:
            *(int64_t*)((char*)(arg1) + 0xb0) = 0;
        }
        return x0;
        // 0x176e450..0x176e57c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x176e700 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_176e700(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        sub_176d694(arg3, &local_14, &local_10, &local_c);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
        if (*(int64_t*)((char*)(x19) + 0xb0) == 0) {
            auto call_1_1 = operator_new_array@plt((*(int32_t*)((char*)(arg1) + 0x90) << 2));
            *(int64_t*)((char*)(arg1) + 0xb0) = call_1_1;
            x21 = (int64_t)(call_1_1);
            x22 = (int64_t)((*(int32_t*)((char*)(arg1) + 0x90) << 2));
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x90))) != 0) {
                memset@plt(x21, 0, x22);
            }
        }
        bool cond_3 = (((int32_t)(*(int32_t*)((x21 + (((int64_t)(int32_t)(((int32_t)x20))) << 2))))) != 0);
        x20 = (int64_t)(((int32_t)(x20)));
        if (!cond_3) {
            glGenTextures@plt(1);
            x0 = (int64_t)(*(int64_t*)(0x25a4f48));
            if (x0 != 0) {
                sub_1676228(x0, 1, (*(int64_t*)((char*)(arg1) + 0xb0) + (x20 << 2)));
            }
        }
        glPixelStorei@plt(3317, 4);
        glBindTexture@plt(3553, ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0xb0)) + (x20 << 2)))));
        glTexParameteri@plt(3553, 10242, 33071);
        glTexParameteri@plt(3553, 10243, 33071);
        glTexParameteri@plt(3553, 10240, 9729);
        glTexParameteri@plt(3553, 10241, 9729);
        glTexImage2D@plt(3553, 0, 6406, local_10, local_14, 0, 6406);
        auto call_6_8 = glPixelStorei@plt(3317, 4);
        x0 = (int64_t)(call_6_8);
        return x0;
        // 0x176e700..0x176e86c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (31 slots of 0x24e4760) ---
    //   [0] 0x168ca18  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [1] 0x168ca50  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver; deleting destructor (calls operator delete)
    //   [2] 0x168ca90  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [3] 0x168cac4  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [4] 0x168cc3c  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [5] 0x168d2d8  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [6] 0x168cca0  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [7] 0x168ce1c  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [8] 0x168cdd8  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [9] 0x168d0f4  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [10] 0x168d378  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [11] 0x168d380  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [12] 0x168d388  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [13] 0x176d0f8  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [14] 0x176d1ac  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [15] 0x176d224  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [16] 0x176d2f0  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [17] 0x176d640  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [18] 0x176d6cc  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [19] 0x176d794  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [20] 0x168d3cc  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [21] 0x168d508  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [22] 0x168d510  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [23] 0x176d4c8  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [24] 0x168cae8  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [25] 0x168d518  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [26] 0x168d520  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [27] 0x168d528  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [28] 0x176d590  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [29] 0x168d530  own implementation (rendered above); introduced by Sexy::BaseGLResStreamsDriver
    //   [30] 0x168ced0  own implementation (rendered above); introduced by Sexy::AndroidResStreamsDriver
};
