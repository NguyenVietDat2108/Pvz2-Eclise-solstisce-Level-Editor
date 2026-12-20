// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::PrimeGlyphCache | VTable: 0x24eb990 (31 virtual slots) | type_info 0x24eba90
// C++ name: Sexy::PrimeGlyphCache
// Inheritance (RTTI primary bases): Sexy::PrimeGlyphCache -> EA::Text::GlyphCache
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_PrimeGlyphCache : public EA_Text_GlyphCache {
public:
    // Member Fields (13 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_50; // +0x50
    uint16_t u16_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x1791440 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_PrimeGlyphCache;
        x0 = (int64_t)(this->ptr_188);
        if (x0 != 0) {
            this->ptr_190 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_170);
        if (x0 != 0) {
            this->ptr_178 = x0;
            operator_delete@plt(x0);
        }
        return EA_Text_GlyphCache_vfunc_0_0x17b8ee8(this);
        // 0x1791440..0x1791490: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1791490 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_PrimeGlyphCache;
        x0 = (int64_t)(this->ptr_188);
        if (x0 != 0) {
            this->ptr_190 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_170);
        if (x0 != 0) {
            this->ptr_178 = x0;
            operator_delete@plt(x0);
        }
        EA_Text_GlyphCache_vfunc_0_0x17b8ee8(this);
        return operator_delete@plt(this);
        // 0x1791490..0x17914e8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1790ad4 (168 bytes, 42 instructions)
    // strings: ["EAText::Cache::TextureStruct"]
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg1) + 0x84) = 34;
        auto call_0_1 = operator_new@plt(344);
        sub_150a3a8();
        call_0_1->vfunc_34(1, 1);
        call_0_1->vfunc_23(*(int32_t*)((char*)(arg1) + 0x88), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x88))));
        auto vcall_0_5 = ((RtObject*)(this->ptr_8))->vfunc_2(16, "EAText::Cache::TextureStruct", 1);
        *(int64_t*)(vcall_0_5) = 0;
        *(int64_t*)((char*)(vcall_0_5) + 0x8) = call_0_1;
        return vcall_0_5;
        // 0x1790ad4..0x1790b7c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x1790b7c (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x1) + 0x68));
            if (x19 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (*(int64_t*)((char*)(x0) + 0xf8) != 0) {
                    if (x0 != 0) goto loc_1790bc0;
                    goto loc_1790bcc;
                }
                *(int64_t*)((char*)(x0) + 0xf8) = *(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20);
                loc_1790bc0:
                x0->vfunc_3();
                loc_1790bcc:
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                ((RtObject*)(this->ptr_8))->vfunc_4(x19, 0);
            }
        }
        return 1;
        // 0x1790b7c..0x1790bf8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x1790bf8 (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0;
        sub_16d8e84((this + 320));
        x19 = (int64_t)((this + 320));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x21) + 0x70) != 0) {
            x21 = 0;
        } else {
            *(int64_t*)((char*)(arg1) + 0x70) = 1;
            *(int64_t*)((char*)(arg1) + 0x78) = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x88))) << 2);
            this->ptr_1a8 = arg1;
            x8 = (int64_t)(this->ptr_188);
            x9 = 102400;
            x10 = (int64_t)((this->ptr_190 - this->ptr_188));
            if ((uint64_t)((this->ptr_190 - x8)) < (uint64_t)(x9)) {
                sub_807e00((this + 392), (x9 - x10));
            } else {
                if (x10 != x9) {
                    this->ptr_190 = (x8 + 0x19000);
                }
            }
            this->ptr_1a0 = 0;
            sub_16d8e84(x19);
            x21 = 1;
        }
        this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) == 0) {
            this->ptr_150 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_9_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_9_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_1790cf0;
            loc_1790cc0: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_12_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_12_1)) != 0);
        goto loc_1790cc0;
        loc_1790cf0:
        sub_17051a0(x19);
        goto loc_1790cc0;
        // 0x1790bf8..0x1790d80: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[24] @ 0x1790d80 (732 bytes, 183 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        sub_16d8e84((this + 320));
        x19 = (int64_t)((this + 320));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x21) + 0x70) != 0) {
            x8 = (int64_t)(this->i32_1a0);
            if (((int32_t)(x8)) != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x68)) + 0x8));
                if (*(int64_t*)((char*)(x22) + 0x20) == 0) {
                    auto v3_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_50)) + 0x68)) + 0x8)) + 0x20);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_50)) + 0x68)) + 0x8));
                    if (v3_1 == 0) goto loc_1790f18;
                }
                if (((int32_t)x8) >= 1) {
                    loc_1790dec: // loop header
                    x23 = 0;
                    x24 = 0;
                    do {
                        x25 = (int64_t)((this->ptr_170 + x23));
                        x26 = (int64_t)(this->ptr_170);
                        if (((int32_t)(*(int32_t*)((char*)(x25) + 0x8))) != 0) {
                            if (((int32_t)(*(int32_t*)((char*)(x25) + 0xc))) != 0) {
                                auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_1b0) + 0x20)))->vfunc_21();
                                vcall_8_1->vfunc_23(x22, *(int32_t*)((x26 + x23)), *(int32_t*)((char*)((x26 + x23)) + 0x4), *(int32_t*)((char*)(x25) + 0x8), *(int32_t*)((char*)(x25) + 0xc));
                                x8 = (int64_t)(this->i32_1a0);
                            }
                        }
                        x23 = (int64_t)((x23 + 20));
                        x24 = (int64_t)((x24 + 1));
                    } while (x24 < ((int64_t)(int32_t)(((int32_t)x8))));
                }
                loc_1790e5c: // loop header
                this->ptr_190 = 0;
                this->ptr_198 = 0;
                this->ptr_188 = 0;
                x0 = (int64_t)(this->ptr_188);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            *(int64_t*)((char*)(arg1) + 0x70) = 0;
            this->ptr_1a8 = 0;
            this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
            x22 = (int64_t)((this + 328));
            if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) != 0) goto loc_1790f94;
            this->ptr_150 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_14_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_14_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_1790fbc;
            loc_1790eb4: // loop header
            x21 = 1;
            goto loc_1790ec4;
        }
        x21 = 0;
        x22 = (int64_t)((this + 328));
        loc_1790ec4:
        *(uint16_t*)(x22) = ((int32_t)((((int32_t)(*(uint16_t*)(x22))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)(x22))) - 1))) & 0xffff) == 0) {
            this->ptr_150 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_20_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_20_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_1790fb0;
            loc_1790efc: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_25_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_25_1)) != 0);
        goto loc_1790efc;
        loc_1790f18:
        x23->vfunc_24();
        auto vcall_23_2 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_1b0) + 0x20)))->vfunc_21();
        auto vcall_23_3 = vcall_23_2->vfunc_2();
        vcall_23_3->vfunc_33(x23);
        x23->vfunc_12();
        x8 = (int64_t)(this->i32_1a0);
        if (((int32_t)(x8)) >= 1) goto loc_1790dec;
        goto loc_1790e5c;
        loc_1790f94: // loop header
        auto call_27_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        if (((int32_t)(call_27_1)) != 0) goto loc_1790f94;
        goto loc_1790eb4;
        loc_1790fb0:
        sub_17051a0(x19);
        goto loc_1790efc;
        loc_1790fbc:
        sub_17051a0(x19);
        goto loc_1790eb4;
        // 0x1790d80..0x179105c: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (4 unwind)
    }

    // vtable[25] @ 0x179116c (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_1c = 0, local_80 = 0;
        local_1c = (int64_t)(((int32_t)(arg3)));
        auto v0_1 = (((int32_t)(this->i32_1a4)) + ((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg5)))) << 2))) * ((int32_t)(((int32_t)(arg6))))))));
        x8 = (int64_t)(this->i32_1a4);
        x9 = (int64_t)(this->ptr_188);
        x11 = (int64_t)((this->ptr_190 - this->ptr_188));
        x20 = (int64_t)(((int32_t)(arg6)));
        x21 = (int64_t)(((int32_t)(arg5)));
        x22 = (int64_t)(local_80);
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg4);
        x25 = (int64_t)(((int32_t)(arg7)));
        x26 = (int64_t)((((int32_t)(((int32_t)(arg5)))) << 2));
        x28 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(arg5)))) << 2))) * ((int32_t)(((int32_t)(arg6))))));
        if ((uint64_t)((this->ptr_190 - x9)) <= (uint64_t)(v0_1)) {
            x10 = (int64_t)((x11 + ((int32_t)x28)));
            if ((uint64_t)(x11) < (uint64_t)(x10)) {
                sub_807e00((this + 392));
                x8 = (int64_t)(this->i32_1a4);
                x9 = (int64_t)(this->ptr_188);
            } else {
                if ((nzcv & 6u) == 2u) {
                    this->ptr_190 = (x9 + x10);
                }
            }
        }
        this->vfunc_26((x9 + ((int64_t)(int32_t)(((int32_t)x8)))), 0, 0, ((int32_t)x26), *(int32_t*)((char*)(arg1) + 0x84)) /* Sexy::PrimeGlyphCache::vfunc_26 */;
        x8 = (int64_t)(this->ptr_170);
        if ((this->ptr_178 - x8) == -20) {
            this->ptr_178 = x8;
        } else {
            sub_1791504((this + 368), 1);
            x8 = (int64_t)(*(int64_t*)((this + 368)));
        }
        *(int32_t*)((char*)((x8 + (this->i32_1a0 * 20))) + 0x8) = ((int32_t)x21);
        *(int32_t*)((char*)((x8 + (this->i32_1a0 * 20))) + 0xc) = ((int32_t)x20);
        *(int32_t*)((x8 + (this->i32_1a0 * 20))) = ((int32_t)x23);
        *(int32_t*)((char*)((x8 + (this->i32_1a0 * 20))) + 0x4) = ((int32_t)(local_1c));
        *(int32_t*)((char*)((x8 + (this->i32_1a0 * 20))) + 0x10) = ((int32_t)(this->i32_1a4));
        this->i32_1a4 = ((int32_t)((((int32_t)(this->i32_1a4)) + ((int32_t)x28))));
        this->i32_1a0 = ((int32_t)((((int32_t)(this->i32_1a0)) + 1)));
        return 1;
        // 0x179116c..0x17912b8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x17912b8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(((int32_t)(local_8)));
        local_10 = (int64_t)(((int32_t)(local_10)));
        local_0 = (int64_t)(((int32_t)(local_0)));
        return EA_Text_GlyphCache_vfunc_26_0x17b7c58(this);
        // 0x17912b8..0x17912d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14e828c (272 bytes, 68 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x150a3a8 (128 bytes, 32 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x1523288 (352 bytes, 88 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x16d8e84 (244 bytes, 61 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16d8e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_17049d8(arg0);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint16_t*)((char*)(arg0) + 0xa))) != 0) {
            auto call_1_1 = sub_1704ff8(0, 1, arg0);
            x0 = (int64_t)(call_1_1);
            x21 = 1;
            if (((int32_t)(x0)) == 0) goto loc_16d8f40;
            if (*(int64_t*)((char*)(arg0) + 0x10) != x20) {
                x8 = (int64_t)(*(uint16_t*)((char*)(arg0) + 0xa));
                if (x8 != 0) {
                    x21 = (int64_t)((-x8));
                    loc_16d8ed8: // loop header
                    if ((uint64_t)(*(int64_t*)(arg0)) <= (uint64_t)(1)) {
                        if (*(int64_t*)(arg0) == 0) {
                            auto call_7_1 = sub_1704ff8(0, 1, arg0);
                            x0 = (int64_t)(call_7_1);
                            if (((int32_t)(x0)) == 0) goto loc_16d8f58;
                        }
                        x21 = (int64_t)((x21 + 1));
                        if (x21 != 0) goto loc_16d8ed8;
                    }
                }
            }
        }
        do {
            auto call_9_1 = sub_1704ff8(*(int64_t*)(arg0), (*(int64_t*)(arg0) + 1), arg0);
            x0 = (int64_t)(call_9_1);
        } while (((int32_t)(x0)) != 0);
        if ((uint64_t)(*(int64_t*)(arg0)) >= (uint64_t)(2)) {
            if (*(int64_t*)((char*)(arg0) + 0x10) == x20) {
                x8 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) + 1));
                goto loc_16d8f64;
            }
            auto call_14_1 = sub_17051a8(arg0);
            x0 = (int64_t)(call_14_1);
        }
        loc_16d8f58:
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        x8 = 1;
        loc_16d8f64:
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)x8);
        loc_16d8f68:
        return x0;
        loc_16d8f40:
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)x21);
        goto loc_16d8f68;
        // 0x16d8e84..0x16d8f78: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17049d8 (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_17049d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return pthread_self@plt(arg0);
        // 0x17049d8..0x17049dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1704ff8 (112 bytes, 28 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1704ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        pthread_mutex_lock@plt((g_data_0x25c1bd8 + ((((uint64_t)(arg2) >> 3) & 0x1f) * 40)));
        x19 = (int64_t)((g_data_0x25c1bd8 + ((((uint64_t)(arg2) >> 3) & 0x1f) * 40)));
        if (*(int64_t*)(arg2) == arg0) {
            *(int64_t*)(arg2) = arg1;
            x22 = 0;
        } else {
            x22 = 1;
        }
        pthread_mutex_unlock@plt(x19);
        return ((int32_t)x22);
        // 0x1704ff8..0x1705068: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17051a0 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17051a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_post@plt((arg0 + 24));
        // 0x17051a0..0x17051a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17051a8 (80 bytes, 20 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17051a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sem_wait@plt((arg0 + 24));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 24));
        if (((int32_t)(x0)) == -1) {
            auto call_1_1 = __errno@plt();
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            loc_17051d0: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 4) {
                auto call_3_1 = sem_wait@plt(x19);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) == -1) goto loc_17051d0;
            }
        }
        return x0;
        // 0x17051a8..0x17051f8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1791504 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1791504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x25 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10));
            x26 = 0xccccccccccccccc;
            if ((uint64_t)(((((int64_t)((x8 - x21)) >> 2) * x10) + arg1)) > (uint64_t)(x26)) goto loc_1791670;
            x8 = (int64_t)((((int64_t)((x9 - x21)) >> 2) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x666666666666665)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
                if (x26 == 0) goto loc_1791668;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 2)) << 2));
            x23 = (int64_t)(call_4_1);
            loc_17915b4: // loop header
            auto call_5_1 = memset@plt((x23 + (x25 * 20)), 0, ((arg1 + (arg1 << 2)) << 2));
            auto v5_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v5_3 = (v5_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            x0 = (int64_t)(call_5_1);
            x20 = (int64_t)(((x23 + (x25 * 20)) + (v5_3 * 20)));
            int64_t prev_x23_5 = x23;
            x23 = (int64_t)((x23 + (x24 * 20)));
            x25 = (int64_t)((prev_x23_5 + (x26 * 20)));
            if (x22 >= 1) {
                auto call_6_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_6_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) {
                loc_179164c:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        do {
            *(int32_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 20);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 20));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_179164c;
        loc_1791668:
        x23 = 0;
        goto loc_17915b4;
        loc_1791670:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1791504..0x1791678: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (31 slots of 0x24eb990) ---
    //   [0] 0x1791440  own implementation (rendered above); introduced by EA::Text::GlyphCache; deleting destructor (calls operator delete)
    //   [1] 0x1791490  own implementation (rendered above); introduced by EA::Text::GlyphCache; deleting destructor (calls operator delete)
    //   [2] 0x17b6594  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [3] 0x17b65a8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [4] 0x17b6618  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [5] 0x17b671c  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [6] 0x17b67a8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [7] 0x17b6864  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [8] 0x17b6878  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [9] 0x17b6a9c  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [10] 0x17b6ab0  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [11] 0x17b6b74  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [12] 0x17b6d58  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [13] 0x17b6d74  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [14] 0x1790ad4  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [15] 0x1790b7c  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [16] 0x17b7020  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [17] 0x17b7044  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [18] 0x17b7054  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [19] 0x17b74b8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [20] 0x17b8b58  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [21] 0x17b7884  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [22] 0x1790bf8  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [23] 0x17914e8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [24] 0x1790d80  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [25] 0x179116c  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [26] 0x17912b8  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [27] 0x17b8db4  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [28] 0x17b8dbc  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [29] 0x17b7710  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [30] 0x17b8d24  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
};
