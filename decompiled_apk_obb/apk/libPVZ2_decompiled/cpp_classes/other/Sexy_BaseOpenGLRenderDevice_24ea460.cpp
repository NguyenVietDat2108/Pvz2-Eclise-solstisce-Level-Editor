// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE | VTable: 0x24ea4a8 (100 virtual slots) | type_info 0x24ea460
// C++ name: Sexy::BaseOpenGLRenderDevice<Sexy::AndroidGL20Vertex, Sexy::AndroidGL20StateManager, Sexy::AndroidRenderDeviceES20>
// Inheritance (RTTI primary bases): N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE -> N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE -> Sexy::RenderDevice3D -> Sexy::RenderDevice
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_BaseOpenGLRenderDevice_Sexy_AndroidGL20Vertex_Sexy_AndroidGL20StateManager_Sexy_AndroidRenderDeviceES20 : public Sexy_BaseRenderDevice {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int32_t i32_14; // +0x14
    uint8_t u8_28; // +0x28
    uint8_t u8_29; // +0x29
    int32_t i32_2c; // +0x2c
    int32_t i32_30; // +0x30
    int32_t i32_34; // +0x34
    int32_t i32_38; // +0x38
    uint8_t u8_44; // +0x44
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60
    int32_t i32_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x17613f4 (264 bytes, 66 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto v0_1 = &vtable_Sexy_BaseOpenGLRenderDevice_Sexy_AndroidGL20Vertex_Sexy_AndroidGL20StateManager_Sexy_AndroidRenderDeviceES20;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)(0x25a4f48));
        x21 = 0x25a4f48;
        if (x20 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) & 1) != 0) goto loc_17614d8;
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & 1) != 0) goto loc_17614e8;
            loc_1761444: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
            if (x0 != 0) {
                loc_176144c: // loop header
                *(int64_t*)((char*)(x20) + 0x50) = x0;
                operator_delete@plt(x0);
            }
            loc_1761454: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x38) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x8) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
        }
        *(int64_t*)(x21) = 0;
        auto v14_1 = &vtable_Sexy_BaseRenderDevice_Sexy_AndroidGL20Vertex_Sexy_GLTexHolder_Sexy_GLExtraRenderDataInfo_Sexy_AndroidRenderDeviceES20;
        this->vtable = (v14_1 + 16);
        sub_14e930c((this + 120), this->ptr_80);
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_17614d8:
        operator_delete@plt(*(int64_t*)((char*)(x20) + 0x90));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & 1) == 0) goto loc_1761444;
        loc_17614e8:
        operator_delete@plt(*(int64_t*)((char*)(x20) + 0x78));
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        if (x0 != 0) goto loc_176144c;
        goto loc_1761454;
        // 0x17613f4..0x17614fc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x17614fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x17614fc..0x1761500: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x175b868 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto vcall_0_1 = arg1->vfunc_8();
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(vcall_0_1);
        if (x20 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) & (1ULL << 4)) != 0) goto loc_175b8a8;
        }
        x19 = 0;
        loc_175b91c:
        return x19;
        loc_175b8a8:
        if (*(int64_t*)(arg2) != 0) {
            this->vfunc_6(arg2) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_6 */;
            auto call_4_2 = sub_150a014(0x260f248, 168);
            sub_1761d28(call_4_2, *(int64_t*)(arg2));
            x19 = (int64_t)(call_4_2);
        } else {
            auto call_5_1 = sub_150a014(0x260f248, 168);
            *(int64_t*)(call_5_1) = x20;
            sub_17cc880((call_5_1 + 0x8));
            *(uint8_t*)((char*)(call_5_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x98) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x80) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0x260f268;
            x19 = (int64_t)(call_5_1);
        }
        goto loc_175b91c;
        // 0x175b868..0x175b96c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[5] @ 0x175b96c (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (x19 != 0) {
            if (x19 == *(int64_t*)((char*)(x0) + 32920)) {
                x0->vfunc_6(sp);
            }
            sub_1761ff0(x19);
            auto call_3_2 = sub_150a0e4(0x260f248, x19);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x175b96c..0x175b9f8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x175b9f8 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((this + 32920));
        if (x8 != *(int64_t*)((x0 + 32920))) {
            if (((int32_t)(this->u8_44)) != 0) {
                x9 = (int64_t)(this->i32_68);
                if (((int32_t)(x9)) != 0) {
                    this->vfunc_86(4, ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33), this->ptr_60, this->i32_2c, this->i32_30) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_86 */;
                    this->i32_68 = 0;
                    x8 = (int64_t)(*(int64_t*)(arg1));
                }
            }
            *(int64_t*)(x21) = x8;
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != 0) {
                x0 = (int64_t)(*(int64_t*)(x21));
                if (x0 == 0) goto loc_175bae8;
                auto vcall_6_1 = x0->vfunc_7();
                x20 = (int64_t)(vcall_6_1);
                if (x20 == 0) goto loc_175baec;
                this->vfunc_98(x20) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_98 */;
                goto loc_175baec;
            }
            this->vfunc_98(0) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_98 */;
            return sub_17cd638(*(int64_t*)((char*)(this) + 32912), 0);
        }
        loc_175bb3c:
        return x0;
        loc_175bae8:
        x20 = 0;
        loc_175baec:
        sub_17cd638(*(int64_t*)((this + 32912)), (x21 + 8));
        auto call_10_2 = sub_1759988(this, x20);
        x0 = (int64_t)(call_10_2);
        x22 = (int64_t)((this + 32912));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x78))) == 0) {
            this->vfunc_94(x20, 1) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_94 */;
            auto call_11_2 = sub_17cd51c(*(int64_t*)(x22));
            *(uint8_t*)((char*)(x21) + 0x78) = 1;
            x0 = (int64_t)(call_11_2);
        }
        goto loc_175bb3c;
        // 0x175b9f8..0x175bb50: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x175bb50 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(this) + 32920);
        // 0x175bb50..0x175bb5c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x175bb5c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17cd0dc(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x178));
        // 0x175bb5c..0x175bb6c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x175bb6c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17cd140(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x178));
        // 0x175bb6c..0x175bb7c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x175cd60 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vfunc_93() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_93 */;
        auto vcall_0_2 = this->vfunc_68(0, 0) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_68 */;
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (x8 != 0) {
            glActiveTexture@plt(33984);
            glPixelStorei@plt(3317, 4);
            glBindTexture@plt(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x4), *(int32_t*)(*(int64_t*)((char*)(x8) + 0x8)));
            auto call_1_4 = glTexSubImage2D@plt(3553, 0, ((int32_t)x23), ((int32_t)x22), ((int32_t)x21), ((int32_t)x19), 6408);
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0x175cd60..0x175ce28: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x175ce28 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & 3) != 0) {
            if (((int32_t)(this->u8_44)) != 0) {
                x8 = (int64_t)(this->i32_68);
                if (((int32_t)(x8)) != 0) {
                    this->vfunc_86(4, ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33), this->ptr_60, this->i32_2c, this->i32_30) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_86 */;
                    this->i32_68 = 0;
                }
            }
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            this->vfunc_87() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_87 */;
        }
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            if (((int32_t)(this->u8_44)) != 0) {
                sub_17cd638(*(int64_t*)((char*)(this) + 32912), 0);
                sub_17cd140(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x178));
                this->u8_44 = 0;
                sub_17cd638(*(int64_t*)((char*)(this) + 32912), *(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x178));
            }
        }
        return 1;
        // 0x175ce28..0x175cef0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x1761500 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 8;
        // 0x1761500..0x1761508: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x175cf08 (1132 bytes, 283 instructions)
    // strings: [" - ","Renderer: ","GL_EXT_framebuffer_object"," FBO","GL_ARB_vertex_shader"," VERTEXSHADER","GL_ARB_fragment_shader"," PIXELSHADER"," FBO_MUST_BE_POW2"," TEX_MUST_BE_POW2"," MAX_TEX=%d"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(this);
        if (((int32_t)(x1)) != 6) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_175d208;
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                local_8 = 0;
                local_18 = 0;
                local_8 = 16;
                auto call_3_1 = glGetString@plt(0x1f00);
                auto call_3_2 = strlen@plt(call_3_1);
                auto call_3_3 = sub_60fb50(&local_8, call_3_1, call_3_2);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_3_3);
                *(int64_t*)(call_3_3) = 0;
                *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
                auto call_3_4 = sub_60fb50(&local_20, " - ", 3);
                local_50 = (int64_t)(*(int64_t*)((char*)(call_3_4) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(call_3_4);
                *(int64_t*)((char*)(call_3_4) + 0x8) = 0;
                *(int64_t*)((char*)(call_3_4) + 0x10) = 0;
                *(int64_t*)(call_3_4) = 0;
                sub_60fb50(sret_x8, ((((local_40) & 1) == 0) ? (&local_40 | 1) : *(int64_t*)((char*)(call_3_4) + 0x10)), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                if (((local_40) & 1) != 0) goto loc_175d270;
                if (((local_20) & 1) != 0) goto loc_175d280;
                loc_175d018: // loop header
                if (((local_8) & 1) != 0) {
                    loc_175d020: // loop header
                    operator_delete@plt(local_18);
                }
                loc_175d028: // loop header
                std::string sso_20 = "Renderer: ";
                auto call_7_1 = glGetString@plt(7937);
                auto call_7_2 = strlen@plt(call_7_1);
                auto call_7_3 = sub_60fb50(&sso_20, call_7_1, call_7_2);
                local_50 = (int64_t)(*(int64_t*)((char*)(call_7_3) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(call_7_3);
                *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_7_3) + 0x10) = 0;
                *(int64_t*)(call_7_3) = 0;
                auto call_7_4 = sub_60fb50(sret_x8, ((((local_40) & 1) == 0) ? (&local_40 | 1) : *(int64_t*)((char*)(call_7_3) + 0x10)), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                x0 = (int64_t)(call_7_4);
                if (((local_40) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_8_1);
                }
                if (((local_20) & 1) == 0) goto loc_175d248;
                auto call_10_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_10_1);
                goto loc_175d248;
            }
            auto call_11_1 = glGetString@plt(7938);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            auto call_11_2 = strlen@plt(call_11_1);
            x0 = (int64_t)(call_11_2);
            x20 = (int64_t)(call_11_1);
            x21 = (int64_t)(call_11_2);
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_175d298;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_175d214;
            *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x21 != 0) goto loc_175d234;
            goto loc_175d244;
        }
        auto call_15_1 = glGetString@plt(7939);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_15_2 = strstr@plt(call_15_1, "GL_EXT_framebuffer_object");
        x21 = (int64_t)(call_15_1);
        if (call_15_2 != 0) {
            sub_60fb50(sret_x8, " FBO", 4);
        }
        auto call_17_1 = strstr@plt(x21, "GL_ARB_vertex_shader");
        if (call_17_1 != 0) {
            sub_60fb50(sret_x8, " VERTEXSHADER", 13);
        }
        auto call_19_1 = strstr@plt(x21, "GL_ARB_fragment_shader");
        if (call_19_1 != 0) {
            sub_60fb50(sret_x8, " PIXELSHADER", 12);
        }
        if (((int32_t)(this->u8_29)) != 0) {
            sub_60fb50(sret_x8, " FBO_MUST_BE_POW2", 17);
        }
        if (((int32_t)(this->u8_28)) != 0) {
            sub_60fb50(sret_x8, " TEX_MUST_BE_POW2", 17);
        }
        sprintf@plt(&local_40, " MAX_TEX=%d", this->i32_14);
        auto call_25_2 = strlen@plt(&local_40);
        auto call_25_3 = sub_60fb50(sret_x8, &local_40, call_25_2);
        x0 = (int64_t)(call_25_3);
        loc_175d248:
        return x0;
        loc_175d208:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_175d248;
        loc_175d214:
        auto call_27_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_27_1;
        *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_27_1);
        loc_175d234:
        auto call_28_1 = memcpy@plt(x19, x20, x21);
        x0 = (int64_t)(call_28_1);
        loc_175d244:
        *(uint8_t*)((char*)(x19) + x21) = 0;
        goto loc_175d248;
        loc_175d270:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_175d018;
        loc_175d280:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_175d020;
        goto loc_175d028;
        loc_175d298:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x175cf08..0x175d374: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 61 basic blocks (7 unwind)
    }

    // vtable[35] @ 0x175d710 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x175d710..0x175d718: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x175d718 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x175d718..0x175d720: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x175d720 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x175d720..0x175d728: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x1761508 (368 bytes, 92 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_8 = 0;
        if (*(int64_t*)(arg1) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg2));
            if (x8 == 0) goto loc_1761570;
            this->vfunc_99(*(int32_t*)((char*)(x8) + 0x8)) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_99 */;
            x23 = (int64_t)((this + 32928));
            goto loc_17615e4;
        }
        x0 = 0;
        loc_176164c:
        return x0;
        loc_1761570:
        *(int64_t*)((this + 32928)) = 0;
        this->vfunc_98(*(int64_t*)(arg1)) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_98 */;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_2) + 0x10) = 0;
        *(int64_t*)(call_4_2) = &vtable_Sexy_RenderSurface;
        *(int64_t*)(arg2) = call_4_2;
        *(int32_t*)((char*)(call_4_2) + 0x18) = 1;
        *(int32_t*)((char*)(call_4_2) + 0x8) = ((int32_t)(*(int32_t*)((char*)(this) + 32936)));
        sub_153beb8(0xff000000, /* sret_x8= */ &local_8);
        this->vfunc_46(&local_8) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_46 */;
        x23 = (int64_t)((this + 32928));
        loc_17615e4:
        auto vcall_5_1 = ((RtObject*)(this->ptr_70))->vfunc_12();
        auto vcall_5_2 = ((RtObject*)(this->ptr_70))->vfunc_12();
        *(int64_t*)((char*)(vcall_5_2) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x20);
        *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x20) = *(int64_t*)((char*)(vcall_5_1) + 0x20);
        *(int64_t*)((char*)(this) + 32944) = *(int64_t*)(arg2);
        *(int64_t*)(arg2) = *(int64_t*)((char*)(this) + 32944);
        auto vcall_5_3 = ((RtObject*)(this->ptr_70))->vfunc_12();
        *(int64_t*)(x23) = vcall_5_3;
        x0 = (int64_t)(*(int64_t*)(arg1));
        goto loc_176164c;
        // 0x1761508..0x1761678: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x1761678 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1761678..0x176167c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x175d89c (308 bytes, 77 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        auto vcall_0_1 = this->vfunc_95(arg1, 0) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_95 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            float fv1_1 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0x258)) + 0x30);
            nzcv = arm64_fcmp_nzcv(fv1_1, 0.5f); // 0x175d8f0
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8));
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0x258));
            if (fv1_1 >= 0.5f) {
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)((arg2 + ((int64_t)(int32_t)(((int32_t)x0)))));
                d0 = (double)(*(double*)((char*)(*(int64_t*)((char*)(prev_x8_2) + 0x270)) + 0x38));
                d1 = (double)(*(double*)((char*)(*(int64_t*)((char*)(prev_x8_2) + 0x270)) + 0x30));
                d2 = (double)(*(double*)((char*)(x9) + 0x38));
                if ((((int32_t)x22) & 1) == 0) {
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                        loc_175d9bc:
                        return x0;
                    }
                    x9 = (int64_t)(((int32_t)(x20)));
                    x10 = (int64_t)(x8);
                    do {
                        double fv5_1 = simd_pack_f32x2((*(float*)((char*)(x10) + 0) * s1), (*(float*)((char*)(x10) + 0) * simd_lane_f32(d1, 1)));
                        double fv5_2 = simd_pack_f32x2((s0 * *(float*)((char*)(x8) + 0x4)), (simd_lane_f32(d0, 1) * *(float*)((char*)(x8) + 0x4)));
                        float vl5_3_y = ((*(float*)((char*)(x10) + 0) * simd_lane_f32(d1, 1)) + simd_lane_f32(d2, 1));
                        float vl5_4_x = (((*(float*)((char*)(x10) + 0) * s1) + s2) + (s0 * *(float*)((char*)(x8) + 0x4)));
                        *(float*)(x8) = vl5_4_x;
                        *(float*)((char*)(x8) + 0x4) = (vl5_3_y + (simd_lane_f32(d0, 1) * *(float*)((char*)(x8) + 0x4)));
                        x8 = (int64_t)((x10 + x9));
                        x10 = (int64_t)((x10 + x9));
                        x19 = (int64_t)((((int32_t)x19) - 1));
                    } while (x19 != 0);
                    goto loc_175d9bc;
                }
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                    x9 = (int64_t)(((int32_t)((s2) * 8192.0f)));
                    x10 = (int64_t)(((int32_t)((s1) * 8192.0f)));
                    x11 = (int64_t)(((int32_t)((s0) * 8192.0f)));
                    x12 = (int64_t)(((int32_t)((simd_lane_f32(d2, 1)) * 8192.0f)));
                    x13 = (int64_t)(((int32_t)((simd_lane_f32(d1, 1)) * 8192.0f)));
                    x14 = (int64_t)(((int32_t)((simd_lane_f32(d0, 1)) * 8192.0f)));
                    x15 = (int64_t)(((int32_t)(x20)));
                    do {
                        auto v9_1 = (((int32_t)((((int32_t)x9) + ((uint32_t)(((int32_t)((((int32_t)(*(int16_t*)(x8))) * ((int32_t)x10))))) >> 13)))) + ((uint32_t)(((int32_t)((((int32_t)(*(int16_t*)((char*)(x8) + 0x2))) * ((int32_t)x11))))) >> 13));
                        auto v9_2 = (((int32_t)((((int32_t)x12) + ((uint32_t)(((int32_t)((((int32_t)(*(int16_t*)(x8))) * ((int32_t)x13))))) >> 13)))) + ((uint32_t)(((int32_t)((((int32_t)(*(int16_t*)((char*)(x8) + 0x2))) * ((int32_t)x14))))) >> 13));
                        *(uint16_t*)(x8) = ((int32_t)(v9_1));
                        *(uint16_t*)((char*)(x8) + 0x2) = ((int32_t)(v9_2));
                        x0 = (int64_t)(v9_1);
                        x8 = (int64_t)(*(int64_t*)((x8 + x15)));
                        x19 = (int64_t)((((int32_t)x19) - 1));
                    } while (x19 != 0);
                }
            }
        }
        goto loc_175d9bc;
        // 0x175d89c..0x175d9d0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x175d9d0 (1560 bytes, 390 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s5 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d5 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_8 = 0, local_c = 0, local_d0 = 0;
        *(double*)(&local_30) = farg1;
        x0 = (int64_t)(this);
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((int32_t)(arg7)));
        x25 = (int64_t)(((int32_t)(arg6)));
        x26 = (int64_t)(arg5);
        s0 = (float)(farg0);
        if (((int32_t)(x20)) == 4) {
            *(__int128*)(&local_20) = d0;
            x21 = (int64_t)((((int32_t)x4) + (((int32_t)x4) << 1)));
            if (((int32_t)x4) != 0) goto loc_175da50;
            goto loc_175dfb0;
        }
        if ((uint64_t)(((int32_t)((((int32_t)x20) - 5)))) <= (uint64_t)(1)) {
            x21 = (int64_t)((((int32_t)x4) + 2));
            loc_175da48: // loop header
            *(__int128*)(&local_20) = d0;
            if (((int32_t)x4) == 0) goto loc_175dfb0;
            loc_175da50: // loop header
            if (((int32_t)x21) == 0) goto loc_175dfb0;
            auto call_7_1 = sub_17620e4(this);
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) == 0) goto loc_175dfb0;
            this->vfunc_93() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_93 */;
            sub_17cd0dc(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x178));
            local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg5) + 0x4))));
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg5) + 0x8))));
            auto v8_3 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0xc0)) + 0x30);
            auto v8_4 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0xd8)) + 0x30);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg5) + 0xc))));
            local_40 = 0;
            local_54 = 0;
            local_48 = (int64_t)(((int32_t)(((((int32_t)(v8_3)) == 0xffff) ? 2 : ((int32_t)(v8_3))))));
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x1f8) + 3496), &local_40);
            local_40 = 0;
            local_54 = 0;
            local_48 = (int64_t)(((int32_t)(((((int32_t)(v8_4)) == 0xffff) ? ((int32_t)(((((int32_t)x25) == 0) ? 6 : 2))) : ((int32_t)(v8_4))))));
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x1f8) + 3680), &local_40);
            this->vfunc_70(0, (((int32_t)x24) & 1)) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_70 */;
            x23 = (int64_t)(*(uint8_t*)(arg5));
            x24 = (int64_t)(*(int64_t*)((this + 32912)));
            x26 = 2;
            if ((((int32_t)x22) & (1ULL << 1)) != 0) goto loc_175db84;
            if ((((int32_t)x22) & (1ULL << 2)) != 0) goto loc_175db9c;
            x8 = 0;
            goto loc_175dbac;
        }
        x21 = (int64_t)(((int32_t)x4));
        if (((int32_t)x20) == 1) goto loc_175da48;
        if (((int32_t)x20) != 2) {
            if (((int32_t)x20) != 3) goto loc_175dfb0;
            *(__int128*)(&local_20) = d0;
            x21 = (int64_t)((((int32_t)x4) + 1));
            if (((int32_t)x4) != 0) goto loc_175da50;
            goto loc_175dfb0;
        }
        *(__int128*)(&local_20) = d0;
        x21 = (int64_t)((((int32_t)x4) << 1));
        if (((int32_t)x4) != 0) goto loc_175da50;
        loc_175dfb0:
        return x0;
        loc_175db84:
        x8 = 12;
        loc_175dbac:
        auto v20_1 = (((((int32_t)x22) & 64) == 0) ? ((int32_t)((((((int32_t)x22) & 16) == 0) ? ((int32_t)x8) : ((int32_t)((((int32_t)x8) + 12)))))) : ((int32_t)((((int32_t)((((((int32_t)x22) & 16) == 0) ? ((int32_t)x8) : ((int32_t)((((int32_t)x8) + 12)))))) + 4))));
        x8 = (int64_t)((((uint32_t)(((int32_t)x22)) >> 8) & 0xf));
        x25 = (int64_t)((((((int32_t)x22) & 128) == 0) ? ((int32_t)(v20_1)) : ((int32_t)((((int32_t)(v20_1)) + 4)))));
        if (((int32_t)(x8)) != 0) {
            auto v21_1 = (((int32_t)((((int32_t)((((int32_t)x26) & (~(((int32_t)x22) << 1))))) + 2))) + (((int32_t)((((int32_t)((((int32_t)x26) & (~(((int32_t)x22) << 1))))) + 2))) << 1));
            x9 = 16;
            x10 = 3;
            x11 = 1;
            x12 = (int64_t)((((int32_t)((((int32_t)x26) & (~(((int32_t)x22) << 1))))) + 2));
            x13 = (int64_t)(v21_1);
            x14 = 2;
            do {
                x15 = (int64_t)(((int32_t)x12));
                if ((((int32_t)((((int32_t)x10) << (((int32_t)x9) & 31)))) & (~((int32_t)x22))) != 0) {
                    x15 = (int64_t)(((int32_t)x13));
                    if ((((int32_t)((((int32_t)x11) << (((int32_t)x9) & 31)))) & (~((int32_t)x22))) != 0) {
                        auto v24_1 = (((((int32_t)((((int32_t)x14) << (((int32_t)x9) & 31)))) & (~((int32_t)x22))) != 0) ? ((int32_t)x11) : (((int32_t)x11) + 1));
                        x15 = (int64_t)((((int32_t)x12) << (((int32_t)(v24_1)) & 31)));
                    }
                }
                x8 = (int64_t)((((int32_t)x8) - 1));
                x9 = (int64_t)((((int32_t)x9) + 2));
                x25 = (int64_t)((((int32_t)x15) + ((int32_t)x25)));
            } while (x8 != 0);
        }
        x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x24) + 0x2b8)));
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x2b8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != ((int32_t)x22)) {
            local_40 = 0;
            local_50 = 0;
            local_48 = (int64_t)(((int32_t)x22));
            local_4c = 0;
            sub_17cc444(x0, &local_40);
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x2b8));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != ((int32_t)x25)) {
            local_40 = 0;
            local_50 = 0;
            local_48 = (int64_t)(((int32_t)x25));
            local_4c = 0;
            sub_17cc444(x0, &local_40);
        }
        local_40 = 0;
        local_50 = 0;
        local_48 = (int64_t)(((int32_t)(((((int32_t)x22) & 4) == 0))));
        local_4c = 0;
        sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0x108), &local_40);
        sub_17cd51c(*(int64_t*)(x24));
        x25 = (int64_t)(local_d0);
        x28 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0x18)) + 0x30));
        if ((((int32_t)x22) & (1ULL << 2)) != 0) {
            auto v31_1 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)x23)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(local_4))) & 0xffULL)) << 8))))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(local_c))) & 0xffULL)) << 16));
            auto v31_2 = (((uint32_t)(((int32_t)(v31_1))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(local_8))) & 0xffULL)) << 24));
            memcpy@plt((this + 144), local_10, ((int32_t)((((int32_t)x28) * ((int32_t)x21)))));
            auto v31_4 = (((((int32_t)x22) & 16) == 0) ? ((int32_t)((((((int32_t)x22) & 2) == 0) ? 16 : 28))) : ((int32_t)((((int32_t)((((((int32_t)x22) & 2) == 0) ? 16 : 28))) + 12))));
            double fv31_5 = *(double*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_18)) + 0x2b8)) + 0x1e0)) + 0x30);
            double fv31_6 = *(double*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_18)) + 0x2b8)) + 0x1e0)) + 0xe8);
            auto v31_7 = (((int32_t)((((((int32_t)x22) & 64) == 0) ? ((int32_t)(v31_4)) : ((int32_t)((((int32_t)(v31_4)) + 4)))))) + 4);
            auto v31_8 = (((((int32_t)x22) & 128) == 0) ? ((int32_t)((((((int32_t)x22) & 64) == 0) ? ((int32_t)(v31_4)) : ((int32_t)((((int32_t)(v31_4)) + 4)))))) : ((int32_t)(v31_7)));
            x8 = (int64_t)(v31_8);
            x23 = (int64_t)(v31_2);
            x24 = (int64_t)((this + 144));
            d0 = (double)(fv31_5);
            d1 = (double)(fv31_6);
            if ((((int32_t)x22) & (1ULL << 9)) == 0) {
                x8 = (int64_t)((((int32_t)x8) & ((int32_t)(((int32_t)((((int32_t)x22) << 23)))) >> 31)));
                x9 = 0;
            } else {
                x9 = (int64_t)((((int32_t)x8) + 8));
            }
            x8 = (int64_t)(((int32_t)(x8)));
            x9 = (int64_t)(((int32_t)(x9)));
            x10 = (int64_t)(((int32_t)x21));
            x11 = (int64_t)(x24);
            d2 = (double)(simd_splat_imm(0x3f0000003f000000));
            d5 = (double)(simd_pack_f32x2(*(float*)(&local_20), *(float*)(&local_30)));
            do {
                double fv35_1 = simd_pack_f32x2((s5 + *(float*)((char*)((this + 8)) + 0)), (simd_lane_f32(d5, 1) + *(float*)((char*)((this + 8)) + 0)));
                float vl35_2_y = ((simd_lane_f32(d5, 1) + *(float*)((char*)((this + 8)) + 0)) + simd_lane_f32(d2, 1));
                double fv35_3 = simd_pack_f32x2((*(float*)(x11) + ((s5 + *(float*)((char*)((this + 8)) + 0)) + s2)), (*(float*)((char*)(x11) + 0x4) + vl35_2_y));
                *(float*)(x11) = (*(float*)(x11) + ((s5 + *(float*)((char*)((this + 8)) + 0)) + s2));
                *(float*)((char*)(x11) + 0x4) = (*(float*)((char*)(x11) + 0x4) + vl35_2_y);
                x12 = (int64_t)(((int32_t)x23));
                x13 = (int64_t)(*(int32_t*)((char*)(x11) + 0x10));
                if (((int32_t)(x13)) != 0) {
                    auto v36_1 = (((uint32_t)(((int32_t)((((int32_t)x13) & 0xff00ff00)))) & ~0xffULL) | (((uint32_t)(((int32_t)x13)) >> 16) & 0xffULL));
                    x12 = (int64_t)((((uint32_t)(((int32_t)(v36_1))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)x13)) & 0xffULL)) << 16)));
                }
                *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)x12);
                if (((int32_t)x8) != 0) {
                    double fv38_1 = simd_pack_f32x2((s0 * simd_lane_f32(*(double*)((char*)(x11) + x8), 0)), (simd_lane_f32(d0, 1) * simd_lane_f32(*(double*)((char*)(x11) + x8), 1)));
                    *(double*)((char*)(x11) + x8) = fv38_1;
                }
                if (((int32_t)x9) != 0) {
                    double fv40_1 = simd_pack_f32x2((s1 * simd_lane_f32(*(double*)((char*)(x11) + x9), 0)), (simd_lane_f32(d1, 1) * simd_lane_f32(*(double*)((char*)(x11) + x9), 1)));
                    *(double*)((char*)(x11) + x9) = fv40_1;
                }
                x10 = (int64_t)((((int32_t)x10) - 1));
                x11 = (int64_t)((x11 + x28));
            } while (x10 != 0);
            x8 = (int64_t)(this->ptr_50);
            if (this->ptr_48 != x8) {
                local_30 = (int64_t)(((int32_t)x25));
                x23 = (int64_t)(((int32_t)x21));
                x25 = (int64_t)((x8 - 36));
                x26 = (int64_t)(x24);
                do {
                    auto call_44_1 = sub_14cd358(x25, x26);
                    *(float*)(x26) = call_44_1;
                    *(float*)((char*)(x26) + 0x4) = s1;
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x26 = (int64_t)((x26 + x28));
                } while (x23 != 0);
                x25 = (int64_t)(local_30);
            }
        }
        if ((((int32_t)x25) & 1) == 0) {
            x25 = (int64_t)((this + 144));
            if (x24 != x25) {
                memcpy@plt(x25, local_10, ((int32_t)((((int32_t)x28) * ((int32_t)x21)))));
            }
            auto vcall_49_1 = this->vfunc_95(((int32_t)x22), 0) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_95 */;
            x0 = (int64_t)(vcall_49_1);
            if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
                float fv50_1 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_18)) + 0x2b8)) + 0x258)) + 0x30);
                nzcv = arm64_fcmp_nzcv(fv50_1, 0.5f); // 0x175de7c
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_18)) + 0x2b8));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_18)) + 0x2b8)) + 0x258));
                if (fv50_1 >= 0.5f) {
                    int64_t prev_x8_51 = x8;
                    x8 = (int64_t)(((this + ((int64_t)(int32_t)(((int32_t)x0)))) + 144));
                    d0 = (double)(*(double*)((char*)(*(int64_t*)((char*)(prev_x8_51) + 0x270)) + 0x38));
                    d1 = (double)(*(double*)((char*)(*(int64_t*)((char*)(prev_x8_51) + 0x270)) + 0x30));
                    d2 = (double)(*(double*)((char*)(x9) + 0x38));
                    if ((((int32_t)x22) & 1) == 0) {
                        if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_175df4c;
                        x9 = (int64_t)(((int32_t)x21));
                        x10 = (int64_t)(x8);
                        do {
                            double fv54_1 = simd_pack_f32x2((*(float*)((char*)(x10) + 0) * s1), (*(float*)((char*)(x10) + 0) * simd_lane_f32(d1, 1)));
                            double fv54_2 = simd_pack_f32x2((s0 * *(float*)((char*)(x8) + 0x4)), (simd_lane_f32(d0, 1) * *(float*)((char*)(x8) + 0x4)));
                            float vl54_3_y = ((*(float*)((char*)(x10) + 0) * simd_lane_f32(d1, 1)) + simd_lane_f32(d2, 1));
                            float vl54_4_x = (((*(float*)((char*)(x10) + 0) * s1) + s2) + (s0 * *(float*)((char*)(x8) + 0x4)));
                            *(float*)(x8) = vl54_4_x;
                            *(float*)((char*)(x8) + 0x4) = (vl54_3_y + (simd_lane_f32(d0, 1) * *(float*)((char*)(x8) + 0x4)));
                            x8 = (int64_t)((x10 + x28));
                            x9 = (int64_t)((((int32_t)x9) - 1));
                            x10 = (int64_t)((x10 + x28));
                        } while (x9 != 0);
                        goto loc_175df4c;
                    }
                    if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                        x9 = (int64_t)(((int32_t)((s2) * 8192.0f)));
                        x10 = (int64_t)(((int32_t)((s1) * 8192.0f)));
                        x11 = (int64_t)(((int32_t)((s0) * 8192.0f)));
                        x12 = (int64_t)(((int32_t)((simd_lane_f32(d2, 1)) * 8192.0f)));
                        x13 = (int64_t)(((int32_t)((simd_lane_f32(d1, 1)) * 8192.0f)));
                        x14 = (int64_t)(((int32_t)((simd_lane_f32(d0, 1)) * 8192.0f)));
                        x15 = (int64_t)(((int32_t)x21));
                        do {
                            auto v58_1 = (((int32_t)((((int32_t)x9) + ((uint32_t)(((int32_t)((((int32_t)(*(int16_t*)(x8))) * ((int32_t)x10))))) >> 13)))) + ((uint32_t)(((int32_t)((((int32_t)(*(int16_t*)((char*)(x8) + 0x2))) * ((int32_t)x11))))) >> 13));
                            auto v58_2 = (((int32_t)((((int32_t)x12) + ((uint32_t)(((int32_t)((((int32_t)(*(int16_t*)(x8))) * ((int32_t)x13))))) >> 13)))) + ((uint32_t)(((int32_t)((((int32_t)(*(int16_t*)((char*)(x8) + 0x2))) * ((int32_t)x14))))) >> 13));
                            *(uint16_t*)(x8) = ((int32_t)(v58_1));
                            *(uint16_t*)((char*)(x8) + 0x2) = ((int32_t)(v58_2));
                            x8 = (int64_t)(*(int64_t*)((x8 + x28)));
                            x15 = (int64_t)((((int32_t)x15) - 1));
                        } while (x15 != 0);
                    }
                }
            }
            loc_175df4c:
            x24 = (int64_t)(x25);
        }
        this->vfunc_96(x24) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_96 */;
        x8 = (int64_t)((((int32_t)x20) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            x0 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c6e4c0) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        } else {
            x0 = 4;
        }
        glDrawArrays@plt(x0, 0, ((int32_t)x21));
        this->vfunc_97() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_97 */;
        auto call_63_3 = sub_17cd140(*(int64_t*)((char*)(*(int64_t*)(local_18)) + 0x178));
        x0 = (int64_t)(call_63_3);
        goto loc_175dfb0;
        loc_175db9c:
        x8 = (int64_t)((((((int32_t)x22) & 1) == 0) ? 16 : 4));
        goto loc_175dbac;
        // 0x175d9d0..0x175dfe8: 390 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 67 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x175dfe8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(float*)(&local_8) = farg0;
        auto call_0_1 = sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xf0), sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x175dfe8..0x175e054: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x176167c (376 bytes, 94 instructions)
    // floats: [255]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        this->vfunc_93() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_93 */;
        sub_17cd0dc(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x178));
        ((RtObject*)(*(int64_t*)((this + 32912))))->vfunc_12(&local_14, &local_10, &local_c, &local_8);
        x22 = (int64_t)((this + 32912));
        if (((int32_t)((((int32_t)(local_10)) | ((int32_t)(local_14))))) != 0) {
            loc_17616f8: // loop header
            sub_1761bd0(*(int64_t*)(x22));
            loc_1761700: // loop header
            sub_17cd51c(*(int64_t*)(x22));
            auto call_2_2 = sub_153bd44(arg1);
            auto call_2_3 = sub_153bd4c(arg1, ((float)((int32_t)(((int32_t)(call_2_2))))));
            auto call_2_4 = sub_153bd54(arg1, ((float)((int32_t)(((int32_t)(call_2_3))))));
            auto call_2_5 = sub_153bd5c(arg1, ((float)((int32_t)(((int32_t)(call_2_4))))));
            glClearColor@plt((((float)((int32_t)(((int32_t)(call_2_2))))) / 255.0f), (((float)((int32_t)(((int32_t)(call_2_3))))) / 255.0f), (((float)((int32_t)(((int32_t)(call_2_4))))) / 255.0f), (((float)((int32_t)(((int32_t)(call_2_5))))) / 255.0f));
            glClear@plt(0x4000);
            auto call_2_8 = sub_17cd140(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x178));
            x0 = (int64_t)(call_2_8);
            return x0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(this) + 32928));
        x9 = (int64_t)(local_c);
        if (x8 != 0) {
            if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) goto loc_17616f8;
            if (((int32_t)(local_8)) != ((int32_t)(*(int32_t*)((char*)(x8) + 0x4c)))) goto loc_17616f8;
            goto loc_1761700;
        }
        if (((int32_t)x9) != ((int32_t)(this->i32_34))) goto loc_17616f8;
        if (((int32_t)(local_8)) != ((int32_t)(this->i32_38))) goto loc_17616f8;
        goto loc_1761700;
        // 0x176167c..0x17617f4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x17617f4 (312 bytes, 78 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        this->vfunc_93() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_93 */;
        sub_17cd0dc(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x178));
        ((RtObject*)(*(int64_t*)((this + 32912))))->vfunc_12(&local_c, &local_8, &local_4, sp);
        x21 = (int64_t)((this + 32912));
        if (((int32_t)((((int32_t)(local_8)) | ((int32_t)(local_c))))) != 0) {
            loc_1761864: // loop header
            sub_1761bd0(*(int64_t*)(x21));
            loc_176186c: // loop header
            local_10 = 0;
            *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x1f8) + 2576), &local_10);
            sub_17cd51c(*(int64_t*)(x21));
            glClearDepthf@plt(1.0f);
            glClear@plt(0x100);
            auto call_2_5 = sub_17cd140(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x178));
            x0 = (int64_t)(call_2_5);
            return x0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(this) + 32928));
        x9 = (int64_t)(local_4);
        if (x8 != 0) {
            if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) goto loc_1761864;
            if (((int32_t)(local_0)) != ((int32_t)(*(int32_t*)((char*)(x8) + 0x4c)))) goto loc_1761864;
            goto loc_176186c;
        }
        if (((int32_t)x9) != ((int32_t)(this->i32_34))) goto loc_1761864;
        if (((int32_t)(local_0)) != ((int32_t)(this->i32_38))) goto loc_1761864;
        goto loc_176186c;
        // 0x17617f4..0x176192c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x175e6cc (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_14 = 0, local_8 = 0;
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg1)))) != 8))) | ((int32_t)(((int32_t)(arg2))))))) & 1))));
        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 1288), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(arg2)))) & 1))));
        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 2576), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        auto call_0_3 = sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 4232), sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x175e6cc..0x175e7bc: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x175e7bc (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_14 = 0, local_8 = 0;
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) != 8))));
        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 2760), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 4600), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg2)))));
        auto call_0_3 = sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 4416), sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x175e7bc..0x175e8a4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x175e8a4 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = (((int32_t)(((((arg2) & 1) != 0) ? 4 : 0))) | ((int32_t)(((((arg1) & 1) != 0) ? 8 : 0))));
        auto v0_2 = (((uint32_t)(((int32_t)((((int32_t)(v0_1)) | ((int32_t)(((((arg3) & 1) != 0) ? 2 : 0))))))) & ~0x1ULL) | ((uint32_t)(((int32_t)(arg4))) & 0x1ULL));
        auto call_0_3 = sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 30912), sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x175e8a4..0x175e93c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x175e93c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175e93c..0x175e940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x175e940 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_14 = 0, local_8 = 0;
        local_8 = (int64_t)(((int32_t)(arg1)));
        local_0 = 0;
        local_14 = 0;
        sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xc0), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg2)))));
        auto call_0_2 = sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xd8), sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x175e940..0x175e9e0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x175e9e0 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = (((uint32_t)(((int32_t)(((((arg1) & 1) != 0) ? 2 : 0)))) & ~0x1ULL) | ((uint32_t)(((int32_t)(arg1))) & 0x1ULL));
        auto call_0_2 = sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0x120), sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x175e9e0..0x175ea54: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x175ea54 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ea54..0x175ea58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x175ea58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ea58..0x175ea5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x175ea5c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ea5c..0x175ea60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x175ea60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ea60..0x175ea64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x175ea64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ea64..0x175ea68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x175ea68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ea68..0x175ea6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x175ea6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ea6c..0x175ea70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x175ea70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ea70..0x175ea74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x175ea74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ea74..0x175ea78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x175ea78 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        if (x19 == 0) {
            sub_14cd4e4(&local_8);
            x19 = (int64_t)(&local_8);
        }
        auto call_2_1 = sub_1766114(*(int64_t*)((char*)(this) + 32912), 0, x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x175ea78..0x175eaec: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x175eaec (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        if (x19 == 0) {
            sub_14cd4e4(&local_8);
            x19 = (int64_t)(&local_8);
        }
        auto call_2_1 = sub_1766114(*(int64_t*)((char*)(this) + 32912), 1, x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x175eaec..0x175eb60: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x175eb60 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        if (x19 == 0) {
            sub_14cd4e4(&local_8);
            x19 = (int64_t)(&local_8);
        }
        auto call_2_1 = sub_1766114(*(int64_t*)((char*)(this) + 32912), 2, x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x175eb60..0x175ebd4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x175ebd4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175ebd4..0x175ebd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x176192c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(this) + 32912)))->vfunc_13();
        // 0x176192c..0x1761940: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x175ebec (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        if (x2 != 0) {
            auto vcall_1_1 = this->vfunc_92(((int32_t)x19)) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_92 */;
            auto vcall_1_2 = vcall_1_1->vfunc_7();
            x0 = (int64_t)(vcall_1_2);
            x21 = (int64_t)(vcall_1_2);
            if (x0 == 0) goto loc_175ed2c;
            auto call_2_1 = Sexy_BaseRenderDevice_Sexy_AndroidGL20Vertex_Sexy_GLTexHolder_Sexy_GLExtraRenderDataInfo_Sexy_AndroidRenderDeviceES20_vfunc_33_0x175d390(this, x21);
            if (((call_2_1) & 1) == 0) goto loc_175ed28;
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x34))); // 0x175ec80
            d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x44))); // 0x175ec84
            double fv3_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) / simd_lane_f32(d1, 0)), (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1)));
            ((RtObject*)(*(int64_t*)((this + 32912))))->vfunc_11(((int32_t)x19), *(int32_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x8)), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x8)) + 0x4), d0, d1);
            local_0 = 3;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0x1e0));
            x9 = 184;
            x20 = (int64_t)((this + 32912));
            goto loc_175ecf8;
        }
        ((RtObject*)(*(int64_t*)((this + 32912))))->vfunc_11(((int32_t)x19), x2, 3553);
        local_0 = 3;
        *(__int128*)(&local_8) = simd_splat_f32x4(1.0f);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0x1e0));
        x9 = 184;
        x20 = (int64_t)((this + 32912));
        loc_175ecf8:
        sub_17cc444((x8 + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(((int32_t)x9)))), sp);
        auto call_5_2 = sub_17d21b0(*(int64_t*)(x20));
        if (((call_5_2) & 1) != 0) {
            ((RtObject*)(*(int64_t*)(x20)))->vfunc_16();
        }
        x0 = 1;
        loc_175ed2c:
        return x0;
        loc_175ed28:
        x0 = 0;
        goto loc_175ed2c;
        // 0x175ebec..0x175ed58: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x175ed58 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0x180) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(184)));
        x0 = (int64_t)(v0_1);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)((this + 32912));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((arg2) & 1) != 0) {
            d0 = (double)(*(__int128*)(&g_data_0x1c6dcc0)); /* rodata 0x1c6dcc0: i32x4={10497, 0, 0, 0} */
        } else {
            d0 = (double)(*(__int128*)(&g_data_0x1c6dcb0)); /* rodata 0x1c6dcb0: i32x4={33071, 0, 0, 0} */
        }
        local_0 = 0;
        *(__int128*)(&local_8) = d0;
        sub_17cc444(x0, sp);
        x0 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x2b8)) + 0x198) + (x22 * 184)));
        if ((((int32_t)x19) & 1) != 0) {
            d0 = (double)(*(__int128*)(&g_data_0x1c6dcc0)); /* rodata 0x1c6dcc0: i32x4={10497, 0, 0, 0} */
        } else {
            d0 = (double)(*(__int128*)(&g_data_0x1c6dcb0)); /* rodata 0x1c6dcb0: i32x4={33071, 0, 0, 0} */
        }
        local_0 = 0;
        *(__int128*)(&local_8) = d0;
        auto call_6_1 = sub_17cc444(x0, sp);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x175ed58..0x175ee30: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x175ee30 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0x1b0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(184)));
        x0 = (int64_t)(v0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((this + 32912));
        if (((arg2) & 1) != 0) {
            d0 = (double)(*(__int128*)(&g_data_0x1c6dce0)); /* rodata 0x1c6dce0: i32x4={9729, 0, 0, 0} */
        } else {
            d0 = (double)(*(__int128*)(&g_data_0x1c6dcd0)); /* rodata 0x1c6dcd0: i32x4={9728, 0, 0, 0} */
        }
        *(__int128*)(&local_0) = d0;
        local_10 = 0;
        *(__int128*)(&local_18) = d0;
        sub_17cc444(x0, &local_10);
        local_10 = 0;
        *(__int128*)(&local_18) = *(__int128*)(&local_0);
        auto call_3_2 = sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x2b8)) + 0x1c8) + (x20 * 184)), &local_10);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x175ee30..0x175eef4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[71] @ 0x175eef4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175eef4..0x175eef8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x175eef8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175eef8..0x175eefc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x1761940 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1761940..0x1761948: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x175f0a0 (2480 bytes, 620 instructions)
    // strings: ["texture0.fileName","bump.fileName","texture0.fileName","bump.fileName"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0;
        sub_153c19c(&local_e8);
        auto call_0_2 = sub_14e4538(*(int64_t*)(0x2599998), (arg1 + 8), &local_e8, 0);
        x21 = (int64_t)((arg1 + 8));
        x28 = 0x2599998;
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_153df2c(&local_e8);
            if (((int32_t)(call_1_1)) == ((int32_t)(0x3dbeef00 /* 0.093229294f */))) {
                auto call_2_1 = sub_153df2c(&local_e8);
                x23 = (int64_t)(((int32_t)(call_2_1)));
                if (((int32_t)(x23)) <= 2) goto loc_175f16c;
            }
        }
        loc_175f12c: // loop header
        x25 = 0;
        loc_175f130: // loop header
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_e8);
        return ((int32_t)x25);
        loc_175f16c:
        arg1->vfunc_2();
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x0->vfunc_2(arg1);
        }
        auto call_8_1 = sub_153de38(&local_e8);
        x24 = (int64_t)(((int16_t)(((int32_t)(call_8_1)))));
        if (((int32_t)(x24)) >= 1) {
            local_38 = (int64_t)((arg1 + 48));
            local_50 = (int64_t)((&local_70 | 1));
            local_20 = (int64_t)((&local_d0 | 1));
            local_48 = (int64_t)((&local_58 | 1));
            local_18 = (int64_t)((&local_b8 | 1));
            local_40 = (int64_t)(&vtable_Sexy_GLMeshPiece);
            x26 = 0;
            do {
                sub_153ee08(&local_e8, /* sret_x8= */ &local_d0);
                auto call_10_2 = sub_153de38(&local_e8);
                x22 = (int64_t)(((int16_t)(((int32_t)(call_10_2)))));
                if (((int32_t)(x22)) >= 1) {
                    local_10 = (int64_t)(((int32_t)x24));
                    local_14 = (int64_t)(((int32_t)x23));
                    local_34 = (int64_t)(((int32_t)x26));
                    local_8 = (int64_t)(((int32_t)x22));
                    x25 = 0;
                    do {
                        if (((int32_t)x23) >= 2) {
                            auto call_13_1 = sub_153dd38(&local_e8);
                            if ((((int32_t)(call_13_1)) & 255) == 0) goto loc_175f824;
                        }
                        local_c = (int64_t)(((int32_t)x25));
                        auto call_14_1 = operator_new@plt(120);
                        sub_1738580(call_14_1);
                        *(int64_t*)((char*)(call_14_1) + 0x68) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x70) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x58) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x60) = 0;
                        *(int64_t*)(call_14_1) = local_40;
                        auto call_14_3 = operator_new@plt(24);
                        *(int64_t*)((char*)(call_14_3) + 0x8) = local_38;
                        *(int64_t*)((char*)(call_14_3) + 0x10) = call_14_1;
                        *(int64_t*)(call_14_3) = *(int64_t*)((char*)(arg1) + 0x30);
                        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x30)) + 0x8) = call_14_3;
                        *(int64_t*)((char*)(arg1) + 0x30) = call_14_3;
                        *(int64_t*)((char*)(arg1) + 0x40) = (*(int64_t*)((char*)(arg1) + 0x40) + 1);
                        sub_153ee08(&local_e8, /* sret_x8= */ &local_b8);
                        local_a0 = 0;
                        local_a8 = 0;
                        local_b0 = 0;
                        local_88 = 0;
                        local_90 = 0;
                        local_98 = 0;
                        x0 = (int64_t)((*(int64_t*)((char*)(call_14_3) + 0x10) + 8));
                        x22 = (int64_t)(*(int64_t*)((char*)(call_14_3) + 0x10));
                        if (x0 != &local_d0) {
                            sub_5afa28(x0, ((((local_d0) & 1) == 0) ? local_20 : local_e0), ((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
                        }
                        x0 = (int64_t)((x22 + 32));
                        if (x0 != &local_b8) {
                            sub_5afa28(x0, ((((local_b8) & 1) == 0) ? local_18 : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
                        }
                        auto call_18_1 = sub_153de38(&local_e8);
                        x25 = (int64_t)(((int16_t)(((int32_t)(call_18_1)))));
                        if (((int32_t)(x25)) >= 1) {
                            x26 = 0;
                            do {
                                sub_153ee08(&local_e8, /* sret_x8= */ &local_70);
                                sub_153ee08(&local_e8, /* sret_x8= */ &local_58);
                                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                                if (x0 != 0) {
                                    x0->vfunc_3(arg1, &local_d0, &local_b8, &local_70, &local_58);
                                }
                                x22 = (int64_t)((((int32_t)(local_70)) & 1));
                                x23 = (int64_t)(((uint64_t)(local_70) >> 1));
                                if (((x22 == 0) ? x23 : x24) == 17) {
                                    auto call_23_1 = memcmp@plt(((((int32_t)x22) == 0) ? local_50 : local_80), "texture0.fileName", 17);
                                    if (((int32_t)(call_23_1)) == 0) {
                                        sub_5afa28(&local_a0, ((((local_58) & 1) == 0) ? local_48 : local_68), ((((local_58) & 1) == 0) ? ((uint64_t)(local_58) >> 1) : local_60));
                                        x22 = (int64_t)((((int32_t)(local_70)) & 1));
                                        x23 = (int64_t)(((uint64_t)(local_70) >> 1));
                                    }
                                }
                                if (((((int32_t)x22) == 0) ? x23 : x24) == 13) {
                                    auto call_26_1 = memcmp@plt(((((int32_t)x22) == 0) ? local_50 : local_80), "bump.fileName", 13);
                                    if (((int32_t)(call_26_1)) == 0) {
                                        sub_5afa28(&local_88, ((((local_58) & 1) == 0) ? local_48 : local_68), ((((local_58) & 1) == 0) ? ((uint64_t)(local_58) >> 1) : local_60));
                                    }
                                }
                                if (((local_58) & 1) != 0) {
                                    operator_delete@plt(local_68);
                                }
                                if (((local_70) & 1) != 0) {
                                    operator_delete@plt(local_80);
                                }
                                x26 = (int64_t)((((int32_t)x26) + 1));
                            } while (((int32_t)(x26)) < ((int32_t)x25));
                        }
                        x23 = (int64_t)(local_14);
                        x24 = (int64_t)(local_10);
                        x26 = (int64_t)(local_34);
                        if (((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_70);
                            sub_164ef04((local_28 + 56), &local_70, 0);
                            RtWeakPtr_Reset_0x14d9154(&local_70);
                            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                            x25 = (int64_t)((local_28 + 56));
                            if (x0 != 0) {
                                local_70 = 0;
                                local_78 = 0;
                                local_70 = 34;
                                local_80 = 0;
                                *(uint8_t*)((char*)(local_50) + 0x10) = 101;
                                *(__int128*)(local_50) = *(__int128*)("texture0.fileName");
                                x0->vfunc_4(arg1, &local_d0, &local_b8, &local_70, &local_a0, /* sret_x8= */ &local_58);
                                sub_164ef04(x25, &local_58, 0);
                                RtWeakPtr_Reset_0x14d9154(&local_58);
                                if (((local_70) & 1) != 0) {
                                    operator_delete@plt(local_80);
                                }
                            }
                            auto call_37_1 = sub_1742eb0(x25);
                            if (((call_37_1) & 1) != 0) {
                                sub_14d4ea4(x21, 0, /* sret_x8= */ &local_58);
                                sub_14d2a30(&local_a0, &local_58, /* sret_x8= */ &local_70);
                                sub_164a5dc(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x7c8), x25, &local_70, 0, 0);
                                if (((local_70) & 1) != 0) {
                                    operator_delete@plt(local_80);
                                }
                                x23 = (int64_t)(local_14);
                                x24 = (int64_t)(local_10);
                                x26 = (int64_t)(local_34);
                                if (((local_58) & 1) != 0) {
                                    operator_delete@plt(local_68);
                                }
                            }
                            auto call_42_1 = sub_1742eb0(x25);
                            if (((call_42_1) & 1) != 0) goto loc_175f85c;
                            auto call_43_1 = sub_15441f4(x25);
                            *(int32_t*)((char*)(call_43_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_43_1) + 0x18))) | 129)));
                        }
                        auto vcall_44_1 = this->vfunc_28() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_28 */;
                        if ((((int32_t)(vcall_44_1)) & (1ULL << 1)) != 0) {
                            if (((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                                sub_164ef04((local_28 + 72), &local_70, 0);
                                RtWeakPtr_Reset_0x14d9154(&local_70);
                                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                                x25 = (int64_t)((local_28 + 72));
                                if (x0 != 0) {
                                    local_70 = 0;
                                    local_78 = 0;
                                    local_70 = 26;
                                    local_80 = 0;
                                    *(int64_t*)((char*)(local_50) + 0x5) = *(int64_t*)((char*)("bump.fileName") + 0x5);
                                    *(int64_t*)(local_50) = *(int64_t*)("bump.fileName");
                                    x0->vfunc_4(arg1, &local_d0, &local_b8, &local_70, &local_88, /* sret_x8= */ &local_58);
                                    sub_164ef04(x25, &local_58, 0);
                                    RtWeakPtr_Reset_0x14d9154(&local_58);
                                    if (((local_70) & 1) != 0) {
                                        operator_delete@plt(local_80);
                                    }
                                }
                                auto call_49_1 = sub_1742eb0(x25);
                                if (((call_49_1) & 1) != 0) {
                                    sub_14d4ea4(x21, 0, /* sret_x8= */ &local_58);
                                    sub_14d2a30(&local_88, &local_58, /* sret_x8= */ &local_70);
                                    sub_164a5dc(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x7c8), x25, &local_70, 0, 0);
                                    if (((local_70) & 1) != 0) {
                                        operator_delete@plt(local_80);
                                    }
                                    x23 = (int64_t)(local_14);
                                    x24 = (int64_t)(local_10);
                                    x26 = (int64_t)(local_34);
                                    if (((local_58) & 1) != 0) {
                                        operator_delete@plt(local_68);
                                    }
                                }
                                auto call_54_1 = sub_1742eb0(x25);
                                if (((call_54_1) & 1) != 0) goto loc_175f85c;
                                auto call_55_1 = sub_15441f4(x25);
                                *(int32_t*)((char*)(call_55_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_55_1) + 0x18))) | 1)));
                            }
                        }
                        sub_153de38(&local_e8);
                        auto call_56_2 = sub_153df2c(&local_e8);
                        *(int32_t*)((char*)(x24) + 0x58) = ((int32_t)(call_56_2));
                        *(int32_t*)((char*)(x24) + 0x5c) = 36;
                        auto call_56_3 = sub_153de38(&local_e8);
                        auto v56_4 = (((int32_t)(((int16_t)(((int32_t)(call_56_3)))))) + (((int32_t)(((int16_t)(((int32_t)(call_56_3)))))) << 3));
                        auto v56_5 = ((((int32_t)(((int16_t)(((int32_t)(call_56_3)))))) >= 0) ? ((int32_t)((((int32_t)(v56_4)) << 2))) : (~0));
                        *(int32_t*)((char*)(x24) + 0x60) = ((int32_t)(((int16_t)(((int32_t)(call_56_3))))));
                        auto call_56_6 = operator_new_array@plt(v56_5);
                        *(int64_t*)((char*)(x24) + 0x68) = call_56_6;
                        auto v56_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x60))) + (((int32_t)(*(int32_t*)((char*)(x24) + 0x60))) << 3)))) << 2);
                        sub_153f694(&local_e8, call_56_6, v56_7);
                        auto call_56_9 = sub_153de38(&local_e8);
                        auto v56_10 = (((int32_t)(((int16_t)(((int32_t)(call_56_9)))))) + (((int32_t)(((int16_t)(((int32_t)(call_56_9)))))) << 1));
                        *(int32_t*)((char*)(x24) + 0x64) = ((int32_t)(v56_10));
                        auto v56_11 = ((((int32_t)(((int16_t)(((int32_t)(call_56_9)))))) >= 0) ? ((int32_t)((((int32_t)(v56_10)) << 1))) : (~0));
                        auto call_56_12 = operator_new_array@plt(v56_11);
                        *(int64_t*)((char*)(x24) + 0x70) = call_56_12;
                        sub_153f694(&local_e8, call_56_12, (((int32_t)(*(int32_t*)((char*)(x24) + 0x64))) << 1));
                        x22 = (int64_t)(local_8);
                        x25 = (int64_t)(local_c);
                        x26 = (int64_t)(((int32_t)x24));
                        if (((x228) & 1) != 0) {
                            operator_delete@plt(local_98);
                        }
                        x24 = (int64_t)(((int32_t)x26));
                        if (((local_a0) & 1) != 0) {
                            operator_delete@plt(local_b0);
                        }
                        x26 = (int64_t)(local_34);
                        if (((local_b8) & 1) != 0) {
                            operator_delete@plt(local_c8);
                        }
                        loc_175f824:
                        x25 = (int64_t)((((int32_t)x25) + 1));
                    } while (((int32_t)(x25)) < ((int32_t)x22));
                }
                x22 = 0;
                if (((local_d0) & 1) != 0) {
                    loc_175f83c: // loop header
                    operator_delete@plt(local_e0);
                }
                loc_175f844: // loop header
                if ((((int32_t)x22) & 1) != 0) goto loc_175f12c;
                x25 = 1;
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x24));
            goto loc_175f130;
        }
        x25 = 1;
        goto loc_175f130;
        loc_175f85c:
        if (((local_88) & 1) == 0) {
            if (((local_a0) & 1) != 0) goto loc_175f89c;
            loc_175f86c: // loop header
            if (((local_b8) & 1) != 0) {
                loc_175f874: // loop header
                operator_delete@plt(local_c8);
            }
            loc_175f87c: // loop header
            x22 = 1;
            if (((local_d0) & 1) != 0) goto loc_175f83c;
            goto loc_175f844;
        }
        operator_delete@plt(local_98);
        if (((local_a0) & 1) == 0) goto loc_175f86c;
        loc_175f89c:
        operator_delete@plt(local_b0);
        if (((local_b8) & 1) != 0) goto loc_175f874;
        goto loc_175f87c;
        // 0x175f0a0..0x175fa50: 620 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 133 basic blocks (23 unwind)
    }

    // vtable[79] @ 0x175fa50 (1936 bytes, 484 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0;
        this->vfunc_93() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_93 */;
        sub_17cd0dc(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x178));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        local_30 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0x108), &local_30);
        x21 = (int64_t)(arg2);
        x24 = (int64_t)((this + 32912));
        x25 = (int64_t)(arg1);
        x26 = (int64_t)(this);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            ((RtObject*)(*(int64_t*)(x24)))->vfunc_11(0, 0, 3553);
            local_30 = 3;
            *(__int128*)(&local_38) = simd_splat_f32x4(1.0f);
            sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0x1e0), &local_30);
            auto call_1_3 = sub_17d21b0(*(int64_t*)(x24));
            if (((call_1_3) & 1) != 0) {
                ((RtObject*)(*(int64_t*)(x24)))->vfunc_16();
            }
            this->vfunc_49(8, 0) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_49 */;
            this->vfunc_48(8, 0) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_48 */;
            this->vfunc_52(0xffff, 0xffff) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_52 */;
            this->vfunc_42(0.5f) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_42 */;
            local_30 = 0;
            auto v3_5 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xc0)) + 0x30))) == 0xffff) ? 2 : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xc0)) + 0x30))));
            local_44 = 0;
            auto v3_6 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xd8)) + 0x30))) == 0xffff) ? 6 : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xd8)) + 0x30))));
            local_38 = (int64_t)(((int32_t)(v3_5)));
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 3496), &local_30);
            local_30 = 0;
            local_44 = 0;
            local_38 = (int64_t)(((int32_t)(v3_6)));
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 3680), &local_30);
            this->vfunc_70(0, 1) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_70 */;
            local_30 = 0;
            *(__int128*)(&local_38) = *(__int128*)(&local_20);
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 25208), &local_30);
            local_30 = 0;
            *(__int128*)(&local_38) = *(__int128*)(&local_20);
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 2576), &local_30);
            local_30 = 0;
            *(__int128*)(&local_38) = *(__int128*)(&local_20);
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 1288), &local_30);
            local_30 = 0;
            *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1c6dcf0) /* rodata 0x1c6dcf0: i32x4={4, 0, 0, 0} */;
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 4232), &local_30);
            local_30 = 0;
            *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1c6dd00) /* rodata 0x1c6dd00: i32x4={3, 0, 0, 0} */;
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 4048), &local_30);
            sub_153bc90(&local_30, 1);
            sub_153bc90(((char*)(&local_30) + 16), 0);
            sub_153bc90(((char*)(&local_30) + 32), 0);
            local_60 = 0x3f800000;
            sub_153bba8(&local_70, -1);
            *(__int128*)(&local_30) = *(__int128*)(&local_70);
            sub_153bba8(&local_70, 0);
            *(__int128*)(&local_50) = *(__int128*)(&local_70);
            sub_153bba8(&local_70, 0);
            local_60 = 0x3f800000;
            *(__int128*)(&local_40) = *(__int128*)(&local_70);
            local_70 = 0;
            *(__int128*)(&local_78) = *(__int128*)(&"@@@@") /* rodata 0x1c6dd10: f32x4={3.0039215f, 0.0f, 0.0f, 0.0f} */;
            goto loc_175fdec;
        }
        local_30 = 0;
        auto v4_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xc0)) + 0x30))) == 0xffff) ? 2 : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xc0)) + 0x30))));
        local_44 = 0;
        auto v4_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xd8)) + 0x30))) == 0xffff) ? 6 : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xd8)) + 0x30))));
        local_38 = (int64_t)(((int32_t)(v4_1)));
        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 3496), &local_30);
        local_30 = 0;
        local_44 = 0;
        local_38 = (int64_t)(((int32_t)(v4_2)));
        loc_175fdec:
        sub_17cc444();
        sub_1766114(*(int64_t*)(x24), 0, arg2);
        sub_17cd0dc(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x178));
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x178));
        if (x0 != 0) {
            x0->vfunc_5(arg1);
            sub_17cd638(*(int64_t*)(x24), x21);
            local_30 = 0;
            auto v6_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xc0)) + 0x30))) == 0xffff) ? 2 : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xc0)) + 0x30))));
            local_44 = 0;
            auto v6_4 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xd8)) + 0x30))) == 0xffff) ? 6 : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xd8)) + 0x30))));
            local_38 = (int64_t)(((int32_t)(v6_3)));
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 3496), &local_30);
            local_30 = 0;
            local_44 = 0;
            local_38 = (int64_t)(((int32_t)(v6_4)));
            sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 3680), &local_30);
        }
        local_10 = (int64_t)((arg1 + 48));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        if ((arg1 + 48) != x19) {
            x20 = 3;
            x27 = 2;
            x28 = 1;
            do {
                local_20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x58));
                x22 = (int64_t)(*(int64_t*)(x24));
                if ((((int32_t)(x8)) & (1ULL << 1)) == 0) {
                    if ((((int32_t)x8) & (1ULL << 2)) != 0) goto loc_175fefc;
                    x9 = 0;
                    goto loc_175ff0c;
                }
                x9 = 12;
                loc_175ff0c:
                auto v14_1 = (((((int32_t)x8) & 64) == 0) ? ((int32_t)((((((int32_t)x8) & 16) == 0) ? ((int32_t)x9) : ((int32_t)((((int32_t)x9) + 12)))))) : ((int32_t)((((int32_t)((((((int32_t)x8) & 16) == 0) ? ((int32_t)x9) : ((int32_t)((((int32_t)x9) + 12)))))) + 4))));
                x9 = (int64_t)((((uint32_t)(((int32_t)x8)) >> 8) & 0xf));
                x23 = (int64_t)((((((int32_t)x8) & 128) == 0) ? ((int32_t)(v14_1)) : ((int32_t)((((int32_t)(v14_1)) + 4)))));
                if (((int32_t)(x9)) != 0) {
                    auto v15_1 = (((int32_t)((((int32_t)((((int32_t)x27) & (~(((int32_t)x8) << 1))))) + 2))) + (((int32_t)((((int32_t)((((int32_t)x27) & (~(((int32_t)x8) << 1))))) + 2))) << 1));
                    x10 = (int64_t)((((int32_t)((((int32_t)x27) & (~(((int32_t)x8) << 1))))) + 2));
                    x11 = (int64_t)(v15_1);
                    x12 = 16;
                    do {
                        x13 = (int64_t)(((int32_t)x10));
                        if ((((int32_t)((((int32_t)x20) << (((int32_t)x12) & 31)))) & (~((int32_t)x8))) != 0) {
                            x13 = (int64_t)(((int32_t)x11));
                            if ((((int32_t)((((int32_t)x28) << (((int32_t)x12) & 31)))) & (~((int32_t)x8))) != 0) {
                                auto v18_1 = (((((int32_t)((((int32_t)x27) << (((int32_t)x12) & 31)))) & (~((int32_t)x8))) != 0) ? ((int32_t)x28) : (((int32_t)x28) + 1));
                                x13 = (int64_t)((((int32_t)x10) << (((int32_t)(v18_1)) & 31)));
                            }
                        }
                        x9 = (int64_t)((((int32_t)x9) - 1));
                        x12 = (int64_t)((((int32_t)x12) + 2));
                        x23 = (int64_t)((((int32_t)x13) + ((int32_t)x23)));
                    } while (x9 != 0);
                }
                x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x22) + 0x2b8)));
                x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2b8));
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != ((int32_t)x8)) {
                    local_30 = 0;
                    local_40 = 0;
                    local_38 = (int64_t)(((int32_t)x8));
                    local_3c = 0;
                    sub_17cc444(x0, &local_30);
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2b8));
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != ((int32_t)x23)) {
                    local_30 = 0;
                    local_40 = 0;
                    local_38 = (int64_t)(((int32_t)x23));
                    local_3c = 0;
                    sub_17cc444(x0, &local_30);
                }
                auto call_24_1 = sub_164b06c((x23 + 56));
                x26->vfunc_68(0, call_24_1);
                auto call_24_3 = sub_1742eb0((x23 + 72));
                x22 = (int64_t)((x23 + 72));
                if (((call_24_3) & 1) != 0) {
                    auto call_25_1 = sub_164b06c(x22);
                    x26->vfunc_68(1, call_25_1);
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                if (x23 != 0) {
                    local_18 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x38));
                    auto call_27_1 = sub_1742eb0(x22);
                    ((auto(*)(...))(local_18))(x23, x25, (local_20 + 8), (local_20 + 32), (((int32_t)(call_27_1)) & 1));
                    sub_17cd638(*(int64_t*)(x24), x21);
                    local_30 = 0;
                    auto v27_4 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xc0)) + 0x30))) == 0xffff) ? 2 : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xc0)) + 0x30))));
                    local_44 = 0;
                    auto v27_5 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xd8)) + 0x30))) == 0xffff) ? 6 : ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0xd8)) + 0x30))));
                    local_38 = (int64_t)(((int32_t)(v27_4)));
                    sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 3496), &local_30);
                    local_30 = 0;
                    local_44 = 0;
                    local_38 = (int64_t)(((int32_t)(v27_5)));
                    sub_17cc444((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x1f8) + 3680), &local_30);
                    x27 = 2;
                    x28 = 1;
                }
                sub_17cd51c(*(int64_t*)(x24));
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                if (x0 != 0) {
                    x0->vfunc_8(x25, (local_20 + 8), (local_20 + 32));
                    sub_17cd638(*(int64_t*)(x24), x21);
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            } while (local_10 != x19);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(x25);
            sub_17cd638(*(int64_t*)(x24), x21);
        }
        sub_17cd140(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x178));
        auto call_33_2 = sub_17cd140(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x178));
        x0 = (int64_t)(call_33_2);
        return x0;
        loc_175fefc:
        x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? 16 : 4));
        goto loc_175ff0c;
        // 0x175fa50..0x17601e0: 484 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // vtable[83] @ 0x1760344 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(0x25a4f48));
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x60) = 1;
        }
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 32912)))->vfunc_7();
        // 0x1760344..0x1760370: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[84] @ 0x1761958 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(0x25a4f48));
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x60) = 0;
        }
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 32912)))->vfunc_8();
        // 0x1761958..0x1761980: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[86] @ 0x17605d0 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((arg6) & 1) != 0) {
            auto vcall_1_1 = this->vfunc_87() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_87 */;
            x0 = (int64_t)(vcall_1_1);
        }
        if (((int32_t)x20) == 4) {
            x22 = (int64_t)((((int32_t)x22) + (((int32_t)x22) << 1)));
            if (((int32_t)(x22)) != 0) goto loc_1760640;
            goto loc_176068c;
        }
        if ((uint64_t)(((int32_t)((((int32_t)x20) - 5)))) <= (uint64_t)(1)) {
            x22 = (int64_t)((((int32_t)x22) + 2));
            if (((int32_t)(x22)) != 0) goto loc_1760640;
            goto loc_176068c;
        }
        if (((int32_t)x20) == 3) {
            x22 = (int64_t)((((int32_t)x22) + 1));
            if (((int32_t)(x22)) != 0) {
                loc_1760640:
                this->vfunc_96(arg3) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_96 */;
                glDrawArrays@plt((((uint64_t)(((int32_t)((((int32_t)x20) - 3)))) < (uint64_t)(4)) ? ((int32_t)x20) : 4), 0, ((int32_t)x22));
                return this->vfunc_97() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_97 */;
            }
        }
        loc_176068c:
        return x0;
        // 0x17605d0..0x176069c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x176069c (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_44)) != 0) {
            if (((int32_t)(this->i32_68)) != 0) {
                auto call_2_1 = sub_17cd478(*(int64_t*)((char*)(this) + 32912));
                if (((call_2_1) & 1) != 0) {
                    this->vfunc_93() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_93 */;
                }
            }
        }
        return sub_17cd51c(*(int64_t*)((char*)(this) + 32912));
        // 0x176069c..0x17606f0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[89] @ 0x1760928 (656 bytes, 164 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_8 = 0, local_90 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg7)));
        x20 = (int64_t)(((int32_t)(arg6)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(arg5)));
        x26 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(x21)) != 0) {
            this->vfunc_87() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_87 */;
            this->vfunc_68(0, 0) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_68 */;
            glBindTexture@plt(((int32_t)(((uint64_t)(arg1) >> 32))), ((int32_t)(arg1)));
            x25 = (int64_t)(((uint64_t)(arg1) >> 32));
            x28 = (int64_t)(local_90);
            if (((int32_t)((((int32_t)x24) | ((int32_t)x26)))) == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x48))) == ((int32_t)x20)) {
                    if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c))) == ((int32_t)x19)) {
                        glPixelStorei@plt(3317, 1);
                        auto vcall_4_2 = arg3->vfunc_24();
                        local_90 = (int64_t)(vcall_4_2);
                        return glTexImage2D@plt(((int32_t)x25), 0, ((int32_t)x22), ((int32_t)x20), ((int32_t)x19), 0);
                    }
                }
            }
            local_24 = (int64_t)(((int32_t)x22));
            local_14 = (int64_t)(((int32_t)x28));
            x8 = (int64_t)((((int32_t)x28) - 2));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(6)) goto loc_1760a70;
            x8 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c6e4e0) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
            goto loc_1760a74;
        }
        return x0;
        loc_1760a70:
        x8 = 4;
        loc_1760a74:
        local_8 = (int64_t)((((int32_t)x8) * ((int32_t)x20)));
        auto call_9_1 = malloc@plt(((int32_t)((((int32_t)((((int32_t)x8) * ((int32_t)x20)))) * ((int32_t)x19)))));
        local_28 = (int64_t)(call_9_1);
        auto call_9_2 = sub_1523624(arg3);
        auto v9_3 = ((((int32_t)((((int32_t)(call_9_2)) - ((int32_t)x26)))) < ((int32_t)x20)) ? ((int32_t)((((int32_t)(call_9_2)) - ((int32_t)x26)))) : ((int32_t)x20));
        auto call_9_4 = sub_152362c(arg3);
        auto v9_5 = ((((int32_t)((((int32_t)(call_9_4)) - ((int32_t)x24)))) < ((int32_t)x19)) ? ((int32_t)((((int32_t)(call_9_4)) - ((int32_t)x24)))) : ((int32_t)x19));
        x21 = (int64_t)(v9_5);
        x22 = (int64_t)(v9_3);
        x25 = (int64_t)((((int32_t)(call_9_4)) - ((int32_t)x24)));
        x28 = (int64_t)((((int32_t)(call_9_2)) - ((int32_t)x26)));
        if (((int32_t)(x22)) >= 1) {
            if (((int32_t)x21) >= 1) {
                if (((int32_t)(local_14)) != 16) {
                    if (((int32_t)(local_14)) != 1) goto loc_1760b5c;
                }
                sub_17662ac(this, local_28, local_8, arg3, ((int32_t)x26), ((int32_t)x24), ((int32_t)x22));
                if (((int32_t)x25) < ((int32_t)x19)) {
                    x24 = (int64_t)((((int32_t)x19) - ((int32_t)x21)));
                    if (((int32_t)(x24)) >= 1) {
                        auto v15_1 = ((local_28 + ((int64_t)(int32_t)(((int32_t)((((int32_t)x21) * ((int32_t)(local_8)))))))) - ((int32_t)(local_8)));
                        x21 = (int64_t)((local_28 + ((int64_t)(int32_t)(((int32_t)((((int32_t)x21) * ((int32_t)(local_8)))))))));
                        x22 = (int64_t)(((int32_t)(local_8)));
                        x23 = (int64_t)(v15_1);
                        x25 = 0;
                        do {
                            memcpy@plt(x21, x23, x22);
                            x21 = (int64_t)((x21 + x22));
                            x25 = (int64_t)((((int32_t)x25) + 1));
                        } while (((int32_t)(x25)) < ((int32_t)x24));
                    }
                }
            }
        }
        loc_1760b5c:
        glPixelStorei@plt(3317, 1);
        glTexImage2D@plt(local_18, 0, local_24, ((int32_t)x20), ((int32_t)x19), 0, 6408);
        return free@plt(x21);
        // 0x1760928..0x1760bb8: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[90] @ 0x1760bb8 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x29))) == 0) {
            x0 = (int64_t)(*(int64_t*)(0x25a4f48));
            x20 = 0x25a4f48;
            if (x0 != 0) {
                auto call_2_1 = sub_1675eb4(x0, *(int32_t*)(arg2));
                if (((call_2_1) & 1) == 0) goto loc_1760bf8;
            }
            glDeleteTextures@plt(1, arg2);
            loc_1760bf8:
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 != 0) {
                auto call_5_1 = sub_16765bc(x0, 1, arg2);
                x0 = (int64_t)(call_5_1);
            }
            *(int32_t*)(arg2) = 0;
        }
        return x0;
        // 0x1760bb8..0x1760c1c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x1760ca4 (552 bytes, 138 instructions)
    // floats: [5.263544247e-315]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg2);
        if (x21 != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve((arg2 + 88));
            if (x22 != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x19))) & (1ULL << 3)) != 0) goto loc_1760d80;
                x8 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x22) + 0x19)))) >> 3) & 0x1));
                goto loc_1760d84;
            }
            local_10 = 3;
            local_18 = 0;
            local_20 = 0;
            auto v8_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0x258) + ((uint64_t)(uint32_t)(((int32_t)x19)) * (uint64_t)(uint32_t)(184)));
            sub_17cc444(v8_1, &local_10);
        }
        loc_1760e7c:
        return x21;
        loc_1760d80:
        x8 = 1;
        loc_1760d84:
        s1 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x4c))); // 0x1760dac
        s4 = (float)(simd_scvtf(*(float*)(((((int32_t)x8) != 0) ? (arg2 + 108) : (arg2 + 100))))); // 0x1760db0
        s5 = (float)(simd_scvtf(*(float*)(((((int32_t)x8) != 0) ? (arg2 + 100) : (arg2 + 108))))); // 0x1760db4
        nzcv = arm64_fcmp_nzcv((s5 / s1), (s4 / s1)); // 0x1760dc4
        s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x48))); // 0x1760ddc
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x60))); // 0x1760de0
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x68))); // 0x1760de4
        auto v10_1 = ((((int32_t)(((((int32_t)x8) != 0) ? ((int32_t)(((s5 / s1) > (s4 / s1)))) : ((int32_t)(((s5 / s1) < (s4 / s1))))))) != 0) ? &local_8 : sp);
        float prev_s3_10_2 = s3;
        s3 = (float)(((((int32_t)(((((int32_t)x8) != 0) ? ((int32_t)(((s5 / s1) > (s4 / s1)))) : ((int32_t)(((s5 / s1) < (s4 / s1))))))) != 0) ? (s3 / s0) : (s2 / s0))); // 0x1760e00
        float prev_s5_10_3 = s5;
        s5 = (float)(((((int32_t)(((((int32_t)x8) != 0) ? ((int32_t)(((s5 / s1) > (s4 / s1)))) : ((int32_t)(((s5 / s1) < (s4 / s1))))))) != 0) ? (s4 / s1) : (s5 / s1))); // 0x1760e04
        *(float*)(v10_1) = s3;
        *(float*)((char*)(v10_1) + 0x4) = s5;
        float prev_s0_10_4 = s0;
        s0 = (float)(((((int32_t)(((((int32_t)x8) != 0) ? ((int32_t)(((prev_s5_10_3 / s1) > (s4 / s1)))) : ((int32_t)(((prev_s5_10_3 / s1) < (s4 / s1))))))) != 0) ? (s2 / s0) : (prev_s3_10_2 / s0))); // 0x1760e1c
        float prev_s1_10_5 = s1;
        s1 = (float)(((((int32_t)(((((int32_t)x8) != 0) ? ((int32_t)(((prev_s5_10_3 / s1) > (s4 / s1)))) : ((int32_t)(((prev_s5_10_3 / s1) < (s4 / s1))))))) != 0) ? (prev_s5_10_3 / s1) : (s4 / s1))); // 0x1760e24
        auto v10_6 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0x258) + ((uint64_t)(uint32_t)(((int32_t)x19)) * (uint64_t)(uint32_t)(184)));
        local_10 = 3;
        *(float*)(&local_18) = 1.0f;
        *(float*)(&local_1c) = 0.0f;
        *(float*)(&local_20) = (s2 / prev_s0_10_4);
        *(float*)(&local_24) = (s4 / prev_s1_10_5);
        sub_17cc444(v10_6, &local_10, s0, s1);
        local_10 = 3;
        *(float*)(&local_18) = (s0 - (s2 / prev_s0_10_4));
        *(float*)(&local_1c) = (s1 - (s4 / prev_s1_10_5));
        *(float*)(&local_20) = (s3 - (s2 / prev_s0_10_4));
        *(float*)(&local_24) = (s5 - (s4 / prev_s1_10_5));
        auto v10_8 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0x270) + ((uint64_t)(uint32_t)(((int32_t)x19)) * (uint64_t)(uint32_t)(184)));
        sub_17cc444(v10_8, &local_10);
        x21 = (int64_t)(x22);
        goto loc_1760e7c;
        // 0x1760ca4..0x1760ecc: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[93] @ 0x1760ecc (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_44)) != 0) {
            x8 = (int64_t)(this->i32_68);
            if (((int32_t)(x8)) != 0) {
                auto vcall_2_1 = this->vfunc_86(4, ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33), this->ptr_60, this->i32_2c, this->i32_30) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_86 */;
                this->i32_68 = 0;
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1760ecc..0x1760f2c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x1761980 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto v0_1 = *(int32_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8))) + 0x30);
        x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8));
        x22 = (int64_t)(*(int64_t*)((char*)(this) + 32912));
        if (((int32_t)(v0_1)) != 452) {
            local_0 = 0;
            *(__int128*)(&local_8) = *(__int128*)(&g_data_0x1c6dd20) /* rodata 0x1c6dd20: i32x4={452, 0, 0, 0} */;
            sub_17cc444(x0, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2b8));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != 32) {
            local_0 = 0;
            *(__int128*)(&local_8) = *(__int128*)(&" ") /* rodata 0x1c6dd30: i32x4={32, 0, 0, 0} */;
            sub_17cc444(x0, sp);
        }
        auto call_4_1 = sub_1759988(this, arg1);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1761980..0x1761a3c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x1761004 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        auto v0_1 = (((int32_t)((((((int32_t)(arg1)) & 2) == 0) ? ((int32_t)((((int32_t)((((int32_t)(arg1)) << 2))) & 16))) : 12))) + 12);
        auto v0_2 = (((((int32_t)(arg1)) & 16) == 0) ? ((int32_t)((((((int32_t)(arg1)) & 2) == 0) ? ((int32_t)((((int32_t)((((int32_t)(arg1)) << 2))) & 16))) : 12))) : ((int32_t)(v0_1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((uint32_t)(((int32_t)(arg1))) >> 8) & 0xf));
        x15 = (int64_t)((((((int32_t)(arg1)) & 64) == 0) ? ((int32_t)(v0_2)) : ((int32_t)((((int32_t)(v0_2)) + 4)))));
        if (((int32_t)((((uint32_t)(((int32_t)(x1))) >> 8) & 0xf))) != 0) {
            x0 = (int64_t)((((((int32_t)x1) & 128) == 0) ? ((int32_t)x15) : ((int32_t)((((int32_t)x15) + 4)))));
            x9 = 0;
            x10 = 16;
            x11 = 3;
            x12 = 1;
            x13 = 2;
            x14 = 8;
            x15 = 16;
            do {
                if (((int32_t)x2) == ((int32_t)x9)) {
                    loc_17610b4:
                    return x0;
                }
                if ((((int32_t)((((int32_t)x11) << (((int32_t)x15) & 31)))) & (~((int32_t)x1))) == 0) {
                    x16 = 4;
                } else {
                    if ((((int32_t)((((int32_t)x12) << (((int32_t)x15) & 31)))) & (~((int32_t)x1))) == 0) {
                        x16 = 12;
                    } else {
                        auto v7_1 = (((((int32_t)((((int32_t)x13) << (((int32_t)x15) & 31)))) & (~((int32_t)x1))) == 0) ? ((int32_t)x10) : ((int32_t)x14));
                        x16 = (int64_t)(v7_1);
                    }
                }
                x0 = (int64_t)((((int32_t)x16) + ((int32_t)x0)));
                x9 = (int64_t)((((int32_t)x9) + 1));
                x15 = (int64_t)((((int32_t)x15) + 2));
            } while ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)x8)));
        }
        x0 = -1;
        goto loc_17610b4;
        // 0x1761004..0x17610b8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x1761a3c (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0x18)) + 0x30);
        glVertexAttribPointer@plt(0, 2, 5126, 0, ((int32_t)(v0_1)), arg1);
        glEnableVertexAttribArray@plt(0);
        glVertexAttribPointer@plt(1, 4, 5121, 1, ((int32_t)(v0_1)), (arg1 + 16));
        glEnableVertexAttribArray@plt(1);
        glVertexAttribPointer@plt(2, 2, 5126, 0, ((int32_t)(v0_1)), (arg1 + 24));
        return glEnableVertexAttribArray@plt(2);
        // 0x1761a3c..0x1761ad4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x1761ad4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        glDisableVertexAttribArray@plt(0);
        glDisableVertexAttribArray@plt(1);
        return glDisableVertexAttribArray@plt(2);
        // 0x1761ad4..0x1761af8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x17612c0 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        if (arg1 != 0) {
            x22 = (int64_t)((this + 32928));
            if (*(int64_t*)(x22) != arg1) {
                auto vcall_2_1 = arg1->vfunc_7();
                x0 = (int64_t)(vcall_2_1);
                x21 = (int64_t)(vcall_2_1);
                if (x0 == 0) {
                    loc_176136c:
                    return x0;
                }
                auto call_3_1 = Sexy_BaseRenderDevice_Sexy_AndroidGL20Vertex_Sexy_GLTexHolder_Sexy_GLExtraRenderDataInfo_Sexy_AndroidRenderDeviceES20_vfunc_33_0x175d390(this, x21);
                if (((call_3_1) & 1) == 0) goto loc_1761368;
                auto vcall_4_1 = this->vfunc_99(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x20)) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_99 */;
                if (((vcall_4_1) & 1) == 0) goto loc_1761368;
                *(int64_t*)(x22) = arg1;
            }
            x0 = 1;
            goto loc_176136c;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(this) + 32952));
        if (x1 != 0) {
            return this->vfunc_98() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_98 */;
        }
        loc_1761368:
        x0 = 0;
        goto loc_176136c;
        // 0x17612c0..0x176137c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[99] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b2350 (220 bytes, 55 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)((v0_1 + 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if ((uint64_t)(x8) < (uint64_t)(-16)) {
            if ((uint64_t)(x8) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_6b23d4;
                goto loc_6b23e4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 17) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(int64_t*)(sret_x8) = (((x21 + 17) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_4_1);
            loc_6b23d4:
            memcpy@plt(x23, x22, x21);
            loc_6b23e4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = sub_6363d8(sret_x8, ((int32_t)x20));
            return call_6_1;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x6b2350..0x6b242c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14cd358 (52 bytes, 13 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        return;
        // 0x14cd358..0x14cd38c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cd4e4 (44 bytes, 11 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)((char*)(arg0) + 0x4) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c) = 0;
        *(int32_t*)((char*)(arg0) + 0x3c) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x28) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x14) = 0x3f800000;
        *(int32_t*)(arg0) = 0x3f800000;
        return;
        // 0x14cd4e4..0x14cd510: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d2988 (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_16(/* sret_x8= */ sp);
        auto call_0_2 = sub_14d2a30(arg0, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14d2988..0x14d2a30: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14d2a30 (3272 bytes, 818 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x26 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35bc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x22 != 0) goto loc_14d2ae4;
                goto loc_14d2af4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_14d2ae4:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_14d2af4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto v9_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x2 = (int64_t)(v9_1);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if ((uint64_t)(x2) >= (uint64_t)(2)) {
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1))) != 58) goto loc_14d2b50;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x8) & 1) != 0) goto loc_14d2c20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
            if (((local_80) & 1) == 0) goto loc_14d3524;
            goto loc_14d3584;
        }
        if (x2 != 0) {
            loc_14d2b50:
            auto call_15_1 = memchr@plt(x24, 92);
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                if ((x0 - x24) != -1) goto loc_14d2bac;
            }
        }
        auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (v17_1 != 0) {
            auto call_18_1 = memchr@plt(x22, 92);
            local_2c = 47;
            x0 = (int64_t)(call_18_1);
            if (x0 == 0) goto loc_14d2bbc;
            if ((x0 - x22) == -1) goto loc_14d2bbc;
            loc_14d2bac:
            x8 = 92;
            goto loc_14d2bb8;
        }
        x8 = 47;
        loc_14d2bb8:
        local_2c = (int64_t)(((int32_t)x8));
        loc_14d2bbc:
        x8 = (int64_t)(local_88);
        x9 = (int64_t)((((int32_t)(local_80)) & 1));
        x10 = (int64_t)(((uint64_t)(local_80) >> 1));
        x24 = (int64_t)(&local_b8);
        if ((uint64_t)(((x9 == 0) ? x10 : x8)) >= (uint64_t)(2)) {
            x11 = (int64_t)(((((int32_t)x9) == 0) ? (&local_80 | 1) : local_90));
            x19 = (int64_t)((&local_80 | 1));
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x1))) == 58) {
                local_d0 = 0;
                local_d8 = 0;
                local_e0 = 0;
                x20 = (int64_t)(*(uint16_t*)(x11));
                if (((local_a0) & 1) == 0) {
                    local_a0 = 0;
                } else {
                    *(uint8_t*)(local_b0) = 0;
                    local_a8 = 0;
                }
                sub_5c4644(&local_a0, 0);
                local_a0 = 4;
                auto v32_2 = (((((local_80) & 1) == 0) ? (&local_80 | 3) : (local_90 + 2)) - ((((local_80) & 1) == 0) ? x19 : local_90));
                *(__int128*)(&local_a4) = *(__int128*)((char*)(x24) + 0x18);
                x8 = (int64_t)(local_88);
                x9 = (int64_t)((((int32_t)(local_80)) & 1));
                x10 = (int64_t)(((uint64_t)(local_80) >> 1));
                x11 = (int64_t)(local_80);
                x12 = (int64_t)(local_90);
                x13 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                x14 = (int64_t)(v32_2);
                if ((((x9 == 0) ? (&x11 | 3) : (x12 + 2)) - ((x9 == 0) ? x19 : x12)) != 0) {
                    x8 = (int64_t)((((uint64_t)(x13) < (uint64_t)(x14)) ? x13 : x14));
                    x22 = (int64_t)(((((int32_t)x9) == 0) ? x19 : x12));
                    x23 = (int64_t)((x13 - (((uint64_t)(x13) < (uint64_t)(x14)) ? x13 : x14)));
                    if ((x13 - x8) != 0) {
                        memmove@plt(x22, (x22 + x8), x23);
                        x11 = (int64_t)(local_80);
                    }
                    if ((((int32_t)x11) & 1) == 0) {
                        local_80 = (int64_t)(((int32_t)((x23 << 1))));
                    } else {
                    }
                    *(uint8_t*)((char*)(x22) + x23) = 0;
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)((((int32_t)(local_80)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_80) >> 1));
                }
            }
        }
        x8 = (int64_t)(((((int32_t)x9) == 0) ? x10 : x8));
        if (x8 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)((((((int32_t)x9) == 0) ? (&local_80 | 1) : local_90) + x8)) - 0x1));
            if (((int32_t)(x8)) != 47) {
                if (((int32_t)x8) != 92) {
                    sub_6363d8(&local_80, local_2c);
                }
            }
        }
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)((char*)(x24) + 0x18) = *(__int128*)(arg0);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35c4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_d0 | 1));
                if (x22 != 0) goto loc_14d2dfc;
                goto loc_14d2e0c;
            }
            auto call_53_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_d8 = (int64_t)(x22);
            local_e0 = (int64_t)(call_53_1);
            local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_53_1);
            loc_14d2dfc:
            memcpy@plt(x23, x21, x22);
            loc_14d2e0c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        local_68 = 0;
        local_70 = 0;
        local_50 = 0;
        local_58 = 0;
        local_68 = 4;
        local_50 = 4;
        local_78 = 0;
        local_60 = 0;
        if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
            local_18 = (int64_t)((&local_50 | 1));
            local_20 = (int64_t)((&local_b8 | 1));
            x9 = 0;
            x10 = 0;
            x11 = 4;
            x21 = (int64_t)((&local_d0 | 1));
            x26 = (int64_t)((&local_80 | 1));
            x27 = (int64_t)((&local_68 | 1));
            x28 = (int64_t)((&local_38 | 1));
            loc_14d2eac:
            x8 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
            x9 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x27 : x9));
            x10 = (int64_t)((((((int32_t)x11) & 1) == 0) ? ((uint64_t)((((int32_t)x11) & 254)) >> 1) : x10));
            x22 = (int64_t)(((((local_d0) & 1) == 0) ? x21 : local_e0));
            if (x10 != 0) {
                if (x8 != 0) {
                    x11 = (int64_t)(x22);
                    x12 = (int64_t)((x22 + x8));
                    loc_14d2ee8: // loop header
                    x13 = (int64_t)(*(uint8_t*)(x11));
                    x14 = (int64_t)(x10);
                    x15 = (int64_t)(x9);
                    loc_14d2ef4: // loop header
                    bool cond_63 = (((int32_t)x13) == ((int32_t)(*(uint8_t*)(x15))));
                    x15 = (int64_t)((x15 + 0x1));
                    if (!cond_63) {
                        x14 = (int64_t)((x14 - 1));
                        if (x14 != 0) goto loc_14d2ef4;
                        x11 = (int64_t)((x11 + 1));
                        if (x11 != x12) goto loc_14d2ee8;
                        goto loc_14d3368;
                    }
                    if (x11 != x12) {
                        x19 = (int64_t)((x11 - x22));
                        if (x19 != -1) {
                            local_38 = 0;
                            local_40 = 0;
                            local_48 = 0;
                            x23 = (int64_t)((((uint64_t)(x8) < (uint64_t)(x19)) ? x8 : x19));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14d3598;
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_38 = (int64_t)(((int32_t)((x23 << 1))));
                                x24 = (int64_t)(x28);
                                if (x23 != 0) goto loc_14d2f80;
                                goto loc_14d2f90;
                            }
                            auto call_73_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_38 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(call_73_1);
                            loc_14d2f80:
                            memcpy@plt(x24, x22, x23);
                            loc_14d2f90:
                            auto v75_1 = ((((((local_d0) & 1) != 0) ? (local_e0 + x19) : (((char*)(&local_d0) + x19) + 1)) + 1) - ((((local_d0) & 1) == 0) ? x21 : local_e0));
                            *(uint8_t*)((char*)(x24) + x23) = 0;
                            x8 = (int64_t)(local_d0);
                            x9 = (int64_t)(local_e0);
                            x10 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
                            x11 = (int64_t)(v75_1);
                            if (((((((x8) & 1) != 0) ? (x9 + x19) : (((char*)(&x8) + x19) + 1)) + 1) - ((((x8) & 1) == 0) ? x21 : x9)) != 0) {
                                int64_t prev_x9_76 = x9;
                                x9 = (int64_t)((((uint64_t)(x10) < (uint64_t)(x11)) ? x10 : x11));
                                x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x21 : prev_x9_76));
                                x23 = (int64_t)((x10 - (((uint64_t)(x10) < (uint64_t)(x11)) ? x10 : x11)));
                                if ((x10 - x9) != 0) {
                                    memmove@plt(x22, (x22 + x9), x23);
                                    x8 = (int64_t)(local_d0);
                                }
                                if ((((int32_t)x8) & 1) == 0) {
                                    local_d0 = (int64_t)(((int32_t)((x23 << 1))));
                                } else {
                                    local_d8 = (int64_t)(x23);
                                }
                                *(uint8_t*)((char*)(x22) + x23) = 0;
                            }
                            auto v82_1 = (((uint64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40)) > (uint64_t)(2)) ? 2 : ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x19 = (int64_t)(local_38);
                            x22 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            if (v82_1 != 0) {
                                auto call_83_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? x28 : local_48), "..");
                                x0 = (int64_t)(call_83_1);
                                if (((int32_t)(((nzcv & 6u) == 2u))) == ((int32_t)(((uint64_t)(x22) > (uint64_t)(1))))) goto loc_14d312c;
                                if (((int32_t)x0) != 0) goto loc_14d312c;
                                loc_14d3060: // loop header
                                auto v85_1 = ((((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) ? (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) - 2) : (~0));
                                x8 = (int64_t)(v85_1);
                                x19 = (int64_t)(((((local_80) & 1) == 0) ? x26 : local_90));
                                x22 = (int64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
                                x23 = (int64_t)(((((local_68) & 1) == 0) ? x27 : local_78));
                                x24 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                                if (x22 != 0) {
                                    x25 = (int64_t)((((uint64_t)(x24) <= (uint64_t)(x8)) ? x24 : (x8 + 1)));
                                    if (x25 != 0) {
                                        do {
                                            auto call_87_1 = memchr@plt(x23, *(uint8_t*)((char*)((x19 + x25)) - 0x1), x22);
                                            x20 = (int64_t)((x19 + x25));
                                            if (call_87_1 != 0) goto loc_14d3334;
                                            x25 = (int64_t)((x25 - 1));
                                        } while (x25 != 0);
                                    }
                                }
                                x8 = 0xffffffffffffffff;
                                loc_14d30d0: // loop header
                                local_b8 = 0;
                                local_c0 = 0;
                                local_c8 = 0;
                                int64_t prev_x8_90 = x8;
                                x8 = (int64_t)((x24 - (x8 + 1)));
                                x9 = (int64_t)((x24 - (prev_x8_90 + 1)));
                                x25 = (int64_t)((prev_x8_90 + 1));
                                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14d35a0;
                                x22 = (int64_t)((((uint64_t)(x8) < (uint64_t)((x9 - 1))) ? x8 : (x9 - 1)));
                                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35a8;
                                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_14d3198;
                                local_b8 = (int64_t)(((int32_t)((x22 << 1))));
                                if (x22 != 0) goto loc_14d31b8;
                                goto loc_14d31c8;
                            }
                            if (((int32_t)(((nzcv & 6u) == 2u))) != ((int32_t)(((uint64_t)(x22) > (uint64_t)(1))))) goto loc_14d3060;
                            loc_14d312c:
                            if (x22 != 0) {
                                x8 = (int64_t)((((((int32_t)x19) & 1) == 0) ? x28 : local_48));
                                if (x22 == 1) {
                                    if (((int32_t)(*(uint8_t*)(x8))) == 46) goto loc_14d3300;
                                }
                                sub_6b2350(&local_38, local_2c, /* sret_x8= */ &local_b8);
                                sub_60fb50(&local_80, ((((local_b8) & 1) == 0) ? local_20 : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
                                if (((local_b8) & 1) == 0) goto loc_14d3358;
                                operator_delete@plt(local_c8);
                                goto loc_14d3358;
                            }
                            if (((local_80) & 1) == 0) {
                                local_80 = 2;
                                x8 = (int64_t)(x26);
                            } else {
                                local_88 = 1;
                                x8 = (int64_t)(local_90);
                            }
                            *(uint8_t*)((char*)(x8) + 0x1) = 0;
                            *(uint8_t*)(x8) = ((int32_t)(local_2c));
                            loc_14d3358:
                            x19 = 2;
                            if (((local_38) & 1) != 0) goto loc_14d330c;
                            goto loc_14d3314;
                        }
                    }
                }
            }
        }
        loc_14d3368:
        sub_655b84(&local_a0, &local_80, /* sret_x8= */ &local_38);
        auto call_132_2 = sub_60fb50(&local_38, ((((local_d0) & 1) == 0) ? (&local_d0 | 1) : local_e0), ((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
        *(int64_t*)((char*)(&local_b8) + 0x7) = *(int64_t*)((char*)(call_132_2) + 0x8);
        local_b8 = (int64_t)(*(int64_t*)((char*)(call_132_2) + 0x1));
        *(int64_t*)(call_132_2) = 0;
        *(int64_t*)((char*)(call_132_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_132_2) + 0x10) = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(call_132_2) + 0x10));
        x20 = (int64_t)(*(uint8_t*)(call_132_2));
        x21 = (int64_t)(&local_b8);
        if (((local_80) & 1) == 0) {
            local_80 = 0;
        } else {
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
        }
        auto call_135_1 = sub_5c4644(&local_80, 0);
        local_80 = (int64_t)(((int32_t)x20));
        local_b8 = 0;
        local_88 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7));
        local_90 = (int64_t)(x19);
        *(int64_t*)((char*)(x21) + 0x7) = 0;
        x0 = (int64_t)(call_135_1);
        if (((local_38) & 1) != 0) {
            auto call_136_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_136_1);
        }
        x19 = (int64_t)((&local_80 | 1));
        if (((int32_t)(local_2c)) == 47) {
            x21 = 47;
            loc_14d3438:
            x20 = (int64_t)(((((local_80) & 1) == 0) ? x19 : local_90));
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
                auto call_141_1 = memchr@plt(x20, 92);
                x0 = (int64_t)(call_141_1);
                x8 = (int64_t)(((call_141_1 != 0) ? (call_141_1 - x20) : (~0)));
                if (((int32_t)(((x0 != 0) ? (x0 - x20) : (~0)))) != -1) goto loc_14d3434;
                goto loc_14d34e0;
            }
            x8 = 0xffffffffffffffff;
            if (x8 != -1) goto loc_14d3434;
            goto loc_14d34e0;
        }
        x21 = 92;
        loc_14d3494:
        x20 = (int64_t)(((((local_80) & 1) == 0) ? x19 : local_90));
        if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
            auto call_148_1 = memchr@plt(x20, 47);
            x0 = (int64_t)(call_148_1);
            x8 = (int64_t)(((call_148_1 != 0) ? (call_148_1 - x20) : (~0)));
            if (((int32_t)(((x0 != 0) ? (x0 - x20) : (~0)))) != -1) goto loc_14d3490;
            goto loc_14d34e0;
        }
        x8 = 0xffffffffffffffff;
        if (x8 != -1) goto loc_14d3490;
        loc_14d34e0:
        local_80 = 0;
        local_88 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_90;
        *(__int128*)(x22) = *(__int128*)(&local_80);
        local_90 = 0;
        if (((local_50) & 1) != 0) {
            auto call_152_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_152_1);
        }
        if (((local_68) & 1) == 0) {
            if (((local_d0) & 1) != 0) goto loc_14d3574;
            loc_14d351c: // loop header
            if (((local_80) & 1) != 0) goto loc_14d3584;
            loc_14d3524: // loop header
            if (((local_a0) & 1) != 0) {
                loc_14d352c: // loop header
                auto call_157_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_157_1);
            }
            loc_14d3534: // loop header
            return x0;
        }
        auto call_160_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_160_1);
        if (((local_d0) & 1) == 0) goto loc_14d351c;
        loc_14d3574:
        auto call_161_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_161_1);
        if (((local_80) & 1) == 0) goto loc_14d3524;
        loc_14d3584:
        auto call_162_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_162_1);
        if (((local_a0) & 1) != 0) goto loc_14d352c;
        goto loc_14d3534;
        loc_14d2c20:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x22 << 1)));
                x26 = (int64_t)((sret_x8 + 0x1));
                if (x22 != 0) goto loc_14d2d08;
                goto loc_14d2d18;
            }
            auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_37_1;
            *(int64_t*)(sret_x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_37_1);
            loc_14d2d08:
            auto call_38_1 = memcpy@plt(x26, x23, x22);
            x0 = (int64_t)(call_38_1);
            loc_14d2d18:
            *(uint8_t*)((char*)(x26) + x22) = 0;
            if (((local_80) & 1) != 0) {
                goto loc_14d3584;
            }
            goto loc_14d3524;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14d2ea4: // loop header
        x9 = (int64_t)(local_78);
        x10 = (int64_t)(local_70);
        x11 = (int64_t)(local_68);
        goto loc_14d2eac;
        loc_14d3198:
        auto call_101_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_c0 = (int64_t)(x22);
        local_c8 = (int64_t)(call_101_1);
        local_b8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_101_1);
        loc_14d31b8:
        memcpy@plt(x23, (x19 + x25), x22);
        loc_14d31c8:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        auto v103_1 = (((uint64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58)) < (uint64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0))) ? ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) : ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        x8 = (int64_t)(local_b8);
        x11 = (int64_t)(local_58);
        x19 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        x22 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        x23 = (int64_t)(((((local_50) & 1) == 0) ? local_18 : local_60));
        if (v103_1 != 0) {
            auto call_104_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_20 : local_c8), x23);
            if (((int32_t)(call_104_1)) != 0) goto loc_14d324c;
        }
        if (x19 == x22) {
            sub_60fb50(&local_80, x23, x22);
            sub_6363d8(&local_80, local_2c);
        } else {
            loc_14d324c:
            x8 = (int64_t)(local_80);
            if (((x8) & 1) == 0) {
                x9 = (int64_t)(((&local_80 | 1) + x25));
                x10 = (int64_t)(((&local_80 | 1) + ((uint64_t)(x8) >> 1)));
                x11 = (int64_t)(x26);
                x19 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x9 = (int64_t)((x11 + x25));
                x10 = (int64_t)((x11 + x19));
            }
            int64_t prev_x11_112 = x11;
            x11 = (int64_t)((x9 - x11));
            x12 = (int64_t)((x19 - (x9 - prev_x11_112)));
            if ((uint64_t)((x19 - x11)) < (uint64_t)(0)) goto loc_14d35b4;
            x9 = (int64_t)((x10 - x9));
            if (x9 != 0) {
                x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_90));
                x23 = (int64_t)((((uint64_t)(x12) < (uint64_t)(x9)) ? x12 : x9));
                if ((x12 - x23) != 0) {
                    memmove@plt((x22 + x11), ((x22 + x11) + x23));
                    x8 = (int64_t)(local_80);
                }
                x9 = (int64_t)((x19 - x23));
                if ((((int32_t)x8) & 1) == 0) {
                    local_80 = (int64_t)(((int32_t)((x9 << 1))));
                } else {
                    local_88 = (int64_t)(x9);
                }
                *(uint8_t*)((char*)(x22) + x9) = 0;
            }
        }
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        loc_14d3300:
        x19 = 0;
        if (((local_38) & 1) != 0) {
            loc_14d330c: // loop header
            operator_delete@plt(local_48);
        }
        loc_14d3314: // loop header
        if (((int32_t)x19) == 0) {
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) goto loc_14d2ea4;
        }
        goto loc_14d3368;
        loc_14d3334:
        x8 = (int64_t)(((x20 - 1) - x19));
        goto loc_14d30d0;
        loc_14d3434: // loop header
        *(uint8_t*)((char*)(x20) + ((int64_t)(int32_t)(((int32_t)x8)))) = ((int32_t)x21);
        goto loc_14d3438;
        loc_14d3490: // loop header
        *(uint8_t*)((char*)(x20) + ((int64_t)(int32_t)(((int32_t)x8)))) = ((int32_t)x21);
        goto loc_14d3494;
        loc_14d3598:
        throw_length_error_0x5ac64c(&local_38);
        loc_14d35a0:
        throw_length_error_0x6aab58(&local_b8);
        loc_14d35a8:
        throw_length_error_0x5ac64c(&local_b8);
        loc_14d35b4:
        throw_length_error_0x6aab58(&local_80);
        loc_14d35bc:
        throw_length_error_0x5ac64c(&local_80);
        loc_14d35c4:
        throw_length_error_0x5ac64c(&local_d0);
        // 0x14d2a30..0x14d36f8: 818 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 203 basic blocks (10 unwind)
    }

    // helper @ 0x14d4ea4 (328 bytes, 82 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d4ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (x8 != 0) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(x8);
            do {
                if (((int32_t)(*(uint8_t*)((char*)((x20 + x10)) - 0x1))) == 92) goto loc_14d4f08;
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            x10 = -1;
            goto loc_14d4f14;
        }
        x9 = -1;
        x10 = -1;
        loc_14d4f40:
        x9 = (int64_t)(((((int32_t)x10) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x10)));
        if (((int32_t)(x9)) != -1) {
            if ((((int32_t)x1) & 1) != 0) {
                x9 = (int64_t)((((int32_t)x9) + 1));
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x21 = (int64_t)((((uint64_t)(x8) < (uint64_t)(((int32_t)(x9)))) ? x8 : ((int32_t)(x9))));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14d4fe4;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14d4f9c;
            *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x21 != 0) goto loc_14d4fbc;
            goto loc_14d4fcc;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((sret_x8 + 1));
        loc_14d4fd0:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_14d4f08:
        x10 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x10)))) - 1))) - ((int32_t)x20)));
        loc_14d4f14: // loop header
        if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) - 0x1))) != 47) {
            x9 = (int64_t)((x9 - 1));
            if (x9 != 0) goto loc_14d4f14;
            x9 = -1;
            goto loc_14d4f40;
        }
        x9 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x9)))) - 1))) - ((int32_t)x20)));
        goto loc_14d4f40;
        loc_14d4f9c:
        auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
        *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_19_1);
        loc_14d4fbc:
        auto call_20_1 = memcpy@plt(x19, x20, x21);
        x0 = (int64_t)(call_20_1);
        loc_14d4fcc:
        x8 = (int64_t)((x19 + x21));
        goto loc_14d4fd0;
        loc_14d4fe4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d4ea4..0x14d4fec: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x14e4538 (1028 bytes, 257 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
            sub_14d2988(arg1, /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            auto call_4_1 = sub_1652038();
            if (((call_4_1) & 1) != 0) {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14e4914;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_10 | 1));
                        if (x22 != 0) goto loc_14e4614;
                        goto loc_14e4624;
                    }
                    auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_11_1);
                    loc_14e4614:
                    memcpy@plt(x24, x23, x22);
                    loc_14e4624:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_14_1 = sub_1657554(*(int64_t*)((char*)(arg0) + 0x858), &local_10, 1, 1);
                x8 = (int64_t)(((int32_t)(call_14_1)));
                if (((int32_t)(x8)) != -1) {
                    local_8 = 0;
                    auto call_15_1 = sub_1657954(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x8), &local_10, &local_8, &local_4);
                    if (((call_15_1) & 1) != 0) {
                        sub_153cb10(arg2);
                        sub_153dc90(arg2, local_8, local_4);
                        x22 = 1;
                        if (((local_10) & 1) != 0) goto loc_14e469c;
                        goto loc_14e46a4;
                    }
                }
                x22 = 0;
                if (((local_10) & 1) != 0) {
                    loc_14e469c:
                    operator_delete@plt(local_20);
                }
                loc_14e46a4:
                if (((int32_t)x22) != 0) goto loc_14e4890;
            }
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = 0x25a5ca8;
        if (x0 != 0) {
            auto vcall_22_1 = x0->vfunc_3(x1, "rb", -1);
            x22 = (int64_t)(vcall_22_1);
            if (x22 == 0) goto loc_14e48b4;
            loc_14e46e8: // loop header
            x25 = (int64_t)(*(int64_t*)(x24));
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_6(x22, 0, 2);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e477c;
                    loc_14e471c: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e477c;
                    auto vcall_27_1 = x25->vfunc_7(x22);
                    x23 = (int64_t)(vcall_27_1);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e4784;
                    loc_14e4744: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e4784;
                    x25->vfunc_6(x22, 0, 0);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    goto loc_14e4788;
                }
            }
            *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x22) + 0x20);
            if (x25 != 0) goto loc_14e471c;
            loc_14e477c:
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x25 != 0) goto loc_14e4744;
            loc_14e4784:
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            loc_14e4788:
            auto call_33_1 = operator_new_array@plt(((x23 >= 0) ? x23 : (~0)));
            x24 = (int64_t)(call_33_1);
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_8(x24, 1, x23, x22);
                    if (*(int64_t*)(x22) != 0) goto loc_14e4834;
                    loc_14e47cc: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_14e4834;
                    x0->vfunc_1();
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) == 0) goto loc_14e483c;
                    loc_14e47e8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if (x0 == 0) goto loc_14e483c;
                    operator_delete@plt(x0);
                    goto loc_14e483c;
                }
            }
            auto v40_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + x23)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : x23);
            memcpy@plt(x24, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v40_1);
            *(int64_t*)((char*)(x22) + 0x28) = (*(int64_t*)((char*)(x22) + 0x28) + v40_1);
            if (*(int64_t*)(x22) == 0) goto loc_14e47cc;
            loc_14e4834:
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) != 0) goto loc_14e47e8;
            loc_14e483c:
            operator_delete@plt(x22);
            sub_153cb10(arg2);
            sub_153dc90(arg2, x24, ((int32_t)(x23)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
            }
            operator_delete_array@plt(x24);
            loc_14e4890:
            x0 = 1;
            goto loc_14e48e4;
        }
        auto call_48_1 = sub_16b1d8c(x1, "rb");
        x22 = (int64_t)(call_48_1);
        if (x22 != 0) goto loc_14e46e8;
        loc_14e48b4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                sub_14d2988(arg1, /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        x0 = 0;
        loc_14e48e4:
        return x0;
        loc_14e4914:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14e4538..0x14e493c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x14e930c (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e930c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14e930c(arg0, *(int64_t*)(arg1));
            sub_14e930c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x14e930c..0x14e9358: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x153beb8 (48 bytes, 12 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153beb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d1 = (double)(simd_neg_2s(1.69759663356e-313)); // 0x153becc
        d0 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(arg0))), d1)); // 0x153bed0
        d0 = (double)(simd_and_8b(d0, simd_splat_imm(0xff000000ff))); // 0x153bed8
        *(double*)(sret_x8) = d0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(arg0)) & 255)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((uint32_t)(((int32_t)(arg0))) >> 24)));
        return;
        // 0x153beb8..0x153bee8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153da14 (636 bytes, 159 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153da14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        x26 = (int64_t)((arg3 - arg2));
        if ((x22 - x21) >= 1) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x26 > (x10 - x9)) {
                x8 = (int64_t)(((x9 - *(int64_t*)(arg0)) + x26));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (x8 < 0) goto loc_153dc88;
                x9 = (int64_t)((x10 - x24));
                x27 = (int64_t)((arg1 - x24));
                if ((uint64_t)(x9) >= (uint64_t)(0x3fffffffffffffff)) goto loc_153db58;
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153db5c;
                x25 = 0;
                goto loc_153db68;
            }
            x10 = (int64_t)((x9 - arg1));
            if (x26 > x10) {
                x8 = (int64_t)(x9);
                x23 = (int64_t)((arg2 + x10));
                if (x23 != arg3) {
                    x11 = (int64_t)(x23);
                    do {
                        *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x11)));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
                        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
                        x11 = (int64_t)((x11 + 0x1));
                    } while (arg3 != x11);
                }
                if (x10 >= 1) goto loc_153dae8;
                goto loc_153dc68;
            }
            x8 = (int64_t)(x9);
            x23 = (int64_t)(arg3);
            loc_153dae8:
            x2 = (int64_t)((x8 - (arg1 + x26)));
            x10 = (int64_t)((arg1 + x26));
            if ((uint64_t)((x8 - x26)) < (uint64_t)(x9)) {
                x9 = (int64_t)((x9 + ((x10 - x8) - arg1)));
                x10 = (int64_t)(((x8 + arg1) - x10));
                x11 = (int64_t)(x8);
                do {
                    *(uint8_t*)(x11) = ((int32_t)(*(uint8_t*)(x10)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 0x1));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
                } while (x9 != 0);
            }
            if (x2 != 0) {
                memmove@plt((x8 - x2), arg1);
            }
            if ((x23 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        loc_153dc68:
        return x19;
        loc_153db58:
        x23 = 0x7fffffffffffffff;
        loc_153db5c:
        auto call_21_1 = operator_new@plt(x23);
        x25 = (int64_t)(call_21_1);
        loc_153db68:
        x27 = (int64_t)((x25 + x27));
        if (arg2 != arg3) {
            x8 = (int64_t)((arg3 + ((arg1 - arg2) - x24)));
            if ((uint64_t)(x26) >= (uint64_t)(32)) goto loc_153db98;
            x9 = (int64_t)(x27);
            goto loc_153dbf4;
        }
        x21 = (int64_t)(x27);
        loc_153dc0c:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x25 + x23));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x21, arg1, x26);
            x21 = (int64_t)((x21 + x26));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_153dc68;
        loc_153db98:
        if ((uint64_t)(x27) < (uint64_t)(arg3)) {
            if ((uint64_t)((x25 + x8)) > (uint64_t)(arg2)) {
                x9 = (int64_t)(x27);
                goto loc_153dbf4;
            }
        }
        x9 = (int64_t)((x27 + (x26 & 0xffffffffffffffe0)));
        x10 = (int64_t)((x26 & 0xffffffffffffffe0));
        x11 = (int64_t)((arg2 + 16));
        x12 = (int64_t)((x25 + ((arg1 + 16) - x24)));
        x13 = (int64_t)((x26 & 0xffffffffffffffe0));
        x21 = (int64_t)((arg2 + (x26 & 0xffffffffffffffe0)));
        do {
            *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x11) - 0x10);
            *(__int128*)(x12) = *(__int128*)(x11);
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 32));
        } while (x13 != 0);
        if (x26 != x10) {
            loc_153dbf4: // loop header
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x21)));
            x9 = (int64_t)((x9 + 0x1));
            x21 = (int64_t)((x21 + 0x1));
            if (arg3 != x21) goto loc_153dbf4;
        }
        x21 = (int64_t)((x25 + x8));
        x24 = (int64_t)(*(int64_t*)(arg0));
        goto loc_153dc0c;
        loc_153dc88:
        throw_length_error_0x5ac8b8(arg0);
        // 0x153da14..0x153dc90: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x153dc90 (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if ((uint64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)(x22))) < (uint64_t)(arg2)) {
            auto call_1_1 = operator_new@plt(arg2);
            *(int64_t*)((char*)(arg0) + 0x8) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_1_1 + arg2);
            x0 = (int64_t)(call_1_1);
            if (x23 != 0) {
                operator_delete@plt(x23);
                x23 = (int64_t)(*(int64_t*)(arg0));
            } else {
                x23 = (int64_t)(x0);
            }
        }
        auto call_4_1 = sub_153da14(arg0, x23, arg1, (arg1 + arg2));
        auto v4_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v4_2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v4_2));
        return call_4_1;
        // 0x153dc90..0x153dd38: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153dd38 (128 bytes, 32 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dd38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 3))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x10) + (((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x9))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x10 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x11) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x9) + 8)));
            return ((int32_t)x8);
        }
        return 0;
        // 0x153dd38..0x153ddb8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153de38 (244 bytes, 61 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153de38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x13 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x13)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x9) + (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x12 = (int64_t)(v1_2);
            x13 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x11))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x12) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x12 = (int64_t)((((int32_t)x11) + 8));
            if (((int32_t)(((int32_t)(((int32_t)(v3_1))) >> 3))) < ((int32_t)x10)) goto loc_153ded8;
            loc_153dec0: // loop header
            x10 = 0;
            goto loc_153df1c;
        }
        x8 = 0;
        x12 = (int64_t)(((int32_t)x11));
        if (((int32_t)x13) >= ((int32_t)x10)) goto loc_153dec0;
        loc_153ded8:
        auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12))) << 32)) >> 35);
        auto v6_2 = (((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8))));
        x10 = (int64_t)(*(uint8_t*)((char*)(x9) + v6_1));
        x11 = (int64_t)(v6_2);
        x13 = (int64_t)(v6_1);
        if ((((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8)))) != 0) {
            auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x10)) >> (((int32_t)x11) & 31)))));
            x10 = (int64_t)(v7_1);
        }
        *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x12) + 8)));
        loc_153df1c:
        auto v9_1 = (((uint32_t)(((int32_t)((((int32_t)x8) & 255)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x10) & 255)))) & 0xffULL)) << 8));
        return v9_1;
        // 0x153de38..0x153df2c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x153df2c (464 bytes, 116 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153df2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153dfb8;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153dfb8:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e024;
        }
        x13 = 0;
        loc_153e024:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e094;
        }
        x13 = 0;
        loc_153e094:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            return (((int32_t)x10) | (((int32_t)x9) << 24));
        }
        return (((int32_t)x10) | (0 << 24));
        // 0x153df2c..0x153e0fc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x153ee08 (476 bytes, 119 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153ee08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x14 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x14)) < ((int32_t)((((int32_t)(*(int64_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x13) < 0) ? ((int32_t)x10) : ((int32_t)x13))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x13) - ((int32_t)((((int32_t)(((((int32_t)x13) < 0) ? ((int32_t)x10) : ((int32_t)x13)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x13) - ((int32_t)((((int32_t)(((((int32_t)x13) < 0) ? ((int32_t)x10) : ((int32_t)x13)))) & 0xfffffff8)))) == 0);
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(v1_2);
            x11 = (int64_t)(v1_1);
            x14 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x13) < 0) ? ((int32_t)prev_x10_1) : ((int32_t)x13))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x10)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x11)) >> (((int32_t)x10) & 31)))));
                x11 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x13) + 15))) < 0) ? ((int32_t)((((int32_t)x13) + 22))) : ((int32_t)((((int32_t)x13) + 15))));
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x13) + 8)));
            x10 = (int64_t)((((int32_t)x13) + 8));
            if (((int32_t)(((int32_t)(((int32_t)(v3_1))) >> 3))) < ((int32_t)x12)) goto loc_153eec8;
            loc_153eeb0: // loop header
            x12 = 0;
            goto loc_153ef0c;
        }
        x10 = (int64_t)(((int32_t)x13));
        x11 = 0;
        if (((int32_t)x14) >= ((int32_t)x12)) goto loc_153eeb0;
        loc_153eec8:
        auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)((((int32_t)x10) + 7))) : ((int32_t)x10))) << 32)) >> 35);
        auto v6_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)((((int32_t)x10) + 7))) : ((int32_t)x10)))) & 0xfffffff8))));
        x12 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
        x13 = (int64_t)(v6_2);
        x14 = (int64_t)(v6_1);
        if ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)((((int32_t)x10) + 7))) : ((int32_t)x10)))) & 0xfffffff8)))) != 0) {
            auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x13)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x12)) >> (((int32_t)x13) & 31)))));
            x12 = (int64_t)(v7_1);
        }
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
        x10 = (int64_t)((((int32_t)x10) + 8));
        loc_153ef0c:
        auto v9_1 = (((uint32_t)(((int32_t)((((int32_t)x11) & 255)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x12) & 255)))) & 0xffULL)) << 8));
        x11 = (int64_t)(v9_1);
        if (((int32_t)((((int32_t)(x11)) << 16))) >= 1) {
            x21 = (int64_t)(((int16_t)(((int32_t)x11))));
            x22 = 1;
            x23 = 8;
            loc_153ef40:
            auto v12_1 = ((((int32_t)((((int32_t)x10) + 7))) < 0) ? ((int32_t)((((int32_t)x10) + 14))) : ((int32_t)((((int32_t)x10) + 7))));
            x11 = (int64_t)((((int32_t)x10) + 7));
            if (((int32_t)(((int32_t)(((int32_t)(v12_1))) >> 3))) < ((int32_t)((((int32_t)x9) - ((int32_t)x8))))) {
                auto v13_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
                auto v13_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
                bool cond_13 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
                x1 = (int64_t)(v13_1);
                x9 = (int64_t)(v13_2);
                x11 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
                if (!cond_13) {
                    auto v14_1 = (((int32_t)(*(uint8_t*)((char*)((x8 + x11)) + 0x1))) << (((int32_t)((((int32_t)x23) - ((int32_t)x9)))) & 31));
                }
                *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
                goto loc_153efa4;
            }
            loc_153efa4:
            auto call_17_1 = sub_6363d8(sret_x8);
            x0 = (int64_t)(call_17_1);
            if (((int32_t)x22) < ((int32_t)x21)) goto loc_153ef34;
        }
        return x0;
        loc_153ef34: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_153ef40;
        // 0x153ee08..0x153efe4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x153f694 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153f694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) >= 1) {
            x8 = (int64_t)(((int32_t)x2));
            x9 = 8;
            do {
                auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x24))) + 7))));
                x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
                x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x24))) + 7));
                x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if (((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 3))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(x12)))))) {
                    auto v3_1 = *(uint8_t*)((char*)(x12) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
                    auto v3_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
                    bool cond_3 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
                    int64_t prev_x11_3 = x11;
                    x11 = (int64_t)(v3_1);
                    x13 = (int64_t)(v3_2);
                    x14 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_3) : ((int32_t)x10))) << 32)) >> 35));
                    if (!cond_3) {
                        auto v4_1 = (((int32_t)(*(uint8_t*)((char*)((x12 + x14)) + 0x1))) << (((int32_t)((((int32_t)x9) - ((int32_t)x13)))) & 31));
                        x11 = (int64_t)((((int32_t)(v4_1)) | ((int32_t)(((uint32_t)(((int32_t)x11)) >> (((int32_t)x13) & 31))))));
                    }
                    *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
                    goto loc_153f714;
                }
                x11 = 0;
                loc_153f714:
                *(uint8_t*)(x1) = ((int32_t)x11);
                x1 = (int64_t)((x1 + 0x1));
                x8 = (int64_t)((x8 - 1));
            } while (x8 != 0);
        }
        return x0;
        // 0x153f694..0x153f724: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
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

    // helper @ 0x15488f0 (448 bytes, 112 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x1640eb8 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640d3c();
        auto call_0_2 = sub_152282c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1640d3c();
        *(int64_t*)((char*)(call_0_3) + 0x50) = g_data_0x1640f90;
        auto call_0_4 = sub_1640d3c();
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d8934(call_0_5, "I");
        auto call_0_7 = sub_14d8788();
        sub_14d89c4(call_0_7, ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_9 = sub_14d8788();
        sub_14d896c(call_0_9, ((int32_t)(((int32_t)(call_0_6)))));
        x19 = (int64_t)(((int32_t)(call_0_6)));
        x20 = (int64_t)(call_0_4);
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
        // 0x1640eb8..0x1640f88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x164a5dc (2704 bytes, 676 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0x164cf78 (276 bytes, 69 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x164f048 (628 bytes, 157 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1650654 (360 bytes, 90 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x16507bc (352 bytes, 88 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16507bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        if (x20 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x18)) >> 1) : *(int64_t*)((char*)(x1) + 0x20));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? (x1 + 25) : *(int64_t*)((char*)(x1) + 0x28));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_3);
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            loc_1650818: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            x25 = (int64_t)(v2_1);
            x26 = (int64_t)((x20 + 0x20));
            x27 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x25)) ? x23 : x25) != 0) {
                auto call_3_1 = memcmp@plt((((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)), x21);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650864;
                    goto loc_16508f0;
                }
            }
            if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                loc_1650864:
                if ((((uint64_t)(x25) < (uint64_t)(x23)) ? x25 : x23) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650898;
                        goto loc_16508d8;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x25)) {
                    loc_1650898:
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                    x8 = (int64_t)((x20 + 0x38));
                    x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                    x25 = (int64_t)(v12_1);
                    if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) == 0) goto loc_16508e8;
                    auto call_13_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)), x22);
                    x0 = (int64_t)(call_13_1);
                    if (((int32_t)(x0)) == 0) goto loc_16508e8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_16508f0;
                }
                loc_16508d8: // loop header
                x19 = (int64_t)(x20);
                x20 = (int64_t)(*(int64_t*)(x20));
                if (*(int64_t*)(x19) != 0) goto loc_1650818;
                goto loc_16508fc;
            }
            loc_16508f0:
            x20 = (int64_t)(*(int64_t*)((x20 + 8)));
            if (x20 != 0) goto loc_1650818;
        }
        loc_16508fc:
        return x19;
        loc_16508e8:
        if ((uint64_t)(x25) >= (uint64_t)(x24)) goto loc_16508d8;
        goto loc_16508f0;
        // 0x16507bc..0x165091c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x165091c (604 bytes, 151 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1650b78 (528 bytes, 132 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1656588 (988 bytes, 247 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1656588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) != -1) {
            if ((((int32_t)x20) & (1ULL << 28)) != 0) goto loc_16565e8;
            auto v2_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0x18);
            x23 = (int64_t)(v2_1);
            if (((int32_t)(x23)) != 3) goto loc_165668c;
            goto loc_1656684;
        }
        x19 = 0;
        loc_165690c:
        return ((int32_t)x19);
        loc_16565e8:
        auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x20) & 0xfffffff))));
        auto v5_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v5_1);
        x8 = (int64_t)(*(int32_t*)((char*)(v5_2) + 0x480));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x11 = (int64_t)(v5_1);
        if (((int32_t)(x8)) != 0) {
            x9 = (int64_t)(((x9 + (x10 + x11)) + 136));
            x10 = 200;
            x23 = 3;
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x9) - 0x4));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_1656670;
                }
                x11 = (int64_t)(*(int32_t*)(x9));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_1656670;
                }
                auto v11_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x9) - 0x8) * x10))) + 0x18);
                x23 = (int64_t)(((((int32_t)(v11_1)) < ((int32_t)x23)) ? ((int32_t)(v11_1)) : ((int32_t)x23)));
                loc_1656670:
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 16));
            } while (x8 != 0);
            if (((int32_t)x23) != 3) goto loc_165668c;
        }
        loc_1656684:
        x19 = 1;
        goto loc_165690c;
        loc_165668c:
        local_0 = 0;
        local_10 = 0;
        if ((((int32_t)x20) & (1ULL << 28)) == 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (sp == x8) goto loc_1656714;
            auto v17_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x9 + (((int32_t)x20) * 200))) + 0x8)) + 0x10));
            auto v17_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)((x9 + (((int32_t)x20) * 200))) + 0x8));
            sub_5afa28(sp, v17_1, v17_2);
            goto loc_1656714;
        }
        auto v18_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x20) & 0xfffffff))));
        auto v18_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v18_1);
        auto call_18_3 = strlen@plt(v18_2);
        sub_5afa28(sp, v18_2, call_18_3);
        loc_1656714:
        if (((int32_t)x23) == 0) {
            auto call_20_1 = sub_1655d4c(arg0, ((int32_t)x20));
            if (((call_20_1) & 1) == 0) goto loc_16568e0;
        }
        x21 = (int64_t)(((int32_t)x20));
        x23 = (int64_t)((((int32_t)x20) & 0xfffffff));
        x24 = 200;
        x25 = 0x2599998;
        loc_165673c: // loop header
        if ((((int32_t)x20) & (1ULL << 28)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 * x24))) + 0x18))) != 3) goto loc_16567f0;
            goto loc_1656810;
        }
        auto v25_1 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
        x8 = (int64_t)(*(int32_t*)((char*)(v25_1) + 0x480));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
        if (((int32_t)(x8)) != 0) {
            int64_t prev_x9_26 = x9;
            x9 = 3;
            x10 = (int64_t)(((prev_x9_26 + (x10 + x11)) + 136));
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_16567dc;
                }
                x11 = (int64_t)(*(int32_t*)(x10));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_16567dc;
                }
                auto v31_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x24))) + 0x18);
                x9 = (int64_t)(((((int32_t)(v31_1)) < ((int32_t)x9)) ? ((int32_t)(v31_1)) : ((int32_t)x9)));
                loc_16567dc:
                x8 = (int64_t)((x8 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 != 0);
            if (((int32_t)x9) != 3) {
                loc_16567f0:
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x25)) + 0x3bd))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) goto loc_16568bc;
                    sub_165696c(arg0);
                    goto loc_165673c;
                }
            }
            loc_1656810:
            if ((((int32_t)x20) & (1ULL << 28)) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 * 200))) + 0x18));
                goto loc_16568f4;
            }
            auto v39_1 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
            x9 = (int64_t)(*(int32_t*)((char*)(v39_1) + 0x480));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
            if (((int32_t)(x9)) != 0) {
                int64_t prev_x8_40 = x8;
                x8 = 3;
                x10 = (int64_t)(((x10 + (prev_x8_40 + x11)) + 136));
                x11 = 200;
                do {
                    x12 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                    if (((int32_t)(x12)) != 0) {
                        if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_16568ac;
                    }
                    x12 = (int64_t)(*(int32_t*)(x10));
                    if (((int32_t)(x12)) != 0) {
                        if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_16568ac;
                    }
                    auto v45_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x11))) + 0x18);
                    x8 = (int64_t)(((((int32_t)(v45_1)) < ((int32_t)x8)) ? ((int32_t)(v45_1)) : ((int32_t)x8)));
                    loc_16568ac:
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 16));
                } while (x9 != 0);
                goto loc_16568f4;
            }
        }
        x8 = 3;
        loc_16568f4:
        x19 = (int64_t)((((int32_t)x8) == 3));
        if (((local_0) & 1) != 0) {
            loc_1656904:
            operator_delete@plt(local_10);
        }
        goto loc_165690c;
        loc_16568bc:
        sub_14d5a1c("RSB Error: Could not load group '%s'.\n", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        loc_16568e0:
        x19 = 0;
        if (((local_0) & 1) == 0) {
            goto loc_165690c;
        }
        goto loc_1656904;
        // 0x1656588..0x1656964: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 5 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x1657954 (488 bytes, 122 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != -1) {
            strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = 92;
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x26 = (int64_t)(&local_18);
            loc_16579c8:
            x9 = (int64_t)(*(uint8_t*)(x26));
            if (((int32_t)(x9)) != 47) {
                if (((int32_t)x9) != 0) goto loc_16579c4;
                goto loc_16579e4;
            }
            *(uint8_t*)(x26) = ((int32_t)x8);
            goto loc_16579c4;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x22 = 0;
            x25 = (int64_t)((arg2 + 1));
            x26 = 200;
            x27 = 92;
            do {
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (((int32_t)(*(int32_t*)((char*)((x28 + (x22 * x26))) + 0x18))) == 3) {
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)((x28 + (x22 * x26))) + 0x38)) + 0x48) != 0) {
                        strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                        x19 = (int64_t)(&local_18);
                        loc_1657ab4:
                        x8 = (int64_t)(*(uint8_t*)(x19));
                        if (((int32_t)(x8)) != 47) {
                            if (((int32_t)x8) != 0) goto loc_1657ab0;
                            goto loc_1657ad0;
                        }
                        *(uint8_t*)(x19) = ((int32_t)x27);
                        goto loc_1657ab0;
                    }
                }
                loc_1657ae8:
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
        }
        loc_1657af4: // loop header
        x0 = 0;
        loc_1657af8:
        return x0;
        loc_16579c4: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_16579c8;
        loc_16579e4:
        auto call_7_1 = sub_1753cc0(((x25 + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200))) + 32), &local_18);
        x0 = (int64_t)(call_7_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)(x0))) == 0) {
                loc_1657a04: // loop header
                auto v9_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x38);
                auto v9_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x80);
                auto v9_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x48);
                auto v9_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(v9_1) + 0x40)) + (v9_2 << 4)) + *(int32_t*)((char*)(v9_3) + 0x94));
                *(int64_t*)(arg3) = (v9_4 + *(int32_t*)((char*)(x0) + 0x4));
                *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8)));
                x0 = 1;
                goto loc_1657af8;
            }
            goto loc_1657af4;
        }
        goto loc_1657af8;
        loc_1657ab0: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1657ab4;
        loc_1657ad0:
        auto call_20_1 = sub_1753cc0(((x28 + (x22 * x26)) + 32), &local_18);
        x0 = (int64_t)(call_20_1);
        if (x0 == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
            goto loc_1657ae8;
        }
        if (((int32_t)(*(int32_t*)(x0))) != 0) goto loc_1657af4;
        goto loc_1657a04;
        // 0x1657954..0x1657b3c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x1657cd8 (792 bytes, 198 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg2);
        x27 = (int64_t)(arg3);
        if (((int32_t)(x20)) != -1) {
            strcpy@plt(&local_48, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = 92;
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x23 = (int64_t)(&local_48);
            x24 = (int64_t)((arg2 + 1));
            loc_1657d4c:
            x9 = (int64_t)(*(uint8_t*)(x23));
            if (((int32_t)(x9)) != 47) {
                if (((int32_t)x9) != 0) goto loc_1657d48;
                goto loc_1657d68;
            }
            *(uint8_t*)(x23) = ((int32_t)x8);
            goto loc_1657d48;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x19 = 200;
            x20 = 0;
            x24 = (int64_t)((arg2 + 1));
            x25 = 92;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (((int32_t)(*(int32_t*)((char*)((x23 + (x20 * x19))) + 0x18))) == 3) {
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)((x23 + (x20 * x19))) + 0x38)) + 0x48) != 0) {
                        strcpy@plt(&local_48, (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? x24 : *(int64_t*)((char*)(x22) + 0x10)));
                        x26 = (int64_t)(&local_48);
                        loc_1657e44:
                        x8 = (int64_t)(*(uint8_t*)(x26));
                        if (((int32_t)(x8)) != 47) {
                            if (((int32_t)x8) != 0) goto loc_1657e40;
                            goto loc_1657e60;
                        }
                        *(uint8_t*)(x26) = ((int32_t)x25);
                        goto loc_1657e40;
                    }
                }
                loc_1657e7c:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
            goto loc_1657e98;
        }
        x24 = (int64_t)((arg2 + 1));
        loc_1657e98:
        sub_14d5a1c("Couldn't load image %s\n", (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? x24 : *(int64_t*)((char*)(x22) + 0x10)));
        x0 = 0;
        loc_1657f98:
        return x0;
        loc_1657d48: // loop header
        x23 = (int64_t)((x23 + 1));
        goto loc_1657d4c;
        loc_1657d68:
        auto call_7_1 = sub_1753cc0(((x19 + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200))) + 32), &local_48);
        x23 = (int64_t)(call_7_1);
        if (x23 != 0) {
            loc_1657d84: // loop header
            if (((int32_t)(*(int32_t*)(x23))) == 1) {
                auto v9_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0x98);
                auto v9_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0xa0);
                local_40 = 0;
                local_30 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30))) + 0x60));
                x12 = (int64_t)(*(int32_t*)((char*)(x23) + 0xc));
                x13 = (int64_t)(v9_1);
                x19 = (int64_t)(v9_2);
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_1657ebc;
                local_40 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x22);
                goto loc_1657f44;
            }
            x0 = 0;
            goto loc_1657f98;
        }
        goto loc_1657e98;
        loc_1657e40: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_1657e44;
        loc_1657e60:
        auto call_21_1 = sub_1753cc0(((x23 + (x20 * x19)) + 32), &local_48);
        x23 = (int64_t)(call_21_1);
        if (x23 != 0) goto loc_1657d84;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        goto loc_1657e7c;
        loc_1657ebc:
        x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            local_18 = (int64_t)(x13);
            local_24 = (int64_t)(((int32_t)x12));
            local_28 = (int64_t)(x11);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)((&local_30 | 1));
                if (x25 != 0) goto loc_1657f20;
                goto loc_1657f30;
            }
            auto call_32_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_32_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_1657f20:
            memcpy@plt(x26, x22, x25);
            loc_1657f30:
            *(uint8_t*)((char*)(x26) + x25) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x11 = (int64_t)(local_28);
            x12 = (int64_t)(local_24);
            x13 = (int64_t)(local_18);
            loc_1657f44:
            auto v35_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((x8 + (((int32_t)x20) * 200))) + 0xb8)) + (*(int32_t*)((char*)(x23) + 0xc) << 3));
            auto vcall_35_2 = ((auto(*)(...))(x11))(x24, &local_30, v35_1, 0, x23, (x13 + (((int32_t)x19) * ((int32_t)x12))));
            x20 = (int64_t)(vcall_35_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(int64_t*)(x27) = x20;
            x0 = (int64_t)((x20 != 0));
            goto loc_1657f98;
        }
        throw_length_error_0x5ac64c(&local_30);
        // 0x1657cd8..0x1657ff0: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 18 stack-frame save/restore/adjust; 44 basic blocks (1 unwind)
    }

    // helper @ 0x16734d0 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16734d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 188);
        // 0x16734d0..0x16734d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x16765bc (504 bytes, 126 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x16a2850 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a2850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x10);
        // 0x16a2850..0x16a2858: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a28b8 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a28b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x8);
        // 0x16a28b8..0x16a28c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a28c0 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a28c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xc);
        // 0x16a28c0..0x16a28c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a3150 (128 bytes, 32 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a3150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x2)) != -1) {
            if (((int32_t)x2) != 0) goto loc_16a31bc;
            goto loc_16a3198;
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        if (x0 != 0) {
            auto vcall_4_1 = x0->vfunc_19();
            if (((int32_t)(((int32_t)(vcall_4_1)))) != 0) goto loc_16a31bc;
            loc_16a3198:
            auto call_5_1 = sub_16a31d0(arg0, (((int32_t)x19) & 1), 2);
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                return x0;
            }
        }
        loc_16a31bc:
        return sub_16a31d0(arg0, (((int32_t)x19) & 1));
        // 0x16a3150..0x16a31d0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16b1d8c (584 bytes, 146 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b1d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(0x25999a8));
        x21 = (int64_t)(call_0_1);
        x25 = 0x25999a8;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x25999a8))) + 0x88));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_16b1e24;
                goto loc_16b1e34;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_16b1e24:
            memcpy@plt(x22, arg0, x21);
            loc_16b1e34:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto vcall_6_1 = ((auto(*)(...))(x26))(x20, &local_20);
            x20 = (int64_t)(vcall_6_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x20 == 0) {
                ((RtObject*)(*(int64_t*)(x25)))->vfunc_7(/* sret_x8= */ &local_8);
                auto call_9_2 = strlen@plt(arg0);
                auto call_9_3 = sub_60fb50(&local_8, arg0, call_9_2);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_9_3);
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
                *(int64_t*)(call_9_3) = 0;
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_17(&local_20);
                x20 = (int64_t)(vcall_11_1);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (x20 == 0) goto loc_16b1f60;
            }
            auto vcall_14_1 = x20->vfunc_5();
            x20->vfunc_8();
            if ((((int32_t)(((int32_t)(vcall_14_1)))) & 1) != 0) {
                auto call_15_1 = operator_new@plt(56);
                *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
                *(int64_t*)(call_15_1) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = x20;
                *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                auto vcall_15_2 = x20->vfunc_7();
                *(int64_t*)((char*)(call_15_1) + 0x20) = vcall_15_2;
                auto vcall_15_3 = x20->vfunc_6();
                *(int64_t*)((char*)(call_15_1) + 0x18) = vcall_15_3;
                *(uint8_t*)((char*)(call_15_1) + 0x30) = 0;
                x19 = (int64_t)(call_15_1);
            } else {
                x20->vfunc_1();
                loc_16b1f60:
                x19 = 0;
            }
            return x19;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x16b1d8c..0x16b1fd4: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x1738580 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1738580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_MeshPiece;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        *(uint8_t*)((char*)(arg0) + 0x40) = 0;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        return call_0_2;
        // 0x1738580..0x1738658: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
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

    // helper @ 0x1753cb0 (16 bytes, 4 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)(arg0) != 0);
        // 0x1753cb0..0x1753cc0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1753cc0 (144 bytes, 36 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            x21 = (int64_t)(*(int64_t*)(x0));
            if (x21 != 0) {
                x20 = (int64_t)(x21);
                loc_1753cf0:
                auto call_4_1 = toupper@plt(*(uint8_t*)(x19));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((((int32_t)(call_4_1)) & 255));
                loc_1753d04:
                x9 = (int64_t)(*(int32_t*)(x20));
                if (((int32_t)((((int32_t)(x9)) & 255))) != ((uint8_t)(((int32_t)x0)))) {
                    if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((uint8_t)(((int32_t)x9))))) goto loc_1753d38;
                    x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 8));
                    if (((int32_t)(x9)) != 0) goto loc_1753d00;
                    goto loc_1753d38;
                }
                x20 = (int64_t)((x20 + 4));
                if ((((int32_t)x9) & 255) != 0) goto loc_1753cec;
                goto loc_1753d3c;
            }
        }
        loc_1753d38:
        x20 = 0;
        loc_1753d3c:
        return x20;
        loc_1753cec: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1753cf0;
        loc_1753d00: // loop header
        x20 = (int64_t)((x21 + (((uint32_t)(((int32_t)x9))) << 2)));
        goto loc_1753d04;
        // 0x1753cc0..0x1753d50: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1759988 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1759988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_1c = 0, local_38 = 0, local_8 = 0, local_c = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (x1 != 0) {
            if (*(int64_t*)((char*)(arg0) + 33024) != x1) {
                *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)(*(int32_t*)((char*)(x1) + 0x48)));
                *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(x1) + 0x4c)));
                *(__int128*)(&local_1c) = 0.0;
                *(__int128*)(&local_c) = 0.0;
                *(float*)(&local_8) = (2.0f / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x48)))))));
                *(float*)(&local_1c) = (2.0f / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x4c)))))));
                *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1c6dca0) /* rodata 0x1c6dca0: f32x4={-1.0f, -1.0f, 0.0f, 1.0f} */;
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 32912)))->vfunc_13(0, 0, *(int32_t*)((char*)(x1) + 0x48), *(int32_t*)((char*)(x1) + 0x4c), 0.0f, 1.0f);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 32912)))->vfunc_15(&local_8);
                x0 = (int64_t)(vcall_2_2);
                goto loc_1759ad4;
            }
        }
        ((RtObject*)(*(int64_t*)((char*)((arg0 + 0x34)) + 32860)))->vfunc_13(0, 0, *(int32_t*)((arg0 + 0x34)), *(int32_t*)(((arg0 + 0x34) + 0x4)), 0.0f, 1.0f);
        auto call_3_2 = sub_16734d0(*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + 0x34)) + 32932)) + 0xc50));
        auto vcall_3_3 = ((RtObject*)(*(int64_t*)((char*)((arg0 + 0x34)) + 32860)))->vfunc_15(call_3_2);
        auto v3_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + 0x34)) + 32932)) + 0xc50)) + 0x118))) - 1);
        *(int32_t*)((char*)((arg0 + 0x34)) + 0x8) = ((int32_t)(*(int32_t*)((((uint64_t)(((int32_t)(v3_4))) < (uint64_t)(2)) ? (arg0 + 0x34) : ((arg0 + 0x34) + 0x4)))));
        *(int32_t*)((char*)((arg0 + 0x34)) + 0xc) = ((int32_t)(*(int32_t*)((((uint64_t)(((int32_t)(v3_4))) < (uint64_t)(2)) ? ((arg0 + 0x34) + 0x4) : (arg0 + 0x34)))));
        x0 = (int64_t)(vcall_3_3);
        loc_1759ad4:
        return x0;
        // 0x1759988..0x1759b00: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1761bd0 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1761bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_14 = 0, local_8 = 0;
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a0)) + 0x30))));
        sub_17cc444((*(int64_t*)((char*)(arg0) + 0x2d0) + 184), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a0)) + 0xe8))));
        sub_17cc444((*(int64_t*)((char*)(arg0) + 0x2d0) + 368), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a0)) + 0x1a0))));
        sub_17cc444((*(int64_t*)((char*)(arg0) + 0x2d0) + 552), sp);
        local_0 = 0;
        local_14 = 0;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a0)) + 0x258))));
        sub_17cc444((*(int64_t*)((char*)(arg0) + 0x2d0) + 736), sp);
        local_0 = 0;
        *(__int128*)(&local_8) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        auto call_0_5 = sub_17cc444(*(int64_t*)((char*)(arg0) + 0x2d0), sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x1761bd0..0x1761cdc: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1761d28 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1761d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        auto call_0_1 = sub_17ccc5c((arg0 + 8), (arg1 + 8));
        *(int64_t*)((char*)(arg0) + 0x80) = arg1;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0x260f268;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x98))) {
            *(int64_t*)(x8) = arg0;
            *(int64_t*)((char*)(arg1) + 0x90) = (*(int64_t*)((char*)(arg1) + 0x90) + 8);
        } else {
            auto call_2_1 = sub_1761e40((arg1 + 136), sp);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x1761d28..0x1761e40: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1761e40 (432 bytes, 108 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1761e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)(x8) >> 32) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0x7ffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x22 != 0) goto loc_1761ea4;
                x0 = 0;
                goto loc_1761ed0;
            }
            x22 = -1;
            loc_1761ea4:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x8 = (int64_t)((x22 << 3));
            if (x0 != 0) {
                if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_1761ec8;
            }
            auto call_7_1 = operator_new_array@plt(x8);
            x0 = (int64_t)(call_7_1);
            loc_1761ed0:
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
                        if ((uint64_t)((x13 + ((x15 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(x11)) goto loc_1761f74;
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
                    if (x14 == 0) goto loc_1761f88;
                }
                loc_1761f74:
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)(x11) = *(int64_t*)((x13 - 0x8));
                    x11 = (int64_t)((x11 - 0x8));
                    x13 = (int64_t)((x13 - 0x8));
                } while (x8 != x13);
                loc_1761f88:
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
                    if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_1761fcc;
                }
                return operator_delete_array@plt(x8);
            }
            loc_1761fd4:
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1761ec8:
        auto call_8_1 = sub_150a014(x0, (((int32_t)x22) << 3));
        x0 = (int64_t)(call_8_1);
        goto loc_1761ed0;
        loc_1761fcc:
        auto call_23_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_23_1);
        goto loc_1761fd4;
        // 0x1761e40..0x1761ff0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1761ff0 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1761ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x90) - *(int64_t*)((char*)(arg0) + 0x88)));
        if ((*(int64_t*)((char*)(arg0) + 0x90) - x8) != 0) {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            do {
                *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x80) = 0;
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
        }
        *(int64_t*)((char*)(arg0) + 0x90) = x8;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        if (x21 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x90));
            x11 = (int64_t)((*(int64_t*)((char*)(x21) + 0x90) - *(int64_t*)((char*)(x21) + 0x88)));
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
            if ((x9 - x20) != 0) {
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 3));
                do {
                    if (*(int64_t*)(x20) == arg0) goto loc_1762098;
                    x10 = (int64_t)((x10 + 1));
                    x20 = (int64_t)((x20 + 8));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
        }
        if (x8 != 0) {
            loc_176206c: // loop header
            *(int64_t*)((char*)(arg0) + 0x90) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x98) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17620c4;
            }
            operator_delete_array@plt(x8);
        }
        loc_17620cc:
        return sub_17cce10((arg0 + 8));
        loc_1762098:
        x22 = (int64_t)(((int64_t)((x9 - (x20 + 8))) >> 3));
        if ((x9 - (x20 + 8)) != 0) {
            memmove@plt(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        }
        *(int64_t*)((char*)(x21) + 0x90) = (x20 + (x22 << 3));
        if (x8 != 0) goto loc_176206c;
        goto loc_17620cc;
        loc_17620c4:
        sub_150a0e4(x0, x8);
        goto loc_17620cc;
        // 0x1761ff0..0x17620e4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x17620e4 (172 bytes, 43 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17620e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        x19 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x44))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x44) = ((int32_t)x19);
            glLineWidth@plt(1.0f);
            sub_17cd638(*(int64_t*)((arg0 + 32912)), 0);
            sub_17ccfa0(*(int64_t*)((char*)(*(int64_t*)((arg0 + 32912))) + 0x178));
            sub_17cd414(*(int64_t*)((arg0 + 32912)));
            arg0->vfunc_94(0, 1);
            sub_17cd0dc(*(int64_t*)((char*)(*(int64_t*)((arg0 + 32912))) + 0x178));
            auto call_1_7 = sub_17cd51c(*(int64_t*)((arg0 + 32912)));
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((arg0 + 32912))) + 0x178));
            x22 = (int64_t)((arg0 + 32912));
            if (((call_1_7) & 1) == 0) {
                sub_17cd638(*(int64_t*)(x22), x20);
                x19 = 0;
            }
        }
        return ((int32_t)x19);
        // 0x17620e4..0x1762190: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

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

    // helper @ 0x17662ac (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_17662ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_8 = 0, local_90 = 0;
        x20 = (int64_t)(((int32_t)(arg6)));
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg5)));
        x27 = (int64_t)(((int32_t)(arg7)));
        x28 = (int64_t)(local_90);
        if (*(int64_t*)((char*)(x21) + 0x88) != 0) {
            auto call_1_1 = sub_1523624(arg3);
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x90));
            x21 = (int64_t)(((int32_t)x27));
            if (x21 < 1) {
                loc_1766514:
                return x0;
            }
            auto v2_1 = ((x19 + ((int64_t)(int32_t)(((int32_t)((((int32_t)x0) * ((int32_t)x25))))))) + ((int64_t)(int32_t)(((int32_t)x23))));
            x19 = (int64_t)(((int32_t)x20));
            x23 = (int64_t)(v2_1);
            x24 = (int64_t)(((int32_t)x24));
            x25 = (int64_t)(((arg1 + (((uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 2)) + 4));
            x26 = 0;
            x27 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x88));
            do {
                if (((int32_t)x20) < 1) goto loc_1766340;
                x8 = 0;
                do {
                    *(int32_t*)((char*)(x22) + (x8 << 2)) = ((int32_t)(*(int32_t*)((char*)(x27) + (*(uint8_t*)((char*)(x23) + x8) << 2))));
                    x8 = (int64_t)((x8 + 1));
                } while (((int32_t)x19) != ((int32_t)(x8)));
                x8 = (int64_t)(x25);
                if ((((int32_t)x28) & 1) != 0) {
                    loc_1766378:
                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)((char*)(x8) - 0x4)));
                }
                loc_1766380:
                auto call_10_1 = sub_1523624(local_28);
                x0 = (int64_t)(call_10_1);
                x22 = (int64_t)((x22 + x24));
                x23 = (int64_t)((x23 + ((int64_t)(int32_t)(((int32_t)(call_10_1))))));
                x25 = (int64_t)((x25 + x24));
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) != ((int32_t)x21));
            goto loc_1766514;
        }
        auto vcall_12_1 = arg3->vfunc_24();
        auto call_12_2 = sub_1523624(arg3);
        x0 = (int64_t)(call_12_2);
        x19 = (int64_t)(((int32_t)x27));
        x26 = (int64_t)(vcall_12_1);
        if (x19 >= 1) {
            auto v13_1 = ((x26 + (((int64_t)(int32_t)(((int32_t)((((int32_t)x0) * ((int32_t)x25)))))) << 2)) + (((int64_t)(int32_t)(((int32_t)x23))) << 2));
            auto v13_2 = (((int32_t)((((int32_t)((((int32_t)(((uint32_t)(((int32_t)x24)) >> 2))) - ((int32_t)x20)))) < 1))) | ((int32_t)((((int32_t)x28) ^ 1))));
            local_24 = (int64_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)x24)) >> 2))) - ((int32_t)x20)))));
            local_8 = (int64_t)((((int32_t)x20) & 7));
            local_10 = (int64_t)((((((int32_t)x20) - 1) << 2) + 4));
            local_18 = (int64_t)((((((int32_t)x20) - 1) + 1) - (((int32_t)x20) & 7)));
            x10 = (int64_t)(((((int32_t)x20) - 1) + 1));
            x21 = (int64_t)(((((int32_t)x20) - 1) + 1));
            x23 = (int64_t)(v13_1);
            x24 = (int64_t)(((int32_t)x24));
            x25 = (int64_t)((arg1 + (((((int32_t)x20) - 1) << 2) + 4)));
            x26 = (int64_t)(arg1);
            x27 = 0;
            x28 = (int64_t)(v13_2);
            do {
                if (((int32_t)x20) >= 1) {
                    if ((uint64_t)(x10) > (uint64_t)(7)) {
                        x8 = (int64_t)((x27 * x24));
                        if ((uint64_t)((x22 + x8)) >= (uint64_t)((x23 + (x10 << 2)))) goto loc_176642c;
                        if ((uint64_t)((x22 + (local_10 + x8))) <= (uint64_t)(x23)) goto loc_176642c;
                    }
                    x8 = (int64_t)(x26);
                    x9 = (int64_t)(x23);
                    x10 = 0;
                    loc_17664b4:
                    x10 = (int64_t)((((int32_t)x20) - ((int32_t)x10)));
                    do {
                        *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x9)));
                        x8 = (int64_t)((x8 + 0x4));
                        x9 = (int64_t)((x9 + 0x4));
                        x10 = (int64_t)((((int32_t)x10) - 1));
                    } while (x10 != 0);
                    loc_17664c8:
                    x8 = (int64_t)(x25);
                    if ((((int32_t)x28) & 1) == 0) goto loc_17664e0;
                    goto loc_17664f4;
                }
                x8 = (int64_t)(x26);
                if ((((int32_t)x28) & 1) == 0) {
                    loc_17664e0:
                    x9 = (int64_t)(*(int32_t*)((char*)(x8) - 0x4));
                    x10 = (int64_t)(local_24);
                    do {
                        *(int32_t*)(x8) = ((int32_t)x9);
                        x8 = (int64_t)((x8 + 0x4));
                        x10 = (int64_t)((((int32_t)x10) - 1));
                    } while (x10 != 0);
                }
                loc_17664f4:
                auto call_30_1 = sub_1523624();
                x0 = (int64_t)(call_30_1);
                x10 = (int64_t)(x21);
                x23 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)(call_30_1)))) << 2)));
                x25 = (int64_t)((x25 + x24));
                x26 = (int64_t)((x26 + x24));
                x27 = (int64_t)((x27 + 1));
            } while (((int32_t)(x27)) != ((int32_t)x19));
        }
        goto loc_1766514;
        loc_1766340: // loop header
        x8 = (int64_t)(x22);
        if ((((int32_t)x28) & 1) == 0) {
            goto loc_1766380;
        }
        goto loc_1766378;
        loc_176642c: // loop header
        x8 = (int64_t)((x26 + (local_18 << 2)));
        x9 = (int64_t)((x23 + (local_18 << 2)));
        x10 = 0;
        x11 = (int64_t)(local_18);
        do {
            *(__int128*)((x26 + x10)) = *(__int128*)((x23 + x10));
            *(__int128*)((char*)((x26 + x10)) + 0x10) = *(__int128*)((char*)((x23 + x10)) + 0x10);
            x10 = (int64_t)((x10 + 32));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        x10 = (int64_t)(local_18);
        if (((int32_t)(local_8)) == 0) {
            goto loc_17664c8;
        }
        goto loc_17664b4;
        // 0x17662ac..0x1766534: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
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

    // helper @ 0x17cc880 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = g_data_0x260f408;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = g_data_0x260f428;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = g_data_0x260f448;
        auto call_0_1 = sub_17cc9c8(arg0, 128);
        return call_0_1;
        // 0x17cc880..0x17cc9c8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x17cc9c8 (408 bytes, 102 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc9c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x8)) < (uint64_t)(arg1)) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((arg1 * 56));
            x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x20)) >> 3) * prev_x8_1));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 != 0) {
                if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cca48;
            }
            auto call_3_1 = operator_new_array@plt(x8);
            x0 = (int64_t)(call_3_1);
            loc_17cca58:
            x8 = (int64_t)((x0 + (arg1 * 56)));
            x9 = (int64_t)((x0 + (x22 * 56)));
            if (x23 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x23));
                x12 = (int64_t)((x0 + (x22 * 56)));
                do {
                    *(int64_t*)((char*)((x12 + x10)) - 0x38) = *(int64_t*)((char*)((x23 + x10)) - 0x38);
                    *(int32_t*)((char*)((x12 + x10)) - 0x30) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0x30)));
                    *(int32_t*)((char*)((x12 + x10)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0x28)));
                    *(int32_t*)((char*)((x12 + x10)) - 0x24) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0x24)));
                    *(int32_t*)((char*)((x12 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0x20)));
                    *(int32_t*)((char*)((x12 + x10)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0x1c)));
                    *(int32_t*)((char*)((x12 + x10)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0x18)));
                    *(int32_t*)((char*)((x12 + x10)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0x10)));
                    *(int32_t*)((char*)((x12 + x10)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0xc)));
                    *(int32_t*)((char*)((x12 + x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0x8)));
                    *(int32_t*)((char*)((x12 + x10)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x23 + x10)) - 0x4)));
                    x10 = (int64_t)((x10 - 56));
                } while (x11 != x10);
                x11 = (int64_t)(((x0 + (x22 * 56)) + x10));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_17ccb00;
            }
            x11 = (int64_t)(x9);
            loc_17ccb00:
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x20 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x0 != 0) {
                    if ((uint64_t)((x10 - x20)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccb40;
                }
                return operator_delete_array@plt(x20);
            }
        }
        loc_17ccb48:
        return x0;
        loc_17cca48:
        auto call_4_1 = sub_150a014(x0, (((int32_t)(arg1)) * 56));
        x0 = (int64_t)(call_4_1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_17cca58;
        loc_17ccb40:
        auto call_14_1 = sub_150a0e4(x0, x20);
        x0 = (int64_t)(call_14_1);
        goto loc_17ccb48;
        // 0x17cc9c8..0x17ccb60: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x17ccb60 (84 bytes, 21 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x17ccbb4 (84 bytes, 21 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x17ccc08 (84 bytes, 21 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x17ccc5c (436 bytes, 109 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ccc5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = g_data_0x260f408;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = g_data_0x260f428;
        *(int64_t*)((char*)(arg0) + 0x48) = arg1;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = g_data_0x260f448;
        auto call_0_1 = sub_17cc9c8(arg0, 128);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + 0x58));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x58)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x60))) {
            *(int64_t*)(x9) = arg0;
            *(int64_t*)((char*)(x8) + 0x58) = (*(int64_t*)((char*)(x8) + 0x58) + 8);
        } else {
            auto call_2_1 = sub_17cda30((x8 + 80), sp);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x17ccc5c..0x17cce10: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x17cce10 (400 bytes, 100 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x17ccfa0 (316 bytes, 79 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ccfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_17cc5dc(arg0);
        auto v0_2 = ((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) - *(int32_t*)((char*)(arg0) + 0x20));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(v0_2);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if true {
            if ((nzcv & 4u) == 0u) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(*(int64_t*)((char*)(x23) - 0x38))))->vfunc_6();
                *(int64_t*)((char*)(*(int64_t*)((char*)(x23) - 0x38)) + 0x38) = *(int64_t*)((char*)(x23) - 0x20);
                *(__int128*)((char*)(*(int64_t*)((char*)(x23) - 0x38)) + 0x28) = *(__int128*)((char*)(x23) - 0x30);
                x0 = (int64_t)(vcall_2_1);
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x38));
                x22 = (int64_t)((prev_x8_2 - 1));
                if (*(int64_t*)((char*)(x8) + 0x18) == x8) {
                    *(int64_t*)((char*)(x8) + 0x18) = (*(int64_t*)(x8) + 8);
                    *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28)) + 0x18) = x8;
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + 0x20) = x8;
                    *(uint8_t*)((char*)(*(int64_t*)(x8)) + 0x1f0) = 1;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 56);
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 56));
                if (x22 != 0) {
                    x8 = (int64_t)(((x20 + 1) - x21));
                    x9 = 1;
                    do {
                        *(int64_t*)((char*)(*(int64_t*)((char*)(x10) - 0x38)) + 0x38) = *(int64_t*)((char*)(x10) - 0x20);
                        *(__int128*)((char*)(*(int64_t*)((char*)(x10) - 0x38)) + 0x28) = *(__int128*)((char*)(x10) - 0x30);
                        x10 = (int64_t)(*(int64_t*)((char*)(x10) - 0x38));
                        if (*(int64_t*)((char*)(x10) + 0x18) == x10) {
                            *(int64_t*)((char*)(x10) + 0x18) = (*(int64_t*)(x10) + 8);
                            *(int64_t*)((char*)(x10) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x10)) + 0x28);
                            *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x10)) + 0x28)) + 0x18) = x10;
                            *(int64_t*)((char*)(*(int64_t*)((char*)(x10) + 0x18)) + 0x20) = x10;
                            *(uint8_t*)((char*)(*(int64_t*)(x10)) + 0x1f0) = ((int32_t)x9);
                        }
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 56);
                        x8 = (int64_t)((x8 + 1));
                        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 56));
                    } while (x8 != 0);
                }
            }
        }
        return x0;
        // 0x17ccfa0..0x17cd0dc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x17cd0dc (100 bytes, 25 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd0dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_17cc5dc(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x38)) {
            *(int32_t*)(x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)));
            *(int64_t*)((char*)(arg0) + 0x30) = (x8 + 0x4);
        } else {
            auto call_2_1 = sub_17cdbe0((arg0 + 40), (arg0 + 32));
            x0 = (int64_t)(call_2_1);
        }
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3))) * 0xb6db6db7)));
        return x0;
        // 0x17cd0dc..0x17cd140: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17cd140 (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_17cc5dc(arg0);
        auto call_0_2 = sub_17ccfa0(arg0);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((*(int64_t*)((char*)(arg0) + 0x30) - 0x4))));
        *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) - 0x4);
        return call_0_2;
        // 0x17cd140..0x17cd178: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17cd178 (364 bytes, 91 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = 0x6db6db6db6db6db7;
        x22 = 56;
        x23 = 1;
        x24 = 0x100000001;
        do {
            x8 = (int64_t)(*(int64_t*)(x19));
            x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - *(int64_t*)(x19))) >> 3) * x21));
            if (((int32_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 3) * x21))) >= 1) {
                auto v2_1 = *(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x38);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(v2_1)))->vfunc_6();
                auto v2_3 = *(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x38);
                auto v2_4 = *(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x20);
                *(int64_t*)((char*)(v2_3) + 0x38) = v2_4;
                double fv2_5 = *(__int128*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x30);
                *(__int128*)((char*)(v2_3) + 0x28) = fv2_5;
                auto v2_6 = *(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x38);
                x0 = (int64_t)(vcall_2_2);
                x8 = (int64_t)(v2_6);
                x26 = (int64_t)((x25 << 32));
                if (*(int64_t*)((char*)(x8) + 0x18) != x8) {
                    if (x26 >= x24) goto loc_17cd248;
                    goto loc_17cd2b0;
                }
                *(int64_t*)((char*)(x8) + 0x18) = (*(int64_t*)(x8) + 8);
                *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28);
                *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28)) + 0x18) = x8;
                *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + 0x20) = x8;
                *(uint8_t*)((char*)(*(int64_t*)(x8)) + 0x1f0) = ((int32_t)x23);
                if (x26 >= x24) {
                    loc_17cd248:
                    x8 = (int64_t)(((int32_t)(x25)));
                    x9 = (int64_t)((((int32_t)(x25)) * x22));
                    do {
                        *(int64_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)(x19) + x9)) - 0x70)) + 0x38) = *(int64_t*)((char*)((*(int64_t*)(x19) + x9)) - 0x58);
                        *(__int128*)((char*)(*(int64_t*)((char*)((*(int64_t*)(x19) + x9)) - 0x70)) + 0x28) = *(__int128*)((char*)((*(int64_t*)(x19) + x9)) - 0x68);
                        x10 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)(x19) + x9)) - 0x70));
                        if (*(int64_t*)((char*)(x10) + 0x18) == x10) {
                            *(int64_t*)((char*)(x10) + 0x18) = (*(int64_t*)(x10) + 8);
                            *(int64_t*)((char*)(x10) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x10)) + 0x28);
                            *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x10)) + 0x28)) + 0x18) = x10;
                            *(int64_t*)((char*)(*(int64_t*)((char*)(x10) + 0x18)) + 0x20) = x10;
                            *(uint8_t*)((char*)(*(int64_t*)(x10)) + 0x1f0) = ((int32_t)x23);
                        }
                        x8 = (int64_t)((x8 - 1));
                        x9 = (int64_t)((x9 - 56));
                    } while (x8 > 1);
                }
            }
            loc_17cd2b0:
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
            x20 = 0;
        } while ((((int32_t)((((int32_t)x20) | ((int32_t)((x19 == 0)))))) & 1) == 0);
        return x0;
        // 0x17cd178..0x17cd2e4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17cd2e4 (304 bytes, 76 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd2e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            if ((((int32_t)x1) & 1) == 0) {
                auto call_2_1 = sub_17cd2e4(x0, 0);
                x0 = (int64_t)(call_2_1);
            }
        }
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(x20)) >= 1) {
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)(*(int64_t*)(x21))))->vfunc_6();
            *(int64_t*)((char*)(*(int64_t*)(x21)) + 0x38) = *(int64_t*)((char*)(x21) + 0x30);
            *(__int128*)((char*)(*(int64_t*)(x21)) + 0x28) = *(__int128*)((char*)(x21) + 0x20);
            x0 = (int64_t)(vcall_4_1);
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x8) + 0x18) == x8) {
                *(int64_t*)((char*)(x8) + 0x18) = (*(int64_t*)(x8) + 8);
                *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28);
                *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28)) + 0x18) = x8;
                *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + 0x20) = x8;
                *(uint8_t*)((char*)(*(int64_t*)(x8)) + 0x1f0) = 1;
            }
            x8 = (int64_t)(((x20 & 0xffffffff) - 1));
            if (x8 != 0) {
                x9 = 0;
                x10 = 1;
                do {
                    *(int64_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)(arg0) + x9)) + 0x38)) + 0x38) = *(int64_t*)((char*)((*(int64_t*)(arg0) + x9)) + 0x68);
                    *(__int128*)((char*)(*(int64_t*)((char*)((*(int64_t*)(arg0) + x9)) + 0x38)) + 0x28) = *(__int128*)((char*)((*(int64_t*)(arg0) + x9)) + 0x58);
                    x11 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)(arg0) + x9)) + 0x38));
                    if (*(int64_t*)((char*)(x11) + 0x18) == x11) {
                        *(int64_t*)((char*)(x11) + 0x18) = (*(int64_t*)(x11) + 8);
                        *(int64_t*)((char*)(x11) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x11)) + 0x28);
                        *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x11)) + 0x28)) + 0x18) = x11;
                        *(int64_t*)((char*)(*(int64_t*)((char*)(x11) + 0x18)) + 0x20) = x11;
                        *(uint8_t*)((char*)(*(int64_t*)(x11)) + 0x1f0) = ((int32_t)x10);
                    }
                    x8 = (int64_t)((x8 - 1));
                    x9 = (int64_t)((x9 + 56));
                } while (x8 != 0);
            }
        }
        return x0;
        // 0x17cd2e4..0x17cd414: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17cd414 (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x9 = (int64_t)((arg0 + 192));
        if (*(int64_t*)((char*)(x0) + 0x150) != (x0 + 192)) {
            x10 = 1;
            do {
                *(int64_t*)((char*)(x8) + 0x38) = *(int64_t*)((char*)(x8) + 0x68);
                *(__int128*)((char*)(x8) + 0x28) = *(__int128*)((char*)(x8) + 0x58);
                if (*(int64_t*)((char*)(x8) + 0x18) == x8) {
                    *(int64_t*)((char*)(x8) + 0x18) = (*(int64_t*)(x8) + 8);
                    *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28)) + 0x18) = x8;
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + 0x20) = x8;
                    *(uint8_t*)((char*)(*(int64_t*)(x8)) + 0x1f0) = ((int32_t)x10);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x90));
            } while (x8 != x9);
        }
        return x0;
        // 0x17cd414..0x17cd478: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17cd478 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1f0))) != 0) {
            *(uint8_t*)((char*)(x0) + 0x1f0) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            x9 = (int64_t)((x0 + 8));
            if (x8 != x9) {
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x30))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x78)))) {
                        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x3c))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x84)))) {
                            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x34))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x7c)))) {
                                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x38))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x80)))) goto loc_17cd4dc;
                            }
                        }
                    }
                    if (*(int64_t*)((char*)(x8) + 0x98) != 0) {
                        *(uint8_t*)((char*)(x0) + 0x1f1) = 1;
                        return 1;
                    }
                    loc_17cd4dc:
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                } while (x8 != x9);
            }
            *(uint8_t*)((char*)(x0) + 0x1f1) = 0;
            return 0;
        }
        return ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1f1))) != 0)));
        // 0x17cd478..0x17cd51c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x17cd51c (280 bytes, 70 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)((arg0 + 8));
        x21 = 1;
        x22 = 1;
        if (x0 == x20) {
        } else {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x78)))) goto loc_17cd550;
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x3c))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x84)))) goto loc_17cd550;
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x7c)))) goto loc_17cd550;
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x38))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x80)))) goto loc_17cd550;
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                if (x8 != x0) {
                    *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x0) + 0x20);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x18) = x8;
                    *(int64_t*)((char*)(x0) + 0x18) = x0;
                    *(int64_t*)((char*)(x0) + 0x20) = x0;
                    *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = ((int32_t)x22);
                    loc_17cd610:
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
            } while (x0 != x20);
        }
        return (((int32_t)x21) & 1);
        loc_17cd550: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x98));
        x23 = (int64_t)((x0 + 112));
        x24 = (int64_t)((x0 + 40));
        if (x8 != 0) {
            auto vcall_3_1 = ((auto(*)(...))(x8))(x0);
            x21 = (int64_t)((((int32_t)x21) & ((int32_t)(vcall_3_1))));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x8 != x0) {
                *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x0) + 0x20);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x18) = x8;
                *(int64_t*)((char*)(x0) + 0x18) = x0;
                *(int64_t*)((char*)(x0) + 0x20) = x0;
                *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = ((int32_t)x22);
            }
        }
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(x23) = *(__int128*)(x24);
        goto loc_17cd610;
        // 0x17cd51c..0x17cd634: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x17cd638 (388 bytes, 97 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        x19 = (int64_t)(((arg1 == 0) ? (arg0 + 384) : arg1));
        x20 = (int64_t)(arg0);
        if (x19 != x0) {
            if (*(int64_t*)((char*)(x0) + 0x48) != x19) {
                if (*(int64_t*)((char*)(x19) + 0x48) == x0) goto loc_17cd6bc;
                sub_17cd178(x0, 0);
                *(int64_t*)((char*)(arg0) + 0x178) = x19;
                return sub_17cd2e4(x19, 0);
            }
            auto call_4_1 = sub_17cd178(x0, 1);
            *(int64_t*)((char*)(arg0) + 0x178) = x19;
            x0 = (int64_t)(call_4_1);
        }
        loc_17cd6ac: // loop header
        return x0;
        loc_17cd6bc:
        *(int64_t*)((char*)(arg0) + 0x178) = x19;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - *(int64_t*)(x19))) >> 3) * 0x6db6db6db6db6db7));
        x21 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(x20)) < 1) goto loc_17cd6ac;
        auto vcall_7_1 = ((RtObject*)(*(int64_t*)(*(int64_t*)(x21))))->vfunc_6();
        *(int64_t*)((char*)(*(int64_t*)(x21)) + 0x38) = *(int64_t*)((char*)(x21) + 0x30);
        *(__int128*)((char*)(*(int64_t*)(x21)) + 0x28) = *(__int128*)((char*)(x21) + 0x20);
        x0 = (int64_t)(vcall_7_1);
        x8 = (int64_t)(*(int64_t*)(x21));
        if (*(int64_t*)((char*)(x8) + 0x18) == x8) {
            *(int64_t*)((char*)(x8) + 0x18) = (*(int64_t*)(x8) + 8);
            *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28);
            *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28)) + 0x18) = x8;
            *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + 0x20) = x8;
            *(uint8_t*)((char*)(*(int64_t*)(x8)) + 0x1f0) = 1;
        }
        x8 = (int64_t)(((x20 & 0xffffffff) - 1));
        if (x8 == 0) goto loc_17cd6ac;
        x9 = 0;
        x10 = 1;
        do {
            *(int64_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)(x19) + x9)) + 0x38)) + 0x38) = *(int64_t*)((char*)((*(int64_t*)(x19) + x9)) + 0x68);
            *(__int128*)((char*)(*(int64_t*)((char*)((*(int64_t*)(x19) + x9)) + 0x38)) + 0x28) = *(__int128*)((char*)((*(int64_t*)(x19) + x9)) + 0x58);
            x11 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)(x19) + x9)) + 0x38));
            if (*(int64_t*)((char*)(x11) + 0x18) == x11) {
                *(int64_t*)((char*)(x11) + 0x18) = (*(int64_t*)(x11) + 8);
                *(int64_t*)((char*)(x11) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x11)) + 0x28);
                *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x11)) + 0x28)) + 0x18) = x11;
                *(int64_t*)((char*)(*(int64_t*)((char*)(x11) + 0x18)) + 0x20) = x11;
                *(uint8_t*)((char*)(*(int64_t*)(x11)) + 0x1f0) = ((int32_t)x10);
            }
            x8 = (int64_t)((x8 - 1));
            x9 = (int64_t)((x9 + 56));
        } while (x8 != 0);
        goto loc_17cd6ac;
        // 0x17cd638..0x17cd7bc: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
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

    // helper @ 0x17cda30 (432 bytes, 108 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cda30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)(x8) >> 32) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0x7ffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x22 != 0) goto loc_17cda94;
                x0 = 0;
                goto loc_17cdac0;
            }
            x22 = -1;
            loc_17cda94:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x8 = (int64_t)((x22 << 3));
            if (x0 != 0) {
                if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cdab8;
            }
            auto call_7_1 = operator_new_array@plt(x8);
            x0 = (int64_t)(call_7_1);
            loc_17cdac0:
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
                        if ((uint64_t)((x13 + ((x15 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(x11)) goto loc_17cdb64;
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
                    if (x14 == 0) goto loc_17cdb78;
                }
                loc_17cdb64:
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)(x11) = *(int64_t*)((x13 - 0x8));
                    x11 = (int64_t)((x11 - 0x8));
                    x13 = (int64_t)((x13 - 0x8));
                } while (x8 != x13);
                loc_17cdb78:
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
                    if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cdbbc;
                }
                return operator_delete_array@plt(x8);
            }
            loc_17cdbc4:
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_17cdab8:
        auto call_8_1 = sub_150a014(x0, (((int32_t)x22) << 3));
        x0 = (int64_t)(call_8_1);
        goto loc_17cdac0;
        loc_17cdbbc:
        auto call_23_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_23_1);
        goto loc_17cdbc4;
        // 0x17cda30..0x17cdbe0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x17cdbe0 (460 bytes, 115 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cdbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((uint64_t)(x8) >> 32) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x7ffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x24 != 0) goto loc_17cdc48;
                x0 = 0;
                goto loc_17cdc78;
            }
            x24 = -1;
            loc_17cdc48:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x8 = (int64_t)((x24 << 2));
            if (x0 != 0) {
                if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cdc6c;
            }
            auto call_7_1 = operator_new_array@plt(x8);
            x0 = (int64_t)(call_7_1);
            loc_17cdc78:
            *(int32_t*)((x0 + (x22 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x8 = (int64_t)((x0 + (x24 << 2)));
            x9 = (int64_t)((x0 + (x22 << 2)));
            x10 = (int64_t)(((x0 + (x22 << 2)) + 0x4));
            if (x23 != x19) {
                x11 = (int64_t)(((x23 - 4) - x19));
                x13 = (int64_t)(((uint64_t)(((x23 - 4) - x19)) >> 2));
                x14 = (int64_t)((((uint64_t)(((x23 - 4) - x19)) >> 2) + 1));
                if ((uint64_t)((((uint64_t)(x11) >> 2) + 1)) >= (uint64_t)(8)) {
                    if ((uint64_t)((x0 + (((x22 - 1) - x13) << 2))) >= (uint64_t)(x23)) goto loc_17cdd58;
                    if ((uint64_t)((x23 + ((x13 << 2) ^ 0xfffffffffffffffc))) >= (uint64_t)(x9)) goto loc_17cdd58;
                }
                x13 = (int64_t)(x9);
                loc_17cdcdc: // loop header
                x12 = (int64_t)((x13 - 4));
                do {
                    *(int32_t*)(x12) = ((int32_t)(*(int32_t*)((x23 - 0x4))));
                    x12 = (int64_t)((x12 - 0x4));
                    x23 = (int64_t)((x23 - 0x4));
                } while (x19 != x23);
                loc_17cdcf0: // loop header
                x9 = (int64_t)((x9 + ((~x11) & 0xfffffffffffffffc)));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x19 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x0 != 0) {
                    if ((uint64_t)((x11 - x19)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cdd3c;
                }
                return operator_delete_array@plt(x19);
            }
            loc_17cdd44:
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_17cdc6c:
        auto call_8_1 = sub_150a014(x0, (((int32_t)x24) << 2));
        x0 = (int64_t)(call_8_1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_17cdc78;
        loc_17cdd3c:
        auto call_21_1 = sub_150a0e4(x0, x19);
        x0 = (int64_t)(call_21_1);
        goto loc_17cdd44;
        loc_17cdd58:
        x12 = (int64_t)((x14 & 7));
        int64_t prev_x13_23 = x13;
        x13 = (int64_t)((x9 + ((((x14 & 7) - 1) - x13) << 2)));
        int64_t prev_x14_23 = x14;
        x14 = (int64_t)((x14 - (x14 & 7)));
        x15 = (int64_t)((x23 - 16));
        x16 = (int64_t)(((x0 + (x22 << 2)) - 16));
        x23 = (int64_t)((x23 + ((((prev_x14_23 & 7) - 1) - prev_x13_23) << 2)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x14 = (int64_t)((x14 - 8));
            x15 = (int64_t)((x15 - 32));
            x16 = (int64_t)((x16 - 32));
        } while (x14 != 0);
        if (x12 != 0) goto loc_17cdcdc;
        goto loc_17cdcf0;
        // 0x17cdbe0..0x17cddac: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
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

    // helper @ 0x17d21b0 (44 bytes, 11 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d21b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2f0)) + 0x18)) + 0x30) == (arg0 + 776));
        auto v0_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2f0)) + 0x18)) + 0x30) == (arg0 + 824));
        return (((int32_t)(v0_1)) | ((int32_t)(v0_2)));
        // 0x17d21b0..0x17d21dc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (100 slots of 0x24ea4a8) ---
    //   [0] 0x17613f4  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; deleting destructor (calls operator delete)
    //   [1] 0x17614fc  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [2] 0x175b85c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [3] 0x175b860  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [4] 0x175b868  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [5] 0x175b96c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [6] 0x175b9f8  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [7] 0x175bb50  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [8] 0x175bb5c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [9] 0x175bb6c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [10] 0x175bb7c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [11] 0x175bb80  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [12] 0x175be5c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [13] 0x175be60  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [14] 0x175c210  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [15] 0x175c484  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [16] 0x175c4a0  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [17] 0x175c63c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [18] 0x175c75c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [19] 0x175c79c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [20] 0x175c93c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [21] 0x175ca30  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [22] 0x175cbb0  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [23] 0x175cd60  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [24] 0x152264c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [25] 0x152277c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [26] 0x175ce28  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [27] 0x175cef0  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [28] 0x1761500  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [29] 0x175cf00  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [30] 0x175cf08  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [31] 0x175d374  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [32] 0x175d388  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [33] 0x175d390  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [34] 0x175d5b8  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [35] 0x175d710  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [36] 0x175d718  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [37] 0x175d720  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [38] 0x1761508  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [39] 0x1761678  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [40] 0x175d89c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [41] 0x175d9d0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [42] 0x175dfe8  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [43] 0x175e054  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [44] 0x175e3e0  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [45] 0x175e3f8  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [46] 0x176167c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [47] 0x17617f4  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [48] 0x175e6cc  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [49] 0x175e7bc  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [50] 0x175e8a4  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [51] 0x175e93c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [52] 0x175e940  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [53] 0x175e9e0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [54] 0x175ea54  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [55] 0x175ea58  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [56] 0x175ea5c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [57] 0x175ea60  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [58] 0x175ea64  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [59] 0x175ea68  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [60] 0x175ea6c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [61] 0x175ea70  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [62] 0x175ea74  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [63] 0x175ea78  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [64] 0x175eaec  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [65] 0x175eb60  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [66] 0x175ebd4  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [67] 0x176192c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [68] 0x175ebec  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [69] 0x175ed58  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [70] 0x175ee30  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [71] 0x175eef4  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [72] 0x175eef8  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [73] 0x1761940  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [74] 0x175f084  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [75] 0x175f08c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [76] 0x175f098  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [77] 0x175f09c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [78] 0x175f0a0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [79] 0x175fa50  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [80] 0x1761948  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [81] 0x1761950  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [82] 0x1761954  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [83] 0x1760344  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [84] 0x1761958  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [85] 0x1760454  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [86] 0x17605d0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [87] 0x176069c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [88] __cxa_pure_virtual (imported)  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [89] 0x1760928  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [90] 0x1760bb8  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [91] __cxa_pure_virtual (imported)  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [92] 0x1760ca4  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [93] 0x1760ecc  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [94] 0x1761980  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [95] 0x1761004  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [96] 0x1761a3c  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [97] 0x1761ad4  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [98] 0x17612c0  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [99] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
};
