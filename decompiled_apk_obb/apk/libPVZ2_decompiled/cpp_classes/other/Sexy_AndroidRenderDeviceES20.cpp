// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidRenderDeviceES20 | VTable: 0x24ea0f8 (100 virtual slots) | type_info 0x24ea480
// C++ name: Sexy::AndroidRenderDeviceES20
// Inheritance (RTTI primary bases): Sexy::AndroidRenderDeviceES20 -> N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE -> N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE -> Sexy::RenderDevice3D -> Sexy::RenderDevice
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidRenderDeviceES20 : public Sexy_BaseOpenGLRenderDevice {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_34; // +0x34
    int32_t i32_38; // +0x38
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x175b7cc (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_AndroidRenderDeviceES20;
        sub_1761cdc((this + 33000), *(int64_t*)((char*)(this) + 33008));
        return Sexy_BaseOpenGLRenderDevice_Sexy_AndroidGL20Vertex_Sexy_AndroidGL20StateManager_Sexy_AndroidRenderDeviceES20_vfunc_0_0x17613f4(this);
        // 0x175b7cc..0x175b810: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x175b810 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_AndroidRenderDeviceES20;
        sub_1761cdc((this + 33000), *(int64_t*)((char*)(this) + 33008));
        Sexy_BaseOpenGLRenderDevice_Sexy_AndroidGL20Vertex_Sexy_AndroidGL20StateManager_Sexy_AndroidRenderDeviceES20_vfunc_0_0x17613f4(this);
        return operator_delete@plt(this);
        // 0x175b810..0x175b85c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x175cef8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 270;
        // 0x175cef8..0x175cf00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x175d728 (368 bytes, 92 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_8 = 0;
        if (*(int64_t*)(arg1) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg2));
            if (x8 == 0) goto loc_175d790;
            this->vfunc_99(*(int32_t*)((char*)(x8) + 0x8)) /* Sexy::AndroidRenderDeviceES20::vfunc_99 */;
            x23 = (int64_t)((this + 32928));
            goto loc_175d804;
        }
        x0 = 0;
        loc_175d86c:
        return x0;
        loc_175d790:
        *(int64_t*)((this + 32928)) = 0;
        this->vfunc_98(*(int64_t*)(arg1)) /* Sexy::BaseOpenGLRenderDevice<>::vfunc_98 */;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_2) + 0x10) = 0;
        *(int64_t*)(call_4_2) = &vtable_Sexy_RenderSurface;
        *(int64_t*)(arg2) = call_4_2;
        *(int32_t*)((char*)(call_4_2) + 0x18) = 1;
        *(int32_t*)((char*)(call_4_2) + 0x8) = ((int32_t)(*(int32_t*)((char*)(this) + 32936)));
        sub_153beb8(0xff000000, /* sret_x8= */ &local_8);
        this->vfunc_46(&local_8) /* Sexy::AndroidRenderDeviceES20::vfunc_46 */;
        x23 = (int64_t)((this + 32928));
        loc_175d804:
        auto vcall_5_1 = ((RtObject*)(this->ptr_70))->vfunc_12();
        auto vcall_5_2 = ((RtObject*)(this->ptr_70))->vfunc_12();
        *(int64_t*)((char*)(vcall_5_2) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x20);
        *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x20) = *(int64_t*)((char*)(vcall_5_1) + 0x20);
        *(int64_t*)((char*)(this) + 32944) = *(int64_t*)(arg2);
        *(int64_t*)(arg2) = *(int64_t*)((char*)(this) + 32944);
        auto vcall_5_3 = ((RtObject*)(this->ptr_70))->vfunc_12();
        *(int64_t*)(x23) = vcall_5_3;
        x0 = (int64_t)(*(int64_t*)(arg1));
        goto loc_175d86c;
        // 0x175d728..0x175d898: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x175d898 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175d898..0x175d89c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x175e4a4 (376 bytes, 94 instructions)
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
            loc_175e520: // loop header
            sub_1761bd0(*(int64_t*)(x22));
            loc_175e528: // loop header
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
            if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) goto loc_175e520;
            if (((int32_t)(local_8)) != ((int32_t)(*(int32_t*)((char*)(x8) + 0x4c)))) goto loc_175e520;
            goto loc_175e528;
        }
        if (((int32_t)x9) != ((int32_t)(this->i32_34))) goto loc_175e520;
        if (((int32_t)(local_8)) != ((int32_t)(this->i32_38))) goto loc_175e520;
        goto loc_175e528;
        // 0x175e4a4..0x175e61c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x175e61c (176 bytes, 44 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        this->vfunc_93() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_93 */;
        sub_17cd0dc(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x178));
        *(__int128*)(&local_8) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 2576), sp);
        sub_17cd51c(*(int64_t*)((char*)(this) + 32912));
        glClearDepthf@plt(1.0f);
        glClear@plt(0x100);
        auto call_0_7 = sub_17cd140(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x178));
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x175e61c..0x175e6cc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x175ebd8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(this) + 32912)))->vfunc_13();
        // 0x175ebd8..0x175ebec: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x175eefc (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x9 = (int64_t)(*(int64_t*)((this + 33008)));
        x23 = (int64_t)((this + 33008));
        if (x9 != 0) {
            x8 = (int64_t)(x23);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(arg1)) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(arg1)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 != x23) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_175efdc;
            }
        }
        auto call_5_1 = operator_new@plt(120);
        sub_1759b00(call_5_1, this, arg1);
        x8 = (int64_t)(*(int64_t*)(x23));
        x20 = (int64_t)(call_5_1);
        if (x8 != 0) {
            x24 = (int64_t)((this + 33008));
            loc_175ef90:
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) > (uint64_t)(arg1)) {
                x9 = (int64_t)(*(int64_t*)(x8));
                if (x9 == 0) goto loc_175efe4;
                x24 = (int64_t)(x8);
                goto loc_175ef8c;
            }
            if ((nzcv & 2u) == 0u) {
                x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                x24 = (int64_t)((x8 + 0x8));
                if (x9 != 0) goto loc_175ef8c;
            }
            x22 = (int64_t)(*(int64_t*)(x24));
            x23 = (int64_t)(x8);
            if (x22 != 0) goto loc_175f050;
            goto loc_175eff4;
        }
        x22 = (int64_t)(*(int64_t*)(x23));
        x24 = (int64_t)(x23);
        if (x22 == 0) {
            loc_175eff4:
            auto call_19_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_19_1) + 0x20) = arg1;
            *(int64_t*)((char*)(call_19_1) + 0x28) = 0;
            *(int64_t*)(call_19_1) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = x23;
            *(int64_t*)(x24) = call_19_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((this + 33000))));
            x22 = (int64_t)(call_19_1);
            x25 = (int64_t)((this + 33000));
            if (x8 != 0) {
                *(int64_t*)(x25) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(this) + 33008));
            *(int64_t*)((char*)(this) + 33016) = (*(int64_t*)((char*)(this) + 33016) + 1);
        }
        loc_175f050:
        *(int64_t*)((char*)(x22) + 0x28) = x20;
        loc_175f054:
        return x20;
        loc_175ef8c: // loop header
        x8 = (int64_t)(x9);
        goto loc_175ef90;
        loc_175efdc:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_175f054;
        loc_175efe4:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x24 = (int64_t)(x8);
        if (x22 != 0) goto loc_175f050;
        goto loc_175eff4;
        // 0x175eefc..0x175f084: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // vtable[80] @ 0x17601e0 (236 bytes, 59 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        auto call_0_1 = operator_new@plt(112);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x8)) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x28) = 1;
        *(int64_t*)(call_0_1) = this;
        *(int64_t*)((char*)(call_0_1) + 0x54) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x4c) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x2c) = -1;
        *(uint8_t*)((char*)(call_0_1) + 0x30) = 0;
        *(double*)((char*)(call_0_1) + 0x3c) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(call_0_1) + 0x34) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        *(int32_t*)((char*)(call_0_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)));
        *(int32_t*)((char*)(call_0_1) + 0x44) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        *(int32_t*)((char*)(call_0_1) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)));
        *(double*)((char*)(call_0_1) + 0x64) = 5e-324;
        sub_1766934((call_0_1 + 0x8), 1);
        *(float*)((char*)(call_0_1) + 0x5c) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x60) = 1.0f;
        d0 = (double)(simd_and_16b(simd_insert_u64(std::bit_cast<double>(arg2), 1, arg3), simd_splat_imm(0xffffffff))); // 0x1760290
        d0 = (double)(simd_orr_16b(d0, simd_splat_gpr(0xde100000000))); // 0x1760298
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x29) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x30) = 1;
        *(int64_t*)((char*)(*(int64_t*)((call_0_1 + 0x8))) + 0x24) = *(int64_t*)((char*)(arg1) + 0x18);
        *(__int128*)(*(int64_t*)((call_0_1 + 0x8))) = d0;
        return call_0_1;
        // 0x17601e0..0x17602cc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x17602cc (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            sub_1765bc8(arg1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg1) + 0x10) = x0;
                operator_delete@plt(x0);
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x17602cc..0x1760328: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[82] @ 0x1760328 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0;
        *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x8)) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(this);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x3 != 0) {
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)(x3)));
        }
        return x0;
        // 0x1760328..0x1760344: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[84] @ 0x1760370 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(0x25a4f48));
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x60) = 0;
        }
        ((RtObject*)(*(int64_t*)((char*)(this) + 32912)))->vfunc_8();
        x20 = (int64_t)((this + 33000));
        x21 = (int64_t)((this + 33008));
        x22 = (int64_t)(*(int64_t*)((this + 33000)));
        loc_17603c8: // loop header
        if (x22 != x21) {
            ((RtObject*)(*(int64_t*)((char*)(x22) + 0x28)))->vfunc_15();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_6 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_6);
                } while (x22 != 0);
                goto loc_17603c8;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_17603c4;
            do {
                bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_9 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
            } while (cond_9);
            goto loc_17603c8;
        }
        auto call_11_1 = sub_1761cdc(x20, *(int64_t*)(x21));
        *(int64_t*)((char*)(this) + 33016) = 0;
        *(int64_t*)(x20) = x21;
        *(int64_t*)(x21) = 0;
        return call_11_1;
        loc_17603c4: // loop header
        x22 = (int64_t)(x9);
        goto loc_17603c8;
        // 0x1760370..0x1760454: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[88] @ 0x17606f0 (568 bytes, 142 instructions)
    // floats: [7.5394510452996e-311]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0, local_c = 0;
        ((RtObject*)(*(int64_t*)((this + 32912))))->vfunc_11(0, 0, 3553);
        local_10 = 3;
        *(__int128*)(&local_18) = simd_splat_f32x4(1.0f);
        sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0x1e0), &local_10);
        auto call_0_3 = sub_17d21b0(*(int64_t*)((this + 32912)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((int32_t)(arg4)));
        x25 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)((this + 32912));
        if (((call_0_3) & 1) != 0) {
            ((RtObject*)(*(int64_t*)(x26)))->vfunc_16();
        }
        *(double*)(&local_8) = 7.5394510452996e-311;
        glGenTextures@plt(1, &local_8);
        x0 = (int64_t)(*(int64_t*)(0x25a4f48));
        if (x0 != 0) {
            sub_1676228(x0, 1, &local_8);
        }
        local_c = 3553;
        if (((int32_t)x25) != 16) {
            if (((int32_t)x25) == 4) goto loc_1760800;
            if (((int32_t)x25) != 1) goto loc_1760810;
        }
        x25 = 5121;
        x26 = 6408;
        if (arg6 == 0) {
        } else {
            loc_176081c:
            *(int32_t*)((char*)(arg6) + 0x20) = ((int32_t)x26);
        }
        loc_1760820:
        if ((((int32_t)x24) & 1) != 0) {
            glGenFramebuffers@plt(1, (arg5 + 32));
            glBindFramebuffer@plt(36160, *(int32_t*)((char*)(arg5) + 0x20));
            glBindTexture@plt(local_c, local_8);
            glTexParameteri@plt(local_c, 10242, 33071);
            glTexParameteri@plt(local_c, 10243, 33071);
            glTexParameteri@plt(local_c, 10240, 9729);
            glTexParameteri@plt(local_c, 10241, 9729);
            glTexImage2D@plt(local_c, 0, ((int32_t)x26), ((int32_t)x21), ((int32_t)x20), 0, ((int32_t)x26));
            glFramebufferTexture2D@plt(36160, 36064, local_c, local_8, 0);
            auto call_14_10 = glCheckFramebufferStatus@plt(36160);
            if (((int32_t)(call_14_10)) == 0) {
                glGetError@plt();
            }
            glBindFramebuffer@plt(36160, 0);
            glBindTexture@plt(local_c, 0);
            *(int32_t*)((char*)(this) + 32936) = 0;
        }
        x0 = (int64_t)(local_8);
        return x0;
        loc_1760800:
        x25 = 33635;
        x26 = 6407;
        if (arg6 == 0) {
            goto loc_1760820;
        }
        goto loc_176081c;
        loc_1760810:
        x25 = 32819;
        x26 = 6408;
        if (arg6 == 0) goto loc_1760820;
        goto loc_176081c;
        // 0x17606f0..0x1760928: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[91] @ 0x1760c1c (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x8))) != 0) {
            if (((int32_t)(*(int32_t*)(arg2))) != 0) {
                auto call_2_1 = glDeleteFramebuffers@plt(1, arg2);
                *(int32_t*)(arg2) = 0;
                x0 = (int64_t)(call_2_1);
            }
            x19 = (int64_t)((arg2 + 0x4));
            if (((int32_t)(*(int32_t*)(x19))) == 0) {
                loc_1760c98:
                return x0;
            }
            x20 = 0x25a4f48;
            if (*(int64_t*)(x20) != 0) {
                auto call_5_1 = sub_1675eb4();
                if (((call_5_1) & 1) == 0) goto loc_1760c78;
            }
            glDeleteTextures@plt(1, x19);
            loc_1760c78:
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 == 0) goto loc_1760c94;
            auto call_8_1 = sub_16765bc(x0, 1, x19);
            x0 = (int64_t)(call_8_1);
            goto loc_1760c94;
        }
        *(int32_t*)(arg2) = 0;
        x19 = (int64_t)((arg2 + 0x4));
        loc_1760c94:
        *(int32_t*)(x19) = 0;
        goto loc_1760c98;
        // 0x1760c1c..0x1760ca4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x1760f2c (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8));
        x22 = (int64_t)((this + 32912));
        x23 = (int64_t)(*(int64_t*)((this + 32912)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != 452) {
            local_0 = 0;
            *(__int128*)(&local_8) = *(__int128*)(&g_data_0x1c6dd20) /* rodata 0x1c6dd20: i32x4={452, 0, 0, 0} */;
            sub_17cc444(x0, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b8));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != 32) {
            local_0 = 0;
            *(__int128*)(&local_8) = *(__int128*)(&" ") /* rodata 0x1c6dd30: i32x4={32, 0, 0, 0} */;
            sub_17cc444(x0, sp);
        }
        ((RtObject*)(*(int64_t*)(x22)))->vfunc_16();
        auto call_4_2 = sub_1759988(this, arg1);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1760f2c..0x1761004: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x17610b8 (468 bytes, 117 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = *(int32_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8))) + 0x30);
        auto v0_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0x18)) + 0x30);
        x0 = (int64_t)(this);
        x19 = (int64_t)(v0_2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(v0_1);
        if ((((int32_t)(x21)) & (1ULL << 1)) == 0) {
            if ((((int32_t)x21) & (1ULL << 2)) != 0) goto loc_17611ec;
            x22 = 0;
            if ((((int32_t)x21) & (1ULL << 4)) != 0) goto loc_1761128;
            goto loc_1761150;
        }
        glVertexAttribPointer@plt(0, 3, 5126, 0, ((int32_t)x19), arg1);
        auto call_4_2 = glEnableVertexAttribArray@plt(0);
        x0 = (int64_t)(call_4_2);
        x22 = 12;
        if ((((int32_t)x21) & (1ULL << 4)) != 0) {
            loc_1761128: // loop header
            glVertexAttribPointer@plt(4, 2, 5122, 0, ((int32_t)x19), (arg1 + x22));
            auto call_5_2 = glEnableVertexAttribArray@plt(4);
            x0 = (int64_t)(call_5_2);
            x22 = (int64_t)((((int32_t)x22) + 12));
        }
        loc_1761150: // loop header
        if ((((int32_t)x21) & (1ULL << 6)) != 0) {
            glVertexAttribPointer@plt(1, 4, 5121, 1, ((int32_t)x19), (arg1 + ((int64_t)(int32_t)(((int32_t)x22)))));
            auto call_7_2 = glEnableVertexAttribArray@plt(1);
            x0 = (int64_t)(call_7_2);
            x22 = (int64_t)((((int32_t)x22) + 4));
        }
        x8 = (int64_t)((((((int32_t)x21) & 128) == 0) ? ((int32_t)x22) : ((int32_t)((((int32_t)x22) + 4)))));
        if ((((int32_t)x21) & (1ULL << 9)) == 0) {
            if ((((int32_t)x21) & (1ULL << 8)) != 0) goto loc_1761220;
            return x0;
        }
        glVertexAttribPointer@plt(2, 2, 5126, 0, ((int32_t)x19), (arg1 + ((int64_t)(int32_t)(((int32_t)x8)))));
        glEnableVertexAttribArray@plt(2);
        glVertexAttribPointer@plt(3, 2, 5126, 0, ((int32_t)x19), ((arg1 + ((int64_t)(int32_t)(((int32_t)x8)))) + 8));
        loc_176127c:
        return glEnableVertexAttribArray@plt();
        loc_17611ec:
        if ((((int32_t)x21) & 1) == 0) {
            glVertexAttribPointer@plt(0, 4, 5126, 0, ((int32_t)x19), arg1);
            auto call_13_2 = glEnableVertexAttribArray@plt(0);
            x0 = (int64_t)(call_13_2);
            x22 = 16;
            if ((((int32_t)x21) & (1ULL << 4)) != 0) goto loc_1761128;
            goto loc_1761150;
        }
        glVertexAttribPointer@plt(0, 2, 5122, 0, ((int32_t)x19), arg1);
        auto call_17_2 = glEnableVertexAttribArray@plt(0);
        x0 = (int64_t)(call_17_2);
        x22 = 4;
        if ((((int32_t)x21) & (1ULL << 4)) != 0) goto loc_1761128;
        goto loc_1761150;
        loc_1761220:
        bool cond_15 = ((((int32_t)x21) & 1) != 0);
        x0 = 2;
        x1 = 2;
        if (!cond_15) {
            x2 = 5126;
        } else {
            x2 = 5122;
        }
        glVertexAttribPointer@plt(x0, x1, x2, 0, ((int32_t)x19));
        goto loc_176127c;
        // 0x17610b8..0x176128c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x176128c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        glDisableVertexAttribArray@plt(0);
        glDisableVertexAttribArray@plt(1);
        glDisableVertexAttribArray@plt(2);
        glDisableVertexAttribArray@plt(3);
        return glDisableVertexAttribArray@plt(4);
        // 0x176128c..0x17612c0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x176137c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_17620e4(this);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)((this + 32936));
            if (((int32_t)(*(int32_t*)(x21))) != ((int32_t)x19)) {
                this->vfunc_93() /* Sexy::BaseOpenGLRenderDevice<>::vfunc_93 */;
                *(int64_t*)((char*)(this) + 32928) = 0;
                glBindFramebuffer@plt(36160, ((int32_t)x19));
                *(int32_t*)(x21) = ((int32_t)x19);
            }
            x0 = 1;
            goto loc_17613e4;
        }
        x0 = 0;
        loc_17613e4:
        return x0;
        // 0x176137c..0x17613f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x167636c (280 bytes, 70 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1676484 (312 bytes, 78 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1676484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)((arg0 + 0x80));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1676598;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_167652c;
                goto loc_167653c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_167652c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_167653c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_167636c(x0, (arg0 - 80), (arg0 - 56), ((int32_t)x20), arg2, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_1676598:
        throw_length_error_0x5ac64c(sp);
        // 0x1676484..0x16765bc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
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

    // helper @ 0x16768c8 (504 bytes, 126 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16768c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x80));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            if (((int32_t)x21) >= 1) goto loc_167699c;
            goto loc_1676a74;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_1676980;
                goto loc_1676990;
            }
            auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_1676980:
            auto call_8_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_8_1);
            loc_1676990:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (((int32_t)x21) >= 1) {
                loc_167699c:
                x22 = 0;
                x23 = (int64_t)((arg0 + 80));
                x24 = (int64_t)((arg0 + 56));
                x25 = (int64_t)(((int32_t)x21));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                    if (x9 != x8) {
                        x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                        x11 = (int64_t)(x8);
                        loc_16769c0: // loop header
                        if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                            x11 = (int64_t)((x11 + 4));
                            if (x9 != x11) goto loc_16769c0;
                        }
                        x10 = (int64_t)(x11);
                        goto loc_16769e8;
                    }
                    x10 = (int64_t)(x8);
                    x11 = (int64_t)(x9);
                    loc_16769e8:
                    x27 = (int64_t)(x23);
                    if (x9 == x11) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                        if (x9 != x8) {
                            x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                            x11 = (int64_t)(x8);
                            loc_1676a08: // loop header
                            if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                                x11 = (int64_t)((x11 + 4));
                                if (x9 != x11) goto loc_1676a08;
                            }
                            x10 = (int64_t)(x11);
                            goto loc_1676a30;
                        }
                        x10 = (int64_t)(x8);
                        x11 = (int64_t)(x9);
                        loc_1676a30:
                        x27 = (int64_t)(x24);
                        if (x9 == x11) goto loc_1676a68;
                    }
                    x21 = (int64_t)((x8 + (x10 - x8)));
                    x28 = (int64_t)(((int64_t)((*(int64_t*)(x27) - ((x8 + (x10 - x8)) + 4))) >> 2));
                    if ((*(int64_t*)(x27) - (x21 + 4)) != 0) {
                        auto call_26_1 = memmove@plt(x21);
                        x0 = (int64_t)(call_26_1);
                    }
                    *(int64_t*)(x27) = (x21 + (x28 << 2));
                    loc_1676a68:
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x25);
            }
            loc_1676a74:
            if (((local_0) & 1) != 0) {
                auto call_30_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_30_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x16768c8..0x1676ac0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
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

    // helper @ 0x1759b00 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1759b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_AndroidGL20RenderEffect;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg2;
        *(int64_t*)((char*)(arg0) + 0x58) = (arg0 + 0x60);
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg2) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg2) + 0x18);
        x8 = (int64_t)(&vtable_Sexy_AndroidGL20RenderEffect);
        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
        if (((int32_t)(*(int32_t*)(x9))) == 0x70636678) {
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) != 0) {
                x8 = (int64_t)(x9);
                x20 = (int64_t)("Technique %s could not be initialized\n");
                x25 = 0;
                loc_1759ba0:
                auto v4_1 = ((x9 + *(int32_t*)((char*)(x8) + 0xc)) + (((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) * ((int32_t)x25)));
                auto call_4_2 = sub_175a124(arg0, v4_1);
                x21 = (int64_t)(v4_1);
                if (((call_4_2) & 1) == 0) {
                    auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x28))) * ((int32_t)(*(int32_t*)(x21))));
                    auto v5_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x24)) + v5_1);
                    auto v5_3 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x68)) + *(int32_t*)((char*)(v5_2) + 0x8));
                    sub_14d5a1c(x20, v5_3);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x8))))) goto loc_1759b9c;
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            x9 = 1;
            goto loc_1759c14;
        }
        x9 = 0;
        loc_1759c14:
        *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x9);
        local_0 = 0;
        local_0 = 14;
        local_10 = 0;
        auto vcall_10_1 = arg0->vfunc_7(sp, 1);
        x0 = (int64_t)(vcall_10_1);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_1759b9c: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        goto loc_1759ba0;
        // 0x1759b00..0x1759d08: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x175a124 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175a124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(__int128*)(&local_18) = 0.0;
        *(__int128*)(&local_8) = 0.0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x48))) {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_18;
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(uint8_t*)((char*)(x8) + 0x18) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x40) + 32);
        } else {
            sub_1766ad8((arg0 + 56), &local_8);
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) != 0) {
            x21 = (int64_t)((x23 - 32));
            x24 = 0;
            do {
                auto v6_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x40))) * ((int32_t)((((int32_t)x24) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))));
                auto v6_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x3c)) + v6_1);
                auto call_6_3 = sub_175a260(arg0, v6_2, x21);
                if (((call_6_3) & 1) == 0) goto loc_175a208;
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))));
        }
        x8 = 1;
        loc_175a20c:
        *(uint8_t*)((char*)(x23) - 0x8) = ((int32_t)x8);
        return ((int32_t)x8);
        loc_175a208:
        x8 = 0;
        goto loc_175a20c;
        // 0x175a124..0x175a260: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x175a260 (1128 bytes, 282 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175a260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        local_30 = 0;
        *(__int128*)(&local_10) = 0.0;
        *(__int128*)(&local_20) = 0.0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(x9) + 0x20) = local_30;
            *(int64_t*)((char*)(x9) + 0x28) = 0;
            *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(&local_20);
            *(__int128*)(x9) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 48);
            x26 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + 48));
        } else {
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg2))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)((prev_x9_2 - *(int64_t*)(arg2)));
            x24 = (int64_t)((((int64_t)((prev_x9_2 - *(int64_t*)(arg2))) >> 4) * 0xaaaaaaaaaaaaaaab));
            x26 = 0x555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x26)) goto loc_175a6c0;
            x8 = (int64_t)((((int64_t)((x8 - x22)) >> 4) * x10));
            if ((uint64_t)(x8) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x26 == 0) goto loc_175a548;
            }
            auto call_5_1 = operator_new@plt(((x26 + (x26 << 1)) << 4));
            x0 = (int64_t)(call_5_1);
            loc_175a340: // loop header
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x20) = local_30;
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = 0;
            auto v6_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xd555555555555555) >> 64))) >> 3);
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x10) = *(__int128*)(&local_20);
            auto v6_2 = (v6_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(__int128*)((x0 + (x24 * 48))) = *(__int128*)(&local_10);
            int64_t prev_x24_6 = x24;
            x24 = (int64_t)(((x0 + (x24 * 48)) + (v6_2 * 48)));
            int64_t prev_x26_6 = x26;
            x26 = (int64_t)(((x0 + (prev_x24_6 * 48)) + 48));
            x27 = (int64_t)((x0 + (prev_x26_6 * 48)));
            if (x23 >= 1) {
                memcpy@plt(x24, x22, x23);
            }
            *(int64_t*)(arg2) = x24;
            *(int64_t*)((char*)(arg2) + 0x8) = x26;
            *(int64_t*)((char*)(arg2) + 0x10) = x27;
            if (x22 != 0) {
                operator_delete@plt(x22);
                x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            }
        }
        local_10 = 0;
        local_8 = 0;
        auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x8)))->vfunc_28();
        x0 = (int64_t)(vcall_10_1);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) != -1) {
            if ((((int32_t)x0) & (1ULL << 2)) == 0) goto loc_175a500;
            auto v12_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x64))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))));
            auto v12_2 = ((*(int64_t*)((char*)(x19) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x60)) + v12_1);
            auto v12_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x28))) * ((int32_t)(*(int32_t*)((char*)(v12_2) + 0x4))));
            auto v12_4 = ((*(int64_t*)((char*)(x19) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x24)) + v12_3);
            auto v12_5 = ((*(int64_t*)((char*)(x19) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x68)) + *(int32_t*)((char*)(v12_4) + 0x8));
            auto call_12_6 = sub_175a6c8(&local_10, 35633, v12_5);
            if (((call_12_6) & 1) == 0) goto loc_175a500;
            local_c = (int64_t)(((int32_t)(local_10)));
            goto loc_175a45c;
        }
        if ((((int32_t)x0) & (1ULL << 2)) != 0) {
            sub_175a6c8(&local_10, 35633, "precision mediump float;\nattribute vec4 position;\nattribute vec4 color;\nattribute vec2 texcoord0;\nattribute vec2 texcoord1;\nvarying vec4 xlat_varying_POSITION;\nvarying vec4 xlat_varying_COLOR0;\nvarying vec4 xlat_varying_TEXCOORD0;\nvarying vec4 xlat_varying_TEXCOORD1;\nuniform mat4  screenMatrix;\nvoid main()\n{\ngl_Position = screenMatrix * vec4(position.x,position.y,position.z,1.0);\nxlat_varying_POSITION = gl_Position;\nxlat_varying_COLOR0 = color;\nxlat_varying_TEXCOORD0 = vec4(texcoord0.x,texcoord0.y,0.0,0.0);\nxlat_varying_TEXCOORD1 = vec4(texcoord1.x,texcoord1.y,0.0,0.0);\n}\n");
            sub_175a6c8(&local_c, 35633, "precision mediump float;\nattribute vec4 position;\nattribute vec4 color;\nattribute vec2 texcoord0;\nvarying vec4 xlat_varying_POSITION;\nvarying vec4 xlat_varying_COLOR0;\nvarying vec4 xlat_varying_TEXCOORD0;\nvarying vec4 xlat_varying_TEXCOORD1;\nuniform mat4  screenMatrix;\nvoid main()\n{\ngl_Position = screenMatrix * vec4(position.x * 1.0/8.0,position.y * 1.0/8.0, position.z * 1.0/8.0,1.0);\nxlat_varying_POSITION = gl_Position;\nxlat_varying_COLOR0 = color;\nxlat_varying_TEXCOORD0 = xlat_varying_TEXCOORD1 = vec4(texcoord0.x * 1.0/8192.0,texcoord0.y * 1.0/8192.0,0.0,0.0);\n}\n");
        }
        loc_175a45c:
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) != -1) {
            auto vcall_17_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x8)))->vfunc_28();
            if ((((int32_t)(vcall_17_1)) & (1ULL << 1)) == 0) goto loc_175a500;
            auto v18_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x64))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
            auto v18_2 = ((*(int64_t*)((char*)(x19) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x60)) + v18_1);
            auto v18_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x28))) * ((int32_t)(*(int32_t*)((char*)(v18_2) + 0x4))));
            auto v18_4 = ((*(int64_t*)((char*)(x19) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x24)) + v18_3);
            auto v18_5 = ((*(int64_t*)((char*)(x19) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x68)) + *(int32_t*)((char*)(v18_4) + 0x8));
            auto call_18_6 = sub_175a6c8(&local_8, 35632, v18_5);
            if (((call_18_6) & 1) == 0) goto loc_175a500;
        }
        if (((int32_t)((((int32_t)(local_8)) | ((int32_t)(local_10))))) != 0) {
            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x8)))->vfunc_28();
            if ((((int32_t)(vcall_20_1)) & (1ULL << 1)) != 0) {
                auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x8)))->vfunc_28();
                if ((((int32_t)(vcall_21_1)) & (1ULL << 2)) != 0) goto loc_175a550;
            }
            loc_175a500:
            x0 = 0;
            loc_175a504: // loop header
            return x0;
        }
        *(int32_t*)((char*)(x26) - 0x30) = 0;
        x8 = (int64_t)((x26 - 36));
        loc_175a53c: // loop header
        *(int32_t*)(x8) = 0;
        x0 = 1;
        goto loc_175a504;
        loc_175a548:
        x0 = 0;
        goto loc_175a340;
        loc_175a550:
        auto call_28_1 = glCreateProgram@plt();
        *(int32_t*)((x26 - 48)) = ((int32_t)(call_28_1));
        x0 = (int64_t)(*(int64_t*)(0x25a4f48));
        x19 = (int64_t)((x26 - 48));
        x20 = 0x25a4f48;
        if (x0 != 0) {
            sub_1676484(x0, 1, x19);
        }
        if (((int32_t)(local_c)) != 0) {
            glAttachShader@plt(*(int32_t*)(x19));
        }
        if (((int32_t)(local_8)) != 0) {
            glAttachShader@plt(*(int32_t*)(x19));
        }
        glBindAttribLocation@plt(*(int32_t*)(x19), 0, "position");
        glBindAttribLocation@plt(*(int32_t*)(x19), 2, "texcoord0");
        glBindAttribLocation@plt(*(int32_t*)(x19), 1, "color");
        auto call_34_4 = sub_175a7cc(*(int32_t*)(x19));
        x0 = 0;
        if ((((int32_t)(((int32_t)(call_34_4)))) & 1) == 0) goto loc_175a504;
        auto call_35_1 = glGetUniformLocation@plt(*(int32_t*)((char*)(x26) - 0x30), "screenMatrix");
        *(int32_t*)((char*)(x26) - 0x2c) = ((int32_t)(call_35_1));
        *(int32_t*)((char*)(x26) - 0x28) = 0;
        auto call_35_2 = glCreateProgram@plt();
        *(int32_t*)((char*)(x26) - 0x24) = ((int32_t)(call_35_2));
        x0 = (int64_t)(*(int64_t*)(x20));
        x19 = (int64_t)((x26 - 36));
        if (x0 != 0) {
            sub_1676484(x0, 1, x19);
        }
        if (((int32_t)(local_10)) != 0) {
            glAttachShader@plt(*(int32_t*)(x19));
        }
        if (((int32_t)(local_8)) != 0) {
            glAttachShader@plt(*(int32_t*)(x19));
        }
        glBindAttribLocation@plt(*(int32_t*)(x19), 0, "position");
        glBindAttribLocation@plt(*(int32_t*)(x19), 2, "texcoord0");
        glBindAttribLocation@plt(*(int32_t*)(x19), 3, "texcoord1");
        glBindAttribLocation@plt(*(int32_t*)(x19), 1, "color");
        auto call_41_5 = sub_175a7cc(*(int32_t*)(x19));
        x0 = 0;
        if ((((int32_t)(((int32_t)(call_41_5)))) & 1) == 0) goto loc_175a504;
        auto call_42_1 = glGetUniformLocation@plt(*(int32_t*)((char*)(x26) - 0x24), "screenMatrix");
        *(int32_t*)((char*)(x26) - 0x20) = ((int32_t)(call_42_1));
        x8 = (int64_t)((x26 - 28));
        goto loc_175a53c;
        loc_175a6c0:
        throw_length_error_0x5ac8b8(arg2);
        // 0x175a260..0x175a6c8: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
    }

    // helper @ 0x175a6c8 (260 bytes, 65 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175a6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        local_10 = (int64_t)(arg2);
        auto call_0_1 = glCreateShader@plt(((int32_t)(arg1)));
        *(int32_t*)(arg0) = ((int32_t)(call_0_1));
        glShaderSource@plt(call_0_1, 1, &local_10, 0);
        glCompileShader@plt(*(int32_t*)(arg0));
        glGetShaderiv@plt(*(int32_t*)(arg0), 35716, &local_8);
        x20 = (int64_t)(local_8);
        if (((int32_t)(x20)) >= 1) {
            auto call_1_1 = malloc@plt(x20);
            glGetShaderInfoLog@plt(((int32_t)(*(int32_t*)(arg0))), ((int32_t)x20), &local_8, call_1_1);
            free@plt(call_1_1);
        }
        glGetShaderiv@plt(*(int32_t*)(arg0), 35713, &local_c);
        if (((int32_t)(local_c)) != 0) {
            x0 = 1;
        } else {
            glDeleteShader@plt(*(int32_t*)(arg0));
            x0 = (int64_t)(*(int64_t*)(0x25a4f48));
            if (x0 != 0) {
                sub_16768c8(x0, 1, arg0);
                x0 = 0;
            }
        }
        return x0;
        // 0x175a6c8..0x175a7cc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x175a7cc (176 bytes, 44 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175a7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_4 = 0;
        glLinkProgram@plt(arg0);
        glGetProgramiv@plt(((int32_t)(((int32_t)(arg0)))), 35716, sp);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(local_0);
        if (((int32_t)(x20)) >= 1) {
            auto call_1_1 = malloc@plt(x20);
            glGetProgramInfoLog@plt(((int32_t)x19), ((int32_t)x20), sp, call_1_1);
            free@plt(call_1_1);
        }
        glGetProgramiv@plt(((int32_t)x19), 35714, &local_4);
        x0 = (int64_t)((((int32_t)(local_4)) != 0));
        return x0;
        // 0x175a7cc..0x175a87c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0x1761cdc (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1761cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1761cdc(arg0, *(int64_t*)(arg1));
            sub_1761cdc(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1761cdc..0x1761d28: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x1765bc8 (284 bytes, 71 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1765bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2))) * 0xba2e8ba3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = 0xba2e8ba3;
        if (((int32_t)(v0_1)) > 0) {
            x21 = 0;
            x22 = 0;
            x23 = 0xde100000000;
            do {
                if (((int32_t)(*(int32_t*)((x8 + x21)))) != 0) {
                    ((RtObject*)(*(int64_t*)(arg0)))->vfunc_90(arg0);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x21) = x23;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                if (((int32_t)(*(int32_t*)(((x8 + x21) + 0x10)))) != 0) {
                    ((RtObject*)(*(int64_t*)(arg0)))->vfunc_90(arg0);
                    *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + x21)) + 0x10) = x23;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                if (((int32_t)(*(int32_t*)(((x8 + x21) + 0x18)))) != 0) {
                    ((RtObject*)(*(int64_t*)(arg0)))->vfunc_90(arg0);
                    *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + x21)) + 0x18) = x23;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                x21 = (int64_t)((x21 + 44));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 2))) * ((int32_t)x20)))))));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        return ((RtObject*)(*(int64_t*)(arg0)))->vfunc_91(arg0, (arg0 + 32));
        // 0x1765bc8..0x1765ce4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x17660fc (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17660fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x17660fc..0x1766114: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1766534 (108 bytes, 27 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1766534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1766534(arg0, *(int64_t*)(arg1));
            sub_1766534(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg1) + 0x40) = x0;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1766534..0x17665a0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1766934 (420 bytes, 105 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1766934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0x2e8ba2e8ba2e8ba3);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x2e8ba2e8ba2e8ba3;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10));
            x23 = 0x5d1745d1745d174;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 2) * x10) + arg1)) > (uint64_t)(x23)) goto loc_1766ad0;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 2) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x8) <= (uint64_t)(0x2e8ba2e8ba2e8b9)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_1766ac8;
            }
            auto call_4_1 = operator_new@plt((x23 * 44));
            x0 = (int64_t)(call_4_1);
            loc_17669f4: // loop header
            x8 = (int64_t)((x0 + (x22 * 44)));
            x9 = (int64_t)((x0 + (x22 * 44)));
            x22 = (int64_t)((x0 + (x23 * 44)));
            d0 = (double)(simd_splat_gpr(0xde100000000));
            do {
                *(__int128*)(x9) = d0;
                *(__int128*)((char*)(x9) + 0x10) = d0;
                *(int64_t*)((char*)(x9) + 0x20) = 0;
                *(int32_t*)((char*)(x9) + 0x28) = 0;
                x9 = (int64_t)((x9 + 44));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            auto v7_1 = ((int64_t)(((__int128)(int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) * (__int128)0xd1745d1745d1745d) >> 64));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x8 + ((((int64_t)(v7_1) >> 3) + ((uint64_t)(v7_1) >> 63)) * 44)));
            x23 = (int64_t)((x0 + (prev_x21_7 * 44)));
            if ((*(int64_t*)((char*)(arg0) + 0x8) - x20) >= 1) {
                auto call_8_1 = memcpy@plt(x21, x20);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 == 0) {
                loc_1766ab4:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        d0 = (double)(simd_splat_gpr(0xde100000000));
        do {
            *(__int128*)(x8) = d0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int32_t*)((char*)(x8) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 44);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 44));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_1766ab4;
        loc_1766ac8:
        x0 = 0;
        goto loc_17669f4;
        loc_1766ad0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1766934..0x1766ad8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1766ad8 (456 bytes, 114 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1766ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x22 == 0) goto loc_1766c7c;
                if (((uint64_t)(x22) >> 59) == 0) goto loc_1766b7c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x22 = 0x7ffffffffffffff;
            loc_1766b7c:
            auto call_6_1 = operator_new@plt((x22 << 5));
            x0 = (int64_t)(call_6_1);
            loc_1766b84: // loop header
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x10) = 0;
            *(__int128*)((x0 + (x21 << 5))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(uint8_t*)((char*)((x0 + (x21 << 5))) + 0x18) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)((x0 + (x21 << 5)));
            x9 = (int64_t)((x0 + (x22 << 5)));
            x10 = (int64_t)(((x0 + (x21 << 5)) + 32));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 != x11) {
                int64_t prev_x11_8 = x11;
                x11 = (int64_t)((x11 - x12));
                x13 = (int64_t)(((x21 - 1) - ((uint64_t)(((x12 - 32) - prev_x11_8)) >> 5)));
                x14 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x14)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x14)) - 0x18) = 0;
                    *(int64_t*)((char*)((x8 + x14)) - 0x10) = 0;
                    *(__int128*)((char*)((x8 + x14)) - 0x20) = *(__int128*)((char*)((x12 + x14)) - 0x20);
                    *(int64_t*)((char*)((x8 + x14)) - 0x10) = *(int64_t*)((char*)((x12 + x14)) - 0x10);
                    *(int64_t*)((char*)((x12 + x14)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x14)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x14)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x8 + x14)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x12 + x14)) - 0x8)));
                    x14 = (int64_t)((x14 - 32));
                } while (x11 != x14);
                x8 = (int64_t)((x0 + (x13 << 5)));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1766c24;
            }
            x20 = (int64_t)(x11);
            loc_1766c24:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x20)));
                    x19 = (int64_t)((x19 - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x18) = x0;
                        auto call_15_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_15_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1766c7c:
        x0 = 0;
        goto loc_1766b84;
        // 0x1766ad8..0x1766ca0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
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

    // helper @ 0x17cd178 (364 bytes, 91 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x17cd2e4 (304 bytes, 76 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x17cd638 (388 bytes, 97 instructions, role=helper_d2, classCallers=3)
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

    // --- Complete Virtual Slot Table (100 slots of 0x24ea0f8) ---
    //   [0] 0x175b7cc  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [1] 0x175b810  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; deleting destructor (calls operator delete)
    //   [2] 0x175b85c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [3] 0x175b860  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [4] 0x175b868  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [5] 0x175b96c  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [6] 0x175b9f8  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [7] 0x175bb50  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [8] 0x175bb5c  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [9] 0x175bb6c  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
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
    //   [23] 0x175cd60  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [24] 0x152264c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [25] 0x152277c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [26] 0x175ce28  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [27] 0x175cef0  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [28] 0x175cef8  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [29] 0x175cf00  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [30] 0x175cf08  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [31] 0x175d374  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [32] 0x175d388  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [33] 0x175d390  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [34] 0x175d5b8  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [35] 0x175d710  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [36] 0x175d718  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [37] 0x175d720  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [38] 0x175d728  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [39] 0x175d898  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [40] 0x175d89c  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [41] 0x175d9d0  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [42] 0x175dfe8  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [43] 0x175e054  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [44] 0x175e3e0  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [45] 0x175e3f8  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [46] 0x175e4a4  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [47] 0x175e61c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [48] 0x175e6cc  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [49] 0x175e7bc  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [50] 0x175e8a4  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [51] 0x175e93c  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [52] 0x175e940  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [53] 0x175e9e0  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [54] 0x175ea54  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [55] 0x175ea58  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [56] 0x175ea5c  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [57] 0x175ea60  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [58] 0x175ea64  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [59] 0x175ea68  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [60] 0x175ea6c  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [61] 0x175ea70  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [62] 0x175ea74  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [63] 0x175ea78  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [64] 0x175eaec  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [65] 0x175eb60  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [66] 0x175ebd4  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [67] 0x175ebd8  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [68] 0x175ebec  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [69] 0x175ed58  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [70] 0x175ee30  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [71] 0x175eef4  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [72] 0x175eef8  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [73] 0x175eefc  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [74] 0x175f084  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [75] 0x175f08c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [76] 0x175f098  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [77] 0x175f09c  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [78] 0x175f0a0  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [79] 0x175fa50  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [80] 0x17601e0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [81] 0x17602cc  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [82] 0x1760328  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [83] 0x1760344  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [84] 0x1760370  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [85] 0x1760454  inherited, implemented by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [86] 0x17605d0  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [87] 0x176069c  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [88] 0x17606f0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [89] 0x1760928  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [90] 0x1760bb8  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [91] 0x1760c1c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [92] 0x1760ca4  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [93] 0x1760ecc  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [94] 0x1760f2c  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [95] 0x1761004  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [96] 0x17610b8  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [97] 0x176128c  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [98] 0x17612c0  inherited, implemented by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE; introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
    //   [99] 0x176137c  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLRenderDeviceINS_17AndroidGL20VertexENS_23AndroidGL20StateManagerENS_23AndroidRenderDeviceES20EEE
};
