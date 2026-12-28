// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE | VTable: 0x24eca48 (18 virtual slots) | type_info 0x24eca20
// C++ name: Sexy::BaseOpenGLStateManager<(Sexy::OPENGL_VERSION)2>
// Inheritance (RTTI primary bases): N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE -> Sexy::RenderStateManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_BaseOpenGLStateManager_Sexy_OPENGL_VERSION_2 : public Sexy_RenderStateManager {
public:
    // Member Fields (31 RtClass / accessed offsets):
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_240; // +0x240
    int64_t ptr_248; // +0x248
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    int64_t ptr_270; // +0x270
    int64_t ptr_278; // +0x278
    int64_t ptr_288; // +0x288
    int64_t ptr_290; // +0x290
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    int64_t ptr_2c0; // +0x2c0
    int64_t ptr_2c8; // +0x2c8
    int64_t ptr_2d0; // +0x2d0
    int64_t ptr_2d8; // +0x2d8
    int64_t ptr_2e0; // +0x2e0
    float f32_2e8; // +0x2e8
    float f32_2ec; // +0x2ec

    // vtable[0] @ 0x17d185c (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) <= (uint64_t)(9)) {
            x0 = (int64_t)(g_data_0x17d303c);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c7ddd8) + (x8 << 2)) + g_data_0x1c7ddd8)))))) { // jump table @ 0x1c7ddd8
                case 0: break;
                case 1: case 2: case 3: case 4: case 5: {
                    loc_17d1890:
                    x0 = (int64_t)(g_data_0x17d36c0);
                    break;
                }
                case 6: {
                    return g_data_0x17d34a4;
                }
                case 7: {
                    return g_data_0x17d353c;
                }
                case 8: {
                    auto v6_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) - 25)))) < (uint64_t)(2)) ? 0 : g_data_0x17d314c);
                    return v6_1;
                }
                case 9: {
                    return g_data_0x17d3608;
                }
                default: goto loc_17d1890;
            }
            return x0;
        }
        goto loc_17d1890;
        // 0x17d185c..0x17d18d0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x17d2550 (1196 bytes, 299 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_Sexy_BaseOpenGLStateManager_Sexy_OPENGL_VERSION_2;
        x20 = (int64_t)(this->ptr_2d0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_2d8);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 184));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_2d0);
                goto loc_17d25b8;
            }
            x0 = (int64_t)(x20);
            loc_17d25b8:
            this->ptr_2d8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_2b8);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_2c0);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_11 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_11 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            do {
                                x24 = (int64_t)((x8 - 184));
                                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_17d2618;
                        }
                        x0 = (int64_t)(x23);
                        loc_17d2618:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_2b8);
                goto loc_17d2638;
            }
            x0 = (int64_t)(x20);
            loc_17d2638:
            this->ptr_2c0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_2a0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_2a8);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 184));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_2a0);
                goto loc_17d2680;
            }
            x0 = (int64_t)(x20);
            loc_17d2680:
            this->ptr_2a8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_288);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_290);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_34 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_34 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            do {
                                x24 = (int64_t)((x8 - 184));
                                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_17d26e0;
                        }
                        x0 = (int64_t)(x23);
                        loc_17d26e0:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_288);
                goto loc_17d2700;
            }
            x0 = (int64_t)(x20);
            loc_17d2700:
            this->ptr_290 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_270);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_278);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_49 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_49 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            do {
                                x24 = (int64_t)((x8 - 184));
                                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_17d2760;
                        }
                        x0 = (int64_t)(x23);
                        loc_17d2760:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_270);
                goto loc_17d2780;
            }
            x0 = (int64_t)(x20);
            loc_17d2780:
            this->ptr_278 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_258);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_260);
            if (x8 != x20) {
                loc_17d279c: // loop header
                x21 = (int64_t)((x8 - 184));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_17d279c;
                x0 = (int64_t)(this->ptr_258);
                goto loc_17d27c8;
            }
            x0 = (int64_t)(x20);
            loc_17d27c8:
            this->ptr_260 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_240);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_248);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                loc_17d27e8: // loop header
                int64_t prev_x21_72 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_72 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x23) {
                        loc_17d27fc: // loop header
                        x24 = (int64_t)((x8 - 184));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                        if (x23 != x8) goto loc_17d27fc;
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_17d2828;
                    }
                    x0 = (int64_t)(x23);
                    loc_17d2828:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
                if (x22 != x20) goto loc_17d27e8;
                x0 = (int64_t)(this->ptr_240);
                goto loc_17d2848;
            }
            x0 = (int64_t)(x20);
            loc_17d2848:
            this->ptr_248 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_228);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_230);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                loc_17d2868: // loop header
                int64_t prev_x21_87 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_87 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x23) {
                        loc_17d287c: // loop header
                        x24 = (int64_t)((x8 - 184));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                        if (x23 != x8) goto loc_17d287c;
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_17d28a8;
                    }
                    x0 = (int64_t)(x23);
                    loc_17d28a8:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
                if (x22 != x20) goto loc_17d2868;
                x0 = (int64_t)(this->ptr_228);
                goto loc_17d28c8;
            }
            x0 = (int64_t)(x20);
            loc_17d28c8:
            this->ptr_230 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_210);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_218);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                loc_17d28e8: // loop header
                int64_t prev_x21_102 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_102 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x23) {
                        loc_17d28fc: // loop header
                        x24 = (int64_t)((x8 - 184));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                        if (x23 != x8) goto loc_17d28fc;
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_17d2928;
                    }
                    x0 = (int64_t)(x23);
                    loc_17d2928:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
                if (x22 != x20) goto loc_17d28e8;
                x0 = (int64_t)(this->ptr_210);
                goto loc_17d2948;
            }
            x0 = (int64_t)(x20);
            loc_17d2948:
            this->ptr_218 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_1f8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_200);
            if (x8 != x20) {
                loc_17d2964: // loop header
                x21 = (int64_t)((x8 - 184));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_17d2964;
                x0 = (int64_t)(this->ptr_1f8);
                goto loc_17d2990;
            }
            x0 = (int64_t)(x20);
            loc_17d2990:
            this->ptr_200 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Sexy_RenderStateManager;
        auto call_122_1 = sub_17cce10((this + 384));
        x0 = (int64_t)(call_122_1);
        if (((this->u8_160) & 1) == 0) {
            if (((this->u8_a8) & 1) != 0) goto loc_17d29e4;
            loc_17d29c0: // loop header
            return x0;
        }
        auto call_125_1 = operator_delete@plt(this->ptr_170);
        x0 = (int64_t)(call_125_1);
        if (((this->u8_a8) & 1) == 0) goto loc_17d29c0;
        loc_17d29e4:
        return operator_delete@plt(this->ptr_b8);
        // 0x17d2550..0x17d29fc: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 127 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17d29fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_BaseOpenGLStateManager_Sexy_OPENGL_VERSION_2_vfunc_1_0x17d2550(this);
        return operator_delete@plt(this);
        // 0x17d29fc..0x17d2a20: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x17d1f94 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9() /* Sexy::BaseOpenGLStateManager<L>::vfunc_9 */;
        // 0x17d1f94..0x17d1fa0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x17d1fac (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_10() /* Sexy::BaseOpenGLStateManager<L>::vfunc_10 */;
        // 0x17d1fac..0x17d1fb8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x17cea24 (10620 bytes, 2655 instructions)
    // strings: ["ZWRITEENABLE","ALPHATESTENABLE","ALPHAFUNC","Sexy::Graphics3D::EBlendMode","DESTBLEND","Sexy::Graphics3D::EBlendMode","COLORWRITE","TRANSFORM:%s[%d]","WORLD","PROJECTION","VIEW","ORTHOPROJECTION","TEXTURE%d","%d","VIEWPORT:X","VIEWPORT:Y","VIEWPORT:WIDTH","VIEWPORT:HEIGHT","VIEWPORT_MINZ","VIEWPORT_MAXZ","SCISSOR:X","SCISSOR:Y","SCISSOR:WIDTH","SCISSOR:HEIGHT","SCISSOR:ENABLED","MISC:VERTEXFORMAT","MISC:VERTEXSIZE","MISC:SHADERPROGRAM_ORTHO","MISC:SHADERPROGRAM_3D","MISC:BLTDEPTH","MISC:3DMODE","MISC:CULLMODE","MISC:SRCBLENDOVERRIDE","Sexy::Graphics3D::EBlendMode","MISC:DESTBLENDOVERRIDE","Sexy::Graphics3D::EBlendMode","MISC:USE_TEXSCALE","MISC:TEXTURE[%d]","MISC:TEXTURE_SRC[%d]","MISC:TEXTURE_WRAP_S[%d]","MISC:TEXTURE_WRAP_T[%d]","MISC:TEXTURE_MIN_FILTER[%d]","MISC:TEXTURE_MAG_FILTER[%d]","MISC:TEXSCALE[%d]","MISC:ATLASENABLEDANDBASE[%d]","MISC:ATLASUV[%d]"]
    // floats: [2.97079410775e-313,3.18299368684e-313,3.39519326594e-313,3.60739284504e-313,4.03179200323e-313,3.81959242413e-313,4.24399158233e-313,5.3049894778e-313,5.5171890569e-313]
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_100 = 0, local_104 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_69 = 0, local_6c = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_94 = 0, local_a8 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_e0 = 0, local_e4 = 0, local_e8 = 0, local_ec = 0, local_f0 = 0, local_f8 = 0, local_fc = 0;
        this->f32_2e8 = 1.0f;
        this->f32_2ec = 1.0f;
        glEnable@plt(3042);
        glBlendFunc@plt(1, 771);
        glFrontFace@plt(2304);
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 504));
        x22 = (int64_t)(&local_80);
        x23 = 0;
        x24 = (int64_t)(((char*)(&local_80) + 152));
        do {
            local_a8 = 0;
            *(__int128*)(&local_b0) = 0.0;
            local_c0 = 0;
            *(__int128*)((char*)(x22) + 0x48) = 0.0;
            local_d8 = 0;
            *(__int128*)((char*)(x22) + 0x60) = 0.0;
            local_f0 = 0;
            *(__int128*)((char*)(x22) + 0x78) = 0.0;
            *(__int128*)(x24) = 0.0;
            *(__int128*)((char*)(x24) + 0x10) = 0.0;
            local_88 = 0;
            local_8c = (int64_t)(((int32_t)x23));
            local_90 = 0;
            x8 = (int64_t)(this->ptr_200);
            if ((uint64_t)(x8) < (uint64_t)(this->ptr_208)) {
                *(int64_t*)(x8) = this;
                *(int32_t*)((char*)(x8) + 0x28) = 0;
                *(int32_t*)((char*)(x8) + 0x30) = ((int32_t)(local_b0));
                *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)(local_b4));
                *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_b8));
                *(int32_t*)((char*)(x8) + 0x3c) = ((int32_t)(local_bc));
                *(int32_t*)((char*)(x8) + 0x40) = ((int32_t)(local_c0));
                *(int32_t*)((char*)(x8) + 0x48) = ((int32_t)(local_c8));
                *(int32_t*)((char*)(x8) + 0x4c) = ((int32_t)(local_cc));
                *(int32_t*)((char*)(x8) + 0x50) = ((int32_t)(local_d0));
                *(int32_t*)((char*)(x8) + 0x54) = ((int32_t)(local_d4));
                *(int32_t*)((char*)(x8) + 0x58) = ((int32_t)(local_d8));
                *(int32_t*)((char*)(x8) + 0x60) = ((int32_t)(local_e0));
                *(int32_t*)((char*)(x8) + 0x64) = ((int32_t)(local_e4));
                *(int32_t*)((char*)(x8) + 0x68) = ((int32_t)(local_e8));
                *(int32_t*)((char*)(x8) + 0x6c) = ((int32_t)(local_ec));
                *(int32_t*)((char*)(x8) + 0x70) = ((int32_t)(local_f0));
                *(int32_t*)((char*)(x8) + 0x78) = ((int32_t)(local_f8));
                *(int32_t*)((char*)(x8) + 0x7c) = ((int32_t)(local_fc));
                *(int32_t*)((char*)(x8) + 0x80) = ((int32_t)(local_100));
                *(int32_t*)((char*)(x8) + 0x84) = ((int32_t)(local_104));
                *(int64_t*)((char*)(x8) + 0xa8) = 0;
                *(int64_t*)((char*)(x8) + 0xb0) = 0;
                *(int64_t*)((char*)(x8) + 0x18) = x8;
                *(int64_t*)((char*)(x8) + 0x20) = x8;
                *(int64_t*)((char*)(x8) + 0x88) = x8;
                *(int64_t*)((char*)(x8) + 0x90) = x8;
                *(int64_t*)((char*)(x8) + 0x98) = local_118;
                *(int64_t*)((char*)(x8) + 0xa0) = 0;
                *(int32_t*)((char*)(x8) + 0x8) = 0;
                *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)(local_8c));
                *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(local_90));
                *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)(local_94));
                this->ptr_200 = (this->ptr_200 + 184);
                if (((local_120) & 1) != 0) goto loc_17cebe0;
                goto loc_17cebe8;
            }
            sub_17d2cf0(x20, &local_80);
            if (((local_120) & 1) != 0) {
                loc_17cebe0:
                operator_delete@plt(local_130);
            }
            loc_17cebe8:
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(256));
        local_48 = 0;
        local_50 = 0;
        local_48 = 14;
        local_80 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_58 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        local_49 = 0x454c42414e455a;
        sub_17cc2f4((*(int64_t*)(x20) + 1288), &local_80, &local_60, &local_48, g_data_0x1c7dc30);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_48 = 24;
        local_51 = (int64_t)(((int32_t)(0x454c4241 /* 3268.1409f */)));
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&local_30);
        local_60 = 0;
        local_68 = 0;
        local_58 = 0;
        local_70 = 0;
        std::string sso_48 = "ZWRITEENABLE";
        sub_17cc2f4((*(int64_t*)(x20) + 2576), &local_80, &local_60, &sso_48, g_data_0x1c7dc30);
        local_48 = 0;
        local_50 = 0;
        local_48 = 30;
        local_80 = 0;
        local_60 = 0;
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        sso_48 = "ALPHATESTENABLE";
        sub_17cc2f4((*(int64_t*)(x20) + 2760), &local_80, &local_60, &sso_48, g_data_0x1c7dc30);
        local_60 = 0;
        local_68 = 0;
        local_60 = 10;
        local_61 = 0x4e55465a;
        local_70 = 0;
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1c6dcf0) /* rodata 0x1c6dcf0: i32x4={4, 0, 0, 0} */;
        sub_17cc260((*(int64_t*)(x20) + 4232), &local_80, &local_60, g_data_0x1c7dc30);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_48 = 0;
        local_50 = 0;
        local_48 = 16;
        local_49 = 0x4645524148504c41;
        local_58 = 0;
        local_80 = 0;
        local_60 = 0;
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_51 = 0;
        sub_17cc2f4((*(int64_t*)(x20) + 4416), &local_80, &local_60, &local_48, g_data_0x1c7dc30);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_48 = 18;
        local_51 = 67;
        local_58 = 0;
        local_80 = 0;
        local_60 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1c7dcf0) /* rodata 0x1c7dcf0: i32x4={8, 0, 0, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1c7dcf0) /* rodata 0x1c7dcf0: i32x4={8, 0, 0, 0} */;
        sso_48 = "ALPHAFUNC";
        sub_17cc2f4((*(int64_t*)(x20) + 4600), &local_80, &local_60, &sso_48, g_data_0x1c7dc30);
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&local_30);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x444e454c42435253;
        local_69 = 0;
        sub_17cc260((*(int64_t*)(x20) + 3496), &local_80, &local_60, "Sexy::Graphics3D::EBlendMode");
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&local_30);
        std::string sso_60 = "DESTBLEND";
        sub_17cc260((*(int64_t*)(x20) + 3680), &local_80, &sso_60, "Sexy::Graphics3D::EBlendMode");
        local_60 = 0;
        local_68 = 0;
        local_60 = 20;
        local_69 = 17748;
        local_70 = 0;
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1c7dd00) /* rodata 0x1c7dd00: i32x4={15, 0, 0, 0} */;
        sso_60 = "COLORWRITE";
        sub_17cc260((*(int64_t*)(x20) + 30912), &local_80, &sso_60, g_data_0x1c7dc30);
        x20 = (int64_t)((this + 648));
        x23 = 0;
        do {
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            x8 = (int64_t)(this->ptr_290);
            if ((uint64_t)(x8) < (uint64_t)(this->ptr_298)) {
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                *(int64_t*)(x8) = 0;
                *(__int128*)(x8) = *(__int128*)(&local_80);
                *(int64_t*)((char*)(x8) + 0x10) = local_90;
                local_88 = 0;
                local_90 = 0;
                local_80 = 0;
                this->ptr_290 = (this->ptr_290 + 24);
            } else {
                sub_17d2b38(x20, &local_80);
                if (x24 != 0) {
                    x8 = (int64_t)(local_88);
                    if (x8 != x24) {
                        do {
                            x25 = (int64_t)((x8 - 184));
                            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x24 != x8);
                        x0 = (int64_t)(local_80);
                        goto loc_17cf058;
                    }
                    x0 = (int64_t)(x24);
                    loc_17cf058:
                    operator_delete@plt(x0);
                }
            }
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(12));
        x20 = 0;
        x24 = 6;
        x25 = (int64_t)(((char*)(&local_80) + 152));
        x26 = 24;
        do {
            x27 = 0;
            do {
                local_a8 = 0;
                *(__int128*)(&local_b0) = 0.0;
                local_c0 = 0;
                *(__int128*)((char*)(x22) + 0x48) = 0.0;
                local_d8 = 0;
                *(__int128*)((char*)(x22) + 0x60) = 0.0;
                local_f0 = 0;
                *(__int128*)((char*)(x22) + 0x78) = 0.0;
                *(__int128*)(x25) = 0.0;
                *(__int128*)((char*)(x25) + 0x10) = 0.0;
                local_88 = (int64_t)(((int32_t)x24));
                local_8c = (int64_t)(((int32_t)x20));
                local_90 = (int64_t)(((int32_t)x27));
                local_94 = 0;
                x8 = (int64_t)(((this->ptr_288 + (x20 * x26)) + 0x8));
                x9 = (int64_t)(*(int64_t*)(((this->ptr_288 + (x20 * x26)) + 0x8)));
                x10 = (int64_t)(this->ptr_288);
                if ((uint64_t)(*(int64_t*)(x8)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x8))) {
                    *(int64_t*)(x9) = this;
                    *(int32_t*)((char*)(x9) + 0x28) = 0;
                    *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
                    *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
                    *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
                    *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
                    *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
                    *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
                    *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
                    *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
                    *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
                    *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
                    *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
                    *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
                    *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
                    *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
                    *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
                    *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
                    *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
                    *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
                    *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
                    *(int64_t*)((char*)(x9) + 0xa8) = 0;
                    *(int64_t*)((char*)(x9) + 0xb0) = 0;
                    *(int64_t*)((char*)(x9) + 0x18) = x9;
                    *(int64_t*)((char*)(x9) + 0x20) = x9;
                    *(int64_t*)((char*)(x9) + 0x88) = x9;
                    *(int64_t*)((char*)(x9) + 0x90) = x9;
                    *(int64_t*)((char*)(x9) + 0x98) = local_118;
                    *(int64_t*)((char*)(x9) + 0xa0) = 0;
                    *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x24);
                    *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
                    *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
                    *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
                    *(int64_t*)(x8) = (*(int64_t*)(x8) + 184);
                    if (((local_120) & 1) != 0) goto loc_17cf1d8;
                    goto loc_17cf1e0;
                }
                sub_17d2cf0((x10 + (x20 * x26)), &local_80);
                if (((local_120) & 1) != 0) {
                    loc_17cf1d8:
                    operator_delete@plt(local_130);
                }
                loc_17cf1e0:
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while ((uint64_t)(((int32_t)(x27))) < (uint64_t)(4));
            x20 = (int64_t)((x20 + 1));
        } while ((uint64_t)(x20) < (uint64_t)(12));
        x20 = 0;
        x23 = (int64_t)("TRANSFORM:%s[%d]");
        x24 = 0;
        x25 = 3;
        x26 = (int64_t)(g_data_0x1c7dd80);
        x27 = (int64_t)((&local_80 | 1));
        do {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(11)) {
                switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1c7dd80
                    case 0: goto loc_17cf23c;
                    case 1: goto loc_17cf26c;
                    case 2: goto loc_17cf254;
                    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: goto loc_17cf29c;
                    case 11: goto loc_17cf284;
                    default: goto loc_17cf29c;
                }
                loc_17cf23c:
                sub_5afa28(&local_80, "WORLD", 5);
                goto loc_17cf330;
            }
            loc_17cf29c:
            if ((uint64_t)(((int32_t)((x20 - 3)))) <= (uint64_t)(7)) {
                sub_14d5764("TEXTURE%d", /* sret_x8= */ &local_60);
                if (((local_80) & 1) != 0) goto loc_17cf2ec;
                local_80 = 0;
                goto loc_17cf2f8;
            }
            sub_14d5764("%d", ((int32_t)x20), /* sret_x8= */ &local_60);
            if (((local_80) & 1) == 0) {
                local_80 = 0;
            } else {
                *(uint8_t*)(local_90) = 0;
                local_88 = 0;
            }
            sub_5c4644(&local_80, 0);
            loc_17cf320:
            local_90 = (int64_t)(local_70);
            *(__int128*)(&local_80) = *(__int128*)(&local_60);
            loc_17cf330:
            local_60 = (int64_t)(((int32_t)x25));
            local_68 = 0;
            local_70 = 0;
            sub_14d5764(x23, ((((local_80) & 1) == 0) ? x27 : local_90), 0, /* sret_x8= */ &local_48);
            sub_17cc260(*(int64_t*)((char*)(this->ptr_288) + x24), &local_60, &local_48, 0);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            local_60 = (int64_t)(((int32_t)x25));
            local_68 = 0;
            local_70 = 0;
            sub_14d5764(x23, ((((local_80) & 1) == 0) ? x27 : local_90), 1, /* sret_x8= */ &local_48);
            sub_17cc260((*(int64_t*)((char*)(this->ptr_288) + x24) + 184), &local_60, &local_48, 0);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            local_60 = (int64_t)(((int32_t)x25));
            local_68 = 0;
            local_70 = 0;
            sub_14d5764(x23, ((((local_80) & 1) == 0) ? x27 : local_90), 2, /* sret_x8= */ &local_48);
            sub_17cc260((*(int64_t*)((char*)(this->ptr_288) + x24) + 368), &local_60, &local_48, 0);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            local_60 = (int64_t)(((int32_t)x25));
            local_68 = 0;
            local_70 = 0;
            sub_14d5764(x23, ((((local_80) & 1) == 0) ? x27 : local_90), 3, /* sret_x8= */ &local_48);
            sub_17cc260((*(int64_t*)((char*)(this->ptr_288) + x24) + 552), &local_60, &local_48, 0);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            x20 = (int64_t)((x20 + 1));
            x24 = (int64_t)((x24 + 24));
        } while ((uint64_t)(x20) < (uint64_t)(12));
        x20 = (int64_t)((this + 672));
        x23 = 0;
        x25 = (int64_t)(((char*)(&local_80) + 152));
        x26 = 7;
        do {
            local_a8 = 0;
            *(__int128*)(&local_b0) = 0.0;
            local_c0 = 0;
            *(__int128*)((char*)(x22) + 0x48) = 0.0;
            local_d8 = 0;
            *(__int128*)((char*)(x22) + 0x60) = 0.0;
            local_f0 = 0;
            *(__int128*)((char*)(x22) + 0x78) = 0.0;
            *(__int128*)(x25) = 0.0;
            *(__int128*)((char*)(x25) + 0x10) = 0.0;
            local_88 = (int64_t)(((int32_t)x26));
            local_8c = (int64_t)(((int32_t)x23));
            local_90 = 0;
            x8 = (int64_t)(this->ptr_2a8);
            if ((uint64_t)(x8) < (uint64_t)(this->ptr_2b0)) {
                *(int64_t*)(x8) = this;
                *(int32_t*)((char*)(x8) + 0x28) = 0;
                *(int32_t*)((char*)(x8) + 0x30) = ((int32_t)(local_b0));
                *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)(local_b4));
                *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_b8));
                *(int32_t*)((char*)(x8) + 0x3c) = ((int32_t)(local_bc));
                *(int32_t*)((char*)(x8) + 0x40) = ((int32_t)(local_c0));
                *(int32_t*)((char*)(x8) + 0x48) = ((int32_t)(local_c8));
                *(int32_t*)((char*)(x8) + 0x4c) = ((int32_t)(local_cc));
                *(int32_t*)((char*)(x8) + 0x50) = ((int32_t)(local_d0));
                *(int32_t*)((char*)(x8) + 0x54) = ((int32_t)(local_d4));
                *(int32_t*)((char*)(x8) + 0x58) = ((int32_t)(local_d8));
                *(int32_t*)((char*)(x8) + 0x60) = ((int32_t)(local_e0));
                *(int32_t*)((char*)(x8) + 0x64) = ((int32_t)(local_e4));
                *(int32_t*)((char*)(x8) + 0x68) = ((int32_t)(local_e8));
                *(int32_t*)((char*)(x8) + 0x6c) = ((int32_t)(local_ec));
                *(int32_t*)((char*)(x8) + 0x70) = ((int32_t)(local_f0));
                *(int32_t*)((char*)(x8) + 0x78) = ((int32_t)(local_f8));
                *(int32_t*)((char*)(x8) + 0x7c) = ((int32_t)(local_fc));
                *(int32_t*)((char*)(x8) + 0x80) = ((int32_t)(local_100));
                *(int32_t*)((char*)(x8) + 0x84) = ((int32_t)(local_104));
                *(int64_t*)((char*)(x8) + 0xa8) = 0;
                *(int64_t*)((char*)(x8) + 0xb0) = 0;
                *(int64_t*)((char*)(x8) + 0x18) = x8;
                *(int64_t*)((char*)(x8) + 0x20) = x8;
                *(int64_t*)((char*)(x8) + 0x88) = x8;
                *(int64_t*)((char*)(x8) + 0x90) = x8;
                *(int64_t*)((char*)(x8) + 0x98) = local_118;
                *(int64_t*)((char*)(x8) + 0xa0) = 0;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x26);
                *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)(local_8c));
                *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(local_90));
                *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)(local_94));
                this->ptr_2a8 = (this->ptr_2a8 + 184);
                if (((local_120) & 1) != 0) goto loc_17cf5fc;
                goto loc_17cf604;
            }
            sub_17d2cf0(x20, &local_80);
            if (((local_120) & 1) != 0) {
                loc_17cf5fc:
                operator_delete@plt(local_130);
            }
            loc_17cf604:
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(6));
        local_60 = 0;
        local_68 = 0;
        local_60 = 20;
        local_69 = 22586;
        local_80 = 0;
        local_88 = 0;
        local_70 = 0;
        local_90 = 0;
        sso_60 = "VIEWPORT:X";
        sub_17cc260(*(int64_t*)(x20), &local_80, &sso_60, 0);
        local_60 = 0;
        local_68 = 0;
        local_60 = 20;
        local_69 = 22842;
        local_80 = 0;
        local_88 = 0;
        local_70 = 0;
        local_90 = 0;
        sso_60 = "VIEWPORT:Y";
        sub_17cc260((*(int64_t*)(x20) + 184), &local_80, &sso_60, 0);
        local_60 = 28;
        local_80 = 0;
        local_70 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1c7dd10) /* rodata 0x1c7dd10: i32x4={800, 0, 0, 0} */;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1c7dd10) /* rodata 0x1c7dd10: i32x4={800, 0, 0, 0} */;
        sso_60 = "VIEWPORT:WIDTH";
        sub_17cc260((*(int64_t*)(x20) + 368), &local_80, &sso_60, 0);
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_80 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1c7dd20) /* rodata 0x1c7dd20: i32x4={600, 0, 0, 0} */;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1c7dd20) /* rodata 0x1c7dd20: i32x4={600, 0, 0, 0} */;
        sso_60 = "VIEWPORT:HEIGHT";
        sub_17cc260((*(int64_t*)(x20) + 552), &local_80, &sso_60, 0);
        local_80 = 1;
        local_60 = 0;
        local_68 = 0;
        local_60 = 26;
        local_70 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_60 = "VIEWPORT_MINZ";
        sub_17cc260((*(int64_t*)(x20) + 736), &local_80, &sso_60, 0);
        local_88 = 0x3f800000;
        local_8c = 0;
        local_80 = 1;
        local_60 = 0;
        local_68 = 0;
        local_60 = 26;
        local_90 = 0;
        sso_60 = "VIEWPORT_MAXZ";
        sub_17cc260((*(int64_t*)(x20) + 920), &local_80, &sso_60, 0);
        x20 = (int64_t)((this + 720));
        x23 = 0;
        x24 = (int64_t)(&local_80);
        x25 = (int64_t)(((char*)(&local_80) + 152));
        x26 = 9;
        do {
            local_a8 = 0;
            *(__int128*)(&local_b0) = 0.0;
            local_c0 = 0;
            *(__int128*)((char*)(x22) + 0x48) = 0.0;
            local_d8 = 0;
            *(__int128*)((char*)(x22) + 0x60) = 0.0;
            local_f0 = 0;
            *(__int128*)((char*)(x22) + 0x78) = 0.0;
            *(__int128*)(x25) = 0.0;
            *(__int128*)((char*)(x25) + 0x10) = 0.0;
            local_88 = (int64_t)(((int32_t)x26));
            local_8c = (int64_t)(((int32_t)x23));
            local_90 = 0;
            x8 = (int64_t)(this->ptr_2d8);
            if ((uint64_t)(x8) < (uint64_t)(this->ptr_2e0)) {
                *(int64_t*)(x8) = this;
                *(int32_t*)((char*)(x8) + 0x28) = 0;
                *(int32_t*)((char*)(x8) + 0x30) = ((int32_t)(local_b0));
                *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)(local_b4));
                *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_b8));
                *(int32_t*)((char*)(x8) + 0x3c) = ((int32_t)(local_bc));
                *(int32_t*)((char*)(x8) + 0x40) = ((int32_t)(local_c0));
                *(int32_t*)((char*)(x8) + 0x48) = ((int32_t)(local_c8));
                *(int32_t*)((char*)(x8) + 0x4c) = ((int32_t)(local_cc));
                *(int32_t*)((char*)(x8) + 0x50) = ((int32_t)(local_d0));
                *(int32_t*)((char*)(x8) + 0x54) = ((int32_t)(local_d4));
                *(int32_t*)((char*)(x8) + 0x58) = ((int32_t)(local_d8));
                *(int32_t*)((char*)(x8) + 0x60) = ((int32_t)(local_e0));
                *(int32_t*)((char*)(x8) + 0x64) = ((int32_t)(local_e4));
                *(int32_t*)((char*)(x8) + 0x68) = ((int32_t)(local_e8));
                *(int32_t*)((char*)(x8) + 0x6c) = ((int32_t)(local_ec));
                *(int32_t*)((char*)(x8) + 0x70) = ((int32_t)(local_f0));
                *(int32_t*)((char*)(x8) + 0x78) = ((int32_t)(local_f8));
                *(int32_t*)((char*)(x8) + 0x7c) = ((int32_t)(local_fc));
                *(int32_t*)((char*)(x8) + 0x80) = ((int32_t)(local_100));
                *(int32_t*)((char*)(x8) + 0x84) = ((int32_t)(local_104));
                *(int64_t*)((char*)(x8) + 0xa8) = 0;
                *(int64_t*)((char*)(x8) + 0xb0) = 0;
                *(int64_t*)((char*)(x8) + 0x18) = x8;
                *(int64_t*)((char*)(x8) + 0x20) = x8;
                *(int64_t*)((char*)(x8) + 0x88) = x8;
                *(int64_t*)((char*)(x8) + 0x90) = x8;
                *(int64_t*)((char*)(x8) + 0x98) = local_118;
                *(int64_t*)((char*)(x8) + 0xa0) = 0;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x26);
                *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)(local_8c));
                *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(local_90));
                *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)(local_94));
                this->ptr_2d8 = (this->ptr_2d8 + 184);
                if (((local_120) & 1) != 0) goto loc_17cf9b8;
                goto loc_17cf9c0;
            }
            sub_17d2cf0(x20, &local_80);
            if (((local_120) & 1) != 0) {
                loc_17cf9b8:
                operator_delete@plt(local_130);
            }
            loc_17cf9c0:
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(5));
        local_60 = 0;
        local_68 = 0;
        local_60 = 18;
        local_69 = 88;
        local_80 = 0;
        local_88 = 0;
        local_70 = 0;
        local_90 = 0;
        sso_60 = "SCISSOR:X";
        sub_17cc260((*(int64_t*)(x20) + 184), &local_80, &sso_60, 0);
        local_60 = 0;
        local_68 = 0;
        local_60 = 18;
        local_69 = 89;
        local_80 = 0;
        local_88 = 0;
        local_70 = 0;
        local_90 = 0;
        sso_60 = "SCISSOR:Y";
        sub_17cc260((*(int64_t*)(x20) + 368), &local_80, &sso_60, 0);
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&local_30);
        sso_60 = "SCISSOR:WIDTH";
        sub_17cc260((*(int64_t*)(x20) + 552), &local_80, &sso_60, 0);
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&local_20);
        sso_60 = "SCISSOR:HEIGHT";
        sub_17cc260((*(int64_t*)(x20) + 736), &local_80, &sso_60, 0);
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_60 = "SCISSOR:ENABLED";
        sub_17cc260(*(int64_t*)(x20), &local_80, &sso_60, 0);
        x20 = (int64_t)((this + 696));
        x23 = 0;
        loc_17cfb9c: // loop header
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)(this->ptr_2c0);
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_2c8)) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            this->ptr_2c0 = (this->ptr_2c0 + 24);
        } else {
            sub_17d2b38(x20, &local_80);
            if (x24 != 0) {
                x8 = (int64_t)(local_88);
                if (x8 != x24) {
                    loc_17cfc04: // loop header
                    x25 = (int64_t)((x8 - 184));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x25);
                    if (x24 != x8) goto loc_17cfc04;
                    x0 = (int64_t)(local_80);
                    goto loc_17cfc30;
                }
                x0 = (int64_t)(x24);
                loc_17cfc30:
                operator_delete@plt(x0);
            }
        }
        x23 = (int64_t)((((int32_t)x23) + 1));
        if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(27)) goto loc_17cfb9c;
        x23 = 0;
        x24 = 0;
        x26 = (int64_t)(((char*)(&local_80) + 152));
        x27 = 8;
        loc_17cfc58: // loop header
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x26) = 0.0;
        *(__int128*)((char*)(x26) + 0x10) = 0.0;
        local_88 = (int64_t)(((int32_t)x27));
        local_8c = (int64_t)(((int32_t)x24));
        local_90 = 0;
        x0 = (int64_t)((this->ptr_2b8 + x23));
        x8 = (int64_t)(*(int64_t*)((char*)((this->ptr_2b8 + x23)) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
            *(int64_t*)(x8) = this;
            *(int32_t*)((char*)(x8) + 0x28) = 0;
            *(int32_t*)((char*)(x8) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x8) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x8) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x8) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x8) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x8) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x8) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x8) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x8) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x8) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x8) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x8) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x8) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x8) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x8) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x8) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x8) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x8) + 0xa8) = 0;
            *(int64_t*)((char*)(x8) + 0xb0) = 0;
            *(int64_t*)((char*)(x8) + 0x18) = x8;
            *(int64_t*)((char*)(x8) + 0x20) = x8;
            *(int64_t*)((char*)(x8) + 0x88) = x8;
            *(int64_t*)((char*)(x8) + 0x90) = x8;
            *(int64_t*)((char*)(x8) + 0x98) = local_118;
            *(int64_t*)((char*)(x8) + 0xa0) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x27);
            *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 184);
            if (((local_120) & 1) != 0) goto loc_17cfda0;
            goto loc_17cfda8;
        }
        sub_17d2cf0(x0, &local_80);
        if (((local_120) & 1) != 0) {
            loc_17cfda0:
            operator_delete@plt(local_130);
        }
        loc_17cfda8:
        x23 = (int64_t)((x23 + 24));
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)(x24) < (uint64_t)(14)) goto loc_17cfc58;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_60 = "MISC:VERTEXFORMAT";
        sub_17cc260(*(int64_t*)(*(int64_t*)(x20)), &local_80, &sso_60, 0);
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_60 = "MISC:VERTEXSIZE";
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x18), &local_80, &sso_60, 0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_133_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_133_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_133_1) + 0x10) = *(int64_t*)((char*)("MISC:SHADERPROGRAM_ORTHO") + 0x10);
        *(__int128*)(call_133_1) = *(__int128*)("MISC:SHADERPROGRAM_ORTHO");
        *(uint8_t*)((char*)(call_133_1) + 0x18) = 0;
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x48), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 42;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_60 = "MISC:SHADERPROGRAM_3D";
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x60), &local_80, &sso_60, 0);
        local_80 = 1;
        local_60 = 1;
        *(double*)(&local_6c) = 0.0f;
        local_68 = 0x3f000000;
        local_48 = 0;
        local_50 = 0;
        local_48 = 26;
        *(double*)(&local_8c) = 0.0f;
        local_94 = 0;
        local_88 = 0;
        local_58 = 0;
        sub_17cc2f4(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xf0), &local_80, &local_60, &local_48, 0);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_60 = 0;
        local_68 = 0;
        local_69 = 0x45444f;
        local_60 = 22;
        local_70 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_60 = "MISC:3DMODE";
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x108), &local_80, &sso_60, 0);
        local_60 = 0;
        local_68 = 0;
        local_60 = 26;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_60 = "MISC:CULLMODE";
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x120), &local_80, &sso_60, 0);
        local_60 = 0;
        local_68 = 0;
        local_60 = 42;
        local_80 = 0;
        local_70 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1c7dd30) /* rodata 0x1c7dd30: i32x4={65535, 0, 0, 0} */;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1c7dd30) /* rodata 0x1c7dd30: i32x4={65535, 0, 0, 0} */;
        sso_60 = "MISC:SRCBLENDOVERRIDE";
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xc0), &local_80, &sso_60, "Sexy::Graphics3D::EBlendMode");
        local_80 = 0;
        local_60 = 44;
        *(__int128*)(&local_88) = *(__int128*)(&local_30);
        sso_60 = "MISC:DESTBLENDOVERRIDE";
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xd8), &local_80, &sso_60, "Sexy::Graphics3D::EBlendMode");
        local_80 = 1;
        local_88 = 0;
        local_90 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 26;
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xf0), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_60 = "MISC:USE_TEXSCALE";
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x138), &local_80, &sso_60, 0);
        x23 = 0;
        x25 = (int64_t)(((char*)(&local_80) + 152));
        x26 = 8;
        loc_17d0220: // loop header
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x25) = 0.0;
        *(__int128*)((char*)(x25) + 0x10) = 0.0;
        local_90 = (int64_t)(((int32_t)x23));
        local_94 = 0;
        x8 = (int64_t)(this->ptr_2b8);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2b8) + 0x158));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x158)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x160))) {
            *(int64_t*)(x9) = this;
            *(int32_t*)((char*)(x9) + 0x28) = 0;
            *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x9) + 0xa8) = 0;
            *(int64_t*)((char*)(x9) + 0xb0) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = x9;
            *(int64_t*)((char*)(x9) + 0x20) = x9;
            *(int64_t*)((char*)(x9) + 0x88) = x9;
            *(int64_t*)((char*)(x9) + 0x90) = x9;
            *(int64_t*)((char*)(x9) + 0x98) = local_118;
            *(int64_t*)((char*)(x9) + 0xa0) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x8) + 0x158) = (*(int64_t*)((char*)(x8) + 0x158) + 184);
            if (((local_120) & 1) != 0) goto loc_17d0368;
            goto loc_17d0370;
        }
        sub_17d2cf0((x8 + 336), &local_80);
        if (((local_120) & 1) != 0) {
            loc_17d0368:
            operator_delete@plt(local_130);
        }
        loc_17d0370:
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x25) = 0.0;
        *(__int128*)((char*)(x25) + 0x10) = 0.0;
        local_90 = (int64_t)(((int32_t)x23));
        local_94 = 0;
        x8 = (int64_t)(this->ptr_2b8);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2b8) + 0x170));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x170)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x178))) {
            *(int64_t*)(x9) = this;
            *(int32_t*)((char*)(x9) + 0x28) = 0;
            *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x9) + 0xa8) = 0;
            *(int64_t*)((char*)(x9) + 0xb0) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = x9;
            *(int64_t*)((char*)(x9) + 0x20) = x9;
            *(int64_t*)((char*)(x9) + 0x88) = x9;
            *(int64_t*)((char*)(x9) + 0x90) = x9;
            *(int64_t*)((char*)(x9) + 0x98) = local_118;
            *(int64_t*)((char*)(x9) + 0xa0) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x8) + 0x170) = (*(int64_t*)((char*)(x8) + 0x170) + 184);
            if (((local_120) & 1) != 0) goto loc_17d04b8;
            goto loc_17d04c0;
        }
        sub_17d2cf0((x8 + 360), &local_80);
        if (((local_120) & 1) != 0) {
            loc_17d04b8:
            operator_delete@plt(local_130);
        }
        loc_17d04c0:
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x25) = 0.0;
        *(__int128*)((char*)(x25) + 0x10) = 0.0;
        local_90 = (int64_t)(((int32_t)x23));
        local_94 = 0;
        x8 = (int64_t)(this->ptr_2b8);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2b8) + 0x188));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x188)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x190))) {
            *(int64_t*)(x9) = this;
            *(int32_t*)((char*)(x9) + 0x28) = 0;
            *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x9) + 0xa8) = 0;
            *(int64_t*)((char*)(x9) + 0xb0) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = x9;
            *(int64_t*)((char*)(x9) + 0x20) = x9;
            *(int64_t*)((char*)(x9) + 0x88) = x9;
            *(int64_t*)((char*)(x9) + 0x90) = x9;
            *(int64_t*)((char*)(x9) + 0x98) = local_118;
            *(int64_t*)((char*)(x9) + 0xa0) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x8) + 0x188) = (*(int64_t*)((char*)(x8) + 0x188) + 184);
            if (((local_120) & 1) != 0) goto loc_17d0608;
            goto loc_17d0610;
        }
        sub_17d2cf0((x8 + 384), &local_80);
        if (((local_120) & 1) != 0) {
            loc_17d0608:
            operator_delete@plt(local_130);
        }
        loc_17d0610:
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x25) = 0.0;
        *(__int128*)((char*)(x25) + 0x10) = 0.0;
        local_90 = (int64_t)(((int32_t)x23));
        local_94 = 0;
        x8 = (int64_t)(this->ptr_2b8);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2b8) + 0x1a0));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x1a0)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x1a8))) {
            *(int64_t*)(x9) = this;
            *(int32_t*)((char*)(x9) + 0x28) = 0;
            *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x9) + 0xa8) = 0;
            *(int64_t*)((char*)(x9) + 0xb0) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = x9;
            *(int64_t*)((char*)(x9) + 0x20) = x9;
            *(int64_t*)((char*)(x9) + 0x88) = x9;
            *(int64_t*)((char*)(x9) + 0x90) = x9;
            *(int64_t*)((char*)(x9) + 0x98) = local_118;
            *(int64_t*)((char*)(x9) + 0xa0) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x8) + 0x1a0) = (*(int64_t*)((char*)(x8) + 0x1a0) + 184);
            if (((local_120) & 1) != 0) goto loc_17d0758;
            goto loc_17d0760;
        }
        sub_17d2cf0((x8 + 408), &local_80);
        if (((local_120) & 1) != 0) {
            loc_17d0758:
            operator_delete@plt(local_130);
        }
        loc_17d0760:
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x25) = 0.0;
        *(__int128*)((char*)(x25) + 0x10) = 0.0;
        local_90 = (int64_t)(((int32_t)x23));
        local_94 = 0;
        x8 = (int64_t)(this->ptr_2b8);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2b8) + 0x1d0));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x1d0)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x1d8))) {
            *(int64_t*)(x9) = this;
            *(int32_t*)((char*)(x9) + 0x28) = 0;
            *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x9) + 0xa8) = 0;
            *(int64_t*)((char*)(x9) + 0xb0) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = x9;
            *(int64_t*)((char*)(x9) + 0x20) = x9;
            *(int64_t*)((char*)(x9) + 0x88) = x9;
            *(int64_t*)((char*)(x9) + 0x90) = x9;
            *(int64_t*)((char*)(x9) + 0x98) = local_118;
            *(int64_t*)((char*)(x9) + 0xa0) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x8) + 0x1d0) = (*(int64_t*)((char*)(x8) + 0x1d0) + 184);
            if (((local_120) & 1) != 0) goto loc_17d08a8;
            goto loc_17d08b0;
        }
        sub_17d2cf0((x8 + 456), &local_80);
        if (((local_120) & 1) != 0) {
            loc_17d08a8:
            operator_delete@plt(local_130);
        }
        loc_17d08b0:
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x25) = 0.0;
        *(__int128*)((char*)(x25) + 0x10) = 0.0;
        local_90 = (int64_t)(((int32_t)x23));
        local_94 = 0;
        x8 = (int64_t)(this->ptr_2b8);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2b8) + 0x1b8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x1b8)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x1c0))) {
            *(int64_t*)(x9) = this;
            *(int32_t*)((char*)(x9) + 0x28) = 0;
            *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x9) + 0xa8) = 0;
            *(int64_t*)((char*)(x9) + 0xb0) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = x9;
            *(int64_t*)((char*)(x9) + 0x20) = x9;
            *(int64_t*)((char*)(x9) + 0x88) = x9;
            *(int64_t*)((char*)(x9) + 0x90) = x9;
            *(int64_t*)((char*)(x9) + 0x98) = local_118;
            *(int64_t*)((char*)(x9) + 0xa0) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x8) + 0x1b8) = (*(int64_t*)((char*)(x8) + 0x1b8) + 184);
            if (((local_120) & 1) != 0) goto loc_17d09f8;
            goto loc_17d0a00;
        }
        sub_17d2cf0((x8 + 432), &local_80);
        if (((local_120) & 1) != 0) {
            loc_17d09f8:
            operator_delete@plt(local_130);
        }
        loc_17d0a00:
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x25) = 0.0;
        *(__int128*)((char*)(x25) + 0x10) = 0.0;
        local_90 = (int64_t)(((int32_t)x23));
        local_94 = 0;
        x8 = (int64_t)(this->ptr_2b8);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2b8) + 0x1e8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x1e8)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x1f0))) {
            *(int64_t*)(x9) = this;
            *(int32_t*)((char*)(x9) + 0x28) = 0;
            *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x9) + 0xa8) = 0;
            *(int64_t*)((char*)(x9) + 0xb0) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = x9;
            *(int64_t*)((char*)(x9) + 0x20) = x9;
            *(int64_t*)((char*)(x9) + 0x88) = x9;
            *(int64_t*)((char*)(x9) + 0x90) = x9;
            *(int64_t*)((char*)(x9) + 0x98) = local_118;
            *(int64_t*)((char*)(x9) + 0xa0) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x8) + 0x1e8) = (*(int64_t*)((char*)(x8) + 0x1e8) + 184);
            if (((local_120) & 1) != 0) goto loc_17d0b48;
            goto loc_17d0b50;
        }
        sub_17d2cf0((x8 + 480), &local_80);
        if (((local_120) & 1) != 0) {
            loc_17d0b48:
            operator_delete@plt(local_130);
        }
        loc_17d0b50:
        x23 = (int64_t)((((int32_t)x23) + 1));
        if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(8)) goto loc_17d0220;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1c6dcb0) /* rodata 0x1c6dcb0: i32x4={33071, 0, 0, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1c6dce0) /* rodata 0x1c6dce0: i32x4={9729, 0, 0, 0} */;
        *(__int128*)(&local_10) = simd_splat_f32x4(1.0f);
        x23 = (int64_t)("MISC:TEXTURE_SRC[%d]");
        x24 = (int64_t)("MISC:TEXTURE_WRAP_S[%d]");
        x25 = 0;
        x26 = (int64_t)("MISC:TEXTURE[%d]");
        x27 = 0;
        loc_17d0b9c: // loop header
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_14d5764(x26, ((int32_t)x27), /* sret_x8= */ &local_60);
        sub_17cc260((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x150) + x25), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_14d5764(x23, ((int32_t)x27), /* sret_x8= */ &local_60);
        sub_17cc260((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x168) + x25), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&local_30);
        sub_14d5764(x24, ((int32_t)x27), /* sret_x8= */ &local_60);
        sub_17cc260((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x180) + x25), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&local_30);
        sub_14d5764("MISC:TEXTURE_WRAP_T[%d]", ((int32_t)x27), /* sret_x8= */ &local_60);
        sub_17cc260((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x198) + x25), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&local_20);
        sub_14d5764("MISC:TEXTURE_MIN_FILTER[%d]", ((int32_t)x27), /* sret_x8= */ &local_60);
        sub_17cc260((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x1b0) + x25), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_80 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&local_20);
        sub_14d5764("MISC:TEXTURE_MAG_FILTER[%d]", ((int32_t)x27), /* sret_x8= */ &local_60);
        sub_17cc260((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x1c8) + x25), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_80 = 3;
        *(__int128*)(&local_88) = *(__int128*)(&local_10);
        sub_14d5764("MISC:TEXSCALE[%d]", ((int32_t)x27), /* sret_x8= */ &local_60);
        sub_17cc260((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x1e0) + x25), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x25 = (int64_t)((x25 + 184));
        x27 = (int64_t)((x27 + 1));
        if ((uint64_t)(x27) < (uint64_t)(8)) goto loc_17d0b9c;
        x23 = 0;
        x25 = (int64_t)(((char*)(&local_80) + 152));
        x26 = 8;
        loc_17d0dec: // loop header
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x25) = 0.0;
        *(__int128*)((char*)(x25) + 0x10) = 0.0;
        local_90 = (int64_t)(((int32_t)x23));
        local_94 = 0;
        x8 = (int64_t)(this->ptr_2b8);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2b8) + 0x260));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x260)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x268))) {
            *(int64_t*)(x9) = this;
            *(int32_t*)((char*)(x9) + 0x28) = 0;
            *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x9) + 0xa8) = 0;
            *(int64_t*)((char*)(x9) + 0xb0) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = x9;
            *(int64_t*)((char*)(x9) + 0x20) = x9;
            *(int64_t*)((char*)(x9) + 0x88) = x9;
            *(int64_t*)((char*)(x9) + 0x90) = x9;
            *(int64_t*)((char*)(x9) + 0x98) = local_118;
            *(int64_t*)((char*)(x9) + 0xa0) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x8) + 0x260) = (*(int64_t*)((char*)(x8) + 0x260) + 184);
            if (((local_120) & 1) != 0) goto loc_17d0f38;
            goto loc_17d0f40;
        }
        sub_17d2cf0((x8 + 600), &local_80);
        if (((local_120) & 1) != 0) {
            loc_17d0f38:
            operator_delete@plt(local_130);
        }
        loc_17d0f40:
        local_a8 = 0;
        *(__int128*)(&local_b0) = 0.0;
        local_c0 = 0;
        *(__int128*)((char*)(x22) + 0x48) = 0.0;
        local_d8 = 0;
        *(__int128*)((char*)(x22) + 0x60) = 0.0;
        local_f0 = 0;
        *(__int128*)((char*)(x22) + 0x78) = 0.0;
        *(__int128*)(x25) = 0.0;
        *(__int128*)((char*)(x25) + 0x10) = 0.0;
        local_90 = (int64_t)(((int32_t)x23));
        local_94 = 0;
        x8 = (int64_t)(this->ptr_2b8);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_2b8) + 0x278));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x278)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x280))) {
            *(int64_t*)(x9) = this;
            *(int32_t*)((char*)(x9) + 0x28) = 0;
            *(int32_t*)((char*)(x9) + 0x30) = ((int32_t)(local_b0));
            *(int32_t*)((char*)(x9) + 0x34) = ((int32_t)(local_b4));
            *(int32_t*)((char*)(x9) + 0x38) = ((int32_t)(local_b8));
            *(int32_t*)((char*)(x9) + 0x3c) = ((int32_t)(local_bc));
            *(int32_t*)((char*)(x9) + 0x40) = ((int32_t)(local_c0));
            *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)(local_c8));
            *(int32_t*)((char*)(x9) + 0x4c) = ((int32_t)(local_cc));
            *(int32_t*)((char*)(x9) + 0x50) = ((int32_t)(local_d0));
            *(int32_t*)((char*)(x9) + 0x54) = ((int32_t)(local_d4));
            *(int32_t*)((char*)(x9) + 0x58) = ((int32_t)(local_d8));
            *(int32_t*)((char*)(x9) + 0x60) = ((int32_t)(local_e0));
            *(int32_t*)((char*)(x9) + 0x64) = ((int32_t)(local_e4));
            *(int32_t*)((char*)(x9) + 0x68) = ((int32_t)(local_e8));
            *(int32_t*)((char*)(x9) + 0x6c) = ((int32_t)(local_ec));
            *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(local_f0));
            *(int32_t*)((char*)(x9) + 0x78) = ((int32_t)(local_f8));
            *(int32_t*)((char*)(x9) + 0x7c) = ((int32_t)(local_fc));
            *(int32_t*)((char*)(x9) + 0x80) = ((int32_t)(local_100));
            *(int32_t*)((char*)(x9) + 0x84) = ((int32_t)(local_104));
            *(int64_t*)((char*)(x9) + 0xa8) = 0;
            *(int64_t*)((char*)(x9) + 0xb0) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = x9;
            *(int64_t*)((char*)(x9) + 0x20) = x9;
            *(int64_t*)((char*)(x9) + 0x88) = x9;
            *(int64_t*)((char*)(x9) + 0x90) = x9;
            *(int64_t*)((char*)(x9) + 0x98) = local_118;
            *(int64_t*)((char*)(x9) + 0xa0) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(local_8c));
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_90));
            *(int32_t*)((char*)(x9) + 0x14) = ((int32_t)(local_94));
            *(int64_t*)((char*)(x8) + 0x278) = (*(int64_t*)((char*)(x8) + 0x278) + 184);
            if (((local_120) & 1) != 0) goto loc_17d108c;
            goto loc_17d1094;
        }
        sub_17d2cf0((x8 + 624), &local_80);
        if (((local_120) & 1) != 0) {
            loc_17d108c:
            operator_delete@plt(local_130);
        }
        loc_17d1094:
        x23 = (int64_t)((((int32_t)x23) + 1));
        if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(8)) goto loc_17d0dec;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1c2a010) /* rodata 0x1c2a010: f32x4={0.0f, 0.0f, 1.0f, 1.0f} */;
        x19 = 0;
        x22 = (int64_t)("MISC:ATLASUV[%d]");
        x24 = (int64_t)("MISC:ATLASENABLEDANDBASE[%d]");
        x25 = 0;
        x26 = 3;
        loc_17d10c8: // loop header
        local_80 = (int64_t)(((int32_t)x26));
        local_88 = 0;
        local_90 = 0;
        sub_14d5764(x24, ((int32_t)x19), /* sret_x8= */ &local_60);
        sub_17cc260((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x258) + x25), &local_80, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_80 = (int64_t)(((int32_t)x26));
        *(__int128*)(&local_88) = *(__int128*)(&local_30);
        sub_14d5764(x22, ((int32_t)x19), /* sret_x8= */ &local_60);
        auto call_219_2 = sub_17cc260((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x270) + x25), &local_80, &local_60, 0);
        x0 = (int64_t)(call_219_2);
        if (((local_60) & 1) != 0) {
            auto call_220_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_220_1);
        }
        x19 = (int64_t)((x19 + 1));
        x25 = (int64_t)((x25 + 184));
        if ((uint64_t)(x19) < (uint64_t)(8)) goto loc_17d10c8;
        return x0;
        loc_17cf254:
        sub_5afa28(&local_80, "PROJECTION", 10);
        goto loc_17cf330;
        loc_17cf26c:
        sub_5afa28(&local_80, "VIEW", 4);
        goto loc_17cf330;
        loc_17cf284:
        sub_5afa28(&local_80, "ORTHOPROJECTION", 15);
        goto loc_17cf330;
        loc_17cf2ec:
        *(uint8_t*)(local_90) = 0;
        local_88 = 0;
        loc_17cf2f8:
        sub_5c4644(&local_80, 0);
        goto loc_17cf320;
        // 0x17cea24..0x17d13a0: 2655 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 86 stack-frame save/restore/adjust; 306 basic blocks (56 unwind)
    }

    // vtable[10] @ 0x17d1490 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_1f8);
        x21 = (int64_t)(this->ptr_200);
        if (x0->ptr_1f8 != x0->ptr_200) {
            do {
                auto call_1_1 = sub_17cc3b0(x20);
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 184));
            } while (x21 != x20);
        }
        x20 = (int64_t)(this->ptr_2a0);
        x21 = (int64_t)(this->ptr_2a8);
        if (x20 != x21) {
            do {
                auto call_3_1 = sub_17cc3b0(x20);
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)((x20 + 184));
            } while (x21 != x20);
        }
        x20 = (int64_t)(this->ptr_2d0);
        x21 = (int64_t)(this->ptr_2d8);
        if (x20 != x21) {
            do {
                auto call_5_1 = sub_17cc3b0(x20);
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)((x20 + 184));
            } while (x21 != x20);
        }
        x20 = (int64_t)(this->ptr_2b8);
        x21 = (int64_t)(this->ptr_2c0);
        if (x20 == x21) {
        } else {
            loc_17d152c:
            x19 = (int64_t)(*(int64_t*)(x20));
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x19 == x22) goto loc_17d1520;
            do {
                auto call_10_1 = sub_17cc3b0(x19);
                x0 = (int64_t)(call_10_1);
                x19 = (int64_t)((x19 + 184));
            } while (x22 != x19);
            goto loc_17d1520;
        }
        do {
            return x0;
            loc_17d1520: // loop header
            x20 = (int64_t)((x20 + 24));
        } while (x20 == x21);
        goto loc_17d152c;
        // 0x17d1490..0x17d1560: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x17d2074 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_14 = 0, local_8 = 0;
        local_0 = 0;
        local_14 = 0;
        auto v0_1 = (*(int64_t*)((char*)(this->ptr_2b8) + 0x150) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(184)));
        local_8 = (int64_t)(((int32_t)(arg2)));
        sub_17cc444(v0_1, sp);
        local_0 = 0;
        local_14 = 0;
        auto v0_3 = (*(int64_t*)((char*)(this->ptr_2b8) + 0x168) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(184)));
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg3)))));
        auto call_0_4 = sub_17cc444(v0_3, sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x17d2074..0x17d2130: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x17d2278 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(this->ptr_2a0) + 0x30)));
        *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(this->ptr_2a0) + 0xe8)));
        *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)((char*)(this->ptr_2a0) + 0x1a0)));
        *(int32_t*)(arg4) = ((int32_t)(*(int32_t*)((char*)(this->ptr_2a0) + 0x258)));
        return;
        // 0x17d2278..0x17d22a0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x17d22a0 (388 bytes, 97 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_14 = 0, local_8 = 0;
        sub_17cc3c4(this->ptr_2a0);
        sub_17cc3c4((this->ptr_2a0 + 184));
        sub_17cc3c4((this->ptr_2a0 + 368));
        sub_17cc3c4((this->ptr_2a0 + 552));
        sub_17cc3c4((this->ptr_2a0 + 736));
        sub_17cc3c4((this->ptr_2a0 + 920));
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        sub_17cc444(this->ptr_2a0, sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg2)))));
        sub_17cc444((this->ptr_2a0 + 184), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg3)))));
        sub_17cc444((this->ptr_2a0 + 368), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg4)))));
        sub_17cc444((this->ptr_2a0 + 552), sp);
        local_0 = 1;
        local_14 = 0;
        *(float*)(&local_8) = farg0;
        sub_17cc444((this->ptr_2a0 + 736), sp);
        local_0 = 1;
        local_14 = 0;
        *(float*)(&local_8) = farg1;
        auto call_0_12 = sub_17cc444((this->ptr_2a0 + 920), sp);
        x0 = (int64_t)(call_0_12);
        return x0;
        // 0x17d22a0..0x17d2424: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x17d2424 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_14 = 0, local_8 = 0;
        local_8 = (int64_t)(((int32_t)(arg1)));
        local_0 = 0;
        local_14 = 0;
        sub_17cc444((this->ptr_2d0 + 184), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg2)))));
        sub_17cc444((this->ptr_2d0 + 368), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg3)))));
        sub_17cc444((this->ptr_2d0 + 552), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg4)))));
        sub_17cc444((this->ptr_2d0 + 736), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg5)))));
        auto call_0_5 = sub_17cc444(this->ptr_2d0, sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x17d2424..0x17d2530: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x17d2a20 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1766114(this, 11, arg1);
        // 0x17d2a20..0x17d2a30: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x17d2a30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return glUseProgram@plt(0);
        // 0x17d2a30..0x17d2a38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x17d2a38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return glUseProgram@plt(0);
        // 0x17d2a38..0x17d2a40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1766114 (240 bytes, 60 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1766114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto v0_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x288)) + ((uint64_t)(uint32_t)(((int32_t)(arg1))) * (uint64_t)(uint32_t)(24)));
        local_0 = 3;
        local_8 = (int64_t)(*(int64_t*)(arg2));
        local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        sub_17cc444(v0_1, sp);
        auto v0_3 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x288)) + ((((int32_t)(arg1)) * 3) << 3));
        local_0 = 3;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
        sub_17cc444((v0_3 + 184), sp);
        auto v0_5 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x288)) + ((((int32_t)(arg1)) * 3) << 3));
        local_0 = 3;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
        sub_17cc444((v0_5 + 368), sp);
        auto v0_7 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x288)) + ((((int32_t)(arg1)) * 3) << 3));
        local_0 = 3;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
        local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x38));
        auto call_0_8 = sub_17cc444((v0_7 + 552), sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x1766114..0x1766204: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17cc260 (148 bytes, 37 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x58) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(arg1);
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_0(arg0);
        *(int64_t*)((char*)(arg0) + 0x98) = vcall_0_1;
        x0 = (int64_t)((arg0 + 160));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x17cc260..0x17cc2f4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17cc2f4 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)((char*)(arg0) + 0x58) = *(__int128*)(arg2);
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_0(arg0);
        *(int64_t*)((char*)(arg0) + 0x98) = vcall_0_1;
        x0 = (int64_t)((arg0 + 160));
        if (x0 != arg3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)(arg0) + 192);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x150);
        *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x150)) + 0x88) = arg0;
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x90) = arg0;
        return x0;
        // 0x17cc2f4..0x17cc3b0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17cc3b0 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg0) + 0x50);
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg0) + 0x40);
        return;
        // 0x17cc3b0..0x17cc3c4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17cc3c4 (60 bytes, 15 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc3c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) != x0) {
            return x0;
        }
        *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)(x0) + 8);
        *(int64_t*)((char*)(x0) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28);
        *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28)) + 0x18) = x0;
        *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + 0x20) = x0;
        *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = 1;
        return x0;
        // 0x17cc3c4..0x17cc400: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17cc400 (68 bytes, 17 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != x0) {
            if ((((int32_t)x1) & 1) != 0) {
                *(int64_t*)((char*)(x0) + 0x80) = *(int64_t*)((char*)(x0) + 0x38);
                *(__int128*)((char*)(x0) + 0x70) = *(__int128*)((char*)(x0) + 0x28);
            }
            *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x0) + 0x20);
            *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x18) = x8;
            *(int64_t*)((char*)(x0) + 0x18) = x0;
            *(int64_t*)((char*)(x0) + 0x20) = x0;
            *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = 1;
        }
        return x0;
        // 0x17cc400..0x17cc444: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17cc444 (408 bytes, 102 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x30)))) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c)))) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x34)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)))) goto loc_17cc5b4;
                }
            }
        }
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_6();
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x178));
        x22 = (int64_t)((arg0 + 40));
        if (x0 != 0) {
            sub_17cc5dc();
            *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x30);
            local_20 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x8);
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x178));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x178)) + 0x8));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
                *(int64_t*)(x8) = arg0;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x9);
                *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(local_10));
                *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)(local_14));
                *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_18));
                *(int32_t*)((char*)(x8) + 0x1c) = ((int32_t)(local_1c));
                *(int32_t*)((char*)(x8) + 0x20) = ((int32_t)(local_20));
                *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)(local_28));
                *(int32_t*)((char*)(x8) + 0x2c) = ((int32_t)(local_2c));
                *(int32_t*)((char*)(x8) + 0x30) = ((int32_t)(local_30));
                *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)(local_34));
                *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 56);
            } else {
                auto call_7_1 = sub_17cd830(x0, sp);
                x0 = (int64_t)(call_7_1);
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(x22) = *(__int128*)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x18) == arg0) {
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)(arg0) + 8);
            *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28);
            *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28)) + 0x18) = arg0;
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x18)) + 0x20) = arg0;
            *(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x1f0) = 1;
        }
        loc_17cc5b4:
        return x0;
        // 0x17cc444..0x17cc5dc: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x17cc5dc (676 bytes, 169 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x50) != *(int64_t*)((char*)(x0) + 0x58)) {
            x9 = (int64_t)((x9 - x8));
            if (((int32_t)(((uint64_t)(x9) >> 3))) >= 1) {
                double fv2_1 = simd_splat_gpr((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
                *(__int128*)(&local_0) = fv2_1;
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
                x24 = 0;
                x25 = 0x6db6db6db6db6db7;
                x26 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
                x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
                x28 = 56;
                loc_17cc664:
                local_30 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                if (x20 != 0) {
                    local_18 = 0;
                    local_20 = 0;
                    x8 = (int64_t)((x0 + 0x8));
                    x21 = (int64_t)((*(int64_t*)((x0 + 0x8)) - *(int64_t*)(x0)));
                    x22 = (int64_t)((((int64_t)((*(int64_t*)((x0 + 0x8)) - *(int64_t*)(x0))) >> 3) * x25));
                    if ((*(int64_t*)(x8) - *(int64_t*)(x0)) != 0) {
                        sub_17cddac(&local_18, x22);
                        memcpy@plt(local_18, *(int64_t*)(local_30), x21);
                        x0 = (int64_t)(local_30);
                        x8 = (int64_t)((local_30 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x0));
                    x10 = (int64_t)((x22 + x27));
                    if ((uint64_t)((x10 - (((int64_t)((*(int64_t*)(x8) - x9)) >> 3) * x25))) > (uint64_t)(0)) {
                        sub_17cdfa4();
                        x0 = (int64_t)(local_30);
                    } else {
                        if ((nzcv & 2u) == 0u) {
                            *(int64_t*)(x8) = (x9 + (x10 * x28));
                        }
                    }
                    memcpy@plt(*(int64_t*)(x0), *(int64_t*)(arg0), x20);
                    if (x21 != 0) {
                        memcpy@plt((*(int64_t*)(local_30) + (x27 * x28)), local_18, x21);
                    }
                    *(int32_t*)((char*)(local_30) + 0x20) = ((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(local_30) + 0x20))))));
                    x0 = (int64_t)(local_30);
                    x8 = (int64_t)(*(int64_t*)((char*)(local_30) + 0x28));
                    x9 = (int64_t)((*(int64_t*)((char*)(local_30) + 0x30) - *(int64_t*)((char*)(local_30) + 0x28)));
                    d4 = (double)(*(__int128*)(&local_0));
                    if ((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28)) != 0) {
                        int64_t prev_x9_14 = x9;
                        x9 = (int64_t)(((int64_t)(x9) >> 2));
                        x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_14) >> 2)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_14) >> 2) : (0 + 1)));
                        if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) <= (uint64_t)(7)) {
                            x10 = 0;
                        } else {
                            x10 = (int64_t)((x11 & 0xfffffffffffffff8));
                            x12 = (int64_t)((x8 + 16));
                            x13 = (int64_t)((x11 & 0xfffffffffffffff8));
                            do {
                                d2 = (double)(simd_uaddw2_2d(d4, *(__int128*)((char*)(x12) - 0x10))); // 0x17cc774
                                d0 = (double)(simd_uaddw_2d(d4, *(__int128*)((char*)(x12) - 0x10))); // 0x17cc778
                                d3 = (double)(simd_uaddw2_2d(d4, *(__int128*)(x12))); // 0x17cc77c
                                d1 = (double)(simd_uaddw_2d(d4, *(__int128*)(x12))); // 0x17cc780
                                d0 = (double)(simd_xtn_2s(d0)); // 0x17cc784
                                d1 = (double)(simd_xtn_2s(d1)); // 0x17cc788
                                d0 = (double)(simd_xtn2_4s(d0, d2)); // 0x17cc78c
                                d1 = (double)(simd_xtn2_4s(d1, d3)); // 0x17cc790
                                *(__int128*)((char*)(x12) - 0x10) = d0;
                                *(__int128*)(x12) = d1;
                                x12 = (int64_t)((x12 + 32));
                                x13 = (int64_t)((x13 - 8));
                            } while (x13 != 0);
                            if (x11 == x10) goto loc_17cc7c4;
                        }
                        do {
                            *(int32_t*)((char*)(x8) + (x10 << 2)) = ((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))))));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x9) > (uint64_t)(x10));
                    }
                    loc_17cc7c4:
                    x8 = (int64_t)(local_18);
                    if (x8 != 0) {
                        local_20 = (int64_t)(x8);
                        operator_delete@plt(x8);
                        x0 = (int64_t)(local_30);
                    }
                }
                *(int64_t*)((char*)(x0) + 0x48) = *(int64_t*)((char*)(arg0) + 0x48);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                if (x8 != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                    if (x9 != *(int64_t*)((char*)(x8) + 0x60)) {
                        *(int64_t*)(x9) = x0;
                        *(int64_t*)((char*)(x8) + 0x58) = (*(int64_t*)((char*)(x8) + 0x58) + 8);
                    } else {
                        auto call_25_1 = sub_17ce1d8((x8 + 80), &local_30);
                        x0 = (int64_t)(call_25_1);
                    }
                }
                x24 = (int64_t)((x24 + 1));
                if (x24 < x26) goto loc_17cc660;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            }
            *(int64_t*)((char*)(arg0) + 0x58) = x8;
        }
        return x0;
        loc_17cc660: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        goto loc_17cc664;
        // 0x17cc5dc..0x17cc880: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0x17ccb60 (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ccb60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(x9) + 0x10) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccba0;
            }
            return operator_delete_array@plt(x8);
        }
        loc_17ccba8:
        return x0;
        loc_17ccba0:
        auto call_4_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_4_1);
        goto loc_17ccba8;
        // 0x17ccb60..0x17ccbb4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x17ccbb4 (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ccbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(x9) + 0x10) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccbf4;
            }
            return operator_delete_array@plt(x8);
        }
        loc_17ccbfc:
        return x0;
        loc_17ccbf4:
        auto call_4_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_4_1);
        goto loc_17ccbfc;
        // 0x17ccbb4..0x17ccc08: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x17ccc08 (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ccc08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(x9) + 0x10) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccc48;
            }
            return operator_delete_array@plt(x8);
        }
        loc_17ccc50:
        return x0;
        loc_17ccc48:
        auto call_4_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_4_1);
        goto loc_17ccc50;
        // 0x17ccc08..0x17ccc5c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x17cce10 (400 bytes, 100 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cce10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_17cc5dc(arg0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
            x10 = (int64_t)((*(int64_t*)((char*)(x21) + 0x58) - *(int64_t*)((char*)(x21) + 0x50)));
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            if (((int32_t)(((uint64_t)((x8 - x20)) >> 3))) >= 1) {
                x9 = 0;
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 29)) >> 32));
                do {
                    if (*(int64_t*)(x20) == arg0) goto loc_17ccea4;
                    x9 = (int64_t)((x9 + 1));
                    x20 = (int64_t)((x20 + 8));
                } while (x9 < x10);
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 != 0) {
            loc_17cce70: // loop header
            *(int64_t*)((char*)(arg0) + 0x58) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x60) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cced0;
            }
            auto call_8_1 = operator_delete_array@plt(x8);
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != 0) goto loc_17ccee0;
            goto loc_17ccf1c;
        }
        loc_17cced8:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            loc_17ccee0:
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccf14;
            }
            auto call_18_1 = operator_delete_array@plt(x8);
            x0 = (int64_t)(call_18_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != 0) goto loc_17ccf24;
            goto loc_17ccf60;
        }
        loc_17ccf1c:
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            loc_17ccf24:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccf58;
            }
            return operator_delete_array@plt(x8);
        }
        loc_17ccf60:
        return x0;
        loc_17ccea4:
        x22 = (int64_t)(((int64_t)((x8 - (x20 + 8))) >> 3));
        if ((x8 - (x20 + 8)) != 0) {
            auto call_11_1 = memmove@plt(x20);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)((char*)(x21) + 0x58) = (x20 + (x22 << 3));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 != 0) goto loc_17cce70;
        goto loc_17cced8;
        loc_17cced0:
        auto call_14_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_14_1);
        goto loc_17cced8;
        loc_17ccf14:
        auto call_20_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_20_1);
        goto loc_17ccf1c;
        loc_17ccf58:
        auto call_25_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_25_1);
        goto loc_17ccf60;
        // 0x17cce10..0x17ccfa0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x17cd830 (512 bytes, 128 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1)) >> 32);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        if (v0_1 == 0) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x7ffffffe)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 != 0) goto loc_17cd8ac;
                x0 = 0;
                goto loc_17cd8e0;
            }
            x21 = -1;
            loc_17cd8ac:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x8 = (int64_t)((x21 * 56));
            if (x0 != 0) {
                if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cd8d4;
            }
            auto call_7_1 = operator_new_array@plt(x8);
            x0 = (int64_t)(call_7_1);
            loc_17cd8e0:
            *(int64_t*)((x0 + (x22 * 56))) = *(int64_t*)(arg1);
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x34) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x34)));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x0 + (x22 * 56)));
            x10 = (int64_t)((x0 + (x21 * 56)));
            x11 = (int64_t)(((x0 + (x22 * 56)) + 56));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 != x8) {
                x8 = (int64_t)((x8 - x12));
                x13 = 0;
                do {
                    *(int64_t*)((char*)((x9 + x13)) - 0x38) = *(int64_t*)((char*)((x12 + x13)) - 0x38);
                    *(int32_t*)((char*)((x9 + x13)) - 0x30) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x30)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x28)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x24) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x24)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x20)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x1c)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x18)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x10)));
                    *(int32_t*)((char*)((x9 + x13)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0xc)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x8)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x4)));
                    x13 = (int64_t)((x13 - 56));
                } while (x8 != x13);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)((x9 + x13));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            *(int64_t*)((char*)(arg0) + 0x10) = x10;
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x0 != 0) {
                    if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cda0c;
                }
                return operator_delete_array@plt(x8);
            }
            loc_17cda14:
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_17cd8d4:
        auto call_8_1 = sub_150a014(x0, (((int32_t)x21) * 56));
        x0 = (int64_t)(call_8_1);
        goto loc_17cd8e0;
        loc_17cda0c:
        auto call_17_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_17_1);
        goto loc_17cda14;
        // 0x17cd830..0x17cda30: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x17cddac (504 bytes, 126 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cddac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x23 = 0x492492492492492;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_17cdf9c;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) <= (uint64_t)(0x249249249249248)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_17cdf94;
            }
            auto call_4_1 = operator_new@plt((x23 * 56));
            x0 = (int64_t)(call_4_1);
            loc_17cde6c: // loop header
            x8 = (int64_t)((x0 + (x22 * 56)));
            x9 = (int64_t)((x0 + (x23 * 56)));
            x10 = (int64_t)((x0 + (x22 * 56)));
            d0 = (double)(0.0);
            do {
                *(int64_t*)(x8) = 0;
                *(int32_t*)((char*)(x8) + 0x8) = 0;
                *(__int128*)((char*)(x8) + 0x10) = d0;
                *(int32_t*)((char*)(x8) + 0x20) = 0;
                *(__int128*)((char*)(x8) + 0x28) = d0;
                x8 = (int64_t)((x8 + 56));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((x0 + (x21 * 56)));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 != x8) {
                x8 = (int64_t)((x8 - x12));
                x13 = 0;
                do {
                    *(int64_t*)((char*)((x10 + x13)) - 0x38) = *(int64_t*)((char*)((x12 + x13)) - 0x38);
                    *(int32_t*)((char*)((x10 + x13)) - 0x30) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x30)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x28)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x24) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x24)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x20)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x1c)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x18)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x10)));
                    *(int32_t*)((char*)((x10 + x13)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0xc)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x8)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x4)));
                    x13 = (int64_t)((x13 - 56));
                } while (x8 != x13);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x10 = (int64_t)((x10 + x13));
            }
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 == 0) {
                loc_17cdf80:
                return x0;
            }
            return operator_delete@plt(x8);
        }
        d0 = (double)(0.0);
        do {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_17cdf80;
        loc_17cdf94:
        x0 = 0;
        goto loc_17cde6c;
        loc_17cdf9c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x17cddac..0x17cdfa4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17cdfa4 (564 bytes, 141 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cdfa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            if (((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) >> 32) != 0) goto loc_17ce1cc;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) > (uint64_t)(0x7ffffffe)) goto loc_17ce074;
            x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
            if (x23 != 0) goto loc_17ce078;
            x0 = 0;
            goto loc_17ce0ac;
        }
        d0 = (double)(0.0);
        do {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_17ce1b8:
        return x0;
        loc_17ce074:
        x23 = -1;
        loc_17ce078:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x8 = (int64_t)((x23 * 56));
        if (x0 != 0) {
            if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce0a0;
        }
        auto call_11_1 = operator_new_array@plt(x8);
        x0 = (int64_t)(call_11_1);
        loc_17ce0ac:
        x8 = (int64_t)((x0 + (x22 * 56)));
        x9 = (int64_t)((x0 + (x22 * 56)));
        x10 = (int64_t)((x0 + (x23 * 56)));
        d0 = (double)(0.0);
        do {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            x8 = (int64_t)((x8 + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)((x0 + (x21 * 56)));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x12 != x8) {
            x8 = (int64_t)((x8 - x12));
            x13 = 0;
            do {
                *(int64_t*)((char*)((x9 + x13)) - 0x38) = *(int64_t*)((char*)((x12 + x13)) - 0x38);
                *(int32_t*)((char*)((x9 + x13)) - 0x30) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x30)));
                *(int32_t*)((char*)((x9 + x13)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x28)));
                *(int32_t*)((char*)((x9 + x13)) - 0x24) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x24)));
                *(int32_t*)((char*)((x9 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x20)));
                *(int32_t*)((char*)((x9 + x13)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x1c)));
                *(int32_t*)((char*)((x9 + x13)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x18)));
                *(int32_t*)((char*)((x9 + x13)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x10)));
                *(int32_t*)((char*)((x9 + x13)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0xc)));
                *(int32_t*)((char*)((x9 + x13)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x8)));
                *(int32_t*)((char*)((x9 + x13)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x4)));
                x13 = (int64_t)((x13 - 56));
            } while (x8 != x13);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x9 + x13));
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x11;
        *(int64_t*)((char*)(arg0) + 0x10) = x10;
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce1b0;
            }
            return operator_delete_array@plt(x8);
        }
        goto loc_17ce1b8;
        loc_17ce0a0:
        auto call_12_1 = sub_150a014(x0, (((int32_t)x23) * 56));
        x0 = (int64_t)(call_12_1);
        goto loc_17ce0ac;
        loc_17ce1b0:
        auto call_23_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_23_1);
        goto loc_17ce1b8;
        loc_17ce1cc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x17cdfa4..0x17ce1d8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x17ce1d8 (432 bytes, 108 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ce1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)(x8) >> 32) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0x7ffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x22 != 0) goto loc_17ce23c;
                x0 = 0;
                goto loc_17ce268;
            }
            x22 = -1;
            loc_17ce23c:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x8 = (int64_t)((x22 << 3));
            if (x0 != 0) {
                if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce260;
            }
            auto call_7_1 = operator_new_array@plt(x8);
            x0 = (int64_t)(call_7_1);
            loc_17ce268:
            *(int64_t*)((x0 + (x21 << 3))) = *(int64_t*)(arg1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(((x0 + (x21 << 3)) + 0x8));
            x10 = (int64_t)((x0 + (x22 << 3)));
            x11 = (int64_t)((x0 + (x21 << 3)));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x8) {
                x12 = (int64_t)(((x21 - 1) - ((uint64_t)(((x13 - 8) - x8)) >> 3)));
                x15 = (int64_t)(((uint64_t)(((x13 - 8) - x8)) >> 3));
                x16 = (int64_t)((((uint64_t)(((x13 - 8) - x8)) >> 3) + 1));
                if ((uint64_t)((x15 + 1)) >= (uint64_t)(4)) {
                    if ((uint64_t)((x0 + (x12 << 3))) < (uint64_t)(x13)) {
                        if ((uint64_t)((x13 + ((x15 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(x11)) goto loc_17ce30c;
                    }
                    x11 = (int64_t)((x11 + ((((x16 & 3) - 1) - x15) << 3)));
                    int64_t prev_x13_13 = x13;
                    x13 = (int64_t)((x13 + ((((x16 & 3) - 1) - x15) << 3)));
                    x14 = (int64_t)((x16 & 3));
                    x15 = (int64_t)(((x0 + (x21 << 3)) - 16));
                    x16 = (int64_t)((x16 - (x16 & 3)));
                    x17 = (int64_t)((prev_x13_13 - 16));
                    do {
                        *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x17) - 0x10);
                        *(__int128*)(x15) = *(__int128*)(x17);
                        x15 = (int64_t)((x15 - 32));
                        x16 = (int64_t)((x16 - 4));
                        x17 = (int64_t)((x17 - 32));
                    } while (x16 != 0);
                    if (x14 == 0) goto loc_17ce320;
                }
                loc_17ce30c:
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)(x11) = *(int64_t*)((x13 - 0x8));
                    x11 = (int64_t)((x11 - 0x8));
                    x13 = (int64_t)((x13 - 0x8));
                } while (x8 != x13);
                loc_17ce320:
                x8 = (int64_t)(*(int64_t*)(arg0));
                x11 = (int64_t)((x0 + (x12 << 3)));
            }
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x10;
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x0 != 0) {
                    if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce364;
                }
                return operator_delete_array@plt(x8);
            }
            loc_17ce36c:
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_17ce260:
        auto call_8_1 = sub_150a014(x0, (((int32_t)x22) << 3));
        x0 = (int64_t)(call_8_1);
        goto loc_17ce268;
        loc_17ce364:
        auto call_23_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_23_1);
        goto loc_17ce36c;
        // 0x17ce1d8..0x17ce388: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x17d2b38 (440 bytes, 110 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d2b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x22 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_17d2ce0;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_17d2bc0: // loop header
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x21 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x21 * 24)));
            x9 = (int64_t)((x0 + (x22 * 24)));
            x10 = (int64_t)(((x0 + (x21 * 24)) + 24));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x21) {
                x11 = 0;
                x13 = (int64_t)((x21 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 24));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_17d2c48;
            }
            x20 = (int64_t)(x21);
            loc_17d2c48:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                x19 = (int64_t)(x21);
                do {
                    int64_t prev_x19_11 = x19;
                    x19 = (int64_t)((x19 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x19_11 - 0x18)));
                    if (*(int64_t*)(x19) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x22) {
                            do {
                                x23 = (int64_t)((x8 - 184));
                                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)(x19));
                            goto loc_17d2c9c;
                        }
                        x0 = (int64_t)(x22);
                        loc_17d2c9c:
                        *(int64_t*)((char*)(x21) - 0x10) = x22;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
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
        loc_17d2ce0:
        x0 = 0;
        goto loc_17d2bc0;
        // 0x17d2b38..0x17d2cf0: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x17d2cf0 (524 bytes, 131 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d2cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xd37a6f4de9bd37a7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xd37a6f4de9bd37a7;
        x22 = 0x1642c8590b21642;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xd37a6f4de9bd37a7));
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0xb21642c8590b21));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x22 != 0) goto loc_17d2da4;
                x0 = 0;
                goto loc_17d2db0;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            loc_17d2da4:
            auto call_5_1 = operator_new@plt((x22 * 184));
            x0 = (int64_t)(call_5_1);
            loc_17d2db0:
            local_10 = (int64_t)((x0 + (x23 * 184)));
            local_18 = (int64_t)((x0 + (x22 * 184)));
            local_0 = (int64_t)(x0);
            *(int64_t*)((x0 + (x23 * 184))) = *(int64_t*)(arg1);
            *(int32_t*)((char*)((x0 + (x23 * 184))) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)((x0 + (x23 * 184))) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
            *(int32_t*)((char*)((x0 + (x23 * 184))) + 0x58) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x58)));
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x60) = *(__int128*)((char*)(arg1) + 0x60);
            *(int32_t*)((char*)((x0 + (x23 * 184))) + 0x70) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x70)));
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x78) = *(__int128*)((char*)(arg1) + 0x78);
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0xa8) = 0;
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0xb0) = 0;
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x18) = (x0 + (x23 * 184));
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x20) = (x0 + (x23 * 184));
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x88) = (x0 + (x23 * 184));
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x90) = (x0 + (x23 * 184));
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x98) = *(int64_t*)((char*)(arg1) + 0x98);
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0xa0) = 0;
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            local_10 = (int64_t)(((x0 + (x23 * 184)) + 184));
            sub_17d2efc(arg0, sp);
            if (x8 != arg0) {
                do {
                    local_10 = (int64_t)((x8 - 184));
                    x9 = (int64_t)((x8 - 184));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x9 = (int64_t)(local_10);
                    }
                    x8 = (int64_t)(x9);
                } while (x8 != arg0);
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x17d2cf0..0x17d2efc: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x17d2efc (320 bytes, 80 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d2efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            do {
                *(int64_t*)((x9 - 0xb8)) = *(int64_t*)((x10 - 0xb8));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x28) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x28)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x30) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x30)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x34) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x34)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x38) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x38)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x3c) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x3c)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x40) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x40)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x48) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x48)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x4c) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x4c)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x50) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x50)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x54) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x54)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x58) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x58)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x60) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x60)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x64) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x64)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x68) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x68)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x6c) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x6c)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x70) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x70)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x78) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x78)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x7c) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x7c)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x80) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x80)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x84) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x84)));
                *(int64_t*)((char*)((x9 - 0xb8)) + 0xa8) = 0;
                *(int64_t*)((char*)((x9 - 0xb8)) + 0xb0) = 0;
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x18) = (x9 - 0xb8);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x20) = (x9 - 0xb8);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x88) = (x9 - 0xb8);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x90) = (x9 - 0xb8);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x98) = *(int64_t*)((char*)((x10 - 0xb8)) + 0x98);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0xa0) = 0;
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x8)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0xc) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0xc)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x10) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x10)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x14) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x14)));
                *(int64_t*)((char*)(x1) + 0x8) = (*(int64_t*)((char*)(x1) + 0x8) - 184);
                x9 = (int64_t)((*(int64_t*)((char*)(x1) + 0x8) - 184));
                x10 = (int64_t)((x10 - 0xb8));
            } while (x8 != x10);
            x8 = (int64_t)(*(int64_t*)(x0));
            goto loc_17d3008;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        loc_17d3008:
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x1) + 0x8) = x8;
        *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(x1) + 0x10);
        *(int64_t*)((char*)(x1) + 0x10) = *(int64_t*)((char*)(x0) + 0x8);
        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x18);
        *(int64_t*)((char*)(x1) + 0x18) = *(int64_t*)((char*)(x0) + 0x10);
        *(int64_t*)(x1) = *(int64_t*)((char*)(x1) + 0x8);
        return x0;
        // 0x17d2efc..0x17d303c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17d303c (272 bytes, 68 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d303c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) - 7));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(18)) {
            x9 = (int64_t)(g_data_0x1c7de00);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c7de00) + (x8 << 2)) + g_data_0x1c7de00)))))) { // jump table @ 0x1c7de00
                case 0: goto loc_17d30c8;
                case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 14: case 15: goto loc_17d3130;
                case 7: goto loc_17d30dc;
                case 12: case 13: goto loc_17d3070;
                case 16: goto loc_17d30ec;
                case 17: case 18: goto loc_17d313c;
                default: goto loc_17d30a4;
            }
            loc_17d30c8:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == 0) goto loc_17d311c;
            glEnable@plt(2929);
            goto loc_17d3130;
        }
        loc_17d30a4:
        if (((int32_t)x9) == 168) {
            glColorMask@plt((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)))) >> 3) & 0x1), (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)))) >> 2) & 0x1), (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)))) >> 1) & 0x1), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) & 1));
        }
        loc_17d3130:
        loc_17d3138:
        sub_17cc400();
        loc_17d313c:
        return 1;
        loc_17d3070:
        sub_17d36c8(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1f8)) + 0xdd8), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1f8)) + 0xe90));
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1f8) + 3496), 1);
        goto loc_17d3138;
        loc_17d30dc:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) != 0) {
        } else {
        }
        glDepthMask@plt();
        goto loc_17d3130;
        loc_17d30ec:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            glDepthFunc@plt(*(int32_t*)((char*)(g_data_0x1c7e640) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        } else {
            glDepthFunc@plt(519);
        }
        goto loc_17d3130;
        loc_17d311c:
        glDisable@plt(2929);
        goto loc_17d3130;
        // 0x17d303c..0x17d314c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17d314c (856 bytes, 214 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d314c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(19)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c7de4c) + (x8 << 2)) + g_data_0x1c7de4c)))))) { // jump table @ 0x1c7de4c
                case 0: case 1: case 2: case 5: case 6: case 7: case 8: case 9: case 10: case 13: case 15: goto loc_17d3404;
                case 3: goto loc_17d318c;
                case 4: goto loc_17d31ac;
                case 11: goto loc_17d31cc;
                case 12: goto loc_17d3228;
                case 14: goto loc_17d3244;
                case 16: goto loc_17d3340;
                case 17: goto loc_17d3370;
                case 18: goto loc_17d33a0;
                case 19: goto loc_17d33d0;
                default: goto loc_17d3404;
            }
        }
        loc_17d3404: // loop header
        x0 = (int64_t)(arg0);
        loc_17d3408: // loop header
        sub_17cc400(x0, 0);
        return 1;
        loc_17d318c:
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x108)) + 0x30))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == 0) goto loc_17d347c;
            glUseProgram@plt();
        }
        goto loc_17d3404;
        loc_17d31ac:
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x108)) + 0x30))) == 1) {
            glUseProgram@plt(*(int32_t*)((char*)(arg0) + 0x30));
        }
        goto loc_17d3404;
        loc_17d31cc:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2b8));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x108)) + 0x30))) == 1) {
            sub_17cc3c4(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x288)));
            sub_17cc3c4(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x288)) + 0x18));
            sub_17cc3c4(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x288)) + 0x30));
            sub_17cc3c4(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x60));
            sub_17d34a4(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x288)));
        } else {
            sub_17cc3c4(*(int64_t*)((char*)(x8) + 0x48));
            sub_17cc3c4(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x288)) + 0x108));
        }
        sub_17d34a4();
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x108));
        goto loc_17d3408;
        loc_17d3228:
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(x19)) != 0) {
            glEnable@plt(2884);
            if ((((int32_t)x19) & 1) != 0) goto loc_17d3470;
            goto loc_17d3494;
        }
        glDisable@plt(2884);
        loc_17d3498:
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x120));
        goto loc_17d3408;
        loc_17d3244:
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(x21)) != 0) {
            auto v13_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
            glBindTexture@plt(((int32_t)(v13_1)), ((int32_t)x21));
            auto v13_3 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x180) + (x22 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v13_1)), 10242, v13_3);
            auto v13_5 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x198) + (x22 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v13_1)), 10243, v13_5);
            auto v13_7 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x1c8) + (x22 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v13_1)), 10240, v13_7);
            auto v13_9 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x1b0) + (x22 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v13_1)), 10241, v13_9);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x180) + (x22 * 184)), 1);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x198) + (x22 * 184)), 1);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x1c8) + (x22 * 184)), 1);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x1b0) + (x22 * 184)), 1);
            goto loc_17d3404;
        }
        glBindTexture@plt(3553, 0);
        goto loc_17d3404;
        loc_17d3340:
        auto v14_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x20 = (int64_t)(v14_1);
        loc_17d33fc:
        glTexParameteri@plt(((int32_t)x20));
        goto loc_17d3404;
        loc_17d3370:
        auto v15_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x20 = (int64_t)(v15_1);
        goto loc_17d33fc;
        loc_17d33a0:
        auto v16_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x20 = (int64_t)(v16_1);
        goto loc_17d33fc;
        loc_17d33d0:
        auto v17_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x20 = (int64_t)(v17_1);
        goto loc_17d33fc;
        loc_17d3470:
        if ((((int32_t)x19) & (1ULL << 1)) == 0) {
        } else {
        }
        loc_17d3494:
        glCullFace@plt();
        goto loc_17d3498;
        loc_17d347c:
        x20->vfunc_16();
        goto loc_17d3404;
        // 0x17d314c..0x17d34a4: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x17d34a4 (152 bytes, 38 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d34a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(x8)) != 11) {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x2b8)) + 0x108)) + 0x30))) == 0) {
                goto loc_17d3528;
            }
        }
        sub_17cc400(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x288)) + ((x8 + (x8 << 1)) << 3)), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x288)) + ((x8 + (x8 << 1)) << 3)) + 184), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x288)) + ((x8 + (x8 << 1)) << 3)) + 368), 1);
        loc_17d3528:
        sub_17cc400();
        return 1;
        // 0x17d34a4..0x17d353c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17d353c (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d353c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_17cc400(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 184), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 368), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 552), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 736), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 920), 1);
        glViewport@plt(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x30))), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0xe8))), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x1a0))), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x258))));
        glDepthRangef@plt(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x310), *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x3c8));
        return 1;
        // 0x17d353c..0x17d3608: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17d3608 (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d3608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0) + 184), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0) + 368), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0) + 552), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0) + 736), 1);
        sub_17cc400(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0), 1);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0xe8));
        x20 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0x1a0));
        x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0x258));
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0x310));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0x30))) != 0) {
            glEnable@plt();
        } else {
            glDisable@plt();
        }
        glScissor@plt(((int32_t)x19), ((int32_t)x20), ((int32_t)x21), ((int32_t)x22));
        return 1;
        // 0x17d3608..0x17d36c0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17d36c0 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d36c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x17d36c0..0x17d36c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17d36c8 (132 bytes, 33 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d36c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg0)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(10)) {
            x19 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c7e660) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        } else {
            x19 = 1;
        }
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(10)) {
            x20 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c7e660) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        } else {
            x20 = 1;
        }
        glBlendFunc@plt(((int32_t)x19), ((int32_t)x20));
        if (((int32_t)x19) == 1) {
            if (((int32_t)x20) == 0) {
                return glDisable@plt(3042);
            }
        }
        return glEnable@plt(3042);
        // 0x17d36c8..0x17d374c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24eca48) ---
    //   [0] 0x17d185c  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [1] 0x17d2550  own implementation (rendered above); introduced by Sexy::RenderStateManager; deleting destructor (calls operator delete)
    //   [2] 0x17d29fc  own implementation (rendered above); introduced by Sexy::RenderStateManager; deleting destructor (calls operator delete)
    //   [3] 0x17d1f94  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [4] 0x17d1fac  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [5] 0x17cd81c  inherited, implemented by Sexy::RenderStateManager; introduced by Sexy::RenderStateManager
    //   [6] 0x17cd634  inherited, implemented by Sexy::RenderStateManager; introduced by Sexy::RenderStateManager
    //   [7] 0x17cd828  inherited, implemented by Sexy::RenderStateManager; introduced by Sexy::RenderStateManager
    //   [8] 0x17cd82c  inherited, implemented by Sexy::RenderStateManager; introduced by Sexy::RenderStateManager
    //   [9] 0x17cea24  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [10] 0x17d1490  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [11] 0x17d2074  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [12] 0x17d2278  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [13] 0x17d22a0  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [14] 0x17d2424  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [15] 0x17d2a20  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [16] 0x17d2a30  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [17] 0x17d2a38  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
};
