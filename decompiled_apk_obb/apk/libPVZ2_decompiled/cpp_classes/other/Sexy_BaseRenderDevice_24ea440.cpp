// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE | VTable: 0x24ea7d8 (94 virtual slots) | type_info 0x24ea440
// C++ name: Sexy::BaseRenderDevice<Sexy::AndroidGL20Vertex, Sexy::GLTexHolder, Sexy::GLExtraRenderDataInfo, Sexy::AndroidRenderDeviceES20>
// Inheritance (RTTI primary bases): N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE -> Sexy::RenderDevice3D -> Sexy::RenderDevice
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_BaseRenderDevice_Sexy_AndroidGL20Vertex_Sexy_GLTexHolder_Sexy_GLExtraRenderDataInfo_Sexy_AndroidRenderDeviceES20 : public Sexy_RenderDevice3D {
public:
    // Member Fields (16 RtClass / accessed offsets):
    float f32_8; // +0x8
    int32_t i32_2c; // +0x2c
    int32_t i32_30; // +0x30
    int32_t i32_34; // +0x34
    int32_t i32_38; // +0x38
    uint8_t u8_44; // +0x44
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int32_t i32_68; // +0x68
    int32_t i32_6c; // +0x6c
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88

    // vtable[0] @ 0x1761af8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_Sexy_BaseRenderDevice_Sexy_AndroidGL20Vertex_Sexy_GLTexHolder_Sexy_GLExtraRenderDataInfo_Sexy_AndroidRenderDeviceES20;
        this->vtable = (v0_1 + 16);
        sub_14e930c((this + 120), this->ptr_80);
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1761af8..0x1761b48: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1761b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x1761b48..0x1761b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x175b85c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175b85c..0x175b860: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x175b860 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x175b860..0x175b868: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[6] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[7] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[8] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[9] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[10] @ 0x175bb7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175bb7c..0x175bb80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x175bb80 (732 bytes, 183 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d3 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_3c = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_c = 0;
        auto call_0_1 = sub_17620e4(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) >= 6) {
                auto v2_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0xc0)) + 0x30);
                auto v2_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0xd8)) + 0x30);
                local_28 = 0;
                local_3c = 0;
                local_30 = (int64_t)(((int32_t)(((((int32_t)(v2_1)) == 0xffff) ? 2 : ((int32_t)(v2_1))))));
                sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x1f8) + 3496), &local_28);
                local_28 = 0;
                local_3c = 0;
                local_30 = (int64_t)(((int32_t)(((((int32_t)(v2_2)) == 0xffff) ? ((int32_t)(((((int32_t)x22) == 0) ? 6 : 2))) : ((int32_t)(v2_2))))));
                sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x1f8) + 3680), &local_28);
                auto v2_5 = (((uint32_t)(((int32_t)(*(uint8_t*)(arg2)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) & 0xffULL)) << 8));
                auto v2_6 = (((uint32_t)(((int32_t)(v2_5))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))) & 0xffULL)) << 16));
                d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x175bc80
                d3 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x175bc84
                double fv2_7 = simd_pack_f32x2((*(float*)((char*)((this + 8)) + 0) + simd_lane_f32(d0, 0)), (*(float*)((char*)((this + 8)) + 0) + simd_lane_f32(d0, 1)));
                float vl2_8_x = ((*(float*)((char*)((this + 8)) + 0) + simd_lane_f32(d0, 0)) + simd_lane_f32(d3, 0));
                float vl2_9_y = ((*(float*)((char*)((this + 8)) + 0) + simd_lane_f32(d0, 1)) + simd_lane_f32(d3, 1));
                auto v2_10 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0xf0)) + 0x30);
                auto v2_11 = (((uint32_t)(((int32_t)(v2_6))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))) & 0xffULL)) << 24));
                local_30 = (int64_t)(((int32_t)(v2_10)));
                local_3c = 0;
                *(float*)(&local_28) = (*(float*)((char*)((this + 8)) + 0) + simd_lane_f32(d0, 0));
                *(float*)(&local_2c) = (*(float*)((char*)((this + 8)) + 0) + simd_lane_f32(d0, 1));
                local_50 = (int64_t)(((int32_t)(v2_10)));
                local_70 = (int64_t)(((int32_t)(v2_10)));
                local_90 = (int64_t)(((int32_t)(v2_10)));
                x0 = (int64_t)(*(int64_t*)((this + 32912)));
                x8 = (int64_t)(this->ptr_50);
                x24 = (int64_t)((this + 32912));
                x25 = (int64_t)(v2_10);
                d0 = (double)(simd_pack_f32x2(vl2_8_x, vl2_9_y));
                d1 = (double)(fv2_7);
                if (this->ptr_48 != x8) {
                    *(double*)(&local_8) = d1;
                    *(float*)(&local_10) = s1;
                    *(float*)(&local_14) = simd_lane_f32(d0, 1);
                    *(float*)(&local_18) = s0;
                    *(float*)(&local_1c) = simd_lane_f32(d1, 1);
                    *(double*)(&local_20) = d0;
                    auto call_3_1 = sub_14cd358((x8 - 36), &local_8);
                    local_30 = (int64_t)(((int32_t)x25));
                    *(float*)(&local_8) = (call_3_1 + this->f32_8);
                    *(float*)(&local_c) = (s1 + this->f32_8);
                    *(float*)(&local_28) = (call_3_1 + this->f32_8);
                    *(float*)(&local_2c) = (s1 + this->f32_8);
                    auto call_3_2 = sub_14cd358((this->ptr_50 - 36), ((char*)(&local_8) + 8), (call_3_1 + this->f32_8), (s1 + this->f32_8), this->f32_8);
                    local_50 = (int64_t)(((int32_t)x25));
                    *(float*)(&local_10) = (call_3_2 + this->f32_8);
                    *(float*)(&local_14) = (s1 + this->f32_8);
                    *(float*)(&local_48) = (call_3_2 + this->f32_8);
                    *(float*)(&local_4c) = (s1 + this->f32_8);
                    auto call_3_3 = sub_14cd358((this->ptr_50 - 36), ((char*)(&local_8) + 16), (call_3_2 + this->f32_8), (s1 + this->f32_8), this->f32_8);
                    local_70 = (int64_t)(((int32_t)x25));
                    *(float*)(&local_18) = (call_3_3 + this->f32_8);
                    *(float*)(&local_1c) = (s1 + this->f32_8);
                    *(float*)(&local_68) = (call_3_3 + this->f32_8);
                    *(float*)(&local_6c) = (s1 + this->f32_8);
                    auto call_3_4 = sub_14cd358((this->ptr_50 - 36), ((char*)(&local_8) + 24), (call_3_3 + this->f32_8), (s1 + this->f32_8), this->f32_8);
                    local_90 = (int64_t)(((int32_t)x25));
                    *(float*)(&local_88) = (call_3_4 + this->f32_8);
                    *(float*)(&local_8c) = (s1 + this->f32_8);
                    x0 = (int64_t)(*(int64_t*)(x24));
                }
                x0->vfunc_11(0, 0, 3553);
                local_8 = 3;
                *(__int128*)(&local_10) = simd_splat_f32x4(1.0f);
                sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x2b8)) + 0x1e0), &local_8);
                auto call_4_3 = sub_17d21b0(*(int64_t*)(x24));
                if (((call_4_3) & 1) != 0) {
                    ((RtObject*)(*(int64_t*)(x24)))->vfunc_16();
                }
                auto call_6_1 = sub_1762190(this, 5, 2, &local_28, this->i32_2c, this->i32_30);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0x175bb80..0x175be5c: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x175be5c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175be5c..0x175be60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x175be60 (944 bytes, 236 instructions)
    // floats: [0.0078125,2.121995790965e-312]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d13 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_ca8 = 0, local_cb0 = 0, local_cb4 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(arg7)));
        x23 = (int64_t)(((int32_t)(arg6)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(arg4);
        x26 = (int64_t)(((int32_t)(arg5)));
        if (((int32_t)(x24)) >= 3) {
            auto call_1_1 = sub_17620e4(this);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 6) {
                    auto v3_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xc0)) + 0x30);
                    auto v3_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xd8)) + 0x30);
                    local_28 = 0;
                    local_3c = 0;
                    local_30 = (int64_t)(((int32_t)(((((int32_t)(v3_1)) == 0xffff) ? 2 : ((int32_t)(v3_1))))));
                    sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 3496), &local_28);
                    local_28 = 0;
                    local_3c = 0;
                    local_30 = (int64_t)(((int32_t)(((((int32_t)(v3_2)) == 0xffff) ? ((int32_t)(((((int32_t)x26) == 0) ? 6 : 2))) : ((int32_t)(v3_2))))));
                    sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 3680), &local_28);
                    auto v3_5 = (((uint32_t)(((int32_t)(*(uint8_t*)(arg4)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg4) + 0x4)))) & 0xffULL)) << 8));
                    auto v3_6 = (((uint32_t)(((int32_t)(v3_5))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg4) + 0x8)))) & 0xffULL)) << 16));
                    auto v3_7 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xf0)) + 0x30);
                    x8 = (int64_t)(v3_6);
                    x9 = 0;
                    x10 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
                    x20 = (int64_t)(&local_28);
                    x25 = (int64_t)(v3_7);
                    x28 = 32912;
                    d10 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
                    do {
                        *(double*)((char*)((x20 + x9)) + 0x8) = d10;
                        *(int64_t*)((char*)((x20 + x9)) + 0x10) = 0;
                        x9 = (int64_t)((x9 + 32));
                    } while (x9 != 3200);
                    local_ca8 = (int64_t)(&local_28);
                    *(double*)(&local_cb0) = 2.121995790965e-312;
                    if (((int32_t)x24) >= 1) {
                        x21 = (int64_t)(((int32_t)(x24)));
                        int64_t prev_x22_6 = x22;
                        x22 = (int64_t)(((int32_t)((((int32_t)x8) | (((int32_t)x10) << 24)))));
                        int64_t prev_x23_6 = x23;
                        x23 = 0x3f800000;
                        x26 = 0;
                        s11 = (float)(((float)((int32_t)prev_x23_6)));
                        s12 = (float)(((float)((int32_t)prev_x22_6)));
                        s13 = (float)(0.0f);
                        do {
                            s0 = (float)(simd_scvtf(*(float*)((x28 + (x26 << 3))))); // 0x175bffc
                            s1 = (float)(simd_scvtf(*(float*)((char*)((x28 + (x26 << 3))) + 0x4))); // 0x175c000
                            x8 = (int64_t)(this->ptr_50);
                            s8 = (float)((s12 + s1));
                            s9 = (float)((s11 + s0));
                            if (this->ptr_48 != x8) {
                                *(float*)(&local_20) = s9;
                                *(float*)(&local_24) = s8;
                                auto call_8_1 = sub_14cd358((x8 - 36), &local_20);
                                d8 = (double)(d1);
                                d9 = (double)(call_8_1);
                            }
                            x20 = (int64_t)(local_cb0);
                            if (((int32_t)(x20)) == ((int32_t)(local_cb4))) {
                                x8 = (int64_t)((((int32_t)(x20)) << 1));
                                int64_t prev_x25_10 = x25;
                                x25 = (int64_t)(((int32_t)(x20)));
                                x28 = (int64_t)(((int32_t)prev_x25_10));
                                if (((int32_t)x20) < ((int32_t)(x8))) {
                                    auto v11_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x8 << 5) : (~0));
                                    local_cb4 = (int64_t)(((int32_t)x8));
                                    auto call_11_2 = operator_new_array@plt(v11_1);
                                    int64_t prev_x22_11 = x22;
                                    x22 = (int64_t)(call_11_2);
                                    x23 = (int64_t)((x8 << 5));
                                    x24 = (int64_t)(((int32_t)prev_x22_11));
                                    if (((int32_t)x20) != 0) {
                                        x8 = (int64_t)((((uint64_t)((x23 - 32)) >> 5) + 1));
                                        x9 = (int64_t)(((((uint64_t)((x23 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                                        x10 = (int64_t)((x22 + 48));
                                        x11 = (int64_t)(((((uint64_t)((x23 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                                        do {
                                            *(double*)((char*)(x10) - 0x8) = d10;
                                            *(double*)(x10) = d13;
                                            *(double*)((char*)(x10) - 0x28) = d10;
                                            *(double*)((char*)(x10) - 0x20) = d13;
                                            x10 = (int64_t)((x10 + 64));
                                            x11 = (int64_t)((x11 - 2));
                                        } while (x11 != 0);
                                        if (x8 != x9) {
                                            int64_t prev_x8_15 = x8;
                                            x8 = (int64_t)((x23 - ((x8 << 5) & 0xffffffffffffffc0)));
                                            x9 = (int64_t)(((x22 + ((prev_x8_15 << 5) & 0xffffffffffffffc0)) + 16));
                                            do {
                                                *(double*)((char*)(x9) - 0x8) = d10;
                                                *(int64_t*)(x9) = 0;
                                                x8 = (int64_t)((x8 - 32));
                                                x9 = (int64_t)((x9 + 0x20));
                                            } while (x8 != 0);
                                        }
                                    }
                                    memcpy@plt(x22, x23, (x25 << 5));
                                    if (x23 == 0) goto loc_175c114;
                                    x25 = (int64_t)(((int32_t)x28));
                                    if (&local_28 == x23) goto loc_175c118;
                                    operator_delete_array@plt(x23);
                                    x20 = (int64_t)(local_cb0);
                                    goto loc_175c118;
                                }
                                x25 = (int64_t)(((int32_t)x28));
                            }
                            loc_175c128:
                            local_cb0 = (int64_t)(((int32_t)((((int32_t)x20) + 1))));
                            *(float*)((local_ca8 + (((int32_t)(x20)) << 5))) = s9;
                            *(float*)((char*)((local_ca8 + (((int32_t)(x20)) << 5))) + 0x4) = s8;
                            *(int32_t*)((char*)((local_ca8 + (((int32_t)(x20)) << 5))) + 0x8) = ((int32_t)x25);
                            *(int32_t*)((char*)((local_ca8 + (((int32_t)(x20)) << 5))) + 0xc) = ((int32_t)x23);
                            *(int32_t*)((char*)((local_ca8 + (((int32_t)(x20)) << 5))) + 0x10) = ((int32_t)x22);
                            *(int32_t*)((char*)((local_ca8 + (((int32_t)(x20)) << 5))) + 0x14) = 0;
                            *(int64_t*)((char*)((local_ca8 + (((int32_t)(x20)) << 5))) + 0x18) = 0;
                            x26 = (int64_t)((x26 + 1));
                        } while (x26 < x21);
                    }
                    x1 = (int64_t)(local_10);
                    if (x1 != 0) {
                        sub_1762604(this, x1, &local_28);
                    } else {
                        sub_1762190(this, 6, (((int32_t)(local_cb0)) - 2), local_ca8, this->i32_2c, this->i32_30);
                    }
                    x0 = (int64_t)(local_ca8);
                    if (x0 != &local_28) {
                        if (x0 != 0) {
                            auto call_29_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_29_1);
                        }
                    }
                }
            }
        }
        return x0;
        loc_175c114:
        x25 = (int64_t)(((int32_t)x28));
        loc_175c118:
        x22 = (int64_t)(((int32_t)x24));
        x23 = 0x3f800000;
        goto loc_175c128;
        // 0x175be60..0x175c210: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x175c210 (628 bytes, 157 instructions)
    // floats: [0.0078125]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        int64_t local_0 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_38 = 0, local_4 = 0, local_48 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = sub_17620e4(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) >= 6) {
                auto v2_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0xc0)) + 0x30);
                auto v2_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x2b8)) + 0xd8)) + 0x30);
                local_0 = 0;
                local_14 = 0;
                local_8 = (int64_t)(((int32_t)(((((int32_t)(v2_1)) == 0xffff) ? 2 : ((int32_t)(v2_1))))));
                sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x1f8) + 3496), sp);
                local_0 = 0;
                local_14 = 0;
                local_8 = (int64_t)(((int32_t)(((((int32_t)(v2_2)) == 0xffff) ? ((int32_t)(((((int32_t)x21) == 0) ? 6 : 2))) : ((int32_t)(v2_2))))));
                sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((this + 32912))) + 0x1f8) + 3680), sp);
                auto v2_5 = (((uint32_t)(((int32_t)(*(uint8_t*)(arg1)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) & 0xffULL)) << 8));
                auto v2_6 = (((uint32_t)(((int32_t)(v2_5))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))) & 0xffULL)) << 16));
                auto v2_7 = (((uint32_t)(((int32_t)(v2_6))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))) & 0xffULL)) << 24));
                x8 = (int64_t)(this->ptr_50);
                x21 = (int64_t)(v2_7);
                x23 = (int64_t)((this + 32912));
                if (this->ptr_48 != x8) {
                    *(float*)(&local_0) = ((float)(farg0));
                    *(float*)(&local_4) = ((float)(farg1));
                    *(float*)(&local_60) = ((float)(farg2));
                    *(float*)(&local_64) = ((float)(farg3));
                    auto call_3_1 = sub_14cd358((x8 - 36), sp);
                    *(float*)(&local_0) = call_3_1;
                    *(float*)(&local_4) = s1;
                    auto call_3_2 = sub_14cd358((this->ptr_50 - 36), &local_60);
                    s0 = (float)(call_3_2);
                    s2 = (float)(*(float*)(&local_0));
                    s3 = (float)(*(float*)(&local_4));
                } else {
                    s0 = (float)(((float)(farg2)));
                    s1 = (float)(((float)(farg3)));
                    s2 = (float)(((float)(farg0)));
                    s3 = (float)(((float)(farg1)));
                }
                *(float*)(&local_0) = s2;
                *(float*)(&local_4) = s3;
                local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x2b8)) + 0xf0)) + 0x30))));
                local_14 = 0;
                *(double*)(&local_18) = 0.0f;
                *(float*)(&local_20) = s0;
                *(float*)(&local_24) = s1;
                *(double*)(&local_38) = 0.0f;
                *(double*)(&local_48) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
                ((RtObject*)(*(int64_t*)(x23)))->vfunc_11(0, 0, 3553);
                local_60 = 3;
                *(__int128*)(&local_68) = simd_splat_f32x4(1.0f);
                sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x2b8)) + 0x1e0), &local_60);
                auto call_5_3 = sub_17d21b0(*(int64_t*)(x23));
                if (((call_5_3) & 1) != 0) {
                    ((RtObject*)(*(int64_t*)(x23)))->vfunc_16();
                }
                this->vfunc_93() /* Sexy::BaseRenderDevice<>::vfunc_93 */;
                auto vcall_7_2 = this->vfunc_86(3, 1, sp, ((int32_t)(this->i32_2c)), ((int32_t)(this->i32_30))) /* Sexy::BaseRenderDevice<>::vfunc_86 */;
                x0 = (int64_t)(vcall_7_2);
            }
        }
        return x0;
        // 0x175c210..0x175c484: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x175c484 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1763984(this, arg1, arg4, arg5, ((int32_t)(arg6)), 0, ((float)((int32_t)(((int32_t)(arg2))))), ((float)((int32_t)(((int32_t)(arg3))))));
        // 0x175c484..0x175c4a0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x175c4a0 (412 bytes, 103 instructions)
    // floats: [0,0,0,0]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0;
        s0 = (float)(simd_scvtf(*(float*)(arg3))); // 0x175c4ec
        s4 = (float)(simd_scvtf(*(float*)((char*)(arg3) + 0x8))); // 0x175c4f0
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x175c4f4
        nzcv = arm64_fcmp_nzcv(s0, farg0); // 0x175c4f8
        float prev_s0_0_1 = s0;
        s0 = (float)(((s0 > farg0) ? s0 : farg0)); // 0x175c504
        nzcv = arm64_fcmp_nzcv((prev_s0_0_1 + s4), (s1 + farg0)); // 0x175c508
        s2 = (float)((((prev_s0_0_1 + s4) < (s1 + farg0)) ? (prev_s0_0_1 + s4) : (s1 + farg0))); // 0x175c50c
        nzcv = arm64_fcmp_nzcv((s2 - s0), 0.0f); // 0x175c520
        float prev_s2_0_2 = s2;
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x175c524
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg5)));
        s0 = (float)((prev_s2_0_2 - s0));
        if (s0 >= 0.0f) {
            s3 = (float)(simd_scvtf(*(float*)((char*)(arg3) + 0x4))); // 0x175c538
            s4 = (float)(simd_scvtf(*(float*)((char*)(arg3) + 0xc))); // 0x175c53c
            nzcv = arm64_fcmp_nzcv(s3, farg1); // 0x175c544
            float prev_s3_1_1 = s3;
            s3 = (float)(((s3 > farg1) ? s3 : farg1)); // 0x175c548
            nzcv = arm64_fcmp_nzcv((prev_s3_1_1 + s4), (s2 + farg1)); // 0x175c54c
            float prev_s4_1_2 = s4;
            s4 = (float)((((prev_s3_1_1 + s4) < (s2 + farg1)) ? (prev_s3_1_1 + s4) : (s2 + farg1))); // 0x175c550
            nzcv = arm64_fcmp_nzcv((s4 - s3), 0.0f); // 0x175c558
            s3 = (float)((s4 - s3));
            if (s3 >= 0.0f) goto loc_175c568;
        }
        s0 = (float)(0.0f);
        s3 = (float)(0.0f);
        loc_175c568:
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x175c568
        if (s0 == s1) {
            nzcv = arm64_fcmp_nzcv(s3, s2); // 0x175c570
            if (s3 == s2) {
                auto call_5_1 = sub_1763984(this, arg1, arg2, arg4, ((int32_t)x19), 1, farg0, farg1);
                x0 = (int64_t)(call_5_1);
                goto loc_175c608;
            }
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x175c5a0
        if (s0 != 0.0f) {
            nzcv = arm64_fcmp_nzcv(s3, 0.0f); // 0x175c5a8
            if (s3 != 0.0f) {
                sub_14cd32c(&local_10);
                sub_14cd340(&local_10);
                *(float*)(&local_18) = (*(float*)(&local_18) + farg0);
                *(float*)(&local_24) = (*(float*)(&local_24) + farg1);
                auto call_8_3 = sub_1763f00(this, arg1, arg3, arg4, ((int32_t)x19), arg2, &local_10, 0.0f, 0.0f);
                x0 = (int64_t)(call_8_3);
            }
        }
        loc_175c608:
        return x0;
        // 0x175c4a0..0x175c63c: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x175c63c (288 bytes, 72 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0;
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        *(float*)(&local_18) = (*(float*)(&local_18) - farg3);
        *(float*)(&local_24) = (*(float*)(&local_24) - farg4);
        sub_6b03c8(&local_10, ((float)(farg2)));
        *(float*)(&local_18) = ((farg0 + farg3) + *(float*)(&local_18));
        *(float*)(&local_24) = ((farg1 + farg4) + *(float*)(&local_24));
        auto call_0_4 = sub_1763f00(this, arg1, arg3, arg4, ((int32_t)(((int32_t)(arg5)))), arg2, &local_10, 0.0f, 0.0f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x175c63c..0x175c75c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x175c75c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1763f00(this, arg1, arg3, arg4, ((int32_t)(arg5)), arg6, arg2);
        return call_0_1;
        // 0x175c75c..0x175c79c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x175c79c (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_17620e4(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(((int32_t)(arg5)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 6) {
                auto vcall_2_1 = this->vfunc_92(0, arg1) /* Sexy::BaseRenderDevice<>::vfunc_92 */;
                auto vcall_2_2 = this->vfunc_33(vcall_2_1) /* Sexy::BaseRenderDevice<>::vfunc_33 */;
                x0 = (int64_t)(vcall_2_2);
                x25 = (int64_t)(vcall_2_1);
                if (((x0) & 1) != 0) {
                    auto v3_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xc0)) + 0x30);
                    auto v3_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xd8)) + 0x30);
                    local_0 = 0;
                    local_14 = 0;
                    local_8 = (int64_t)(((int32_t)(((((int32_t)(v3_1)) == 0xffff) ? 2 : ((int32_t)(v3_1))))));
                    sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 3496), sp);
                    local_0 = 0;
                    local_14 = 0;
                    local_8 = (int64_t)(((int32_t)(((((int32_t)(v3_2)) == 0xffff) ? ((int32_t)(((((int32_t)x26) == 0) ? 6 : 2))) : ((int32_t)(v3_2))))));
                    sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 3680), sp);
                    auto v3_5 = (((uint32_t)(((int32_t)(*(uint8_t*)(arg4)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg4) + 0x4)))) & 0xffULL)) << 8));
                    auto v3_6 = (((uint32_t)(((int32_t)(v3_5))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg4) + 0x8)))) & 0xffULL)) << 16));
                    auto v3_7 = (((uint32_t)(((int32_t)(v3_6))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg4) + 0xc)))) & 0xffULL)) << 24));
                    auto call_3_8 = sub_1764d3c(*(int64_t*)((char*)(x25) + 0x20), this, arg1, arg2, ((int32_t)x20), v3_7, arg7, farg0, farg1);
                    x0 = (int64_t)(call_3_8);
                }
            }
        }
        return x0;
        // 0x175c79c..0x175c93c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x175c93c (244 bytes, 61 instructions)
    // floats: [0,0,0]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        double d3 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0;
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg4) + 0x8))); // 0x175c9a8
        d3 = (double)(simd_fneg_2s(*(double*)(&local_10))); // 0x175c9b4
        *(double*)(&local_10) = d3;
        *(float*)(&local_18) = (((float)((int32_t)(((int32_t)(((int32_t)(arg2))))))) - (*(float*)(&local_18) - s1));
        *(float*)(&local_24) = ((*(float*)(&local_24) + 0.0f) + ((float)((int32_t)(((int32_t)(((int32_t)(arg3))))))));
        auto call_0_3 = sub_1763f00(this, arg1, 0, arg5, ((int32_t)(((int32_t)(arg6)))), arg4, &local_10, 0.0f, 0.0f, ((float)((int32_t)(((int32_t)(((int32_t)(arg2))))))), ((float)((int32_t)(((int32_t)(((int32_t)(arg3))))))));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x175c93c..0x175ca30: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x175ca30 (384 bytes, 96 instructions)
    // floats: [0,0,0]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d4 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_b0 = 0;
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0x8))); // 0x175ca78
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg3) + 0x8))); // 0x175ca7c
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) / simd_lane_f32(d1, 0)), (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1)));
        *(__int128*)(&local_10) = fv0_1;
        sub_14cd32c(&local_20, fv0_1, d1);
        sub_14cd340(&local_20);
        x19 = (int64_t)(((int32_t)(arg6)));
        x25 = (int64_t)(((int32_t)(arg7)));
        if (((local_b0) & 1) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg3) + 0x8))); // 0x175cac8
            double fv1_1 = simd_pack_f32x2((*(float*)(&local_20) * (-*(__int128*)(&local_10))), (*(float*)(&local_24) * (-*(__int128*)(&local_10))));
            *(float*)(&local_20) = (*(float*)(&local_20) * (-*(__int128*)(&local_10)));
            *(float*)(&local_24) = (*(float*)(&local_24) * (-*(__int128*)(&local_10)));
            *(float*)(&local_34) = (*(float*)(&local_34) + 0.0f);
            *(float*)(&local_28) = ((*(float*)(&local_28) - s0) * (-*(__int128*)(&local_10)));
            double fv1_2 = simd_pack_f32x2((*(float*)(&local_2c) * *(float*)(&local_14)), (*(float*)(&local_30) * *(float*)(&local_14)));
            *(float*)(&local_2c) = (*(float*)(&local_2c) * *(float*)(&local_14));
            *(float*)(&local_30) = (*(float*)(&local_30) * *(float*)(&local_14));
            s0 = (float)(((*(float*)(&local_28) - s0) * (-*(__int128*)(&local_10))));
            s1 = (float)((*(float*)(&local_34) + 0.0f));
            d4 = (double)(*(__int128*)(&local_10));
        } else {
            double fv2_1 = simd_pack_f32x2((*(float*)(&local_20) * *(float*)(&local_10)), (*(float*)(&local_24) * *(float*)(&local_10)));
            *(float*)(&local_20) = (*(float*)(&local_20) * *(float*)(&local_10));
            *(float*)(&local_24) = (*(float*)(&local_24) * *(float*)(&local_10));
            *(float*)(&local_30) = (*(float*)(&local_30) * *(float*)(&local_14));
            double fv2_2 = simd_pack_f32x2((*(float*)(&local_10) * *(float*)(&local_28)), (*(float*)(&local_14) * *(float*)(&local_2c)));
            *(float*)(&local_28) = (*(float*)(&local_10) * *(float*)(&local_28));
            *(float*)(&local_2c) = (*(float*)(&local_14) * *(float*)(&local_2c));
            d0 = (double)(fv2_2);
            s1 = (float)(*(float*)(&local_34));
            d4 = (double)(*(__int128*)(&local_10));
        }
        *(float*)(&local_34) = (s1 * simd_lane_f32(d4, 1));
        s2 = (float)(simd_scvtf(*(float*)(arg2))); // 0x175cb3c
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x175cb40
        *(float*)(&local_28) = (s0 + s2);
        *(float*)(&local_34) = ((s1 * simd_lane_f32(d4, 1)) + s3);
        auto call_3_1 = sub_1763f00(this, arg1, arg4, arg5, ((int32_t)x19), arg3, &local_20, 0.0f, 0.0f, s2, s3);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x175ca30..0x175cbb0: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x175cbb0 (432 bytes, 108 instructions)
    // floats: [0,0,0]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        double d0 = 0.0, d2 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_c0 = 0;
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0x8))); // 0x175cc2c
        d2 = (double)(simd_scvtf_2s(*(double*)((char*)(arg3) + 0x8))); // 0x175cc30
        double fv0_3 = simd_pack_f32x2((simd_lane_f32(d0, 0) / simd_lane_f32(d2, 0)), (simd_lane_f32(d0, 1) / simd_lane_f32(d2, 1)));
        x19 = (int64_t)(((int32_t)(arg6)));
        x25 = (int64_t)(((int32_t)(arg7)));
        d0 = (double)(fv0_3);
        if (((local_c0) & 1) != 0) {
            *(float*)(&local_24) = (*(float*)(&local_24) + 0.0f);
            *(float*)(&local_10) = (*(float*)(&local_10) * (-s0));
            *(float*)(&local_14) = (*(float*)(&local_14) * (-s0));
            *(float*)(&local_18) = ((*(float*)(&local_18) - s2) * (-s0));
            double fv1_1 = simd_pack_f32x2((*(float*)(&local_1c) * simd_lane_f32(d0, 1)), (*(float*)(&local_20) * simd_lane_f32(d0, 1)));
            *(float*)(&local_1c) = (*(float*)(&local_1c) * simd_lane_f32(d0, 1));
            *(float*)(&local_20) = (*(float*)(&local_20) * simd_lane_f32(d0, 1));
            s1 = (float)((*(float*)(&local_24) + 0.0f));
            s2 = (float)(((*(float*)(&local_18) - s2) * (-s0)));
        } else {
            *(float*)(&local_10) = (*(float*)(&local_10) * s0);
            *(float*)(&local_14) = (*(float*)(&local_14) * s0);
            *(float*)(&local_18) = (s0 * *(float*)(&local_18));
            *(float*)(&local_1c) = (simd_lane_f32(d0, 1) * *(float*)(&local_1c));
            *(float*)(&local_20) = (*(float*)(&local_20) * simd_lane_f32(d0, 1));
            s1 = (float)(*(float*)(&local_24));
            d2 = (double)(simd_pack_f32x2((s0 * *(float*)(&local_18)), (simd_lane_f32(d0, 1) * *(float*)(&local_1c))));
        }
        *(float*)(&local_24) = ((s1 * simd_lane_f32(d0, 1)) - farg2);
        *(float*)(&local_18) = (s2 - farg1);
        sub_6b03c8(&local_10, ((float)(farg0)));
        s2 = (float)(simd_scvtf(*(float*)(arg2))); // 0x175ccdc
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x175cce0
        *(float*)(&local_18) = ((*(float*)(&local_18) + farg1) + s2);
        *(float*)(&local_24) = ((*(float*)(&local_24) + farg2) + s3);
        auto call_3_2 = sub_1763f00(this, arg1, arg4, arg5, ((int32_t)x19), arg3, &local_10, 0.0f, 0.0f, s2, s3);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x175cbb0..0x175cd60: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[23] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[24] @ 0x152264c (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        local_8 = (int64_t)(*(int64_t*)(arg1));
        local_10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + 1))));
        local_14 = 1;
        this->vfunc_11(&local_8) /* Sexy::NullRenderDevice::vfunc_11 */;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        local_c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))));
        local_10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + 1))));
        local_14 = 1;
        this->vfunc_11(&local_8, arg2, ((int32_t)(((int32_t)(arg3))))) /* Sexy::NullRenderDevice::vfunc_11 */;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        local_c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + 1))));
        local_10 = 1;
        local_14 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - 1))));
        this->vfunc_11(&local_8, arg2, ((int32_t)(((int32_t)(arg3))))) /* Sexy::NullRenderDevice::vfunc_11 */;
        local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))));
        local_c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + 1))));
        local_10 = 1;
        local_14 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - 1))));
        auto vcall_0_4 = this->vfunc_11(&local_8, arg2, ((int32_t)(((int32_t)(arg3))))) /* Sexy::NullRenderDevice::vfunc_11 */;
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0x152264c..0x152277c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x152277c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(x2)) >= 1) {
            x23 = (int64_t)(((int32_t)x2));
            x24 = (int64_t)((x1 + 4));
            x25 = 1;
            do {
                local_8 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
                auto vcall_2_1 = this->vfunc_11(&local_8, arg3, ((int32_t)x19)) /* Sexy::NullRenderDevice::vfunc_11 */;
                x0 = (int64_t)(vcall_2_1);
                x23 = (int64_t)((x23 - 1));
                x24 = (int64_t)((x24 + 12));
            } while (x23 != 0);
        }
        return x0;
        // 0x152277c..0x152282c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[26] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[27] @ 0x175cef0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x175cef0..0x175cef8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x1761b4c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1761b4c..0x1761b54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x175cf00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x175cf00..0x175cf08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[31] @ 0x175d374 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg1) = ((int32_t)(this->i32_34));
        *(int32_t*)(arg2) = ((int32_t)(this->i32_38));
        return;
        // 0x175d374..0x175d388: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x175d388 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_44;
        // 0x175d388..0x175d390: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x175d390 (552 bytes, 138 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x21 != 0) {
            x22 = 0;
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x64))) != 0) goto loc_175d4f4;
            goto loc_175d534;
        }
        auto call_3_1 = operator_new@plt(112);
        *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
        *(int64_t*)(call_3_1) = this;
        *(int64_t*)((char*)(call_3_1) + 0x3c) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x54) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x4c) = 0;
        *(int32_t*)((char*)(call_3_1) + 0x64) = 0;
        *(int32_t*)((char*)(call_3_1) + 0x68) = 0;
        *(uint8_t*)((char*)(call_3_1) + 0x30) = 0;
        *(uint16_t*)((char*)(call_3_1) + 0x28) = 1;
        *(double*)((char*)(call_3_1) + 0x44) = simd_splat_imm(0x4000000040);
        *(int32_t*)((char*)(call_3_1) + 0x2c) = -1;
        *(int64_t*)((char*)(arg1) + 0x20) = call_3_1;
        auto vcall_3_2 = ((RtObject*)(this->ptr_70))->vfunc_26();
        pthread_mutex_lock@plt();
        x21 = (int64_t)(vcall_3_2);
        x22 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x9c));
        x23 = (int64_t)((this + 0x80));
        x24 = (int64_t)(*(int64_t*)((this + 0x80)));
        if (*(int64_t*)(x23) != 0) {
            x23 = (int64_t)((this + 128));
            loc_175d444: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x24) + 0x20)) > (uint64_t)(arg1)) {
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) goto loc_175d43c;
                goto loc_175d4cc;
            }
            if ((nzcv & 2u) != 0u) goto loc_175d478;
            x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
            x23 = (int64_t)((x24 + 0x8));
            if (x8 == 0) goto loc_175d478;
            x24 = (int64_t)(x8);
            goto loc_175d444;
        }
        x24 = (int64_t)(x23);
        loc_175d478:
        if (*(int64_t*)(x23) == 0) {
            loc_175d480: // loop header
            auto call_14_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_14_1) + 0x20) = arg1;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x24;
            *(int64_t*)(x23) = call_14_1;
            x8 = (int64_t)(call_14_1);
            x9 = (int64_t)(*(int64_t*)(this->ptr_78));
            if (x9 != 0) {
                this->ptr_78 = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
            }
            sub_5ad004(this->ptr_80, x8);
            this->ptr_88 = (this->ptr_88 + 1);
        }
        loc_175d4d8:
        pthread_mutex_unlock@plt(x21);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x22 = (int64_t)((((int32_t)x22) != 0));
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x64))) != 0) {
            loc_175d4f4:
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))) == ((int32_t)(*(int32_t*)((char*)(x21) + 0x34)))) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) == ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x80))) == ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))) {
                        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) == ((int32_t)(*(int32_t*)((char*)(x21) + 0x68)))) goto loc_175d544;
                    }
                }
            }
        }
        loc_175d534:
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x30))) != 0) {
            *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            loc_175d544:
            if ((((int32_t)x22) & 1) != 0) goto loc_175d56c;
            loc_175d548: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & (1ULL << 4)) != 0) goto loc_175d56c;
            goto loc_175d57c;
        }
        sub_1765880(x21, arg1, this, 1);
        if ((((int32_t)x22) & 1) == 0) goto loc_175d548;
        loc_175d56c:
        arg1->vfunc_12();
        loc_175d57c:
        return (((int32_t)(*(int32_t*)((char*)(x21) + 0x64))) != 0);
        loc_175d43c: // loop header
        x23 = (int64_t)(x24);
        x24 = (int64_t)(x8);
        goto loc_175d444;
        loc_175d4cc:
        x23 = (int64_t)(x24);
        if (*(int64_t*)(x23) == 0) goto loc_175d480;
        goto loc_175d4d8;
        // 0x175d390..0x175d5b8: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // vtable[34] @ 0x175d5b8 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)((char*)(arg1) + 0x20) != 0) {
            this->vfunc_93() /* Sexy::BaseRenderDevice<>::vfunc_93 */;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x20 != 0) {
                sub_1765bc8(x20);
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x20);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            auto vcall_5_1 = ((RtObject*)(this->ptr_70))->vfunc_26();
            pthread_mutex_lock@plt();
            x0 = (int64_t)(*(int64_t*)((this + 0x80)));
            x8 = (int64_t)((this + 0x80));
            x20 = (int64_t)(vcall_5_1);
            if (x0 != 0) {
                x9 = (int64_t)(x0);
                x21 = (int64_t)(x8);
                do {
                    int64_t prev_x9_7 = x9;
                    x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(arg1)) ? (x9 + 8) : x9)));
                    x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_7) + 0x20)) < (uint64_t)(arg1)) ? x21 : prev_x9_7));
                } while (x9 != 0);
                if (x21 != x8) {
                    if ((uint64_t)(*(int64_t*)((char*)(x21) + 0x20)) <= (uint64_t)(arg1)) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if (x9 != 0) {
                            do {
                                x8 = (int64_t)(x9);
                                x9 = (int64_t)(*(int64_t*)(x9));
                            } while (*(int64_t*)(x8) != 0);
                            goto loc_175d6b4;
                        }
                        x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                        x9 = (int64_t)((x21 + 0x10));
                        if (*(int64_t*)(x8) != x21) {
                            do {
                                bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                                x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                                x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                            } while (cond_14);
                        }
                        loc_175d6b4:
                        if (this->ptr_78 == x21) {
                            this->ptr_78 = x8;
                        }
                        this->ptr_88 = (this->ptr_88 - 1);
                        sub_6ab0c0(x0, x21);
                        operator_delete@plt(x21);
                    }
                }
            }
            auto call_18_1 = pthread_mutex_unlock@plt(x20);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x175d5b8..0x175d710: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[35] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[36] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[37] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[38] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[39] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[40] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[41] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[42] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[43] @ 0x175e054 (908 bytes, 227 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((this + 0x48));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((this + 0x48)));
        x23 = (int64_t)(*(int64_t*)((char*)((this + 0x48)) + 0x8));
        if (*(int64_t*)((x0 + 0x48)) != *(int64_t*)((char*)((x0 + 0x48)) + 0x8)) {
            if ((((int32_t)x2) & 1) != 0) {
                auto call_2_1 = sub_14cd32c(sp);
                double fv2_2 = simd_pack_f32x2((*(float*)(arg1) * *(float*)((char*)(x23) - 0x24)), (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(x23) - 0x24)));
                double fv2_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(x23) - 0x20)), (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(x23) - 0x20)));
                double fv2_4 = simd_pack_f32x2((*(float*)(arg1) * *(float*)((char*)(x23) - 0x18)), (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(x23) - 0x18)));
                double fv2_5 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(x23) - 0x14)), (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(x23) - 0x14)));
                double fv2_6 = simd_pack_f32x2((*(float*)(arg1) * *(float*)((char*)(x23) - 0xc)), (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(x23) - 0xc)));
                double fv2_7 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(x23) - 0x8)), (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(x23) - 0x8)));
                double fv2_8 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(x23) - 0x1c)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(x23) - 0x1c)));
                double fv2_9 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(x23) - 0x10)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(x23) - 0x10)));
                double fv2_10 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(x23) - 0x4)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(x23) - 0x4)));
                float vl2_11_x = ((*(float*)(arg1) * *(float*)((char*)(x23) - 0x24)) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(x23) - 0x20)));
                float vl2_12_y = ((*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(x23) - 0x24)) + (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(x23) - 0x20)));
                float fv2_13 = ((*(float*)((char*)(x23) - 0x24) * *(float*)((char*)(arg1) + 0x8)) + (*(float*)((char*)(x23) - 0x20) * *(float*)((char*)(arg1) + 0x14)));
                float vl2_14_x = ((*(float*)(arg1) * *(float*)((char*)(x23) - 0x18)) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(x23) - 0x14)));
                float vl2_15_y = ((*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(x23) - 0x18)) + (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(x23) - 0x14)));
                float fv2_16 = ((*(float*)((char*)(x23) - 0x18) * *(float*)((char*)(arg1) + 0x8)) + (*(float*)((char*)(x23) - 0x14) * *(float*)((char*)(arg1) + 0x14)));
                float vl2_17_x = ((*(float*)(arg1) * *(float*)((char*)(x23) - 0xc)) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(x23) - 0x8)));
                float vl2_18_y = ((*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(x23) - 0xc)) + (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(x23) - 0x8)));
                float fv2_19 = ((*(float*)((char*)(x23) - 0xc) * *(float*)((char*)(arg1) + 0x8)) + (*(float*)((char*)(x23) - 0x8) * *(float*)((char*)(arg1) + 0x14)));
                float vl2_20_x = (vl2_11_x + (*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(x23) - 0x1c)));
                float vl2_21_y = (vl2_12_y + (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(x23) - 0x1c)));
                float vl2_22_x = (vl2_14_x + (*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(x23) - 0x10)));
                float vl2_23_y = (vl2_15_y + (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(x23) - 0x10)));
                float vl2_24_x = (vl2_17_x + (*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(x23) - 0x4)));
                float vl2_25_y = (vl2_18_y + (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(x23) - 0x4)));
                *(float*)(&local_0) = vl2_20_x;
                *(float*)(&local_4) = vl2_21_y;
                *(float*)(&local_8) = (fv2_13 + (*(float*)((char*)(x23) - 0x1c) * *(float*)((char*)(arg1) + 0x20)));
                *(float*)(&local_c) = vl2_22_x;
                *(float*)(&local_10) = vl2_23_y;
                *(float*)(&local_14) = (fv2_16 + (*(float*)((char*)(x23) - 0x10) * *(float*)((char*)(arg1) + 0x20)));
                *(float*)(&local_18) = vl2_24_x;
                *(float*)(&local_1c) = vl2_25_y;
                *(float*)(&local_20) = (fv2_19 + (*(float*)((char*)(x23) - 0x4) * *(float*)((char*)(arg1) + 0x20)));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(this->ptr_58);
                x9 = (int64_t)(this->ptr_50);
                if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_175e1bc;
                *(int32_t*)((char*)(x9) + 0x20) = ((int32_t)(local_20));
                *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(&local_10);
                *(__int128*)(x9) = *(__int128*)(&local_0);
                goto loc_175e1ac;
            }
        }
        x9 = (int64_t)(this->ptr_58);
        if (x23 != x9) {
            *(int32_t*)((char*)(x23) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(__int128*)((char*)(x23) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg1);
            loc_175e1ac:
            this->ptr_50 = (this->ptr_50 + 36);
            goto loc_175e398;
        }
        x8 = (int64_t)(((((int64_t)((x23 - x22)) >> 2) * 0x8e38e38e38e38e39) + 1));
        x10 = 0x8e38e38e38e38e39;
        int64_t prev_x23_15 = x23;
        x23 = (int64_t)((x23 - x22));
        x25 = 0x71c71c71c71c71c;
        x26 = (int64_t)((((int64_t)((prev_x23_15 - x22)) >> 2) * 0x8e38e38e38e38e39));
        if ((uint64_t)(x8) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((x9 - x22)) >> 2) * x10));
            if ((uint64_t)(x9) < (uint64_t)(0x38e38e38e38e38e)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_175e3cc;
            }
            auto call_18_1 = operator_new@plt(((x25 + (x25 << 3)) << 2));
            x0 = (int64_t)(call_18_1);
            loc_175e324: // loop header
            *(int32_t*)((char*)((x0 + (x26 * 36))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(__int128*)((char*)((x0 + (x26 * 36))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            auto v19_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 1);
            auto v19_2 = (v19_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 63));
            *(__int128*)((x0 + (x26 * 36))) = *(__int128*)(arg1);
            x20 = (int64_t)(((x0 + (x26 * 36)) + (v19_2 * 36)));
            x21 = (int64_t)(((x0 + (x26 * 36)) + 36));
            x25 = (int64_t)((x0 + (x25 * 36)));
            if (x23 >= 1) {
                auto call_20_1 = memcpy@plt(x20, x22, x23);
                x0 = (int64_t)(call_20_1);
            }
            this->ptr_48 = x20;
            this->ptr_50 = x21;
            this->ptr_58 = x25;
            if (x22 != 0) {
                x0 = (int64_t)(x22);
                loc_175e394:
                auto call_23_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_23_1);
            }
            loc_175e398:
            return x0;
        }
        loc_175e3d8:
        throw_length_error_0x5ac8b8(this);
        loc_175e1bc:
        int64_t prev_x9_7 = x9;
        x9 = (int64_t)(((((int64_t)((x9 - this->vtable)) >> 2) * 0x8e38e38e38e38e39) + 1));
        x10 = 0x8e38e38e38e38e39;
        x21 = (int64_t)(this->vtable);
        x22 = (int64_t)((prev_x9_7 - this->vtable));
        x23 = 0x71c71c71c71c71c;
        x25 = (int64_t)((((int64_t)((prev_x9_7 - this->vtable)) >> 2) * 0x8e38e38e38e38e39));
        if ((uint64_t)(x9) <= (uint64_t)(x23)) {
            x8 = (int64_t)((((int64_t)((x8 - x21)) >> 2) * x10));
            if ((uint64_t)(x8) < (uint64_t)(0x38e38e38e38e38e)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_175e3c4;
            }
            auto call_10_1 = operator_new@plt(((x23 + (x23 << 3)) << 2));
            x0 = (int64_t)(call_10_1);
            loc_175e238: // loop header
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x20) = ((int32_t)(local_20));
            *(__int128*)((char*)((x0 + (x25 * 36))) + 0x10) = *(__int128*)(&local_10);
            auto v11_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 1);
            auto v11_2 = (v11_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 63));
            *(__int128*)((x0 + (x25 * 36))) = *(__int128*)(&local_0);
            x20 = (int64_t)(((x0 + (x25 * 36)) + (v11_2 * 36)));
            x23 = (int64_t)((x0 + (x23 * 36)));
            x25 = (int64_t)(((x0 + (x25 * 36)) + 36));
            if (x22 >= 1) {
                auto call_12_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_12_1);
            }
            this->ptr_48 = x20;
            this->ptr_50 = x25;
            this->ptr_58 = x23;
            if (x21 != 0) {
                x0 = (int64_t)(x21);
                goto loc_175e394;
            }
            goto loc_175e398;
        }
        goto loc_175e3d8;
        loc_175e3c4:
        x0 = 0;
        goto loc_175e238;
        loc_175e3cc:
        x0 = 0;
        goto loc_175e324;
        // 0x175e054..0x175e3e0: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x175e3e0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_50);
        if (x0->ptr_48 != x0->ptr_50) {
            *(int64_t*)((char*)(x0) + 0x50) = (x8 - 36);
        }
        return x0;
        // 0x175e3e0..0x175e3f8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x175e3f8 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(this->ptr_50);
        if (this->ptr_48 != x8) {
            *(int32_t*)((char*)(arg1) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x8) - 0x4)));
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(x8) - 0x14);
            d0 = (double)(*(__int128*)((char*)(x8) - 0x24));
        } else {
            sub_14cd32c(sp);
            sub_14cd340(sp);
            *(int32_t*)((char*)(arg1) + 0x20) = ((int32_t)(local_20));
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)(&local_10);
            d0 = (double)(*(__int128*)(&local_0));
        }
        *(__int128*)(arg1) = d0;
        auto vcall_3_1 = this->vfunc_44() /* Sexy::BaseRenderDevice<>::vfunc_44 */;
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x175e3f8..0x175e4a4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[46] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[47] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[48] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[49] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[50] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[51] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[52] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[53] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[54] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[55] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[56] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[57] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[58] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[59] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[60] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[61] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[62] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[63] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[64] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[65] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[66] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[67] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[68] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[69] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[70] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[71] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[72] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[73] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[74] @ 0x175f084 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x175f084..0x175f08c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x175f08c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_74() /* Sexy::BaseRenderDevice<>::vfunc_74 */;
        // 0x175f08c..0x175f098: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x175f098 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175f098..0x175f09c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x175f09c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175f09c..0x175f0a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x1761b54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1761b54..0x1761b5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0x1761b5c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1761b5c..0x1761b60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0x1761948 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1761948..0x1761950: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x1761950 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1761950..0x1761954: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[82] @ 0x1761954 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1761954..0x1761958: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[83] @ 0x1761b60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1761b60..0x1761b64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[84] @ 0x1761b64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1761b64..0x1761b68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[85] @ 0x1760454 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        if ((((int32_t)(x5)) & (1ULL << 1)) == 0) {
            if (((int32_t)(*(uint8_t*)(&g_data_0x260f240))) == 0) {
                *(uint8_t*)((char*)(x10) + 0x240) = 1;
                x8 = 0;
                x9 = 1;
                x10 = (int64_t)(g_data_0x260b240);
                do {
                    nzcv = arm64_sub_nzcv64((uint64_t)(x8), (uint64_t)(((int64_t)(int32_t)(((int32_t)x9))))); // 0x1760478
                    auto v3_1 = (((int32_t)((((int32_t)x9) << (((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) & 31)))) - ((int32_t)x8));
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(v3_1))), (uint32_t)65U); // 0x1760488
                    auto v3_2 = ((int32_t)((((int32_t)x9) << (((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) & 31))));
                    x9 = (int64_t)((((int32_t)x9) << (((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) & 31)));
                    x11 = (int64_t)(v3_2);
                    if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                        x11 = (int64_t)(((int32_t)(((int32_t)x9)) >> 1));
                        loc_1760498: // loop header
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x8) - (((int32_t)(((int32_t)(((int32_t)x8)) / (int32_t)(((int32_t)x11))))) * ((int32_t)x11)))))), (uint32_t)64U); // 0x17604a0
                        x12 = (int64_t)((((int32_t)x8) - (((int32_t)(((int32_t)(((int32_t)x8)) / (int32_t)(((int32_t)x11))))) * ((int32_t)x11))));
                        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)((((int32_t)x12) - 1))) & ((int32_t)x12)))); // 0x17604ac
                            x11 = (int64_t)(((int32_t)(((int32_t)x11)) >> (((int32_t)(((nzcv & 4u) == 0u))) & 31)));
                            if (((int32_t)((((int32_t)((((int32_t)x12) - 1))) & ((int32_t)x12)))) != 0) goto loc_1760498;
                        }
                    }
                    *(int32_t*)((char*)(x10) + (x8 << 2)) = ((int32_t)x11);
                    nzcv = arm64_sub_nzcv64((uint64_t)((x8 + 1)), (uint64_t)4096U); // 0x17604c8
                    x8 = (int64_t)((x8 + 1));
                } while ((nzcv & 4u) == 0u);
            }
            x8 = (int64_t)(*(int32_t*)(x2));
            x10 = (int64_t)(*(int32_t*)(x1));
            if ((((int32_t)x4) & 1) == 0) goto loc_1760530;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x14))))); // 0x17604e0
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                x11 = 1;
                do {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x10))); // 0x17604f0
                    x9 = (int64_t)(((int32_t)x11));
                    x11 = (int64_t)((((int32_t)x11) << 1));
                } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x18))))); // 0x1760500
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x18));
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_1760538;
            x11 = 1;
            do {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x8))); // 0x1760510
                x10 = (int64_t)(((int32_t)x11));
                x11 = (int64_t)((((int32_t)x11) << 1));
            } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
            goto loc_1760538;
        }
        *(int32_t*)(x2) = 64;
        *(int32_t*)(x1) = 64;
        return x0;
        loc_1760530:
        x9 = (int64_t)(((int32_t)x10));
        x10 = (int64_t)(((int32_t)x8));
        loc_1760538:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xc))))); // 0x176053c
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x14))))); // 0x176054c
            nzcv = ((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u))))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x5) & 16)))), (uint32_t)(0U)) : 0x0u; // 0x1760550
            x8 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) : ((int32_t)x9)));
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x10))))); // 0x176055c
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x10));
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x18))))); // 0x176056c
            nzcv = ((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u))))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x5) & 16)))), (uint32_t)(0U)) : 0x0u; // 0x1760570
            x9 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) : ((int32_t)x10)));
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)x9))); // 0x1760578
        if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) {
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1c));
            do {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)((((int32_t)x10) * ((int32_t)x9)))))); // 0x176058c
                int64_t prev_x9_24 = x9;
                x9 = (int64_t)((((int32_t)x9) << 1));
                x11 = (int64_t)(((int32_t)prev_x9_24));
            } while (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u))));
            x9 = (int64_t)(((int32_t)x11));
            goto loc_17605c4;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)(((int32_t)x8))); // 0x17605a0
        if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) {
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1c));
            do {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)(((int32_t)((((int32_t)x10) * ((int32_t)x8)))))); // 0x17605b4
                int64_t prev_x8_28 = x8;
                x8 = (int64_t)((((int32_t)x8) << 1));
                x11 = (int64_t)(((int32_t)prev_x8_28));
            } while (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u))));
            x8 = (int64_t)(((int32_t)x11));
        }
        loc_17605c4:
        *(int32_t*)(x1) = ((int32_t)x8);
        *(int32_t*)(x2) = ((int32_t)x9);
        return x0;
        // 0x1760454..0x17605d0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[86] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[87] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[88] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[89] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[90] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[91] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[92] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[93] @ 0x1761b68 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_44)) != 0) {
            x8 = (int64_t)(this->i32_68);
            if (((int32_t)(x8)) != 0) {
                auto vcall_2_1 = this->vfunc_86(4, ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33), this->ptr_60, this->i32_2c, this->i32_30) /* Sexy::BaseRenderDevice<>::vfunc_86 */;
                this->i32_68 = 0;
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1761b68..0x1761bc8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14cd358 (52 bytes, 13 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        return;
        // 0x14cd358..0x14cd38c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e930c (76 bytes, 19 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x1523634 (12 bytes, 3 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))));
        return v0_1;
        // 0x1523634..0x1523640: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523640 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x54)))));
        return v0_1;
        // 0x1523640..0x1523650: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1762190 (1140 bytes, 285 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_1762190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(this->i32_2c)) == ((int32_t)(x24))) {
            if (((int32_t)(this->i32_30)) == ((int32_t)x22)) {
                if ((uint64_t)(((int32_t)((((int32_t)x23) - 5)))) < (uint64_t)(2)) {
                    x26 = (int64_t)((((int32_t)x20) + (((int32_t)x20) << 1)));
                    if ((uint64_t)(((int32_t)(x26))) > (uint64_t)(((int32_t)(this->i32_6c)))) goto loc_1762450;
                    auto vcall_4_1 = this->vfunc_87() /* Sexy::BaseRenderDevice<>::vfunc_87 */;
                    x0 = (int64_t)(vcall_4_1);
                    if (((int32_t)x23) == 5) goto loc_17624b4;
                    if (((int32_t)x23) != 6) goto loc_17625dc;
                    x8 = (int64_t)(this->i32_68);
                    if ((uint64_t)(((int32_t)x26)) > (uint64_t)(((int32_t)((((int32_t)(this->i32_6c)) - ((int32_t)(x8))))))) {
                        auto vcall_7_1 = this->vfunc_93() /* Sexy::BaseRenderDevice<>::vfunc_93 */;
                        x0 = (int64_t)(vcall_7_1);
                        x8 = (int64_t)(this->i32_68);
                    }
                    *(__int128*)(&local_30) = *(__int128*)((char*)(arg3) + 0x10);
                    *(__int128*)(&local_20) = *(__int128*)(arg3);
                    this->i32_68 = ((int32_t)((((int32_t)x8) + 1)));
                    *(__int128*)((char*)((this->ptr_60 + (((int32_t)x8) << 5))) + 0x10) = *(__int128*)((char*)(arg3) + 0x10);
                    *(__int128*)((this->ptr_60 + (((int32_t)x8) << 5))) = *(__int128*)(arg3);
                    this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) + 1)));
                    *(__int128*)((char*)((this->ptr_60 + (this->i32_68 << 5))) + 0x10) = *(__int128*)((char*)(arg3) + 0x30);
                    *(__int128*)((this->ptr_60 + (this->i32_68 << 5))) = *(__int128*)((char*)(arg3) + 0x20);
                    *(__int128*)(&local_10) = *(__int128*)((char*)(arg3) + 0x50);
                    *(__int128*)(&local_0) = *(__int128*)((char*)(arg3) + 0x40);
                    this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) + 1)));
                    *(__int128*)((char*)((this->ptr_60 + (this->i32_68 << 5))) + 0x10) = *(__int128*)((char*)(arg3) + 0x50);
                    *(__int128*)((this->ptr_60 + (this->i32_68 << 5))) = *(__int128*)((char*)(arg3) + 0x40);
                    if (((int32_t)x20) == 1) goto loc_17625dc;
                    x8 = (int64_t)(this->i32_68);
                    x20 = (int64_t)((1 - ((int32_t)x20)));
                    x21 = (int64_t)((arg3 + 96));
                    do {
                        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_6c)) - ((int32_t)x8))))) <= (uint64_t)(2)) {
                            auto vcall_11_1 = this->vfunc_93() /* Sexy::BaseRenderDevice<>::vfunc_93 */;
                            x0 = (int64_t)(vcall_11_1);
                            x8 = (int64_t)(this->i32_68);
                        }
                        *(__int128*)((char*)((this->ptr_60 + (((int32_t)x8) << 5))) + 0x10) = *(__int128*)(&local_30);
                        *(__int128*)((this->ptr_60 + (((int32_t)x8) << 5))) = *(__int128*)(&local_20);
                        *(__int128*)((char*)((this->ptr_60 + ((((int32_t)(this->i32_68)) + 1) << 5))) + 0x10) = *(__int128*)(&local_10);
                        *(__int128*)((this->ptr_60 + ((((int32_t)(this->i32_68)) + 1) << 5))) = *(__int128*)(&local_0);
                        *(__int128*)(&local_10) = *(__int128*)((char*)(x21) + 0x10);
                        *(__int128*)(&local_0) = *(__int128*)(x21);
                        *(__int128*)((char*)((this->ptr_60 + ((((int32_t)(this->i32_68)) + 2) << 5))) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
                        *(__int128*)((this->ptr_60 + ((((int32_t)(this->i32_68)) + 2) << 5))) = *(__int128*)(x21);
                        this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) + 3)));
                        x8 = (int64_t)((((int32_t)(this->i32_68)) + 3));
                        x20 = (int64_t)((((int32_t)x20) + 1));
                        x21 = (int64_t)((x21 + 0x20));
                    } while (x20 != 0);
                    goto loc_17625dc;
                }
                if (((int32_t)x23) == 4) {
                    auto vcall_15_1 = this->vfunc_87() /* Sexy::BaseRenderDevice<>::vfunc_87 */;
                    x0 = (int64_t)(vcall_15_1);
                    if (((int32_t)x20) == 0) goto loc_17625dc;
                    do {
                        x8 = (int64_t)(this->i32_68);
                        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(((int32_t)((((int32_t)(this->i32_6c)) - 3))))) {
                            auto vcall_17_1 = this->vfunc_93() /* Sexy::BaseRenderDevice<>::vfunc_93 */;
                            x0 = (int64_t)(vcall_17_1);
                            x8 = (int64_t)(this->i32_68);
                        }
                        this->i32_68 = ((int32_t)((((int32_t)x8) + 1)));
                        *(__int128*)((char*)((this->ptr_60 + (((int32_t)x8) << 5))) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
                        *(__int128*)((this->ptr_60 + (((int32_t)x8) << 5))) = *(__int128*)(x21);
                        this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) + 1)));
                        *(__int128*)((char*)((this->ptr_60 + (this->i32_68 << 5))) + 0x10) = *(__int128*)((char*)(x21) + 0x30);
                        *(__int128*)((this->ptr_60 + (this->i32_68 << 5))) = *(__int128*)((char*)(x21) + 0x20);
                        this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) + 1)));
                        *(__int128*)((char*)((this->ptr_60 + (this->i32_68 << 5))) + 0x10) = *(__int128*)((char*)(x21) + 0x50);
                        *(__int128*)((this->ptr_60 + (this->i32_68 << 5))) = *(__int128*)((char*)(x21) + 0x40);
                        x20 = (int64_t)((((int32_t)x20) - 1));
                        x21 = (int64_t)((x21 + 96));
                    } while (x20 != 0);
                    goto loc_17625dc;
                }
            }
        }
        loc_1762450:
        this->vfunc_93() /* Sexy::BaseRenderDevice<>::vfunc_93 */;
        auto vcall_20_2 = this->vfunc_86(((int32_t)x23), ((int32_t)x20), arg3, ((int32_t)x24), ((int32_t)x22)) /* Sexy::BaseRenderDevice<>::vfunc_86 */;
        x0 = (int64_t)(vcall_20_2);
        loc_1762488: // loop header
        return x0;
        loc_17624b4:
        x8 = (int64_t)(this->i32_68);
        if ((uint64_t)(((int32_t)x26)) > (uint64_t)(((int32_t)((((int32_t)(this->i32_6c)) - ((int32_t)(x8))))))) {
            auto vcall_24_1 = this->vfunc_93() /* Sexy::BaseRenderDevice<>::vfunc_93 */;
            x0 = (int64_t)(vcall_24_1);
            x8 = (int64_t)(this->i32_68);
        }
        this->i32_68 = ((int32_t)((((int32_t)x8) + 1)));
        *(__int128*)((char*)((this->ptr_60 + (((int32_t)x8) << 5))) + 0x10) = *(__int128*)((char*)(arg3) + 0x10);
        *(__int128*)((this->ptr_60 + (((int32_t)x8) << 5))) = *(__int128*)(arg3);
        this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) + 1)));
        *(__int128*)((char*)((this->ptr_60 + (this->i32_68 << 5))) + 0x10) = *(__int128*)((char*)(arg3) + 0x30);
        *(__int128*)((this->ptr_60 + (this->i32_68 << 5))) = *(__int128*)((char*)(arg3) + 0x20);
        this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) + 1)));
        *(__int128*)((char*)((this->ptr_60 + (this->i32_68 << 5))) + 0x10) = *(__int128*)((char*)(arg3) + 0x50);
        *(__int128*)((this->ptr_60 + (this->i32_68 << 5))) = *(__int128*)((char*)(arg3) + 0x40);
        if (((int32_t)x20) != 1) {
            x8 = (int64_t)((1 - ((int32_t)x20)));
            x9 = (int64_t)((arg3 + 96));
            x10 = (int64_t)(this->i32_68);
            do {
                *(__int128*)((char*)((this->ptr_60 + (((int32_t)x10) << 5))) + 0x10) = *(__int128*)((char*)((this->ptr_60 + ((((int32_t)x10) - 2) << 5))) + 0x10);
                *(__int128*)((this->ptr_60 + (((int32_t)x10) << 5))) = *(__int128*)((this->ptr_60 + ((((int32_t)x10) - 2) << 5)));
                *(__int128*)((char*)((this->ptr_60 + ((((int32_t)(this->i32_68)) + 1) << 5))) + 0x10) = *(__int128*)((char*)((this->ptr_60 + ((((int32_t)(this->i32_68)) - 1) << 5))) + 0x10);
                *(__int128*)((this->ptr_60 + ((((int32_t)(this->i32_68)) + 1) << 5))) = *(__int128*)((this->ptr_60 + ((((int32_t)(this->i32_68)) - 1) << 5)));
                *(__int128*)((char*)((this->ptr_60 + ((((int32_t)(this->i32_68)) + 2) << 5))) + 0x10) = *(__int128*)((char*)(x9) + 0x10);
                *(__int128*)((this->ptr_60 + ((((int32_t)(this->i32_68)) + 2) << 5))) = *(__int128*)(x9);
                this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) + 3)));
                x8 = (int64_t)((((int32_t)x8) + 1));
                x9 = (int64_t)((x9 + 0x20));
                x10 = (int64_t)((((int32_t)(this->i32_68)) + 3));
            } while (x8 != 0);
        }
        loc_17625dc:
        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_68)) + 3)))) <= (uint64_t)(((int32_t)(this->i32_6c)))) goto loc_1762488;
        auto vcall_29_1 = this->vfunc_93() /* Sexy::BaseRenderDevice<>::vfunc_93 */;
        x0 = (int64_t)(vcall_29_1);
        goto loc_1762488;
        // 0x1762190..0x1762604: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x1762604 (1104 bytes, 276 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_1762604(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1928 = 0, local_1930 = 0, local_8 = 0, local_c98 = 0, local_ca0 = 0, local_ca8 = 0;
        x8 = 0;
        x9 = (int64_t)(&local_ca8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        d8 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
        do {
            *(double*)((char*)((x9 + x8)) + 0x8) = d8;
            *(int64_t*)((char*)((x9 + x8)) + 0x10) = 0;
            x8 = (int64_t)((x8 + 32));
        } while (x8 != 3200);
        local_1928 = (int64_t)(&local_ca8);
        *(double*)(&local_1930) = 2.121995790965e-312;
        x8 = 0;
        x9 = (int64_t)(&local_18);
        d0 = (double)(2.121995790965e-312);
        do {
            *(double*)((char*)((x9 + x8)) + 0x8) = d8;
            *(int64_t*)((char*)((x9 + x8)) + 0x10) = 0;
            x8 = (int64_t)((x8 + 32));
        } while (x8 != 3200);
        local_c98 = (int64_t)(&local_18);
        *(double*)(&local_ca0) = d0;
        x23 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc88));
        x24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc88))));
        if (((int32_t)(x23)) > 100) {
            auto v5_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x24) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x24 << 5) : (~0));
            auto call_5_2 = operator_new_array@plt(v5_1);
            x0 = (int64_t)(call_5_2);
            x8 = (int64_t)(call_5_2);
            x9 = (int64_t)((((uint64_t)(((x24 << 5) - 32)) >> 5) + 1));
            x25 = (int64_t)((x24 << 5));
            if ((uint64_t)(x9) >= (uint64_t)(2)) {
                x8 = (int64_t)((x0 + ((x9 & 0xffffffffffffffe) << 5)));
                x10 = (int64_t)((x9 & 0xffffffffffffffe));
                x11 = (int64_t)((x0 + 48));
                x12 = (int64_t)((x9 & 0xffffffffffffffe));
                s0 = (float)(0.0f);
                do {
                    *(double*)((char*)(x11) - 0x8) = d8;
                    *(double*)(x11) = d0;
                    *(double*)((char*)(x11) - 0x28) = d8;
                    *(double*)((char*)(x11) - 0x20) = d0;
                    x11 = (int64_t)((x11 + 64));
                    x12 = (int64_t)((x12 - 2));
                } while (x12 != 0);
                if (x9 == x10) goto loc_1762738;
            }
            x9 = (int64_t)((x0 + x25));
            do {
                *(double*)((char*)(x8) + 0x8) = d8;
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                x8 = (int64_t)((x8 + 32));
            } while (x9 != x8);
            loc_1762738:
            local_1928 = (int64_t)(x0);
            goto loc_1762744;
        }
        x0 = (int64_t)(&local_ca8);
        loc_1762744:
        local_1930 = (int64_t)(((int32_t)x23));
        memcpy@plt(x0, *(int64_t*)((char*)(arg2) + 0xc80), (x24 << 5));
        x8 = (int64_t)(local_1930);
        x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x23 = (int64_t)(*(int32_t*)(arg1));
        x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        if (((int32_t)(x8)) >= 2) {
            sub_1762a54(&local_10, 0, ((local_1928 + (x8 << 5)) - 32), local_1928, &local_18, ((float)((int32_t)x23)));
            s8 = (float)(((float)((int32_t)x23)));
            if (((int32_t)(local_1930)) >= 2) {
                x25 = 0;
                x26 = 32;
                do {
                    sub_1762a54(&local_10, 0, ((local_1928 + x26) - 32), (local_1928 + x26), &local_18, d8);
                    x25 = (int64_t)((x25 + 1));
                    x26 = (int64_t)((x26 + 32));
                } while (x25 < (local_1930 - 1));
            }
        }
        local_1930 = 0;
        x8 = (int64_t)(local_ca0);
        if (((int32_t)(x8)) <= 1) {
            local_ca0 = 0;
        } else {
            sub_1762a54(&local_10, 1, ((local_c98 + (x8 << 5)) - 32), local_c98, &local_ca8, ((float)((int32_t)x21)));
            s8 = (float)(((float)((int32_t)x21)));
            if (((int32_t)(local_ca0)) >= 2) {
                x25 = 0;
                x26 = 32;
                do {
                    sub_1762a54(&local_10, 1, ((local_c98 + x26) - 32), (local_c98 + x26), &local_ca8, d8);
                    x25 = (int64_t)((x25 + 1));
                    x26 = (int64_t)((x26 + 32));
                } while (x25 < (local_ca0 - 1));
            }
            local_ca0 = 0;
            x8 = (int64_t)(local_1930);
            if (((int32_t)(x8)) >= 2) goto loc_17628dc;
        }
        local_1930 = 0;
        loc_1762874: // loop header
        x0 = (int64_t)(local_c98);
        if (x0 != &local_18) {
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
        }
        x0 = (int64_t)(local_1928);
        if (x0 != &local_ca8) {
            if (x0 != 0) {
                auto call_29_1 = operator_delete_array@plt(x0);
                x0 = (int64_t)(call_29_1);
            }
        }
        return x0;
        loc_17628dc:
        sub_17631ec(&local_8, 0, ((local_1928 + (x8 << 5)) - 32), local_1928, &local_18, ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x23))))))));
        s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x23))))))));
        if (((int32_t)(local_1930)) >= 2) {
            x23 = 0;
            x24 = 32;
            do {
                sub_17631ec(&local_8, 0, ((local_1928 + x24) - 32), (local_1928 + x24), &local_18, d8);
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 32));
            } while (x23 < (local_1930 - 1));
        }
        local_1930 = 0;
        x8 = (int64_t)(local_ca0);
        if (((int32_t)(x8)) < 2) goto loc_1762874;
        sub_17631ec(&local_8, 1, ((local_c98 + (x8 << 5)) - 32), local_c98, &local_ca8, ((float)((int32_t)(((int32_t)((((int32_t)x20) + ((int32_t)x21))))))));
        s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x20) + ((int32_t)x21))))))));
        if (((int32_t)(local_ca0)) >= 2) {
            x20 = 0;
            x21 = 32;
            do {
                sub_17631ec(&local_8, 1, ((local_c98 + x21) - 32), (local_c98 + x21), &local_ca8, d8);
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((x21 + 32));
            } while (x20 < (local_ca0 - 1));
        }
        x2 = (int64_t)((((int32_t)(local_1930)) - 2));
        if (x2 <= 0) goto loc_1762874;
        sub_1762190(this, 6, x2, local_1928, this->i32_2c, this->i32_30);
        goto loc_1762874;
        // 0x1762604..0x1762a54: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 54 basic blocks (5 unwind)
    }

    // helper @ 0x1762a54 (1944 bytes, 486 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1762a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg3);
        s0 = (float)(farg0);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6dd60
                case 0: goto loc_1762a9c;
                case 1: goto loc_1762abc;
                case 2: goto loc_1762acc;
                case 3: goto loc_1762adc;
                case 4: goto loc_1762b14;
                default: goto loc_1762aac;
            }
            loc_1762a9c:
            nzcv = arm64_fcmp_nzcv(*(float*)(x2), s0); // 0x1762aa0
            if (*(float*)(x2) >= s0) goto loc_1762ae8;
            goto loc_1762b20;
        }
        loc_1762aac:
        nzcv = arm64_fcmp_nzcv(0.0f, s0); // 0x1762ab0
        if (0.0f < s0) {
        } else {
            loc_1762ae8: // loop header
            if ((uint64_t)(((int32_t)x1)) > (uint64_t)(4)) goto loc_1762b4c;
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6dd74
                case 0: goto loc_1762b04;
                case 1: goto loc_1762b5c;
                case 2: goto loc_1762b6c;
                case 3: goto loc_1762b7c;
                case 4: goto loc_1762c34;
                default: goto loc_1762b4c;
            }
            loc_1762b04:
            nzcv = arm64_fcmp_nzcv(*(float*)(arg3), s0); // 0x1762b08
            if (*(float*)(arg3) >= s0) goto loc_1762b88;
            goto loc_1762c40;
        }
        loc_1762b20:
        if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6dd9c
                case 0: goto loc_1762b3c;
                case 1: goto loc_1762c78;
                case 2: goto loc_1762c88;
                case 3: goto loc_1762c98;
                case 4: goto loc_1762ca8;
                default: goto loc_1762c68;
            }
            loc_1762b3c:
            nzcv = arm64_fcmp_nzcv(*(float*)(arg3), s0); // 0x1762b40
            if (*(float*)(arg3) >= s0) goto loc_1762cb4;
            goto loc_17631cc;
        }
        loc_1762c68:
        nzcv = arm64_fcmp_nzcv(0.0f, s0); // 0x1762c6c
        if (0.0f < s0) {
        } else {
            loc_1762cb4:
            if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(4)) {
                switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6ddb0
                    case 0: {
                        s1 = (float)(*(float*)(x2));
                        s2 = (float)(*(float*)(arg3));
                        break;
                    }
                    case 1: {
                        s1 = (float)(*(float*)((char*)(x2) + 0x4));
                        s2 = (float)(*(float*)((char*)(arg3) + 0x4));
                        break;
                    }
                    case 2: {
                        s1 = (float)(*(float*)((char*)(x2) + 0x8));
                        s2 = (float)(*(float*)((char*)(arg3) + 0x8));
                        break;
                    }
                    case 3: {
                        s1 = (float)(*(float*)((char*)(x2) + 0x18));
                        s2 = (float)(*(float*)((char*)(arg3) + 0x18));
                        break;
                    }
                    case 4: {
                        s1 = (float)(*(float*)((char*)(x2) + 0x1c));
                        s2 = (float)(*(float*)((char*)(arg3) + 0x1c));
                        break;
                    }
                    default: goto loc_1762ed8;
                }
                loc_1762f10:
                double fv77_1 = simd_pack_f32x2((*(float*)(arg3) - *(float*)(x2)), (*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(x2) + 0x4)));
                double fv77_2 = simd_pack_f32x2((*(float*)((char*)(arg3) + 0x18) - *(float*)((char*)(x2) + 0x18)), (*(float*)((char*)(arg3) + 0x1c) - *(float*)((char*)(x2) + 0x1c)));
                float vl77_3_y = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(x2) + 0x4)) * ((s0 - s1) / (s2 - s1)));
                float vl77_4_x = ((*(float*)((char*)(arg3) + 0x18) - *(float*)((char*)(x2) + 0x18)) * ((s0 - s1) / (s2 - s1)));
                float vl77_5_y = ((*(float*)((char*)(arg3) + 0x1c) - *(float*)((char*)(x2) + 0x1c)) * ((s0 - s1) / (s2 - s1)));
                x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x10));
                x23 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                x24 = (int64_t)(*(int32_t*)((char*)(x2) + 0x14));
                x25 = (int64_t)(*(int32_t*)((char*)(x2) + 0x10));
                d0 = (double)(*(double*)(x2));
                d1 = (double)(*(double*)((char*)(x2) + 0x18));
                d2 = (double)(simd_pack_f32x2(vl77_4_x, vl77_5_y));
                d3 = (double)(simd_pack_f32x2(((*(float*)(arg3) - *(float*)(x2)) * ((s0 - s1) / (s2 - s1))), vl77_3_y));
                s4 = (float)(((s0 - s1) / (s2 - s1)));
                if (((int32_t)(x25)) == ((int32_t)(x8))) goto loc_1762fcc;
                auto v78_1 = (((int32_t)(((((int32_t)(((uint32_t)((s4 * 255.0f))))) < 255) ? ((int32_t)(((uint32_t)((s4 * 255.0f))))) : 255))) & (~((int32_t)(((int32_t)(((((int32_t)(((uint32_t)((s4 * 255.0f))))) < 255) ? ((int32_t)(((uint32_t)((s4 * 255.0f))))) : 255)))) >> 31)));
                auto v78_2 = (((int32_t)((((int32_t)((255 - ((int32_t)(v78_1))))) * ((int32_t)(((uint32_t)(((int32_t)x25)) >> 24)))))) + (((int32_t)(((uint32_t)(((int32_t)x8)) >> 24))) * ((int32_t)(v78_1))));
                auto v78_3 = (((int32_t)((((int32_t)((255 - ((int32_t)(v78_1))))) * ((int32_t)((((uint32_t)(((int32_t)x25)) >> 8) & 0xff)))))) + (((int32_t)((((uint32_t)(((int32_t)x8)) >> 8) & 0xff))) * ((int32_t)(v78_1))));
                auto v78_4 = (((int32_t)((((int32_t)((255 - ((int32_t)(v78_1))))) * ((int32_t)((((uint32_t)(((int32_t)x25)) >> 16) & 0xff)))))) + (((int32_t)((((uint32_t)(((int32_t)x8)) >> 16) & 0xff))) * ((int32_t)(v78_1))));
                auto v78_5 = (((int32_t)((((int32_t)((255 - ((int32_t)(v78_1))))) * ((int32_t)((((int32_t)x25) & 255)))))) + (((int32_t)((((int32_t)x8) & 255))) * ((int32_t)(v78_1))));
                auto v78_6 = (((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v78_2)) << 16))) & 0xff000000)))) & ~0xffffULL) | ((uint32_t)(((int32_t)(v78_3))) & 0xffffULL));
                auto v78_7 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v78_6))) & ~0xffULL) | (((uint32_t)(((int32_t)(v78_5))) >> 8) & 0xffULL))))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(v78_4))) >> 8)))) & 0xffULL)) << 16));
                x25 = (int64_t)(v78_7);
                goto loc_1762fcc;
            }
            loc_1762ed8:
            s1 = (float)(0.0f);
            s2 = (float)(0.0f);
            goto loc_1762f10;
        }
        loc_17631cc:
        return x0;
        loc_1762abc:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x4), s0); // 0x1762ac0
        if (*(float*)((char*)(x2) + 0x4) < s0) {
            goto loc_1762b20;
        }
        goto loc_1762ae8;
        loc_1762acc:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x8), s0); // 0x1762ad0
        if (*(float*)((char*)(x2) + 0x8) < s0) {
            goto loc_1762b20;
        }
        goto loc_1762ae8;
        loc_1762adc:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x18), s0); // 0x1762ae0
        if (*(float*)((char*)(x2) + 0x18) < s0) goto loc_1762b20;
        goto loc_1762ae8;
        loc_1762b14:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x1c), s0); // 0x1762b18
        if (*(float*)((char*)(x2) + 0x1c) >= s0) goto loc_1762ae8;
        goto loc_1762b20;
        loc_1762b4c:
        nzcv = arm64_fcmp_nzcv(0.0f, s0); // 0x1762b50
        if (0.0f < s0) {
        } else {
            loc_1762b88: // loop header
            x23 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
            if (((int32_t)(x23)) != ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc8c)))) goto loc_17631a8;
            x8 = (int64_t)((((int32_t)(x23)) << 1));
            x24 = (int64_t)(((int32_t)(x23)));
            if (((int32_t)x23) >= ((int32_t)(x8))) goto loc_17631a8;
            auto v29_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x8 << 5) : (~0));
            *(int32_t*)((char*)(arg4) + 0xc8c) = ((int32_t)x8);
            auto call_29_2 = operator_new_array@plt(v29_1);
            x21 = (int64_t)(call_29_2);
            x22 = (int64_t)((x8 << 5));
            if (((int32_t)x23) == 0) goto loc_1763178;
            x8 = (int64_t)((((uint64_t)((x22 - 32)) >> 5) + 1));
            x9 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
            x10 = (int64_t)((x21 + 48));
            x11 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
            d0 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
            s1 = (float)(0.0f);
            do {
                *(double*)((char*)(x10) - 0x8) = d0;
                *(double*)(x10) = d1;
                *(double*)((char*)(x10) - 0x28) = d0;
                *(double*)((char*)(x10) - 0x20) = d1;
                x10 = (int64_t)((x10 + 64));
                x11 = (int64_t)((x11 - 2));
            } while (x11 != 0);
            if (x8 == x9) goto loc_1763178;
            int64_t prev_x8_33 = x8;
            x8 = (int64_t)((x22 - ((x8 << 5) & 0xffffffffffffffc0)));
            x9 = (int64_t)(((x21 + ((prev_x8_33 << 5) & 0xffffffffffffffc0)) + 16));
            do {
                *(double*)((char*)(x9) - 0x8) = d0;
                *(int64_t*)(x9) = 0;
                x8 = (int64_t)((x8 - 32));
                x9 = (int64_t)((x9 + 0x20));
            } while (x8 != 0);
            goto loc_1763178;
        }
        loc_1762c40:
        if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6dd88
                case 0: {
                    s1 = (float)(*(float*)(x2));
                    s2 = (float)(*(float*)(arg3));
                    break;
                }
                case 1: {
                    s1 = (float)(*(float*)((char*)(x2) + 0x4));
                    s2 = (float)(*(float*)((char*)(arg3) + 0x4));
                    break;
                }
                case 2: {
                    s1 = (float)(*(float*)((char*)(x2) + 0x8));
                    s2 = (float)(*(float*)((char*)(arg3) + 0x8));
                    break;
                }
                case 3: {
                    s1 = (float)(*(float*)((char*)(x2) + 0x18));
                    s2 = (float)(*(float*)((char*)(arg3) + 0x18));
                    break;
                }
                case 4: {
                    s1 = (float)(*(float*)((char*)(x2) + 0x1c));
                    s2 = (float)(*(float*)((char*)(arg3) + 0x1c));
                    break;
                }
                default: goto loc_1762cdc;
            }
            loc_1762d14:
            double fv57_1 = simd_pack_f32x2((*(float*)(arg3) - *(float*)(x2)), (*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(x2) + 0x4)));
            double fv57_2 = simd_pack_f32x2((*(float*)((char*)(arg3) + 0x18) - *(float*)((char*)(x2) + 0x18)), (*(float*)((char*)(arg3) + 0x1c) - *(float*)((char*)(x2) + 0x1c)));
            float vl57_3_y = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(x2) + 0x4)) * ((s0 - s1) / (s2 - s1)));
            float vl57_4_x = ((*(float*)((char*)(arg3) + 0x18) - *(float*)((char*)(x2) + 0x18)) * ((s0 - s1) / (s2 - s1)));
            float vl57_5_y = ((*(float*)((char*)(arg3) + 0x1c) - *(float*)((char*)(x2) + 0x1c)) * ((s0 - s1) / (s2 - s1)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            x23 = (int64_t)(*(int32_t*)((char*)(x2) + 0x14));
            x24 = (int64_t)(*(int32_t*)((char*)(x2) + 0x10));
            d0 = (double)(*(double*)(x2));
            d1 = (double)(*(double*)((char*)(x2) + 0x18));
            d2 = (double)(simd_pack_f32x2(vl57_4_x, vl57_5_y));
            d3 = (double)(simd_pack_f32x2(((*(float*)(arg3) - *(float*)(x2)) * ((s0 - s1) / (s2 - s1))), vl57_3_y));
            s4 = (float)(((s0 - s1) / (s2 - s1)));
            if (((int32_t)(x24)) == ((int32_t)(x8))) goto loc_1762dd0;
            auto v58_1 = (((int32_t)(((((int32_t)(((uint32_t)((s4 * 255.0f))))) < 255) ? ((int32_t)(((uint32_t)((s4 * 255.0f))))) : 255))) & (~((int32_t)(((int32_t)(((((int32_t)(((uint32_t)((s4 * 255.0f))))) < 255) ? ((int32_t)(((uint32_t)((s4 * 255.0f))))) : 255)))) >> 31)));
            auto v58_2 = (((int32_t)((((int32_t)((255 - ((int32_t)(v58_1))))) * ((int32_t)(((uint32_t)(((int32_t)x24)) >> 24)))))) + (((int32_t)(((uint32_t)(((int32_t)x8)) >> 24))) * ((int32_t)(v58_1))));
            auto v58_3 = (((int32_t)((((int32_t)((255 - ((int32_t)(v58_1))))) * ((int32_t)((((uint32_t)(((int32_t)x24)) >> 8) & 0xff)))))) + (((int32_t)((((uint32_t)(((int32_t)x8)) >> 8) & 0xff))) * ((int32_t)(v58_1))));
            auto v58_4 = (((int32_t)((((int32_t)((255 - ((int32_t)(v58_1))))) * ((int32_t)((((uint32_t)(((int32_t)x24)) >> 16) & 0xff)))))) + (((int32_t)((((uint32_t)(((int32_t)x8)) >> 16) & 0xff))) * ((int32_t)(v58_1))));
            auto v58_5 = (((int32_t)((((int32_t)((255 - ((int32_t)(v58_1))))) * ((int32_t)((((int32_t)x24) & 255)))))) + (((int32_t)((((int32_t)x8) & 255))) * ((int32_t)(v58_1))));
            auto v58_6 = (((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v58_2)) << 16))) & 0xff000000)))) & ~0xffffULL) | ((uint32_t)(((int32_t)(v58_3))) & 0xffffULL));
            auto v58_7 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v58_6))) & ~0xffULL) | (((uint32_t)(((int32_t)(v58_5))) >> 8) & 0xffULL))))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(v58_4))) >> 8)))) & 0xffULL)) << 16));
            x24 = (int64_t)(v58_7);
            goto loc_1762dd0;
        }
        loc_1762cdc:
        s1 = (float)(0.0f);
        s2 = (float)(0.0f);
        goto loc_1762d14;
        loc_1762b5c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x4), s0); // 0x1762b60
        if (*(float*)((char*)(arg3) + 0x4) < s0) {
            goto loc_1762c40;
        }
        goto loc_1762b88;
        loc_1762b6c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x8), s0); // 0x1762b70
        if (*(float*)((char*)(arg3) + 0x8) < s0) {
            goto loc_1762c40;
        }
        goto loc_1762b88;
        loc_1762b7c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x18), s0); // 0x1762b80
        if (*(float*)((char*)(arg3) + 0x18) < s0) goto loc_1762c40;
        goto loc_1762b88;
        loc_1762c34:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x1c), s0); // 0x1762c38
        if (*(float*)((char*)(arg3) + 0x1c) >= s0) goto loc_1762b88;
        goto loc_1762c40;
        loc_1762c78:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x4), s0); // 0x1762c7c
        if (*(float*)((char*)(arg3) + 0x4) < s0) {
            goto loc_17631cc;
        }
        goto loc_1762cb4;
        loc_1762c88:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x8), s0); // 0x1762c8c
        if (*(float*)((char*)(arg3) + 0x8) < s0) {
            goto loc_17631cc;
        }
        goto loc_1762cb4;
        loc_1762c98:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x18), s0); // 0x1762c9c
        if (*(float*)((char*)(arg3) + 0x18) < s0) {
            goto loc_17631cc;
        }
        goto loc_1762cb4;
        loc_1762ca8:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x1c), s0); // 0x1762cac
        if (*(float*)((char*)(arg3) + 0x1c) < s0) goto loc_17631cc;
        goto loc_1762cb4;
        loc_1762dd0:
        x25 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
        d8 = (double)(simd_pack_f32x2((s1 + s2), (simd_lane_f32(d1, 1) + simd_lane_f32(d2, 1))));
        d9 = (double)(simd_pack_f32x2((s0 + s3), (simd_lane_f32(d0, 1) + simd_lane_f32(d3, 1))));
        if (((int32_t)(x25)) == ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc8c)))) {
            x8 = (int64_t)((((int32_t)(x25)) << 1));
            x26 = (int64_t)(((int32_t)(x25)));
            if (((int32_t)x25) < ((int32_t)(x8))) {
                auto v61_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x8 << 5) : (~0));
                *(int32_t*)((char*)(arg4) + 0xc8c) = ((int32_t)x8);
                auto call_61_2 = operator_new_array@plt(v61_1);
                x20 = (int64_t)(call_61_2);
                x21 = (int64_t)((x8 << 5));
                if (((int32_t)x25) != 0) {
                    x8 = (int64_t)((((uint64_t)((x21 - 32)) >> 5) + 1));
                    x9 = (int64_t)(((((uint64_t)((x21 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    x10 = (int64_t)((x20 + 48));
                    x11 = (int64_t)(((((uint64_t)((x21 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    d0 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
                    s1 = (float)(0.0f);
                    do {
                        *(double*)((char*)(x10) - 0x8) = d0;
                        *(double*)(x10) = d1;
                        *(double*)((char*)(x10) - 0x28) = d0;
                        *(double*)((char*)(x10) - 0x20) = d1;
                        x10 = (int64_t)((x10 + 64));
                        x11 = (int64_t)((x11 - 2));
                    } while (x11 != 0);
                    if (x8 != x9) {
                        int64_t prev_x8_65 = x8;
                        x8 = (int64_t)((x21 - ((x8 << 5) & 0xffffffffffffffc0)));
                        x9 = (int64_t)(((x20 + ((prev_x8_65 << 5) & 0xffffffffffffffc0)) + 16));
                        do {
                            *(double*)((char*)(x9) - 0x8) = d0;
                            *(int64_t*)(x9) = 0;
                            x8 = (int64_t)((x8 - 32));
                            x9 = (int64_t)((x9 + 0x20));
                        } while (x8 != 0);
                    }
                }
                auto call_67_1 = memcpy@plt(x20, *(int64_t*)((char*)(arg4) + 0xc80), (x26 << 5));
                x0 = (int64_t)(call_67_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0xc80));
                if (x21 != 0) {
                    if (arg4 != x21) {
                        auto call_69_1 = operator_delete_array@plt(x21);
                        x0 = (int64_t)(call_69_1);
                        x25 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
                    }
                }
                *(int64_t*)((char*)(arg4) + 0xc80) = x20;
            }
        }
        *(int32_t*)((char*)(arg4) + 0xc88) = ((int32_t)((((int32_t)x25) + 1)));
        *(double*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) = d9;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) + 0x8) = x22;
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) + 0x10) = ((int32_t)x24);
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) + 0x14) = ((int32_t)x23);
        *(double*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) + 0x18) = d8;
        goto loc_17631cc;
        loc_1762fcc:
        x26 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
        d8 = (double)(simd_pack_f32x2((s1 + s2), (simd_lane_f32(d1, 1) + simd_lane_f32(d2, 1))));
        d9 = (double)(simd_pack_f32x2((s0 + s3), (simd_lane_f32(d0, 1) + simd_lane_f32(d3, 1))));
        if (((int32_t)(x26)) == ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc8c)))) {
            x8 = (int64_t)((((int32_t)(x26)) << 1));
            x27 = (int64_t)(((int32_t)(x26)));
            if (((int32_t)x26) < ((int32_t)(x8))) {
                auto v81_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x8 << 5) : (~0));
                *(int32_t*)((char*)(arg4) + 0xc8c) = ((int32_t)x8);
                auto call_81_2 = operator_new_array@plt(v81_1);
                x21 = (int64_t)(call_81_2);
                x22 = (int64_t)((x8 << 5));
                if (((int32_t)x26) != 0) {
                    x8 = (int64_t)((((uint64_t)((x22 - 32)) >> 5) + 1));
                    x9 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    x10 = (int64_t)((x21 + 48));
                    x11 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    d0 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
                    s1 = (float)(0.0f);
                    do {
                        *(double*)((char*)(x10) - 0x8) = d0;
                        *(double*)(x10) = d1;
                        *(double*)((char*)(x10) - 0x28) = d0;
                        *(double*)((char*)(x10) - 0x20) = d1;
                        x10 = (int64_t)((x10 + 64));
                        x11 = (int64_t)((x11 - 2));
                    } while (x11 != 0);
                    if (x8 != x9) {
                        int64_t prev_x8_85 = x8;
                        x8 = (int64_t)((x22 - ((x8 << 5) & 0xffffffffffffffc0)));
                        x9 = (int64_t)(((x21 + ((prev_x8_85 << 5) & 0xffffffffffffffc0)) + 16));
                        do {
                            *(double*)((char*)(x9) - 0x8) = d0;
                            *(int64_t*)(x9) = 0;
                            x8 = (int64_t)((x8 - 32));
                            x9 = (int64_t)((x9 + 0x20));
                        } while (x8 != 0);
                    }
                }
                auto call_87_1 = memcpy@plt(x21, *(int64_t*)((char*)(arg4) + 0xc80), (x27 << 5));
                x0 = (int64_t)(call_87_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0xc80));
                if (x22 != 0) {
                    if (arg4 != x22) {
                        auto call_89_1 = operator_delete_array@plt(x22);
                        x0 = (int64_t)(call_89_1);
                        x26 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
                    }
                }
                *(int64_t*)((char*)(arg4) + 0xc80) = x21;
            }
        }
        *(int32_t*)((char*)(arg4) + 0xc88) = ((int32_t)((((int32_t)x26) + 1)));
        *(double*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) = d9;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) + 0x8) = x23;
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) + 0x10) = ((int32_t)x25);
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) + 0x14) = ((int32_t)x24);
        *(double*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) + 0x18) = d8;
        x23 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
        if (((int32_t)(x23)) == ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc8c)))) {
            x8 = (int64_t)((((int32_t)(x23)) << 1));
            x24 = (int64_t)(((int32_t)(x23)));
            if (((int32_t)x23) < ((int32_t)(x8))) {
                auto v93_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x8 << 5) : (~0));
                *(int32_t*)((char*)(arg4) + 0xc8c) = ((int32_t)x8);
                auto call_93_2 = operator_new_array@plt(v93_1);
                x21 = (int64_t)(call_93_2);
                x22 = (int64_t)((x8 << 5));
                if (((int32_t)x23) != 0) {
                    x8 = (int64_t)((((uint64_t)((x22 - 32)) >> 5) + 1));
                    x9 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    x10 = (int64_t)((x21 + 48));
                    x11 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    d0 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
                    s1 = (float)(0.0f);
                    do {
                        *(double*)((char*)(x10) - 0x8) = d0;
                        *(double*)(x10) = d1;
                        *(double*)((char*)(x10) - 0x28) = d0;
                        *(double*)((char*)(x10) - 0x20) = d1;
                        x10 = (int64_t)((x10 + 64));
                        x11 = (int64_t)((x11 - 2));
                    } while (x11 != 0);
                    if (x8 != x9) {
                        int64_t prev_x8_97 = x8;
                        x8 = (int64_t)((x22 - ((x8 << 5) & 0xffffffffffffffc0)));
                        x9 = (int64_t)(((x21 + ((prev_x8_97 << 5) & 0xffffffffffffffc0)) + 16));
                        do {
                            *(double*)((char*)(x9) - 0x8) = d0;
                            *(int64_t*)(x9) = 0;
                            x8 = (int64_t)((x8 - 32));
                            x9 = (int64_t)((x9 + 0x20));
                        } while (x8 != 0);
                    }
                }
                loc_1763178:
                auto call_99_1 = memcpy@plt(x21, *(int64_t*)((char*)(arg4) + 0xc80), (x24 << 5));
                x0 = (int64_t)(call_99_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0xc80));
                if (x22 != 0) {
                    if (arg4 != x22) {
                        auto call_101_1 = operator_delete_array@plt(x22);
                        x0 = (int64_t)(call_101_1);
                        x23 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
                    }
                }
                *(int64_t*)((char*)(arg4) + 0xc80) = x21;
            }
        }
        loc_17631a8:
        *(int32_t*)((char*)(arg4) + 0xc88) = ((int32_t)((((int32_t)x23) + 1)));
        *(__int128*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x23)) << 5))) + 0x10) = *(__int128*)((char*)(arg3) + 0x10);
        *(__int128*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x23)) << 5))) = *(__int128*)(arg3);
        goto loc_17631cc;
        // 0x1762a54..0x17631ec: 486 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 105 basic blocks (0 unwind)
    }

    // helper @ 0x17631ec (1944 bytes, 486 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17631ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg3);
        s0 = (float)(farg0);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6ddc4
                case 0: goto loc_1763234;
                case 1: goto loc_1763254;
                case 2: goto loc_1763264;
                case 3: goto loc_1763274;
                case 4: goto loc_17632ac;
                default: goto loc_1763244;
            }
            loc_1763234:
            nzcv = arm64_fcmp_nzcv(*(float*)(x2), s0); // 0x1763238
            if (*(float*)(x2) >= s0) goto loc_1763280;
            goto loc_17632b8;
        }
        loc_1763244:
        nzcv = arm64_fcmp_nzcv(0.0f, s0); // 0x1763248
        if (0.0f < s0) {
        } else {
            loc_1763280: // loop header
            if ((uint64_t)(((int32_t)x1)) > (uint64_t)(4)) goto loc_17632e4;
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6ddd8
                case 0: goto loc_176329c;
                case 1: goto loc_17632f4;
                case 2: goto loc_1763304;
                case 3: goto loc_1763314;
                case 4: goto loc_1763324;
                default: goto loc_17632e4;
            }
            loc_176329c:
            nzcv = arm64_fcmp_nzcv(*(float*)(arg3), s0); // 0x17632a0
            if (*(float*)(arg3) < s0) goto loc_1763330;
            goto loc_1763964;
        }
        loc_17632b8:
        if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6de00
                case 0: goto loc_17632d4;
                case 1: goto loc_1763368;
                case 2: goto loc_1763378;
                case 3: goto loc_1763388;
                case 4: goto loc_17633bc;
                default: goto loc_1763358;
            }
            loc_17632d4:
            nzcv = arm64_fcmp_nzcv(*(float*)(arg3), s0); // 0x17632d8
            if (*(float*)(arg3) >= s0) goto loc_1763394;
            goto loc_17633c8;
        }
        loc_1763358:
        nzcv = arm64_fcmp_nzcv(0.0f, s0); // 0x176335c
        if (0.0f < s0) {
        } else {
            loc_1763394: // loop header
            if ((uint64_t)(((int32_t)x1)) > (uint64_t)(4)) goto loc_176376c;
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6de14
                case 0: {
                    s1 = (float)(*(float*)(x2));
                    s2 = (float)(*(float*)(arg3));
                    break;
                }
                case 1: {
                    s1 = (float)(*(float*)((char*)(x2) + 0x4));
                    s2 = (float)(*(float*)((char*)(arg3) + 0x4));
                    break;
                }
                case 2: {
                    s1 = (float)(*(float*)((char*)(x2) + 0x8));
                    s2 = (float)(*(float*)((char*)(arg3) + 0x8));
                    break;
                }
                case 3: {
                    s1 = (float)(*(float*)((char*)(x2) + 0x18));
                    s2 = (float)(*(float*)((char*)(arg3) + 0x18));
                    break;
                }
                case 4: {
                    s1 = (float)(*(float*)((char*)(x2) + 0x1c));
                    s2 = (float)(*(float*)((char*)(arg3) + 0x1c));
                    break;
                }
                default: goto loc_176376c;
            }
            loc_17637a4:
            double fv89_1 = simd_pack_f32x2((*(float*)(arg3) - *(float*)(x2)), (*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(x2) + 0x4)));
            double fv89_2 = simd_pack_f32x2((*(float*)((char*)(arg3) + 0x18) - *(float*)((char*)(x2) + 0x18)), (*(float*)((char*)(arg3) + 0x1c) - *(float*)((char*)(x2) + 0x1c)));
            float vl89_3_y = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(x2) + 0x4)) * ((s0 - s1) / (s2 - s1)));
            float vl89_4_x = ((*(float*)((char*)(arg3) + 0x18) - *(float*)((char*)(x2) + 0x18)) * ((s0 - s1) / (s2 - s1)));
            float vl89_5_y = ((*(float*)((char*)(arg3) + 0x1c) - *(float*)((char*)(x2) + 0x1c)) * ((s0 - s1) / (s2 - s1)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            x23 = (int64_t)(*(int32_t*)((char*)(x2) + 0x14));
            x24 = (int64_t)(*(int32_t*)((char*)(x2) + 0x10));
            d0 = (double)(*(double*)(x2));
            d1 = (double)(*(double*)((char*)(x2) + 0x18));
            d2 = (double)(simd_pack_f32x2(vl89_4_x, vl89_5_y));
            d3 = (double)(simd_pack_f32x2(((*(float*)(arg3) - *(float*)(x2)) * ((s0 - s1) / (s2 - s1))), vl89_3_y));
            s4 = (float)(((s0 - s1) / (s2 - s1)));
            if (((int32_t)(x24)) == ((int32_t)(x8))) goto loc_1763860;
            auto v90_1 = (((int32_t)(((((int32_t)(((uint32_t)((s4 * 255.0f))))) < 255) ? ((int32_t)(((uint32_t)((s4 * 255.0f))))) : 255))) & (~((int32_t)(((int32_t)(((((int32_t)(((uint32_t)((s4 * 255.0f))))) < 255) ? ((int32_t)(((uint32_t)((s4 * 255.0f))))) : 255)))) >> 31)));
            auto v90_2 = (((int32_t)((((int32_t)((255 - ((int32_t)(v90_1))))) * ((int32_t)(((uint32_t)(((int32_t)x24)) >> 24)))))) + (((int32_t)(((uint32_t)(((int32_t)x8)) >> 24))) * ((int32_t)(v90_1))));
            auto v90_3 = (((int32_t)((((int32_t)((255 - ((int32_t)(v90_1))))) * ((int32_t)((((uint32_t)(((int32_t)x24)) >> 8) & 0xff)))))) + (((int32_t)((((uint32_t)(((int32_t)x8)) >> 8) & 0xff))) * ((int32_t)(v90_1))));
            auto v90_4 = (((int32_t)((((int32_t)((255 - ((int32_t)(v90_1))))) * ((int32_t)((((uint32_t)(((int32_t)x24)) >> 16) & 0xff)))))) + (((int32_t)((((uint32_t)(((int32_t)x8)) >> 16) & 0xff))) * ((int32_t)(v90_1))));
            auto v90_5 = (((int32_t)((((int32_t)((255 - ((int32_t)(v90_1))))) * ((int32_t)((((int32_t)x24) & 255)))))) + (((int32_t)((((int32_t)x8) & 255))) * ((int32_t)(v90_1))));
            auto v90_6 = (((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v90_2)) << 16))) & 0xff000000)))) & ~0xffffULL) | ((uint32_t)(((int32_t)(v90_3))) & 0xffffULL));
            auto v90_7 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v90_6))) & ~0xffULL) | (((uint32_t)(((int32_t)(v90_5))) >> 8) & 0xffULL))))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(v90_4))) >> 8)))) & 0xffULL)) << 16));
            x24 = (int64_t)(v90_7);
            goto loc_1763860;
        }
        loc_17633c8:
        x23 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
        if (((int32_t)(x23)) == ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc8c)))) {
            x8 = (int64_t)((((int32_t)(x23)) << 1));
            x24 = (int64_t)(((int32_t)(x23)));
            if (((int32_t)x23) < ((int32_t)(x8))) {
                auto v45_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x8 << 5) : (~0));
                *(int32_t*)((char*)(arg4) + 0xc8c) = ((int32_t)x8);
                auto call_45_2 = operator_new_array@plt(v45_1);
                x21 = (int64_t)(call_45_2);
                x22 = (int64_t)((x8 << 5));
                if (((int32_t)x23) != 0) {
                    x8 = (int64_t)((((uint64_t)((x22 - 32)) >> 5) + 1));
                    x9 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    x10 = (int64_t)((x21 + 48));
                    x11 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    d0 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
                    s1 = (float)(0.0f);
                    do {
                        *(double*)((char*)(x10) - 0x8) = d0;
                        *(double*)(x10) = d1;
                        *(double*)((char*)(x10) - 0x28) = d0;
                        *(double*)((char*)(x10) - 0x20) = d1;
                        x10 = (int64_t)((x10 + 64));
                        x11 = (int64_t)((x11 - 2));
                    } while (x11 != 0);
                    if (x8 != x9) {
                        int64_t prev_x8_49 = x8;
                        x8 = (int64_t)((x22 - ((x8 << 5) & 0xffffffffffffffc0)));
                        x9 = (int64_t)(((x21 + ((prev_x8_49 << 5) & 0xffffffffffffffc0)) + 16));
                        do {
                            *(double*)((char*)(x9) - 0x8) = d0;
                            *(int64_t*)(x9) = 0;
                            x8 = (int64_t)((x8 - 32));
                            x9 = (int64_t)((x9 + 0x20));
                        } while (x8 != 0);
                    }
                }
                loc_1763714:
                auto call_79_1 = memcpy@plt(x21, *(int64_t*)((char*)(arg4) + 0xc80), (x24 << 5));
                x0 = (int64_t)(call_79_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0xc80));
                if (x22 != 0) {
                    if (arg4 != x22) {
                        auto call_81_1 = operator_delete_array@plt(x22);
                        x0 = (int64_t)(call_81_1);
                        x23 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
                    }
                }
                *(int64_t*)((char*)(arg4) + 0xc80) = x21;
            }
        }
        loc_1763744:
        *(int32_t*)((char*)(arg4) + 0xc88) = ((int32_t)((((int32_t)x23) + 1)));
        *(__int128*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x23)) << 5))) + 0x10) = *(__int128*)((char*)(arg3) + 0x10);
        *(__int128*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x23)) << 5))) = *(__int128*)(arg3);
        loc_1763964:
        return x0;
        loc_1763254:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x4), s0); // 0x1763258
        if (*(float*)((char*)(x2) + 0x4) < s0) {
            goto loc_17632b8;
        }
        goto loc_1763280;
        loc_1763264:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x8), s0); // 0x1763268
        if (*(float*)((char*)(x2) + 0x8) < s0) {
            goto loc_17632b8;
        }
        goto loc_1763280;
        loc_1763274:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x18), s0); // 0x1763278
        if (*(float*)((char*)(x2) + 0x18) < s0) goto loc_17632b8;
        goto loc_1763280;
        loc_17632ac:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x1c), s0); // 0x17632b0
        if (*(float*)((char*)(x2) + 0x1c) >= s0) goto loc_1763280;
        goto loc_17632b8;
        loc_17632e4:
        nzcv = arm64_fcmp_nzcv(0.0f, s0); // 0x17632e8
        if (0.0f >= s0) {
        } else {
            loc_1763330:
            if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(4)) {
                switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c6ddec
                    case 0: {
                        s1 = (float)(*(float*)(x2));
                        s2 = (float)(*(float*)(arg3));
                        break;
                    }
                    case 1: {
                        s1 = (float)(*(float*)((char*)(x2) + 0x4));
                        s2 = (float)(*(float*)((char*)(arg3) + 0x4));
                        break;
                    }
                    case 2: {
                        s1 = (float)(*(float*)((char*)(x2) + 0x8));
                        s2 = (float)(*(float*)((char*)(arg3) + 0x8));
                        break;
                    }
                    case 3: {
                        s1 = (float)(*(float*)((char*)(x2) + 0x18));
                        s2 = (float)(*(float*)((char*)(arg3) + 0x18));
                        break;
                    }
                    case 4: {
                        s1 = (float)(*(float*)((char*)(x2) + 0x1c));
                        s2 = (float)(*(float*)((char*)(arg3) + 0x1c));
                        break;
                    }
                    default: goto loc_1763474;
                }
                loc_17634ac:
                double fv57_1 = simd_pack_f32x2((*(float*)(arg3) - *(float*)(x2)), (*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(x2) + 0x4)));
                double fv57_2 = simd_pack_f32x2((*(float*)((char*)(arg3) + 0x18) - *(float*)((char*)(x2) + 0x18)), (*(float*)((char*)(arg3) + 0x1c) - *(float*)((char*)(x2) + 0x1c)));
                float vl57_3_y = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(x2) + 0x4)) * ((s0 - s1) / (s2 - s1)));
                float vl57_4_x = ((*(float*)((char*)(arg3) + 0x18) - *(float*)((char*)(x2) + 0x18)) * ((s0 - s1) / (s2 - s1)));
                float vl57_5_y = ((*(float*)((char*)(arg3) + 0x1c) - *(float*)((char*)(x2) + 0x1c)) * ((s0 - s1) / (s2 - s1)));
                x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x10));
                x23 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                x24 = (int64_t)(*(int32_t*)((char*)(x2) + 0x14));
                x25 = (int64_t)(*(int32_t*)((char*)(x2) + 0x10));
                d0 = (double)(*(double*)(x2));
                d1 = (double)(*(double*)((char*)(x2) + 0x18));
                d2 = (double)(simd_pack_f32x2(vl57_4_x, vl57_5_y));
                d3 = (double)(simd_pack_f32x2(((*(float*)(arg3) - *(float*)(x2)) * ((s0 - s1) / (s2 - s1))), vl57_3_y));
                s4 = (float)(((s0 - s1) / (s2 - s1)));
                if (((int32_t)(x25)) == ((int32_t)(x8))) goto loc_1763568;
                auto v58_1 = (((int32_t)(((((int32_t)(((uint32_t)((s4 * 255.0f))))) < 255) ? ((int32_t)(((uint32_t)((s4 * 255.0f))))) : 255))) & (~((int32_t)(((int32_t)(((((int32_t)(((uint32_t)((s4 * 255.0f))))) < 255) ? ((int32_t)(((uint32_t)((s4 * 255.0f))))) : 255)))) >> 31)));
                auto v58_2 = (((int32_t)((((int32_t)((255 - ((int32_t)(v58_1))))) * ((int32_t)(((uint32_t)(((int32_t)x25)) >> 24)))))) + (((int32_t)(((uint32_t)(((int32_t)x8)) >> 24))) * ((int32_t)(v58_1))));
                auto v58_3 = (((int32_t)((((int32_t)((255 - ((int32_t)(v58_1))))) * ((int32_t)((((uint32_t)(((int32_t)x25)) >> 8) & 0xff)))))) + (((int32_t)((((uint32_t)(((int32_t)x8)) >> 8) & 0xff))) * ((int32_t)(v58_1))));
                auto v58_4 = (((int32_t)((((int32_t)((255 - ((int32_t)(v58_1))))) * ((int32_t)((((uint32_t)(((int32_t)x25)) >> 16) & 0xff)))))) + (((int32_t)((((uint32_t)(((int32_t)x8)) >> 16) & 0xff))) * ((int32_t)(v58_1))));
                auto v58_5 = (((int32_t)((((int32_t)((255 - ((int32_t)(v58_1))))) * ((int32_t)((((int32_t)x25) & 255)))))) + (((int32_t)((((int32_t)x8) & 255))) * ((int32_t)(v58_1))));
                auto v58_6 = (((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v58_2)) << 16))) & 0xff000000)))) & ~0xffffULL) | ((uint32_t)(((int32_t)(v58_3))) & 0xffffULL));
                auto v58_7 = (((uint32_t)(((int32_t)((((uint32_t)(((int32_t)(v58_6))) & ~0xffULL) | (((uint32_t)(((int32_t)(v58_5))) >> 8) & 0xffULL))))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(v58_4))) >> 8)))) & 0xffULL)) << 16));
                x25 = (int64_t)(v58_7);
                goto loc_1763568;
            }
            loc_1763474:
            s1 = (float)(0.0f);
            s2 = (float)(0.0f);
            goto loc_17634ac;
        }
        goto loc_1763964;
        loc_17632f4:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x4), s0); // 0x17632f8
        if (*(float*)((char*)(arg3) + 0x4) >= s0) {
            goto loc_1763964;
        }
        goto loc_1763330;
        loc_1763304:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x8), s0); // 0x1763308
        if (*(float*)((char*)(arg3) + 0x8) >= s0) {
            goto loc_1763964;
        }
        goto loc_1763330;
        loc_1763314:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x18), s0); // 0x1763318
        if (*(float*)((char*)(arg3) + 0x18) >= s0) {
            goto loc_1763964;
        }
        goto loc_1763330;
        loc_1763324:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x1c), s0); // 0x1763328
        if (*(float*)((char*)(arg3) + 0x1c) >= s0) goto loc_1763964;
        goto loc_1763330;
        loc_1763368:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x4), s0); // 0x176336c
        if (*(float*)((char*)(arg3) + 0x4) < s0) {
            goto loc_17633c8;
        }
        goto loc_1763394;
        loc_1763378:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x8), s0); // 0x176337c
        if (*(float*)((char*)(arg3) + 0x8) < s0) {
            goto loc_17633c8;
        }
        goto loc_1763394;
        loc_1763388:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x18), s0); // 0x176338c
        if (*(float*)((char*)(arg3) + 0x18) < s0) goto loc_17633c8;
        goto loc_1763394;
        loc_17633bc:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x1c), s0); // 0x17633c0
        if (*(float*)((char*)(arg3) + 0x1c) >= s0) goto loc_1763394;
        goto loc_17633c8;
        loc_1763568:
        x26 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
        d8 = (double)(simd_pack_f32x2((s1 + s2), (simd_lane_f32(d1, 1) + simd_lane_f32(d2, 1))));
        d9 = (double)(simd_pack_f32x2((s0 + s3), (simd_lane_f32(d0, 1) + simd_lane_f32(d3, 1))));
        if (((int32_t)(x26)) == ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc8c)))) {
            x8 = (int64_t)((((int32_t)(x26)) << 1));
            x27 = (int64_t)(((int32_t)(x26)));
            if (((int32_t)x26) < ((int32_t)(x8))) {
                auto v61_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x8 << 5) : (~0));
                *(int32_t*)((char*)(arg4) + 0xc8c) = ((int32_t)x8);
                auto call_61_2 = operator_new_array@plt(v61_1);
                x21 = (int64_t)(call_61_2);
                x22 = (int64_t)((x8 << 5));
                if (((int32_t)x26) != 0) {
                    x8 = (int64_t)((((uint64_t)((x22 - 32)) >> 5) + 1));
                    x9 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    x10 = (int64_t)((x21 + 48));
                    x11 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    d0 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
                    s1 = (float)(0.0f);
                    do {
                        *(double*)((char*)(x10) - 0x8) = d0;
                        *(double*)(x10) = d1;
                        *(double*)((char*)(x10) - 0x28) = d0;
                        *(double*)((char*)(x10) - 0x20) = d1;
                        x10 = (int64_t)((x10 + 64));
                        x11 = (int64_t)((x11 - 2));
                    } while (x11 != 0);
                    if (x8 != x9) {
                        int64_t prev_x8_65 = x8;
                        x8 = (int64_t)((x22 - ((x8 << 5) & 0xffffffffffffffc0)));
                        x9 = (int64_t)(((x21 + ((prev_x8_65 << 5) & 0xffffffffffffffc0)) + 16));
                        do {
                            *(double*)((char*)(x9) - 0x8) = d0;
                            *(int64_t*)(x9) = 0;
                            x8 = (int64_t)((x8 - 32));
                            x9 = (int64_t)((x9 + 0x20));
                        } while (x8 != 0);
                    }
                }
                auto call_67_1 = memcpy@plt(x21, *(int64_t*)((char*)(arg4) + 0xc80), (x27 << 5));
                x0 = (int64_t)(call_67_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0xc80));
                if (x22 != 0) {
                    if (arg4 != x22) {
                        auto call_69_1 = operator_delete_array@plt(x22);
                        x0 = (int64_t)(call_69_1);
                        x26 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
                    }
                }
                *(int64_t*)((char*)(arg4) + 0xc80) = x21;
            }
        }
        *(int32_t*)((char*)(arg4) + 0xc88) = ((int32_t)((((int32_t)x26) + 1)));
        *(double*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) = d9;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) + 0x8) = x23;
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) + 0x10) = ((int32_t)x25);
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) + 0x14) = ((int32_t)x24);
        *(double*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x26)) << 5))) + 0x18) = d8;
        x23 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
        if (((int32_t)(x23)) == ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc8c)))) {
            x8 = (int64_t)((((int32_t)(x23)) << 1));
            x24 = (int64_t)(((int32_t)(x23)));
            if (((int32_t)x23) < ((int32_t)(x8))) {
                auto v73_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x8 << 5) : (~0));
                *(int32_t*)((char*)(arg4) + 0xc8c) = ((int32_t)x8);
                auto call_73_2 = operator_new_array@plt(v73_1);
                x21 = (int64_t)(call_73_2);
                x22 = (int64_t)((x8 << 5));
                if (((int32_t)x23) != 0) {
                    x8 = (int64_t)((((uint64_t)((x22 - 32)) >> 5) + 1));
                    x9 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    x10 = (int64_t)((x21 + 48));
                    x11 = (int64_t)(((((uint64_t)((x22 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    d0 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
                    s1 = (float)(0.0f);
                    do {
                        *(double*)((char*)(x10) - 0x8) = d0;
                        *(double*)(x10) = d1;
                        *(double*)((char*)(x10) - 0x28) = d0;
                        *(double*)((char*)(x10) - 0x20) = d1;
                        x10 = (int64_t)((x10 + 64));
                        x11 = (int64_t)((x11 - 2));
                    } while (x11 != 0);
                    if (x8 != x9) {
                        int64_t prev_x8_77 = x8;
                        x8 = (int64_t)((x22 - ((x8 << 5) & 0xffffffffffffffc0)));
                        x9 = (int64_t)(((x21 + ((prev_x8_77 << 5) & 0xffffffffffffffc0)) + 16));
                        do {
                            *(double*)((char*)(x9) - 0x8) = d0;
                            *(int64_t*)(x9) = 0;
                            x8 = (int64_t)((x8 - 32));
                            x9 = (int64_t)((x9 + 0x20));
                        } while (x8 != 0);
                    }
                }
                goto loc_1763714;
            }
        }
        goto loc_1763744;
        loc_176376c:
        s1 = (float)(0.0f);
        s2 = (float)(0.0f);
        goto loc_17637a4;
        loc_1763860:
        x25 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
        d8 = (double)(simd_pack_f32x2((s1 + s2), (simd_lane_f32(d1, 1) + simd_lane_f32(d2, 1))));
        d9 = (double)(simd_pack_f32x2((s0 + s3), (simd_lane_f32(d0, 1) + simd_lane_f32(d3, 1))));
        if (((int32_t)(x25)) == ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc8c)))) {
            x8 = (int64_t)((((int32_t)(x25)) << 1));
            x26 = (int64_t)(((int32_t)(x25)));
            if (((int32_t)x25) < ((int32_t)(x8))) {
                auto v93_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(32)) >> 64))) ? (x8 << 5) : (~0));
                *(int32_t*)((char*)(arg4) + 0xc8c) = ((int32_t)x8);
                auto call_93_2 = operator_new_array@plt(v93_1);
                x20 = (int64_t)(call_93_2);
                x21 = (int64_t)((x8 << 5));
                if (((int32_t)x25) != 0) {
                    x8 = (int64_t)((((uint64_t)((x21 - 32)) >> 5) + 1));
                    x9 = (int64_t)(((((uint64_t)((x21 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    x10 = (int64_t)((x20 + 48));
                    x11 = (int64_t)(((((uint64_t)((x21 - 32)) >> 5) + 1) & 0xffffffffffffffe));
                    d0 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
                    s1 = (float)(0.0f);
                    do {
                        *(double*)((char*)(x10) - 0x8) = d0;
                        *(double*)(x10) = d1;
                        *(double*)((char*)(x10) - 0x28) = d0;
                        *(double*)((char*)(x10) - 0x20) = d1;
                        x10 = (int64_t)((x10 + 64));
                        x11 = (int64_t)((x11 - 2));
                    } while (x11 != 0);
                    if (x8 != x9) {
                        int64_t prev_x8_97 = x8;
                        x8 = (int64_t)((x21 - ((x8 << 5) & 0xffffffffffffffc0)));
                        x9 = (int64_t)(((x20 + ((prev_x8_97 << 5) & 0xffffffffffffffc0)) + 16));
                        do {
                            *(double*)((char*)(x9) - 0x8) = d0;
                            *(int64_t*)(x9) = 0;
                            x8 = (int64_t)((x8 - 32));
                            x9 = (int64_t)((x9 + 0x20));
                        } while (x8 != 0);
                    }
                }
                auto call_99_1 = memcpy@plt(x20, *(int64_t*)((char*)(arg4) + 0xc80), (x26 << 5));
                x0 = (int64_t)(call_99_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0xc80));
                if (x21 != 0) {
                    if (arg4 != x21) {
                        auto call_101_1 = operator_delete_array@plt(x21);
                        x0 = (int64_t)(call_101_1);
                        x25 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc88));
                    }
                }
                *(int64_t*)((char*)(arg4) + 0xc80) = x20;
            }
        }
        *(int32_t*)((char*)(arg4) + 0xc88) = ((int32_t)((((int32_t)x25) + 1)));
        *(double*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) = d9;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) + 0x8) = x22;
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) + 0x10) = ((int32_t)x24);
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) + 0x14) = ((int32_t)x23);
        *(double*)((char*)((*(int64_t*)((char*)(arg4) + 0xc80) + (((int32_t)(x25)) << 5))) + 0x18) = d8;
        goto loc_1763964;
        // 0x17631ec..0x1763984: 486 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 105 basic blocks (0 unwind)
    }

    // helper @ 0x1763984 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1763984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0;
        x21 = (int64_t)(((int32_t)(arg4)));
        if (*(int64_t*)((char*)(arg0) + 0x48) != *(int64_t*)((char*)(arg0) + 0x50)) {
            sub_14cd32c(&local_10);
            sub_14cd340(&local_10);
            *(float*)(&local_18) = (*(float*)(&local_18) + farg0);
            *(float*)(&local_24) = (*(float*)(&local_24) + farg1);
            auto call_1_3 = sub_1763f00(arg0, arg1, 0, arg3, ((int32_t)x21), arg2, &local_10, 0.0f, 0.0f);
            x0 = (int64_t)(call_1_3);
        } else {
            auto call_2_1 = sub_17620e4(arg0);
            x0 = (int64_t)(call_2_1);
            if (((x0) & 1) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg3) + 0xc))) >= 6) {
                    auto vcall_4_1 = arg0->vfunc_92(0, arg1);
                    auto vcall_4_2 = arg0->vfunc_33(vcall_4_1);
                    x0 = (int64_t)(vcall_4_2);
                    x24 = (int64_t)(vcall_4_1);
                    if (((x0) & 1) != 0) {
                        auto v5_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 32912)) + 0x2b8)) + 0xc0)) + 0x30);
                        auto v5_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 32912)) + 0x2b8)) + 0xd8)) + 0x30);
                        local_10 = 0;
                        local_24 = 0;
                        local_18 = (int64_t)(((int32_t)(((((int32_t)(v5_1)) == 0xffff) ? 2 : ((int32_t)(v5_1))))));
                        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 32912)) + 0x1f8) + 3496), &local_10);
                        local_10 = 0;
                        local_24 = 0;
                        local_18 = (int64_t)(((int32_t)(((((int32_t)(v5_2)) == 0xffff) ? ((int32_t)(((((int32_t)x21) == 0) ? 6 : 2))) : ((int32_t)(v5_2))))));
                        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 32912)) + 0x1f8) + 3680), &local_10);
                        auto call_5_5 = sub_1763b70(*(int64_t*)((char*)(x24) + 0x20), arg0, arg1, ((int32_t)x21), arg2, arg3, farg0, farg1);
                        x0 = (int64_t)(call_5_5);
                    }
                }
            }
        }
        return x0;
        // 0x1763984..0x1763b70: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1763b70 (912 bytes, 228 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1763b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s3 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d3 = 0.0, d5 = 0.0, d8 = 0.0, d10 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_6c = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_cc = 0, local_e0 = 0, local_e4 = 0;
        *(float*)(&local_1c) = farg0;
        local_20 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
        s0 = (float)(farg0);
        d8 = (double)(farg1);
        if (((int32_t)(*(int32_t*)((char*)(x4) + 0xc))) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x4) + 0x8));
            if (((int32_t)(x9)) >= 1) {
                local_30 = (int64_t)((arg1 + 32912));
                auto v2_1 = (((uint32_t)(((int32_t)(*(uint8_t*)(x5)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x5) + 0x4)))) & 0xffULL)) << 8));
                auto v2_2 = (((uint32_t)(((int32_t)(v2_1))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x5) + 0x8)))) & 0xffULL)) << 16));
                auto v2_3 = (((uint32_t)(((int32_t)(v2_2))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x5) + 0xc)))) & 0xffULL)) << 24));
                auto v2_4 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((arg1 + 32912))) + 0x2b8)) + 0xf0)) + 0x30);
                local_28 = (int64_t)(((char*)(&local_68) + 24));
                *(__int128*)(&local_50) = d0;
                *(__int128*)(&local_40) = d0;
                local_14 = (int64_t)(((int32_t)((((int32_t)x8) + ((int32_t)(*(int32_t*)((char*)(x4) + 0x4)))))));
                local_18 = (int64_t)(((int32_t)(*(int32_t*)(x4))));
                x8 = (int64_t)((((int32_t)x8) + ((int32_t)(*(int32_t*)((char*)(x4) + 0x4)))));
                x19 = 0x3f800000;
                x23 = (int64_t)(v2_4);
                x24 = (int64_t)(*(int32_t*)((char*)(x4) + 0x4));
                x25 = (int64_t)(v2_3);
                x28 = (int64_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)(x4)))));
                s10 = (float)(1.0f);
                s11 = (float)(0.5f);
                do {
                    local_3c = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)x24)))));
                    x27 = (int64_t)(local_18);
                    s12 = (float)(*(float*)(&local_1c));
                    do {
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x68));
                        x26 = (int64_t)((((int32_t)x28) - ((int32_t)x27)));
                        if ((((int32_t)(x9)) & 96) != 0) {
                            x8 = 0;
                            x9 = 0;
                            x10 = 0xde100000000;
                            x11 = 0xde100000000;
                            x22 = (int64_t)(local_3c);
                        } else {
                            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x44));
                            if (((int32_t)x24) != 0) {
                                if (((int32_t)x27) != 0) {
                                    auto v8_1 = (((int32_t)(((int32_t)(((int32_t)x27)) / (int32_t)(((int32_t)x11))))) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) * ((int32_t)(((int32_t)(((int32_t)x24)) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))))))));
                                    x8 = (int64_t)(((int32_t)(v8_1)));
                                    x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
                                    goto loc_1763ca8;
                                }
                            }
                            x8 = 0;
                            x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
                            loc_1763ca8:
                            auto v10_1 = (((int32_t)x27) - (((int32_t)(((int32_t)(((int32_t)x27)) / (int32_t)(((int32_t)x11))))) * ((int32_t)x11)));
                            auto v10_2 = (((int32_t)x24) - (((int32_t)(((int32_t)(((int32_t)x24)) / (int32_t)(((int32_t)x12))))) * ((int32_t)x12)));
                            auto v10_3 = ((((int32_t)((((int32_t)(v10_1)) + ((int32_t)x26)))) > ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 * 44))) + 0x24)))) ? ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 * 44))) + 0x24))) : ((int32_t)((((int32_t)(v10_1)) + ((int32_t)x26)))));
                            auto v10_4 = ((((int32_t)((((int32_t)(v10_2)) + ((int32_t)(local_3c))))) > ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 * 44))) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 * 44))) + 0x28))) : ((int32_t)((((int32_t)(v10_2)) + ((int32_t)(local_3c))))));
                            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 * 44)));
                            x12 = (int64_t)(v10_2);
                            x13 = (int64_t)(v10_4);
                            x14 = (int64_t)(v10_3);
                            x15 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 * 44))) + 0x24));
                            x16 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 * 44))) + 0x28));
                            x22 = (int64_t)((((int32_t)(v10_4)) - ((int32_t)(v10_2))));
                            x26 = (int64_t)((((int32_t)(v10_3)) - ((int32_t)(v10_1))));
                            s0 = (float)(((float)((int32_t)(((int32_t)(v10_1))))));
                            if ((((int32_t)x9) & (1ULL << 9)) != 0) {
                                x15 = (int64_t)(*(int32_t*)((char*)(local_20) + 0x48));
                                x16 = (int64_t)(*(int32_t*)((char*)(local_20) + 0x4c));
                            }
                            *(__int128*)(&local_40) = (s0 / ((float)((int32_t)x15)));
                            *(__int128*)(&local_50) = (((float)((int32_t)x12)) / ((float)((int32_t)x16)));
                            int64_t prev_x8_12 = x8;
                            x8 = (int64_t)(*(int64_t*)((char*)((x10 + (x8 * 44))) + 0x8));
                            x9 = (int64_t)((*(int64_t*)(x11) & 0xffffffff));
                            x10 = (int64_t)((*(int64_t*)((char*)((x10 + (prev_x8_12 * 44))) + 0x8) & 0xffffffff00000000));
                            x11 = (int64_t)((*(int64_t*)(x11) & 0xffffffff00000000));
                            s13 = (float)((((float)((int32_t)x13)) / ((float)((int32_t)x16))));
                            s14 = (float)((((float)((int32_t)x14)) / ((float)((int32_t)x15))));
                        }
                        sub_1764bf8(arg1, (x9 | x11), ((x8 & 0xffffffff) | x10), d10, d10);
                        *(float*)(&local_68) = (s12 + *(float*)((char*)(arg1) + 0x8));
                        *(float*)(&local_6c) = (s8 + *(float*)((char*)(arg1) + 0x8));
                        *(float*)(&local_80) = *(__int128*)(&local_40);
                        *(float*)(&local_84) = *(__int128*)(&local_50);
                        *(float*)(&local_88) = ((s12 + *(float*)((char*)(arg1) + 0x8)) + ((float)((int32_t)x26)));
                        *(float*)(&local_8c) = (s8 + *(float*)((char*)(arg1) + 0x8));
                        *(float*)(&local_a0) = s14;
                        *(float*)(&local_a4) = *(__int128*)(&local_50);
                        *(float*)(&local_a8) = (s12 + *(float*)((char*)(arg1) + 0x8));
                        *(float*)(&local_ac) = ((s8 + *(float*)((char*)(arg1) + 0x8)) + ((float)((int32_t)x22)));
                        *(float*)(&local_c0) = *(__int128*)(&local_40);
                        *(float*)(&local_c4) = s13;
                        *(float*)(&local_c8) = ((s12 + *(float*)((char*)(arg1) + 0x8)) + ((float)((int32_t)x26)));
                        *(float*)(&local_cc) = ((s8 + *(float*)((char*)(arg1) + 0x8)) + ((float)((int32_t)x22)));
                        *(float*)(&local_e0) = s14;
                        *(float*)(&local_e4) = s13;
                        float fv13_2 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_30)) + 0x2b8)) + 0x258)) + 0x30);
                        nzcv = arm64_fcmp_nzcv(fv13_2, s11); // 0x1763ddc
                        x4 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x2c));
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_30)) + 0x2b8));
                        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_30)) + 0x2b8)) + 0x258));
                        d3 = (double)(*(__int128*)(&local_40));
                        d5 = (double)(*(__int128*)(&local_50));
                        s9 = (float)(((float)((int32_t)x26)));
                        s15 = (float)(((float)((int32_t)x22)));
                        if (fv13_2 >= s11) {
                            double fv14_1 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x30) * s3), (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x34) * s3));
                            double fv14_2 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x38) * s5), (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x3c) * s5));
                            float vl14_3_x = (*(float*)((char*)(x9) + 0x38) + (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x30) * s3));
                            float vl14_4_y = (*(float*)((char*)(x9) + 0x3c) + (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x34) * s3));
                            float vl14_5_x = (vl14_3_x + (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x38) * s5));
                            float vl14_6_y = (vl14_4_y + (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x3c) * s5));
                            *(float*)(&local_80) = vl14_5_x;
                            *(float*)(&local_84) = vl14_6_y;
                            float vl14_7_x = (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x30) * *(float*)((char*)((local_28 + x4)) + 0));
                            float vl14_8_y = (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x34) * *(float*)((char*)((local_28 + x4)) + 0));
                            float vl14_9_x = (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x38) * *(float*)((char*)((local_28 + x4)) + 0x4));
                            float vl14_10_y = (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x3c) * *(float*)((char*)((local_28 + x4)) + 0x4));
                            double fv14_11 = simd_pack_f32x2((*(float*)((char*)(x9) + 0x38) + vl14_7_x), (*(float*)((char*)(x9) + 0x3c) + vl14_8_y));
                            double fv14_12 = simd_pack_f32x2(((*(float*)((char*)(x9) + 0x38) + vl14_7_x) + vl14_9_x), ((*(float*)((char*)(x9) + 0x3c) + vl14_8_y) + vl14_10_y));
                            *(float*)((local_28 + x4)) = ((*(float*)((char*)(x9) + 0x38) + vl14_7_x) + vl14_9_x);
                            *(float*)((char*)((local_28 + x4)) + 0x4) = ((*(float*)((char*)(x9) + 0x3c) + vl14_8_y) + vl14_10_y);
                            double fv14_13 = simd_pack_f32x2(*(float*)((char*)(((local_28 + x4) + x4)) + 0), *(float*)((char*)(((local_28 + x4) + x4)) + 0));
                            float vl14_14_x = (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x30) * *(float*)((char*)(((local_28 + x4) + x4)) + 0));
                            float vl14_15_y = (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x34) * *(float*)((char*)(((local_28 + x4) + x4)) + 0));
                            double fv14_16 = simd_pack_f32x2((*(float*)((char*)(x9) + 0x38) + vl14_14_x), (*(float*)((char*)(x9) + 0x3c) + vl14_15_y));
                            float vl14_17_x = (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x38) * *(float*)((((local_28 + x4) + x4) + 0x4)));
                            float vl14_18_y = (*(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x3c) * *(float*)((((local_28 + x4) + x4) + 0x4)));
                            double fv14_19 = simd_pack_f32x2(((*(float*)((char*)(x9) + 0x38) + vl14_14_x) + vl14_17_x), ((*(float*)((char*)(x9) + 0x3c) + vl14_15_y) + vl14_18_y));
                            *(float*)(((local_28 + x4) + x4)) = ((*(float*)((char*)(x9) + 0x38) + vl14_14_x) + vl14_17_x);
                            *(float*)((char*)(((local_28 + x4) + x4)) + 0x4) = ((*(float*)((char*)(x9) + 0x3c) + vl14_15_y) + vl14_18_y);
                            float fv14_20 = (*(float*)((((local_28 + x4) + x4) + x4)) * *(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x30));
                            float fv14_21 = (*(float*)((((local_28 + x4) + x4) + x4)) * *(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x34));
                            float fv14_22 = (*(float*)((char*)((((local_28 + x4) + x4) + x4)) + 0x4) * *(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x38));
                            float fv14_23 = (*(float*)((char*)((((local_28 + x4) + x4) + x4)) + 0x4) * *(float*)((char*)(*(int64_t*)((char*)(x8) + 0x270)) + 0x3c));
                            *(float*)((((local_28 + x4) + x4) + x4)) = ((*(double*)((char*)(x9) + 0x38) + fv14_20) + fv14_22);
                            *(float*)((char*)((((local_28 + x4) + x4) + x4)) + 0x4) = ((*(float*)((char*)(x9) + 0x3c) + fv14_21) + fv14_23);
                        }
                        auto call_15_1 = sub_1762190(arg1, 5, 2, &local_68, x4, *(int32_t*)((char*)(arg1) + 0x30));
                        x0 = (int64_t)(call_15_1);
                        x27 = (int64_t)((((int32_t)x26) + ((int32_t)x27)));
                        s12 = (float)((s12 + s9));
                    } while (((int32_t)x28) > ((int32_t)(x27)));
                    x8 = (int64_t)(local_14);
                    x24 = (int64_t)((((int32_t)x22) + ((int32_t)x24)));
                    s8 = (float)((s8 + s15));
                } while (((int32_t)(x8)) > ((int32_t)(x24)));
            }
        }
        return x0;
        // 0x1763b70..0x1763f00: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1763f00 (1396 bytes, 349 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_1763f00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x28 = 0;
        int64_t local_0 = 0, local_100 = 0, local_1c = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0;
        auto call_0_1 = sub_17620e4(this);
        x0 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg4)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg3) + 0xc))) >= 6) {
                auto vcall_2_1 = this->vfunc_92(0, arg1) /* Sexy::BaseRenderDevice<>::vfunc_92 */;
                auto vcall_2_2 = this->vfunc_33(vcall_2_1) /* Sexy::BaseRenderDevice<>::vfunc_33 */;
                x0 = (int64_t)(vcall_2_2);
                x25 = (int64_t)(vcall_2_1);
                if (((x0) & 1) != 0) {
                    if (((int32_t)x23) != 0) {
                        loc_1763fa8: // loop header
                        x28 = 0;
                        loc_1763fac: // loop header
                        local_1c = (int64_t)(((int32_t)x28));
                        auto v5_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xc0)) + 0x30);
                        auto v5_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x2b8)) + 0xd8)) + 0x30);
                        local_50 = 0;
                        local_64 = 0;
                        local_58 = (int64_t)(((int32_t)(((((int32_t)(v5_1)) == 0xffff) ? 2 : ((int32_t)(v5_1))))));
                        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 3496), &local_50);
                        local_50 = 0;
                        local_64 = 0;
                        local_58 = (int64_t)(((int32_t)(((((int32_t)(v5_2)) == 0xffff) ? ((int32_t)(((((int32_t)x23) == 0) ? 6 : 2))) : ((int32_t)(v5_2))))));
                        sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(this) + 32912)) + 0x1f8) + 3680), &local_50);
                        x22 = (int64_t)(local_100);
                        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                        x28 = (int64_t)(this->ptr_50);
                        if (this->ptr_48 == x28) goto loc_17641a8;
                        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1764054
                        x20 = (int64_t)(((int32_t)x22));
                        if (farg0 != 0.0f) goto loc_17641dc;
                        nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x176405c
                        if (farg1 != 0.0f) goto loc_17641dc;
                        sub_14cd32c(&local_28);
                        double fv8_2 = simd_pack_f32x2((*(float*)(arg6) * *(float*)((char*)(x28) - 0x24)), (*(float*)((char*)(arg6) + 0x4) * *(float*)((char*)(x28) - 0x24)));
                        double fv8_3 = simd_pack_f32x2((*(float*)((char*)(arg6) + 0xc) * *(float*)((char*)(x28) - 0x20)), (*(float*)((char*)(arg6) + 0x10) * *(float*)((char*)(x28) - 0x20)));
                        double fv8_4 = simd_pack_f32x2((*(float*)(arg6) * *(float*)((char*)(x28) - 0x18)), (*(float*)((char*)(arg6) + 0x4) * *(float*)((char*)(x28) - 0x18)));
                        double fv8_5 = simd_pack_f32x2((*(float*)((char*)(arg6) + 0xc) * *(float*)((char*)(x28) - 0x14)), (*(float*)((char*)(arg6) + 0x10) * *(float*)((char*)(x28) - 0x14)));
                        double fv8_6 = simd_pack_f32x2((*(float*)(arg6) * *(float*)((char*)(x28) - 0xc)), (*(float*)((char*)(arg6) + 0x4) * *(float*)((char*)(x28) - 0xc)));
                        double fv8_7 = simd_pack_f32x2((*(float*)((char*)(arg6) + 0xc) * *(float*)((char*)(x28) - 0x8)), (*(float*)((char*)(arg6) + 0x10) * *(float*)((char*)(x28) - 0x8)));
                        double fv8_8 = simd_pack_f32x2((*(float*)((char*)(arg6) + 0x18) * *(float*)((char*)(x28) - 0x1c)), (*(float*)((char*)(arg6) + 0x1c) * *(float*)((char*)(x28) - 0x1c)));
                        double fv8_9 = simd_pack_f32x2((*(float*)((char*)(arg6) + 0x18) * *(float*)((char*)(x28) - 0x10)), (*(float*)((char*)(arg6) + 0x1c) * *(float*)((char*)(x28) - 0x10)));
                        double fv8_10 = simd_pack_f32x2((*(float*)((char*)(arg6) + 0x18) * *(float*)((char*)(x28) - 0x4)), (*(float*)((char*)(arg6) + 0x1c) * *(float*)((char*)(x28) - 0x4)));
                        float fv8_11 = ((*(float*)((char*)(x28) - 0x24) * *(float*)((char*)(arg6) + 0x8)) + (*(float*)((char*)(x28) - 0x20) * *(float*)((char*)(arg6) + 0x14)));
                        float fv8_12 = ((*(float*)((char*)(x28) - 0x18) * *(float*)((char*)(arg6) + 0x8)) + (*(float*)((char*)(x28) - 0x14) * *(float*)((char*)(arg6) + 0x14)));
                        float vl8_13_x = ((*(float*)(arg6) * *(float*)((char*)(x28) - 0xc)) + (*(float*)((char*)(arg6) + 0xc) * *(float*)((char*)(x28) - 0x8)));
                        float vl8_14_y = ((*(float*)((char*)(arg6) + 0x4) * *(float*)((char*)(x28) - 0xc)) + (*(float*)((char*)(arg6) + 0x10) * *(float*)((char*)(x28) - 0x8)));
                        float fv8_15 = ((*(float*)((char*)(x28) - 0xc) * *(float*)((char*)(arg6) + 0x8)) + (*(float*)((char*)(x28) - 0x8) * *(float*)((char*)(arg6) + 0x14)));
                        float vl8_16_x = ((*(float*)(arg6) * *(float*)((char*)(x28) - 0x24)) + (*(float*)((char*)(arg6) + 0xc) * *(float*)((char*)(x28) - 0x20)));
                        float vl8_17_y = ((*(float*)((char*)(arg6) + 0x4) * *(float*)((char*)(x28) - 0x24)) + (*(float*)((char*)(arg6) + 0x10) * *(float*)((char*)(x28) - 0x20)));
                        float vl8_18_x = ((*(float*)(arg6) * *(float*)((char*)(x28) - 0x18)) + (*(float*)((char*)(arg6) + 0xc) * *(float*)((char*)(x28) - 0x14)));
                        float vl8_19_y = ((*(float*)((char*)(arg6) + 0x4) * *(float*)((char*)(x28) - 0x18)) + (*(float*)((char*)(arg6) + 0x10) * *(float*)((char*)(x28) - 0x14)));
                        float vl8_20_x = (vl8_13_x + (*(float*)((char*)(arg6) + 0x18) * *(float*)((char*)(x28) - 0x4)));
                        float vl8_21_y = (vl8_14_y + (*(float*)((char*)(arg6) + 0x1c) * *(float*)((char*)(x28) - 0x4)));
                        float vl8_22_x = (vl8_16_x + (*(float*)((char*)(arg6) + 0x18) * *(float*)((char*)(x28) - 0x1c)));
                        float vl8_23_y = (vl8_17_y + (*(float*)((char*)(arg6) + 0x1c) * *(float*)((char*)(x28) - 0x1c)));
                        float vl8_24_x = (vl8_18_x + (*(float*)((char*)(arg6) + 0x18) * *(float*)((char*)(x28) - 0x10)));
                        float vl8_25_y = (vl8_19_y + (*(float*)((char*)(arg6) + 0x1c) * *(float*)((char*)(x28) - 0x10)));
                        *(float*)(&local_48) = (fv8_15 + (*(float*)((char*)(x28) - 0x4) * *(float*)((char*)(arg6) + 0x20)));
                        *(float*)(&local_28) = vl8_22_x;
                        *(float*)(&local_2c) = vl8_23_y;
                        *(float*)(&local_30) = (fv8_11 + (*(float*)((char*)(x28) - 0x1c) * *(float*)((char*)(arg6) + 0x20)));
                        *(float*)(&local_34) = vl8_24_x;
                        *(float*)(&local_38) = vl8_25_y;
                        *(float*)(&local_3c) = (fv8_12 + (*(float*)((char*)(x28) - 0x10) * *(float*)((char*)(arg6) + 0x20)));
                        *(float*)(&local_40) = vl8_20_x;
                        *(float*)(&local_44) = vl8_21_y;
                        local_70 = (int64_t)(((int32_t)(local_48)));
                        *(__int128*)(&local_50) = *(__int128*)(&local_28);
                        *(__int128*)(&local_60) = *(__int128*)(&local_38);
                        local_0 = (int64_t)(((int32_t)((((int32_t)x20) & 1))));
                        goto loc_17641c4;
                    }
                    x28 = 0;
                    if (((int32_t)(*(uint8_t*)((char*)(x25) + 0x9a))) != 0) goto loc_1763fac;
                    if (((int32_t)(*(int32_t*)((char*)(arg3) + 0xc))) < 255) goto loc_1763fac;
                    if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))))) < 40001) goto loc_1763fa8;
                    this->vfunc_52(2, 1) /* Sexy::BaseRenderDevice<>::vfunc_52 */;
                    x28 = 1;
                    goto loc_1763fac;
                }
            }
        }
        loc_1764438:
        return x0;
        loc_17641a8:
        local_0 = (int64_t)(((int32_t)((((int32_t)x22) & 1))));
        loc_17641c4:
        loc_1764414:
        auto call_18_1 = sub_1764474();
        x0 = (int64_t)(call_18_1);
        if (((int32_t)(local_1c)) != 0) {
            auto vcall_19_1 = this->vfunc_52(0xffff, 0xffff) /* Sexy::BaseRenderDevice<>::vfunc_52 */;
            x0 = (int64_t)(vcall_19_1);
        }
        goto loc_1764438;
        loc_17641dc:
        sub_14cd32c(&local_50);
        sub_14cd340(&local_50);
        if ((((int32_t)x20) & 1) != 0) {
            float fv16_1 = (*(float*)(&local_58) + (((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x22) + 0x8))))))))) * 0.5f));
            *(float*)(&local_58) = fv16_1;
            float fv16_2 = ((((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x22) + 0xc))))))))) * 0.5f) + *(float*)(&local_64));
            *(float*)(&local_64) = fv16_2;
        }
        sub_14cd32c(&local_28);
        double fv17_2 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)((char*)(arg6) + 0x4)), (*(float*)(&local_60) * *(float*)((char*)(arg6) + 0x4)));
        double fv17_3 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)((char*)(arg6) + 0xc)), (*(float*)(&local_54) * *(float*)((char*)(arg6) + 0xc)));
        double fv17_4 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)((char*)(arg6) + 0x10)), (*(float*)(&local_60) * *(float*)((char*)(arg6) + 0x10)));
        double fv17_5 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)((char*)(arg6) + 0x18)), (*(float*)(&local_54) * *(float*)((char*)(arg6) + 0x18)));
        double fv17_6 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)((char*)(arg6) + 0x1c)), (*(float*)(&local_60) * *(float*)((char*)(arg6) + 0x1c)));
        double fv17_7 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)((char*)(arg6) + 0x8)), (*(float*)(&local_6c) * *(float*)((char*)(arg6) + 0x8)));
        double fv17_8 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)((char*)(arg6) + 0x14)), (*(float*)(&local_6c) * *(float*)((char*)(arg6) + 0x14)));
        double fv17_9 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)((char*)(arg6) + 0x20)), (*(float*)(&local_6c) * *(float*)((char*)(arg6) + 0x20)));
        float vl17_10_x = ((*(float*)(&local_50) * *(float*)(arg6)) + (*(float*)(&local_5c) * *(float*)((char*)(arg6) + 0x4)));
        float vl17_11_y = ((*(float*)(&local_54) * *(float*)(arg6)) + (*(float*)(&local_60) * *(float*)((char*)(arg6) + 0x4)));
        float vl17_12_x = ((*(float*)(&local_50) * *(float*)((char*)(arg6) + 0xc)) + (*(float*)(&local_5c) * *(float*)((char*)(arg6) + 0x10)));
        float vl17_13_y = ((*(float*)(&local_54) * *(float*)((char*)(arg6) + 0xc)) + (*(float*)(&local_60) * *(float*)((char*)(arg6) + 0x10)));
        float fv17_14 = ((*(float*)((char*)(arg6) + 0xc) * *(float*)(&local_58)) + (*(float*)((char*)(arg6) + 0x10) * *(float*)(&local_64)));
        float vl17_15_x = ((*(float*)(&local_50) * *(float*)((char*)(arg6) + 0x18)) + (*(float*)(&local_5c) * *(float*)((char*)(arg6) + 0x1c)));
        float vl17_16_y = ((*(float*)(&local_54) * *(float*)((char*)(arg6) + 0x18)) + (*(float*)(&local_60) * *(float*)((char*)(arg6) + 0x1c)));
        float fv17_17 = ((*(float*)((char*)(arg6) + 0x18) * *(float*)(&local_58)) + (*(float*)((char*)(arg6) + 0x1c) * *(float*)(&local_64)));
        double fv17_18 = simd_pack_f32x2((vl17_10_x + (*(float*)(&local_68) * *(float*)((char*)(arg6) + 0x8))), (vl17_11_y + (*(float*)(&local_6c) * *(float*)((char*)(arg6) + 0x8))));
        float fv17_19 = (((*(float*)(arg6) * *(float*)(&local_58)) + (*(float*)((char*)(arg6) + 0x4) * *(float*)(&local_64))) + (*(float*)((char*)(arg6) + 0x8) * *(float*)(&local_70)));
        double fv17_20 = simd_pack_f32x2((vl17_12_x + (*(float*)(&local_68) * *(float*)((char*)(arg6) + 0x14))), (vl17_13_y + (*(float*)(&local_6c) * *(float*)((char*)(arg6) + 0x14))));
        double fv17_21 = simd_pack_f32x2((vl17_15_x + (*(float*)(&local_68) * *(float*)((char*)(arg6) + 0x20))), (vl17_16_y + (*(float*)(&local_6c) * *(float*)((char*)(arg6) + 0x20))));
        *(float*)(&local_28) = (vl17_10_x + (*(float*)(&local_68) * *(float*)((char*)(arg6) + 0x8)));
        *(float*)(&local_2c) = (vl17_11_y + (*(float*)(&local_6c) * *(float*)((char*)(arg6) + 0x8)));
        *(float*)(&local_30) = fv17_19;
        *(float*)(&local_34) = (vl17_12_x + (*(float*)(&local_68) * *(float*)((char*)(arg6) + 0x14)));
        *(float*)(&local_38) = (vl17_13_y + (*(float*)(&local_6c) * *(float*)((char*)(arg6) + 0x14)));
        *(float*)(&local_3c) = (fv17_14 + (*(float*)((char*)(arg6) + 0x14) * *(float*)(&local_70)));
        *(float*)(&local_40) = (vl17_15_x + (*(float*)(&local_68) * *(float*)((char*)(arg6) + 0x20)));
        *(float*)(&local_44) = (vl17_16_y + (*(float*)(&local_6c) * *(float*)((char*)(arg6) + 0x20)));
        *(float*)(&local_48) = (fv17_17 + (*(float*)((char*)(arg6) + 0x20) * *(float*)(&local_70)));
        sub_14ce1bc(&local_50, &local_28, fv17_19, fv17_20, (fv17_14 + (*(float*)((char*)(arg6) + 0x14) * *(float*)(&local_70))), fv17_21);
        *(float*)(&local_58) = (*(float*)(&local_58) + farg0);
        *(float*)(&local_64) = (*(float*)(&local_64) + farg1);
        sub_14cd32c(&local_28);
        double fv17_24 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)((char*)(this->ptr_50) - 0x24)), (*(float*)(&local_54) * *(float*)((char*)(this->ptr_50) - 0x24)));
        double fv17_25 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)((char*)(this->ptr_50) - 0x20)), (*(float*)(&local_60) * *(float*)((char*)(this->ptr_50) - 0x20)));
        double fv17_26 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)((char*)(this->ptr_50) - 0x18)), (*(float*)(&local_54) * *(float*)((char*)(this->ptr_50) - 0x18)));
        double fv17_27 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)((char*)(this->ptr_50) - 0x14)), (*(float*)(&local_60) * *(float*)((char*)(this->ptr_50) - 0x14)));
        double fv17_28 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)((char*)(this->ptr_50) - 0xc)), (*(float*)(&local_54) * *(float*)((char*)(this->ptr_50) - 0xc)));
        double fv17_29 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)((char*)(this->ptr_50) - 0x8)), (*(float*)(&local_60) * *(float*)((char*)(this->ptr_50) - 0x8)));
        double fv17_30 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)((char*)(this->ptr_50) - 0x1c)), (*(float*)(&local_6c) * *(float*)((char*)(this->ptr_50) - 0x1c)));
        double fv17_31 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)((char*)(this->ptr_50) - 0x10)), (*(float*)(&local_6c) * *(float*)((char*)(this->ptr_50) - 0x10)));
        double fv17_32 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)((char*)(this->ptr_50) - 0x4)), (*(float*)(&local_6c) * *(float*)((char*)(this->ptr_50) - 0x4)));
        float vl17_33_x = ((*(float*)(&local_50) * *(float*)((char*)(this->ptr_50) - 0x24)) + (*(float*)(&local_5c) * *(float*)((char*)(this->ptr_50) - 0x20)));
        float vl17_34_y = ((*(float*)(&local_54) * *(float*)((char*)(this->ptr_50) - 0x24)) + (*(float*)(&local_60) * *(float*)((char*)(this->ptr_50) - 0x20)));
        float fv17_35 = ((*(float*)((char*)(this->ptr_50) - 0x24) * *(float*)(&local_58)) + (*(float*)((char*)(this->ptr_50) - 0x20) * *(float*)(&local_64)));
        float vl17_36_x = ((*(float*)(&local_50) * *(float*)((char*)(this->ptr_50) - 0x18)) + (*(float*)(&local_5c) * *(float*)((char*)(this->ptr_50) - 0x14)));
        float vl17_37_y = ((*(float*)(&local_54) * *(float*)((char*)(this->ptr_50) - 0x18)) + (*(float*)(&local_60) * *(float*)((char*)(this->ptr_50) - 0x14)));
        float fv17_38 = ((*(float*)((char*)(this->ptr_50) - 0x18) * *(float*)(&local_58)) + (*(float*)((char*)(this->ptr_50) - 0x14) * *(float*)(&local_64)));
        float vl17_39_x = ((*(float*)(&local_50) * *(float*)((char*)(this->ptr_50) - 0xc)) + (*(float*)(&local_5c) * *(float*)((char*)(this->ptr_50) - 0x8)));
        float vl17_40_y = ((*(float*)(&local_54) * *(float*)((char*)(this->ptr_50) - 0xc)) + (*(float*)(&local_60) * *(float*)((char*)(this->ptr_50) - 0x8)));
        float fv17_41 = ((*(float*)((char*)(this->ptr_50) - 0xc) * *(float*)(&local_58)) + (*(float*)((char*)(this->ptr_50) - 0x8) * *(float*)(&local_64)));
        float vl17_42_x = (vl17_33_x + (*(float*)(&local_68) * *(float*)((char*)(this->ptr_50) - 0x1c)));
        float vl17_43_y = (vl17_34_y + (*(float*)(&local_6c) * *(float*)((char*)(this->ptr_50) - 0x1c)));
        float vl17_44_x = (vl17_36_x + (*(float*)(&local_68) * *(float*)((char*)(this->ptr_50) - 0x10)));
        float vl17_45_y = (vl17_37_y + (*(float*)(&local_6c) * *(float*)((char*)(this->ptr_50) - 0x10)));
        float vl17_46_x = (vl17_39_x + (*(float*)(&local_68) * *(float*)((char*)(this->ptr_50) - 0x4)));
        float vl17_47_y = (vl17_40_y + (*(float*)(&local_6c) * *(float*)((char*)(this->ptr_50) - 0x4)));
        *(float*)(&local_28) = vl17_42_x;
        *(float*)(&local_2c) = vl17_43_y;
        *(float*)(&local_30) = (fv17_35 + (*(float*)((char*)(this->ptr_50) - 0x1c) * *(float*)(&local_70)));
        *(float*)(&local_34) = vl17_44_x;
        *(float*)(&local_38) = vl17_45_y;
        *(float*)(&local_3c) = (fv17_38 + (*(float*)((char*)(this->ptr_50) - 0x10) * *(float*)(&local_70)));
        *(float*)(&local_40) = vl17_46_x;
        *(float*)(&local_44) = vl17_47_y;
        *(float*)(&local_48) = (fv17_41 + (*(float*)((char*)(this->ptr_50) - 0x4) * *(float*)(&local_70)));
        sub_14ce1bc(&local_50, &local_28, (fv17_35 + (*(float*)((char*)(this->ptr_50) - 0x1c) * *(float*)(&local_70))), simd_pack_f32x2(vl17_44_x, vl17_45_y), (fv17_38 + (*(float*)((char*)(this->ptr_50) - 0x10) * *(float*)(&local_70))), simd_pack_f32x2(vl17_46_x, vl17_47_y));
        local_0 = 0;
        goto loc_1764414;
        // 0x1763f00..0x1764474: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1764474 (1924 bytes, 481 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1764474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x4 = 0, x6 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0, d11 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_74 = 0, local_78 = 0, local_84 = 0, local_88 = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_b0 = 0, local_c39 = 0, local_c49 = 0, local_d20 = 0, local_d28 = 0, local_d38 = 0, local_d3c = 0, local_d50 = 0, local_d54 = 0, local_d58 = 0, local_d5c = 0, local_d70 = 0, local_d74 = 0, local_d78 = 0, local_d7c = 0, local_d90 = 0, local_d94 = 0, local_d98 = 0, local_d9c = 0, local_db0 = 0, local_db4 = 0, local_m10 = 0, local_m14 = 0, local_m18 = 0, local_m1c = 0, local_m20 = 0, local_m24 = 0, local_m28 = 0, local_mc = 0;
        local_28 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x6 = (int64_t)(arg6);
        x8 = (int64_t)(*(int32_t*)((char*)(arg5) + 0x8));
        x9 = (int64_t)(*(int32_t*)((char*)(arg5) + 0xc));
        x14 = (int64_t)(*(int32_t*)((char*)(arg5) + 0x4));
        x28 = (int64_t)(*(int32_t*)(arg5));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((local_a0) & 1) != 0) {
            *(float*)(&local_94) = (((float)((int32_t)(((int32_t)((-((int32_t)x9))))))) * 0.5f);
            s2 = (float)(0.0f);
            s8 = (float)((((float)((int32_t)(((int32_t)((-((int32_t)x8))))))) * 0.5f));
            if (((int32_t)x8) < 1) goto loc_1764b88;
            loc_17644fc: // loop header
            if (((int32_t)x9) < 1) goto loc_1764b88;
            local_88 = (int64_t)((arg1 + 32912));
            local_68 = (int64_t)(((char*)(&local_d38) + 24));
            local_60 = (int64_t)(((char*)(&local_d38) + 32));
            local_50 = (int64_t)(((char*)(&local_d38) + 96));
            local_58 = (int64_t)(((char*)(&local_d38) + 64));
            auto v3_1 = (((uint32_t)(((int32_t)(*(uint8_t*)(x6)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x6) + 0x4)))) & 0xffULL)) << 8));
            local_48 = (int64_t)(((char*)(&local_a0) + 32));
            auto v3_2 = (((uint32_t)(((int32_t)(v3_1))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x6) + 0x8)))) & 0xffULL)) << 16));
            auto v3_3 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((arg1 + 32912))) + 0x2b8)) + 0xf0)) + 0x30);
            local_40 = (int64_t)(((char*)(&local_a0) + 64));
            auto v3_4 = (((uint32_t)(((int32_t)(v3_2))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x6) + 0xc)))) & 0xffULL)) << 24));
            *(float*)(&local_84) = (s2 - s0);
            local_38 = (int64_t)(((char*)(&local_a0) + 96));
            local_78 = (int64_t)(x0);
            local_74 = (int64_t)(((int32_t)((((int32_t)x8) + ((int32_t)x28)))));
            local_1c = (int64_t)(((int32_t)x28));
            *(float*)(&local_18) = s8;
            local_14 = (int64_t)(((int32_t)((((int32_t)x9) + ((int32_t)x14)))));
            x15 = (int64_t)((((int32_t)x8) + ((int32_t)x28)));
            x16 = (int64_t)((((int32_t)x9) + ((int32_t)x14)));
            x25 = (int64_t)(&local_a0);
            x26 = (int64_t)(v3_4);
            x27 = (int64_t)(v3_3);
            s12 = (float)((s2 - s1));
            do {
                local_34 = (int64_t)(((int32_t)x14));
                local_90 = (int64_t)(((int32_t)((((int32_t)x16) - ((int32_t)x14)))));
                do {
                    x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x68));
                    x21 = (int64_t)((((int32_t)x15) - ((int32_t)x28)));
                    if ((((int32_t)(x9)) & 96) != 0) {
                        x8 = 0;
                        x9 = 0;
                        x10 = 0xde100000000;
                        x11 = 0xde100000000;
                        x23 = (int64_t)(local_90);
                    } else {
                        x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0x44));
                        x15 = (int64_t)(local_34);
                        if (((int32_t)(x15)) != 0) {
                            if (((int32_t)x28) != 0) {
                                auto v11_1 = (((int32_t)(((int32_t)(((int32_t)x28)) / (int32_t)(((int32_t)x11))))) + (((int32_t)(*(int32_t*)((char*)(x0) + 0x3c))) * ((int32_t)(((int32_t)(((int32_t)x15)) / (int32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x48)))))))));
                                x8 = (int64_t)(((int32_t)(v11_1)));
                                x12 = (int64_t)(*(int32_t*)((char*)(x0) + 0x48));
                                goto loc_1764638;
                            }
                        }
                        x8 = 0;
                        x12 = (int64_t)(*(int32_t*)((char*)(x0) + 0x48));
                        loc_1764638:
                        auto v13_1 = (((int32_t)x28) - (((int32_t)(((int32_t)(((int32_t)x28)) / (int32_t)(((int32_t)x11))))) * ((int32_t)x11)));
                        auto v13_2 = (((int32_t)x15) - (((int32_t)(((int32_t)(((int32_t)x15)) / (int32_t)(((int32_t)x12))))) * ((int32_t)x12)));
                        auto v13_3 = ((((int32_t)((((int32_t)(v13_1)) + ((int32_t)x21)))) > ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x8) + (x8 * 44))) + 0x24)))) ? ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x8) + (x8 * 44))) + 0x24))) : ((int32_t)((((int32_t)(v13_1)) + ((int32_t)x21)))));
                        auto v13_4 = ((((int32_t)((((int32_t)(v13_2)) + ((int32_t)(local_90))))) > ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x8) + (x8 * 44))) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x8) + (x8 * 44))) + 0x28))) : ((int32_t)((((int32_t)(v13_2)) + ((int32_t)(local_90))))));
                        x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                        x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x8) + (x8 * 44)));
                        x12 = (int64_t)(v13_2);
                        x13 = (int64_t)(v13_4);
                        x14 = (int64_t)(v13_3);
                        x15 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x8) + (x8 * 44))) + 0x24));
                        x16 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x8) + (x8 * 44))) + 0x28));
                        x21 = (int64_t)((((int32_t)(v13_3)) - ((int32_t)(v13_1))));
                        x23 = (int64_t)((((int32_t)(v13_4)) - ((int32_t)(v13_2))));
                        s0 = (float)(((float)((int32_t)(((int32_t)(v13_1))))));
                        if ((((int32_t)x9) & (1ULL << 9)) != 0) {
                            x15 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x48));
                            x16 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x4c));
                        }
                        int64_t prev_x8_15 = x8;
                        x8 = (int64_t)(*(int64_t*)((char*)((x10 + (x8 * 44))) + 0x8));
                        x9 = (int64_t)((*(int64_t*)(x11) & 0xffffffff));
                        x10 = (int64_t)((*(int64_t*)((char*)((x10 + (prev_x8_15 * 44))) + 0x8) & 0xffffffff00000000));
                        x11 = (int64_t)((*(int64_t*)(x11) & 0xffffffff00000000));
                        s9 = (float)((((float)((int32_t)x14)) / ((float)((int32_t)x15))));
                        s13 = (float)((((float)((int32_t)x13)) / ((float)((int32_t)x16))));
                        s14 = (float)((s0 / ((float)((int32_t)x15))));
                        s15 = (float)((((float)((int32_t)x12)) / ((float)((int32_t)x16))));
                    }
                    sub_1764bf8(arg1, (x9 | x11), ((x8 & 0xffffffff) | x10), 1.0f, 1.0f);
                    float fv16_2 = (((s8 + ((float)((int32_t)x21))) * *(float*)(arg4)) + (*(float*)(&local_94) * *(float*)((char*)(arg4) + 0x4)));
                    float fv16_3 = (((s8 + ((float)((int32_t)x21))) * *(float*)((char*)(arg4) + 0xc)) + (*(float*)(&local_94) * *(float*)((char*)(arg4) + 0x10)));
                    float fv16_4 = ((s8 * *(float*)(arg4)) + ((*(float*)(&local_94) + ((float)((int32_t)x23))) * *(float*)((char*)(arg4) + 0x4)));
                    float fv16_5 = (((s8 + ((float)((int32_t)x21))) * *(float*)(arg4)) + ((*(float*)(&local_94) + ((float)((int32_t)x23))) * *(float*)((char*)(arg4) + 0x4)));
                    float fv16_6 = (((s8 + ((float)((int32_t)x21))) * *(float*)((char*)(arg4) + 0xc)) + ((*(float*)(&local_94) + ((float)((int32_t)x23))) * *(float*)((char*)(arg4) + 0x10)));
                    float fv16_7 = (*(float*)((char*)(arg4) + 0x8) + ((s8 * *(float*)(arg4)) + (*(float*)(&local_94) * *(float*)((char*)(arg4) + 0x4))));
                    float fv16_8 = ((s8 * *(float*)((char*)(arg4) + 0xc)) + ((*(float*)(&local_94) + ((float)((int32_t)x23))) * *(float*)((char*)(arg4) + 0x10)));
                    float fv16_9 = (*(float*)((char*)(arg4) + 0x14) + ((s8 * *(float*)((char*)(arg4) + 0xc)) + (*(float*)(&local_94) * *(float*)((char*)(arg4) + 0x10))));
                    *(float*)(&local_m28) = (fv16_7 - *(float*)(&local_84));
                    *(float*)(&local_m24) = (fv16_9 - s12);
                    *(float*)(&local_m20) = ((*(float*)((char*)(arg4) + 0x8) + fv16_2) - *(float*)(&local_84));
                    *(float*)(&local_m1c) = ((*(float*)((char*)(arg4) + 0x14) + fv16_3) - s12);
                    *(float*)(&local_m18) = ((*(float*)((char*)(arg4) + 0x8) + fv16_4) - *(float*)(&local_84));
                    *(float*)(&local_m14) = ((*(float*)((char*)(arg4) + 0x14) + fv16_8) - s12);
                    *(float*)(&local_m10) = ((*(float*)((char*)(arg4) + 0x8) + fv16_5) - *(float*)(&local_84));
                    *(float*)(&local_mc) = ((*(float*)((char*)(arg4) + 0x14) + fv16_6) - s12);
                    *(float*)(&local_d38) = (fv16_7 - *(float*)(&local_84));
                    *(float*)(&local_d3c) = (fv16_9 - s12);
                    *(float*)(&local_d50) = s14;
                    *(float*)(&local_d54) = s15;
                    *(float*)(&local_d58) = ((*(float*)((char*)(arg4) + 0x8) + fv16_2) - *(float*)(&local_84));
                    *(float*)(&local_d5c) = ((*(float*)((char*)(arg4) + 0x14) + fv16_3) - s12);
                    *(float*)(&local_d70) = s9;
                    *(float*)(&local_d74) = s15;
                    *(float*)(&local_d78) = ((*(float*)((char*)(arg4) + 0x8) + fv16_4) - *(float*)(&local_84));
                    *(float*)(&local_d7c) = ((*(float*)((char*)(arg4) + 0x14) + fv16_8) - s12);
                    *(float*)(&local_d90) = s14;
                    *(float*)(&local_d94) = s13;
                    *(float*)(&local_d98) = ((*(float*)((char*)(arg4) + 0x8) + fv16_5) - *(float*)(&local_84));
                    *(float*)(&local_d9c) = ((*(float*)((char*)(arg4) + 0x14) + fv16_6) - s12);
                    *(float*)(&local_db0) = s9;
                    *(float*)(&local_db4) = s13;
                    s10 = (float)((*(float*)(&local_94) + ((float)((int32_t)x23))));
                    s11 = (float)((s8 + ((float)((int32_t)x21))));
                    if (arg7 != 0) {
                        if (((int32_t)(*(int32_t*)(arg7))) == 0) {
                            if (((int32_t)(*(int32_t*)((char*)(arg7) + 0x4))) == 0) {
                                if (((int32_t)(*(int32_t*)((char*)(arg7) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c)))) {
                                    if (((int32_t)(*(int32_t*)((char*)(arg7) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)))) {
                                        loc_1764854: // loop header
                                        x1 = (int64_t)(arg7);
                                        x8 = 0;
                                        goto loc_17649a8;
                                    }
                                }
                            }
                        }
                        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x260b238), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_17645b0;
                        loc_1764870:
                        *(float*)(&local_a0) = ((float)((int32_t)(((int32_t)(*(int32_t*)(arg7))))));
                        *(float*)(&local_a4) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg7) + 0x4))))));
                        float fv23_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg7) + 0x8))) + ((int32_t)(*(int32_t*)(arg7)))))))));
                        float fv23_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg7) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg7) + 0x4)))))))));
                        *(float*)(&local_98) = fv23_1;
                        *(float*)(&local_9c) = fv23_2;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
                        s0 = (float)(fv23_1);
                        s1 = (float)(fv23_2);
                        s2 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg7) + 0x4)))))));
                        s3 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)(arg7)))))));
                        if (x8 != *(int64_t*)((char*)(arg1) + 0x48)) {
                            auto call_24_1 = sub_14cd358((x8 - 36), &local_a0);
                            *(float*)(&local_a0) = call_24_1;
                            *(float*)(&local_a4) = s1;
                            auto call_24_2 = sub_14cd358((*(int64_t*)((char*)(arg1) + 0x50) - 36), &local_98);
                            *(float*)(&local_98) = call_24_2;
                            *(float*)(&local_9c) = s1;
                            s0 = (float)(call_24_2);
                            s2 = (float)(*(float*)(&local_a4));
                            s3 = (float)(*(float*)(&local_a0));
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_m28), s3); // 0x17648d0
                        s4 = (float)(*(float*)(&local_m28));
                        if (s4 >= s3) {
                            nzcv = arm64_fcmp_nzcv(s4, s0); // 0x17648d8
                            if (s4 < s0) {
                                nzcv = arm64_fcmp_nzcv(*(float*)(&local_m24), s2); // 0x17648e4
                                s4 = (float)(*(float*)(&local_m24));
                                if (s4 >= s2) {
                                    nzcv = arm64_fcmp_nzcv(s4, s1); // 0x17648ec
                                    if (s4 < s1) {
                                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_m20), s3); // 0x17648f8
                                        s4 = (float)(*(float*)(&local_m20));
                                        if (s4 >= s3) {
                                            nzcv = arm64_fcmp_nzcv(s4, s0); // 0x1764900
                                            if (s4 < s0) {
                                                nzcv = arm64_fcmp_nzcv(*(float*)(&local_m1c), s2); // 0x176490c
                                                s4 = (float)(*(float*)(&local_m1c));
                                                if (s4 >= s2) {
                                                    nzcv = arm64_fcmp_nzcv(s4, s1); // 0x1764914
                                                    if (s4 < s1) {
                                                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_m18), s3); // 0x1764920
                                                        s4 = (float)(*(float*)(&local_m18));
                                                        if (s4 < s3) goto loc_176496c;
                                                        nzcv = arm64_fcmp_nzcv(s4, s0); // 0x1764928
                                                        if (s4 >= s0) goto loc_176496c;
                                                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_m14), s2); // 0x1764934
                                                        s4 = (float)(*(float*)(&local_m14));
                                                        if (s4 < s2) goto loc_176496c;
                                                        nzcv = arm64_fcmp_nzcv(s4, s1); // 0x176493c
                                                        if (s4 >= s1) goto loc_176496c;
                                                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_m10), s3); // 0x1764948
                                                        s4 = (float)(*(float*)(&local_m10));
                                                        if (s4 < s3) goto loc_176496c;
                                                        nzcv = arm64_fcmp_nzcv(s4, s0); // 0x1764950
                                                        if (s4 >= s0) goto loc_176496c;
                                                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_mc), s2); // 0x176495c
                                                        s4 = (float)(*(float*)(&local_mc));
                                                        if (s4 < s2) goto loc_176496c;
                                                        nzcv = arm64_fcmp_nzcv(s4, s1); // 0x1764964
                                                        if (s4 < s1) goto loc_1764854;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        loc_176496c:
                        *(int32_t*)(g_data_0x260b228) = ((int32_t)(((int32_t)(s3))));
                        *(int32_t*)((char*)(g_data_0x260b228) + 0x4) = ((int32_t)(((int32_t)(s2))));
                        *(int32_t*)((char*)(g_data_0x260b228) + 0x8) = ((int32_t)(((int32_t)((s0 - s3)))));
                        *(int32_t*)((char*)(g_data_0x260b228) + 0xc) = ((int32_t)(((int32_t)((s1 - s2)))));
                        x1 = (int64_t)(g_data_0x260b228);
                        x8 = 1;
                        goto loc_17649a8;
                    }
                    x1 = 0;
                    x8 = 0;
                    loc_17649a8:
                    float fv43_1 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_88)) + 0x2b8)) + 0x258)) + 0x30);
                    nzcv = arm64_fcmp_nzcv(fv43_1, 0.5f); // 0x17649c4
                    x4 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x2c));
                    x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_88)) + 0x2b8));
                    x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_88)) + 0x2b8)) + 0x258));
                    if (fv43_1 >= 0.5f) {
                        float vl44_1_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30) * *(float*)(&local_d50));
                        float vl44_2_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34) * *(float*)(&local_d50));
                        float vl44_3_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * *(float*)(&local_d54));
                        float vl44_4_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * *(float*)(&local_d54));
                        double fv44_5 = simd_pack_f32x2((*(float*)((char*)(x10) + 0x38) + vl44_1_x), (*(float*)((char*)(x10) + 0x3c) + vl44_2_y));
                        double fv44_6 = simd_pack_f32x2(((*(float*)((char*)(x10) + 0x38) + vl44_1_x) + vl44_3_x), ((*(float*)((char*)(x10) + 0x3c) + vl44_2_y) + vl44_4_y));
                        *(float*)(&local_d50) = ((*(float*)((char*)(x10) + 0x38) + vl44_1_x) + vl44_3_x);
                        *(float*)(&local_d54) = ((*(float*)((char*)(x10) + 0x3c) + vl44_2_y) + vl44_4_y);
                        float vl44_7_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30) * *(float*)((char*)((local_68 + x4)) + 0));
                        float vl44_8_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34) * *(float*)((char*)((local_68 + x4)) + 0));
                        float vl44_9_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * *(float*)((char*)((local_68 + x4)) + 0x4));
                        float vl44_10_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * *(float*)((char*)((local_68 + x4)) + 0x4));
                        double fv44_11 = simd_pack_f32x2((*(float*)((char*)(x10) + 0x38) + vl44_7_x), (*(float*)((char*)(x10) + 0x3c) + vl44_8_y));
                        double fv44_12 = simd_pack_f32x2(((*(float*)((char*)(x10) + 0x38) + vl44_7_x) + vl44_9_x), ((*(float*)((char*)(x10) + 0x3c) + vl44_8_y) + vl44_10_y));
                        *(float*)((local_68 + x4)) = ((*(float*)((char*)(x10) + 0x38) + vl44_7_x) + vl44_9_x);
                        *(float*)((char*)((local_68 + x4)) + 0x4) = ((*(float*)((char*)(x10) + 0x3c) + vl44_8_y) + vl44_10_y);
                        double fv44_13 = simd_pack_f32x2(*(float*)((char*)(((local_68 + x4) + x4)) + 0), *(float*)((char*)(((local_68 + x4) + x4)) + 0));
                        float vl44_14_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30) * *(float*)((char*)(((local_68 + x4) + x4)) + 0));
                        float vl44_15_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34) * *(float*)((char*)(((local_68 + x4) + x4)) + 0));
                        double fv44_16 = simd_pack_f32x2((*(float*)((char*)(x10) + 0x38) + vl44_14_x), (*(float*)((char*)(x10) + 0x3c) + vl44_15_y));
                        float vl44_17_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * *(float*)((((local_68 + x4) + x4) + 0x4)));
                        float vl44_18_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * *(float*)((((local_68 + x4) + x4) + 0x4)));
                        double fv44_19 = simd_pack_f32x2(((*(float*)((char*)(x10) + 0x38) + vl44_14_x) + vl44_17_x), ((*(float*)((char*)(x10) + 0x3c) + vl44_15_y) + vl44_18_y));
                        *(float*)(((local_68 + x4) + x4)) = ((*(float*)((char*)(x10) + 0x38) + vl44_14_x) + vl44_17_x);
                        *(float*)((char*)(((local_68 + x4) + x4)) + 0x4) = ((*(float*)((char*)(x10) + 0x3c) + vl44_15_y) + vl44_18_y);
                        float fv44_20 = (*(float*)((((local_68 + x4) + x4) + x4)) * *(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30));
                        float fv44_21 = (*(float*)((((local_68 + x4) + x4) + x4)) * *(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34));
                        float fv44_22 = (*(float*)((char*)((((local_68 + x4) + x4) + x4)) + 0x4) * *(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38));
                        float fv44_23 = (*(float*)((char*)((((local_68 + x4) + x4) + x4)) + 0x4) * *(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c));
                        *(float*)((((local_68 + x4) + x4) + x4)) = ((*(double*)((char*)(x10) + 0x38) + fv44_20) + fv44_22);
                        *(float*)((char*)((((local_68 + x4) + x4) + x4)) + 0x4) = ((*(float*)((char*)(x10) + 0x3c) + fv44_21) + fv44_23);
                    }
                    if ((((int32_t)x8) & 1) != 0) {
                        x8 = 0;
                        do {
                            *(double*)((char*)((x25 + x8)) + 0x8) = *(double*)((char*)(x24) + 0xc68);
                            *(int64_t*)((char*)((x25 + x8)) + 0x10) = 0;
                            x8 = (int64_t)((x8 + 32));
                        } while (x8 != 3200);
                        *(__int128*)(&local_a0) = *(__int128*)((char*)(&local_c39) + 0xff);
                        *(__int128*)(&local_b0) = *(__int128*)((char*)(&local_c49) + 0xff);
                        *(__int128*)(local_48) = *(__int128*)(local_60);
                        *(__int128*)((char*)(local_48) + 0x10) = *(__int128*)((char*)(local_60) + 0x10);
                        local_d28 = 3;
                        *(__int128*)(local_40) = *(__int128*)(local_50);
                        *(__int128*)((char*)(local_40) + 0x10) = *(__int128*)((char*)(local_50) + 0x10);
                        local_d28 = 4;
                        *(__int128*)(local_38) = *(__int128*)(local_58);
                        *(__int128*)((char*)(local_38) + 0x10) = *(__int128*)((char*)(local_58) + 0x10);
                        sub_1762604(arg1, x1, &local_a0);
                        x0 = (int64_t)(local_d20);
                        if (x0 == x25) goto loc_1764b2c;
                        if (x0 == 0) goto loc_1764b2c;
                        operator_delete_array@plt(x0);
                        goto loc_1764b2c;
                    }
                    sub_1762190(arg1, 5, 2, &local_d38, x4, *(int32_t*)((char*)(arg1) + 0x30));
                    loc_1764b2c:
                    x0 = (int64_t)(local_78);
                    x15 = (int64_t)(local_74);
                    x28 = (int64_t)((((int32_t)x21) + ((int32_t)x28)));
                    d8 = (double)(d11);
                } while (((int32_t)(x15)) > ((int32_t)(x28)));
                *(float*)(&local_94) = s10;
                x14 = (int64_t)(((int32_t)((((int32_t)x23) + ((int32_t)(local_34))))));
                x16 = (int64_t)(local_14);
                x28 = (int64_t)(local_1c);
                s8 = (float)(*(float*)(&local_18));
            } while (((int32_t)(x16)) > ((int32_t)(x14)));
            goto loc_1764b88;
        }
        *(float*)(&local_94) = 0.0f;
        s2 = (float)((-*(float*)((char*)(arg1) + 0x8)));
        s8 = (float)(0.0f);
        if (((int32_t)x8) >= 1) goto loc_17644fc;
        loc_1764b88:
        return x0;
        loc_17645b0: // loop header
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x260b238);
        if (((int32_t)(call_5_1)) != 0) {
            *(int64_t*)(g_data_0x260b228) = 0;
            *(int64_t*)((char*)(g_data_0x260b228) + 0x8) = 0;
            __cxa_guard_release@plt(g_data_0x260b238);
        }
        goto loc_1764870;
        // 0x1764474..0x1764bf8: 481 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 62 basic blocks (1 unwind)
    }

    // helper @ 0x1764bf8 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1764bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0, local_c = 0;
        ((RtObject*)(*(int64_t*)((arg0 + 32912))))->vfunc_11(0, ((int32_t)(arg1)), ((int32_t)(((uint64_t)(arg1) >> 32))));
        local_0 = 3;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((arg0 + 32912))) + 0x2b8)) + 0x1e0), sp);
        auto call_0_3 = sub_17d21b0(*(int64_t*)((arg0 + 32912)));
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((uint64_t)(arg1) >> 32));
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg0 + 32912));
        if (((int32_t)(arg2)) != 0) {
            x19 = (int64_t)(((uint64_t)(arg2) >> 32));
            if ((((int32_t)x0) & 1) != 0) {
                ((RtObject*)(*(int64_t*)(x23)))->vfunc_17();
            }
            x20 = (int64_t)(((int32_t)(arg2)));
            goto loc_1764cc4;
        }
        if ((((int32_t)x0) & 1) != 0) {
            ((RtObject*)(*(int64_t*)(x23)))->vfunc_16();
        }
        loc_1764cc4:
        ((RtObject*)(*(int64_t*)(x23)))->vfunc_11(1, ((int32_t)x20), ((int32_t)x19));
        local_0 = 3;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        auto call_6_2 = sub_17cc444((*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x2b8)) + 0x1e0) + 184), sp);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x1764bf8..0x1764d3c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1764d3c (2884 bytes, 721 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1764d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s5 = 0.0f, s8 = 0.0f, s10 = 0.0f, s11 = 0.0f, s16 = 0.0f, s17 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d5 = 0.0, d8 = 0.0, d11 = 0.0, d16 = 0.0, d17 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_cf0 = 0, local_cf8 = 0, local_cfc = 0;
        local_40 = (int64_t)(arg6);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x5c), 1.0f); // 0x1764d90
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x19 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        s2 = (float)(1.0f);
        if (*(float*)((char*)(x0) + 0x5c) <= s2) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x60), s2); // 0x1764d9c
            if (*(float*)((char*)(arg0) + 0x60) <= s2) goto loc_1764de0;
        }
        loc_1764da4: // loop header
        return x0;
        loc_1764de0:
        *(__int128*)(&local_50) = d0;
        *(__int128*)(&local_30) = d1;
        sub_1764bf8(arg1, *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)), *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)), 1.0f, 1.0f);
        local_68 = (int64_t)((arg1 + 32912));
        auto v4_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((arg1 + 32912))) + 0x2b8)) + 0xf0)) + 0x30);
        x10 = (int64_t)(local_40);
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x27 = (int64_t)(v4_2);
        if (x10 != 0) {
            if (((int32_t)(*(int32_t*)(x10))) == 0) {
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x4))) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c)))) {
                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x10) + 0xc))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)))));
                        goto loc_1764e68;
                    }
                }
            }
            x8 = 1;
            loc_1764e68:
            local_28 = (int64_t)(((int32_t)x8));
            goto loc_1764e74;
        }
        local_28 = 0;
        loc_1764e74:
        auto vcall_12_1 = arg1->vfunc_87();
        x0 = (int64_t)(vcall_12_1);
        if (x22 != x23) {
            d16 = (double)(*(__int128*)(&local_50));
            d17 = (double)(*(__int128*)(&local_30));
            if (((int32_t)x24) < 1) goto loc_1764da4;
            local_18 = (int64_t)(((int32_t)(x24)));
            local_10 = (int64_t)(((char*)(&local_70) + 32));
            x12 = 96;
            x13 = 0x3f800000;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            x24 = 0xff00ff00;
            x25 = 0;
            x26 = (int64_t)(&local_70);
            d8 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
            s10 = (float)(0.5f);
            s11 = (float)(0.0f);
            do {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x68)))) > (uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x6c))) - 3))))) {
                    auto vcall_16_1 = arg1->vfunc_93();
                    x0 = (int64_t)(vcall_16_1);
                    x12 = 96;
                    x13 = 0x3f800000;
                    d16 = (double)(*(__int128*)(&local_50));
                    d17 = (double)(*(__int128*)(&local_30));
                }
                float fv17_1 = (((*(float*)((x22 + (x25 * x12))) + s16) * *(float*)((char*)(x23) - 0x24)) + ((*(float*)((char*)((x22 + (x25 * x12))) + 0x4) + s17) * *(float*)((char*)(x23) - 0x20)));
                float fv17_2 = (((*(float*)((x22 + (x25 * x12))) + s16) * *(float*)((char*)(x23) - 0x18)) + ((*(float*)((char*)((x22 + (x25 * x12))) + 0x4) + s17) * *(float*)((char*)(x23) - 0x14)));
                float vl17_3_x = (*(float*)((char*)((x22 + (x25 * x12))) + 0x18) * *(float*)((char*)(arg0) + 0x5c));
                float vl17_4_y = (*(float*)((char*)((x22 + (x25 * x12))) + 0x1c) * *(float*)((char*)(arg0) + 0x60));
                x8 = (int64_t)(((int32_t)x19));
                x9 = (int64_t)(*(int32_t*)((char*)((x22 + (x25 * x12))) + 0x10));
                d0 = (double)(simd_pack_f32x2(vl17_3_x, vl17_4_y));
                s1 = (float)((*(float*)((char*)(x23) - 0x1c) + fv17_1));
                s2 = (float)((*(float*)((char*)(x23) - 0x10) + fv17_2));
                if (((int32_t)(x9)) != 0) {
                    auto v18_1 = (((int32_t)((((int32_t)x9) & ((int32_t)x24)))) | ((int32_t)((((uint32_t)(((int32_t)x9)) >> 16) & 0xff))));
                    x8 = (int64_t)((((int32_t)(v18_1)) | ((int32_t)((((uint32_t)(((int32_t)x9)) & 0xff) << 16)))));
                }
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) + 1)));
                *(float*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) = s1;
                *(float*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x4) = s2;
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x8) = ((int32_t)x27);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0xc) = ((int32_t)x13);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x10) = ((int32_t)x8);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x14) = 0;
                *(double*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x18) = d0;
                float fv19_1 = (((*(float*)((char*)((x22 + (x25 * x12))) + 0x20) + s16) * *(float*)((char*)(x23) - 0x24)) + ((*(float*)((char*)((x22 + (x25 * x12))) + 0x24) + s17) * *(float*)((char*)(x23) - 0x20)));
                float fv19_2 = (((*(float*)((char*)((x22 + (x25 * x12))) + 0x20) + s16) * *(float*)((char*)(x23) - 0x18)) + ((*(float*)((char*)((x22 + (x25 * x12))) + 0x24) + s17) * *(float*)((char*)(x23) - 0x14)));
                float vl19_3_x = (*(float*)((char*)((x22 + (x25 * x12))) + 0x38) * *(float*)((char*)(arg0) + 0x5c));
                float vl19_4_y = (*(float*)((char*)((x22 + (x25 * x12))) + 0x3c) * *(float*)((char*)(arg0) + 0x60));
                x8 = (int64_t)(((int32_t)x19));
                x9 = (int64_t)(*(int32_t*)((char*)((x22 + (x25 * x12))) + 0x30));
                d0 = (double)(simd_pack_f32x2(vl19_3_x, vl19_4_y));
                s1 = (float)((*(float*)((char*)(x23) - 0x1c) + fv19_1));
                s2 = (float)((*(float*)((char*)(x23) - 0x10) + fv19_2));
                if (((int32_t)(x9)) != 0) {
                    auto v20_1 = (((int32_t)((((int32_t)x9) & ((int32_t)x24)))) | ((int32_t)((((uint32_t)(((int32_t)x9)) >> 16) & 0xff))));
                    x8 = (int64_t)((((int32_t)(v20_1)) | ((int32_t)((((uint32_t)(((int32_t)x9)) & 0xff) << 16)))));
                }
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) + 1)));
                *(float*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) = s1;
                *(float*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x4) = s2;
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x8) = ((int32_t)x27);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0xc) = ((int32_t)x13);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x10) = ((int32_t)x8);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x14) = 0;
                *(double*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x18) = d0;
                float fv21_1 = (((*(float*)((char*)((x22 + (x25 * x12))) + 0x40) + s16) * *(float*)((char*)(x23) - 0x24)) + ((*(float*)((char*)((x22 + (x25 * x12))) + 0x44) + s17) * *(float*)((char*)(x23) - 0x20)));
                float fv21_2 = (((*(float*)((char*)((x22 + (x25 * x12))) + 0x40) + s16) * *(float*)((char*)(x23) - 0x18)) + ((*(float*)((char*)((x22 + (x25 * x12))) + 0x44) + s17) * *(float*)((char*)(x23) - 0x14)));
                float vl21_3_x = (*(float*)((char*)((x22 + (x25 * x12))) + 0x58) * *(float*)((char*)(arg0) + 0x5c));
                float vl21_4_y = (*(float*)((char*)((x22 + (x25 * x12))) + 0x5c) * *(float*)((char*)(arg0) + 0x60));
                x8 = (int64_t)(((int32_t)x19));
                x9 = (int64_t)(*(int32_t*)((char*)((x22 + (x25 * x12))) + 0x50));
                d0 = (double)(simd_pack_f32x2(vl21_3_x, vl21_4_y));
                s1 = (float)((*(float*)((char*)(x23) - 0x10) + fv21_2));
                s2 = (float)((*(float*)((char*)(x23) - 0x1c) + fv21_1));
                if (((int32_t)(x9)) != 0) {
                    auto v22_1 = (((int32_t)((((int32_t)x9) & ((int32_t)x24)))) | ((int32_t)((((uint32_t)(((int32_t)x9)) >> 16) & 0xff))));
                    x8 = (int64_t)((((int32_t)(v22_1)) | ((int32_t)((((uint32_t)(((int32_t)x9)) & 0xff) << 16)))));
                }
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) + 1)));
                *(float*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) = s2;
                *(float*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x4) = s1;
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x8) = ((int32_t)x27);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0xc) = ((int32_t)x13);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x10) = ((int32_t)x8);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x14) = 0;
                *(double*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x18) = d0;
                float fv23_1 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_68)) + 0x2b8)) + 0x258)) + 0x30);
                nzcv = arm64_fcmp_nzcv(fv23_1, s10); // 0x17650e0
                x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x60) + ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) - 3) << 5)));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_68)) + 0x2b8));
                x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_68)) + 0x2b8)) + 0x258));
                x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x68));
                x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
                if (fv23_1 >= s10) {
                    float vl24_1_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30) * *(float*)((char*)((x8 + 24)) + 0));
                    float vl24_2_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34) * *(float*)((char*)((x8 + 24)) + 0));
                    float vl24_3_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * *(float*)((char*)(x8) + 0x1c));
                    float vl24_4_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * *(float*)((char*)(x8) + 0x1c));
                    double fv24_5 = simd_pack_f32x2((*(float*)((char*)(x10) + 0x38) + vl24_1_x), (*(float*)((char*)(x10) + 0x3c) + vl24_2_y));
                    double fv24_6 = simd_pack_f32x2(((*(float*)((char*)(x10) + 0x38) + vl24_1_x) + vl24_3_x), ((*(float*)((char*)(x10) + 0x3c) + vl24_2_y) + vl24_4_y));
                    *(float*)((char*)(x8) + 0x18) = ((*(float*)((char*)(x10) + 0x38) + vl24_1_x) + vl24_3_x);
                    *(float*)((char*)(x8) + 0x1c) = ((*(float*)((char*)(x10) + 0x3c) + vl24_2_y) + vl24_4_y);
                    double fv24_7 = simd_pack_f32x2(*(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0), *(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0));
                    float vl24_8_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30) * *(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0));
                    float vl24_9_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34) * *(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0));
                    double fv24_10 = simd_pack_f32x2((*(float*)((char*)(x10) + 0x38) + vl24_8_x), (*(float*)((char*)(x10) + 0x3c) + vl24_9_y));
                    float vl24_11_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * *(float*)((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + 0x4)));
                    float vl24_12_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * *(float*)((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + 0x4)));
                    double fv24_13 = simd_pack_f32x2(((*(float*)((char*)(x10) + 0x38) + vl24_8_x) + vl24_11_x), ((*(float*)((char*)(x10) + 0x3c) + vl24_9_y) + vl24_12_y));
                    *(float*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) = ((*(float*)((char*)(x10) + 0x38) + vl24_8_x) + vl24_11_x);
                    *(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0x4) = ((*(float*)((char*)(x10) + 0x3c) + vl24_9_y) + vl24_12_y);
                    float vl24_14_x = *(float*)((char*)((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0);
                    float vl24_15_y = *(float*)((char*)((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0);
                    float fv24_16 = *(float*)(((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + *(int32_t*)((char*)(arg1) + 0x2c)) + 0x4));
                    float vl24_17_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30) * vl24_14_x);
                    float vl24_18_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34) * vl24_15_y);
                    double fv24_19 = simd_pack_f32x2((*(float*)((char*)(x10) + 0x38) + vl24_17_x), (*(float*)((char*)(x10) + 0x3c) + vl24_18_y));
                    double fv24_20 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * fv24_16), (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * fv24_16));
                    float vl24_21_x = ((*(float*)((char*)(x10) + 0x38) + vl24_17_x) + (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * fv24_16));
                    float vl24_22_y = ((*(float*)((char*)(x10) + 0x3c) + vl24_18_y) + (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * fv24_16));
                    *(double*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + *(int32_t*)((char*)(arg1) + 0x2c)) = simd_pack_f32x2(vl24_21_x, vl24_22_y);
                }
                if (((local_28) & 1) != 0) {
                    x9 = 0;
                    do {
                        *(double*)((char*)((x26 + x9)) + 0x8) = d8;
                        *(int64_t*)((char*)((x26 + x9)) + 0x10) = 0;
                        x9 = (int64_t)((x9 + 32));
                    } while (x9 != 3200);
                    *(__int128*)(&local_80) = *(__int128*)((char*)(x8) + 0x10);
                    local_cf8 = 2;
                    *(__int128*)(&local_70) = *(__int128*)(x8);
                    *(__int128*)((char*)(local_10) + 0x10) = *(__int128*)((char*)((x28 + ((((int32_t)x22) - 2) << 5))) + 0x10);
                    *(__int128*)(local_10) = *(__int128*)((x28 + ((((int32_t)x22) - 2) << 5)));
                    x8 = 2;
                    if (((int32_t)(local_cfc)) == 2) {
                        local_cfc = 4;
                        auto call_29_1 = operator_new_array@plt(128);
                        *(double*)((char*)(call_29_1) + 0x8) = d8;
                        *(double*)((char*)(call_29_1) + 0x10) = d11;
                        *(double*)((char*)(call_29_1) + 0x28) = d8;
                        *(double*)((char*)(call_29_1) + 0x30) = d11;
                        *(double*)((char*)(call_29_1) + 0x48) = d8;
                        *(double*)((char*)(call_29_1) + 0x50) = d11;
                        *(double*)((char*)(call_29_1) + 0x68) = d8;
                        *(double*)((char*)(call_29_1) + 0x70) = d11;
                        *(__int128*)((char*)(call_29_1) + 0x30) = *(__int128*)((char*)(local_cf0) + 0x30);
                        *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)((char*)(local_cf0) + 0x20);
                        *(__int128*)((char*)(call_29_1) + 0x10) = *(__int128*)((char*)(local_cf0) + 0x10);
                        *(__int128*)(call_29_1) = *(__int128*)(local_cf0);
                        x0 = (int64_t)(local_cf0);
                        x8 = 2;
                        if (x0 != 0) {
                            if (x26 != x0) {
                                operator_delete_array@plt(x0);
                                x8 = (int64_t)(local_cf8);
                            }
                        }
                    }
                    local_cf8 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                    *(__int128*)((char*)((local_cf0 + (((int32_t)(x8)) << 5))) + 0x10) = *(__int128*)((char*)((x28 + ((((int32_t)x22) - 1) << 5))) + 0x10);
                    *(__int128*)((local_cf0 + (((int32_t)(x8)) << 5))) = *(__int128*)((x28 + ((((int32_t)x22) - 1) << 5)));
                    *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) - 3)));
                    sub_1762604(arg1, local_40, &local_70);
                    x0 = (int64_t)(local_cf0);
                    if (x0 != x26) {
                        if (x0 != 0) {
                            auto call_35_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_35_1);
                        }
                    }
                    x12 = 96;
                    x13 = 0x3f800000;
                    x24 = 0xff00ff00;
                    d16 = (double)(*(__int128*)(&local_50));
                    d17 = (double)(*(__int128*)(&local_30));
                }
                x25 = (int64_t)((x25 + 1));
            } while (x25 < local_18);
            goto loc_1764da4;
        }
        d0 = (double)(*(__int128*)(&local_30));
        d5 = (double)(*(__int128*)(&local_50));
        if (((int32_t)(local_28)) != 0) {
            if (((int32_t)x24) < 1) goto loc_1764da4;
            local_28 = (int64_t)(((int32_t)(x24)));
            *(__int128*)(&local_50) = simd_pack_f32x2(s5, s0);
            x23 = 0;
            x24 = 96;
            x25 = (int64_t)(((char*)(&local_70) + 32));
            x26 = 0x3f800000;
            x28 = (int64_t)(&local_70);
            d5 = (double)(simd_pack_f32x2(s5, s0));
            d8 = (double)(0.0078125); /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */
            s10 = (float)(0.5f);
            s11 = (float)(0.0f);
            do {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x68)))) > (uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x6c))) - 3))))) {
                    arg1->vfunc_93();
                    d5 = (double)(*(__int128*)(&local_50));
                }
                double fv44_1 = simd_pack_f32x2((s5 + *(float*)((x22 + (x23 * x24)))), (simd_lane_f32(d5, 1) + *(float*)((char*)((x22 + (x23 * x24))) + 0x4)));
                float vl44_2_x = (*(float*)((char*)((x22 + (x23 * x24))) + 0x18) * *(float*)((char*)(arg0) + 0x5c));
                float vl44_3_y = (*(float*)((char*)((x22 + (x23 * x24))) + 0x1c) * *(float*)((char*)(arg0) + 0x60));
                x8 = (int64_t)(((int32_t)x19));
                x9 = (int64_t)(*(int32_t*)((char*)((x22 + (x23 * x24))) + 0x10));
                d0 = (double)(simd_pack_f32x2(vl44_2_x, vl44_3_y));
                d1 = (double)(fv44_1);
                if (((int32_t)(x9)) != 0) {
                    auto v45_1 = (((int32_t)((((int32_t)((((int32_t)x9) & 0xff00ff00))) | ((int32_t)((((uint32_t)(((int32_t)x9)) >> 16) & 0xff)))))) | ((int32_t)((((uint32_t)(((int32_t)x9)) & 0xff) << 16))));
                    x8 = (int64_t)(v45_1);
                }
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) + 1)));
                *(double*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) = d1;
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x8) = ((int32_t)x27);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0xc) = ((int32_t)x26);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x10) = ((int32_t)x8);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x14) = 0;
                *(double*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x18) = d0;
                double fv46_1 = simd_pack_f32x2((s5 + *(float*)((char*)((x22 + (x23 * x24))) + 0x20)), (simd_lane_f32(d5, 1) + *(float*)((char*)((x22 + (x23 * x24))) + 0x24)));
                float vl46_2_x = (*(float*)((char*)((x22 + (x23 * x24))) + 0x38) * *(float*)((char*)(arg0) + 0x5c));
                float vl46_3_y = (*(float*)((char*)((x22 + (x23 * x24))) + 0x3c) * *(float*)((char*)(arg0) + 0x60));
                x8 = (int64_t)(((int32_t)x19));
                x9 = (int64_t)(*(int32_t*)((char*)((x22 + (x23 * x24))) + 0x30));
                d0 = (double)(simd_pack_f32x2(vl46_2_x, vl46_3_y));
                d1 = (double)(fv46_1);
                if (((int32_t)(x9)) != 0) {
                    auto v47_1 = (((int32_t)((((int32_t)((((int32_t)x9) & 0xff00ff00))) | ((int32_t)((((uint32_t)(((int32_t)x9)) >> 16) & 0xff)))))) | ((int32_t)((((uint32_t)(((int32_t)x9)) & 0xff) << 16))));
                    x8 = (int64_t)(v47_1);
                }
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) + 1)));
                *(double*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) = d1;
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x8) = ((int32_t)x27);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0xc) = ((int32_t)x26);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x10) = ((int32_t)x8);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x14) = 0;
                *(double*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x18) = d0;
                double fv48_1 = simd_pack_f32x2((s5 + *(float*)((char*)((x22 + (x23 * x24))) + 0x40)), (simd_lane_f32(d5, 1) + *(float*)((char*)((x22 + (x23 * x24))) + 0x44)));
                float vl48_2_x = (*(float*)((char*)((x22 + (x23 * x24))) + 0x58) * *(float*)((char*)(arg0) + 0x5c));
                float vl48_3_y = (*(float*)((char*)((x22 + (x23 * x24))) + 0x5c) * *(float*)((char*)(arg0) + 0x60));
                x8 = (int64_t)(((int32_t)x19));
                x9 = (int64_t)(*(int32_t*)((char*)((x22 + (x23 * x24))) + 0x50));
                d0 = (double)(simd_pack_f32x2(vl48_2_x, vl48_3_y));
                d1 = (double)(fv48_1);
                if (((int32_t)(x9)) != 0) {
                    auto v49_1 = (((int32_t)((((int32_t)((((int32_t)x9) & 0xff00ff00))) | ((int32_t)((((uint32_t)(((int32_t)x9)) >> 16) & 0xff)))))) | ((int32_t)((((uint32_t)(((int32_t)x9)) & 0xff) << 16))));
                    x8 = (int64_t)(v49_1);
                }
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) + 1)));
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x8) = ((int32_t)x27);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0xc) = ((int32_t)x26);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x10) = ((int32_t)x8);
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x14) = 0;
                *(double*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) = d1;
                *(double*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x18) = d0;
                float fv50_1 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_68)) + 0x2b8)) + 0x258)) + 0x30);
                nzcv = arm64_fcmp_nzcv(fv50_1, s10); // 0x176547c
                x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x60) + ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) - 3) << 5)));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_68)) + 0x2b8));
                x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_68)) + 0x2b8)) + 0x258));
                x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x68));
                x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
                if (fv50_1 >= s10) {
                    float vl51_1_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30) * *(float*)((char*)((x8 + 24)) + 0));
                    float vl51_2_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34) * *(float*)((char*)((x8 + 24)) + 0));
                    float vl51_3_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * *(float*)((char*)(x8) + 0x1c));
                    float vl51_4_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * *(float*)((char*)(x8) + 0x1c));
                    double fv51_5 = simd_pack_f32x2((*(float*)((char*)(x10) + 0x38) + vl51_1_x), (*(float*)((char*)(x10) + 0x3c) + vl51_2_y));
                    double fv51_6 = simd_pack_f32x2(((*(float*)((char*)(x10) + 0x38) + vl51_1_x) + vl51_3_x), ((*(float*)((char*)(x10) + 0x3c) + vl51_2_y) + vl51_4_y));
                    *(float*)((char*)(x8) + 0x18) = ((*(float*)((char*)(x10) + 0x38) + vl51_1_x) + vl51_3_x);
                    *(float*)((char*)(x8) + 0x1c) = ((*(float*)((char*)(x10) + 0x3c) + vl51_2_y) + vl51_4_y);
                    double fv51_7 = simd_pack_f32x2(*(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0), *(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0));
                    float vl51_8_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30) * *(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0));
                    float vl51_9_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34) * *(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0));
                    double fv51_10 = simd_pack_f32x2((*(float*)((char*)(x10) + 0x38) + vl51_8_x), (*(float*)((char*)(x10) + 0x3c) + vl51_9_y));
                    float vl51_11_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * *(float*)((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + 0x4)));
                    float vl51_12_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * *(float*)((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + 0x4)));
                    double fv51_13 = simd_pack_f32x2(((*(float*)((char*)(x10) + 0x38) + vl51_8_x) + vl51_11_x), ((*(float*)((char*)(x10) + 0x3c) + vl51_9_y) + vl51_12_y));
                    *(float*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) = ((*(float*)((char*)(x10) + 0x38) + vl51_8_x) + vl51_11_x);
                    *(float*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0x4) = ((*(float*)((char*)(x10) + 0x3c) + vl51_9_y) + vl51_12_y);
                    float vl51_14_x = *(float*)((char*)((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0);
                    float vl51_15_y = *(float*)((char*)((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + *(int32_t*)((char*)(arg1) + 0x2c))) + 0);
                    float fv51_16 = *(float*)(((((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c)) + *(int32_t*)((char*)(arg1) + 0x2c)) + 0x4));
                    float vl51_17_x = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x30) * vl51_14_x);
                    float vl51_18_y = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x34) * vl51_15_y);
                    double fv51_19 = simd_pack_f32x2((*(float*)((char*)(x10) + 0x38) + vl51_17_x), (*(float*)((char*)(x10) + 0x3c) + vl51_18_y));
                    double fv51_20 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * fv51_16), (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * fv51_16));
                    float vl51_21_x = ((*(float*)((char*)(x10) + 0x38) + vl51_17_x) + (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x38) * fv51_16));
                    float vl51_22_y = ((*(float*)((char*)(x10) + 0x3c) + vl51_18_y) + (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x270)) + 0x3c) * fv51_16));
                    *(double*)((char*)(((x8 + 24) + *(int32_t*)((char*)(arg1) + 0x2c))) + *(int32_t*)((char*)(arg1) + 0x2c)) = simd_pack_f32x2(vl51_21_x, vl51_22_y);
                }
                x9 = 0;
                do {
                    *(double*)((char*)((x28 + x9)) + 0x8) = d8;
                    *(int64_t*)((char*)((x28 + x9)) + 0x10) = 0;
                    x9 = (int64_t)((x9 + 32));
                } while (x9 != 3200);
                *(__int128*)(&local_80) = *(__int128*)((char*)(x8) + 0x10);
                local_cf8 = 2;
                *(__int128*)(&local_70) = *(__int128*)(x8);
                *(__int128*)((char*)(x25) + 0x10) = *(__int128*)((char*)((x26 + ((((int32_t)x22) - 2) << 5))) + 0x10);
                *(__int128*)(x25) = *(__int128*)((x26 + ((((int32_t)x22) - 2) << 5)));
                x8 = 2;
                if (((int32_t)(local_cfc)) == 2) {
                    local_cfc = 4;
                    auto call_55_1 = operator_new_array@plt(128);
                    *(double*)((char*)(call_55_1) + 0x8) = d8;
                    *(double*)((char*)(call_55_1) + 0x10) = d11;
                    *(double*)((char*)(call_55_1) + 0x28) = d8;
                    *(double*)((char*)(call_55_1) + 0x30) = d11;
                    *(double*)((char*)(call_55_1) + 0x48) = d8;
                    *(double*)((char*)(call_55_1) + 0x50) = d11;
                    *(double*)((char*)(call_55_1) + 0x68) = d8;
                    *(double*)((char*)(call_55_1) + 0x70) = d11;
                    *(__int128*)((char*)(call_55_1) + 0x30) = *(__int128*)((char*)(local_cf0) + 0x30);
                    *(__int128*)((char*)(call_55_1) + 0x20) = *(__int128*)((char*)(local_cf0) + 0x20);
                    *(__int128*)((char*)(call_55_1) + 0x10) = *(__int128*)((char*)(local_cf0) + 0x10);
                    *(__int128*)(call_55_1) = *(__int128*)(local_cf0);
                    x0 = (int64_t)(local_cf0);
                    x8 = 2;
                    if (x0 != 0) {
                        if (x28 != x0) {
                            operator_delete_array@plt(x0);
                            x8 = (int64_t)(local_cf8);
                        }
                    }
                }
                local_cf8 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                *(__int128*)((char*)((local_cf0 + (((int32_t)(x8)) << 5))) + 0x10) = *(__int128*)((char*)((x26 + ((((int32_t)x22) - 1) << 5))) + 0x10);
                *(__int128*)((local_cf0 + (((int32_t)(x8)) << 5))) = *(__int128*)((x26 + ((((int32_t)x22) - 1) << 5)));
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) - 3)));
                sub_1762604(arg1, local_40, &local_70);
                x0 = (int64_t)(local_cf0);
                if (x0 != x28) {
                    if (x0 != 0) {
                        auto call_61_1 = operator_delete_array@plt(x0);
                        x0 = (int64_t)(call_61_1);
                    }
                }
                x23 = (int64_t)((x23 + 1));
                x24 = 96;
                x26 = 0x3f800000;
                d5 = (double)(*(__int128*)(&local_50));
            } while (x23 < local_28);
            goto loc_1764da4;
        }
        if (((int32_t)x24) < 1) goto loc_1764da4;
        *(__int128*)(&local_50) = simd_pack_f32x2(s5, s0);
        x22 = (int64_t)((x22 + 48));
        x23 = 0;
        x25 = 0xff00ff00;
        x26 = 96;
        x28 = 0x3f800000;
        d5 = (double)(simd_pack_f32x2(s5, s0));
        s8 = (float)(0.5f);
        do {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x68));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x6c));
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) + 3)))) >= (uint64_t)(((int32_t)(x9)))) {
                auto vcall_67_1 = arg1->vfunc_93();
                x0 = (int64_t)(vcall_67_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x68));
                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x6c));
                d5 = (double)(*(__int128*)(&local_50));
            }
            auto v68_1 = ((((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)x23)))) + (((int32_t)((((int32_t)x24) - ((int32_t)x23)))) << 1)))) < ((int32_t)((((int32_t)x9) - ((int32_t)x8))))) ? ((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)x23)))) + (((int32_t)((((int32_t)x24) - ((int32_t)x23)))) << 1)))) : ((int32_t)((((int32_t)x9) - ((int32_t)x8)))));
            x9 = (int64_t)(v68_1);
            if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(3)) {
                x9 = 0;
            } else {
                x10 = 3;
                x11 = (int64_t)((x22 + ((int64_t)(int32_t)(((int32_t)x23)) * (int64_t)(int32_t)(((int32_t)x26)))));
                do {
                    double fv71_1 = simd_pack_f32x2((s5 + *(float*)((char*)(x11) - 0x30)), (simd_lane_f32(d5, 1) + *(float*)((char*)(x11) - 0x2c)));
                    double fv71_2 = simd_pack_f32x2((*(float*)((char*)(x11) - 0x18) * *(float*)((char*)(arg0) + 0x5c)), (*(float*)((char*)(x11) - 0x14) * *(float*)((char*)(arg0) + 0x60)));
                    x12 = (int64_t)(((int32_t)x19));
                    x13 = (int64_t)(*(int32_t*)((char*)(x11) - 0x20));
                    d0 = (double)(fv71_2);
                    d1 = (double)(fv71_1);
                    if (((int32_t)(x13)) != 0) {
                        auto v72_1 = (((int32_t)((((int32_t)x13) & ((int32_t)x25)))) | ((int32_t)((((uint32_t)(((int32_t)x13)) >> 16) & 0xff))));
                        x12 = (int64_t)((((int32_t)(v72_1)) | ((int32_t)((((uint32_t)(((int32_t)x13)) & 0xff) << 16)))));
                    }
                    *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) + 1)));
                    *(double*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) = d1;
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x8) = ((int32_t)x27);
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0xc) = ((int32_t)x28);
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x10) = ((int32_t)x12);
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x14) = 0;
                    *(double*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x18) = d0;
                    double fv73_1 = simd_pack_f32x2((s5 + *(float*)((char*)(x11) - 0x10)), (simd_lane_f32(d5, 1) + *(float*)((char*)(x11) - 0xc)));
                    double fv73_2 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x8) * *(float*)((char*)(arg0) + 0x5c)), (*(float*)((char*)(x11) + 0xc) * *(float*)((char*)(arg0) + 0x60)));
                    x12 = (int64_t)(((int32_t)x19));
                    x13 = (int64_t)(*(int32_t*)(x11));
                    d0 = (double)(fv73_2);
                    d1 = (double)(fv73_1);
                    if (((int32_t)(x13)) != 0) {
                        auto v74_1 = (((int32_t)((((int32_t)x13) & ((int32_t)x25)))) | ((int32_t)((((uint32_t)(((int32_t)x13)) >> 16) & 0xff))));
                        x12 = (int64_t)((((int32_t)(v74_1)) | ((int32_t)((((uint32_t)(((int32_t)x13)) & 0xff) << 16)))));
                    }
                    *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) + 1)));
                    *(double*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) = d1;
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x8) = ((int32_t)x27);
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0xc) = ((int32_t)x28);
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x10) = ((int32_t)x12);
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x14) = 0;
                    *(double*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x18) = d0;
                    double fv75_1 = simd_pack_f32x2((s5 + *(float*)((char*)(x11) + 0x10)), (simd_lane_f32(d5, 1) + *(float*)((char*)(x11) + 0x14)));
                    double fv75_2 = simd_pack_f32x2((*(float*)((char*)(x11) + 0x28) * *(float*)((char*)(arg0) + 0x5c)), (*(float*)((char*)(x11) + 0x2c) * *(float*)((char*)(arg0) + 0x60)));
                    x12 = (int64_t)(((int32_t)x19));
                    x13 = (int64_t)(*(int32_t*)((char*)(x11) + 0x20));
                    d0 = (double)(fv75_2);
                    d1 = (double)(fv75_1);
                    if (((int32_t)(x13)) != 0) {
                        auto v76_1 = (((int32_t)((((int32_t)x13) & ((int32_t)x25)))) | ((int32_t)((((uint32_t)(((int32_t)x13)) >> 16) & 0xff))));
                        x12 = (int64_t)((((int32_t)(v76_1)) | ((int32_t)((((uint32_t)(((int32_t)x13)) & 0xff) << 16)))));
                    }
                    *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) + 1)));
                    *(double*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) = d1;
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x8) = ((int32_t)x27);
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0xc) = ((int32_t)x28);
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x10) = ((int32_t)x12);
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x14) = 0;
                    *(double*)((char*)((*(int64_t*)((char*)(arg1) + 0x60) + (*(int32_t*)((char*)(arg1) + 0x68) << 5))) + 0x18) = d0;
                    x10 = (int64_t)((((int32_t)x10) + 3));
                    x11 = (int64_t)((x11 + 96));
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(((int32_t)x9)));
                x9 = (int64_t)((((int32_t)x10) - 3));
            }
            float fv79_1 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_68)) + 0x2b8)) + 0x258)) + 0x30);
            nzcv = arm64_fcmp_nzcv(fv79_1, s8); // 0x17657e8
            x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_68)) + 0x2b8));
            x12 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_68)) + 0x2b8)) + 0x258));
            if (fv79_1 >= s8) {
                if (((int32_t)x9) >= 1) {
                    int64_t prev_x8_81 = x8;
                    x8 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x60) + (((int32_t)x8) << 5)) + 24));
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x2c));
                    int64_t prev_x11_81 = x11;
                    x11 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x60) + (((int32_t)prev_x8_81) << 5)) + 24));
                    d0 = (double)(*(double*)((char*)(x12) + 0x38));
                    d1 = (double)(*(double*)((char*)(*(int64_t*)((char*)(prev_x11_81) + 0x270)) + 0x30));
                    d2 = (double)(*(double*)((char*)(*(int64_t*)((char*)(prev_x11_81) + 0x270)) + 0x38));
                    do {
                        double fv82_1 = simd_pack_f32x2((s1 * *(float*)((char*)(x8) + 0)), (simd_lane_f32(d1, 1) * *(float*)((char*)(x8) + 0)));
                        double fv82_2 = simd_pack_f32x2((s2 * *(float*)((char*)(x11) + 0x4)), (simd_lane_f32(d2, 1) * *(float*)((char*)(x11) + 0x4)));
                        float vl82_3_y = (simd_lane_f32(d0, 1) + (simd_lane_f32(d1, 1) * *(float*)((char*)(x8) + 0)));
                        float vl82_4_x = ((s0 + (s1 * *(float*)((char*)(x8) + 0))) + (s2 * *(float*)((char*)(x11) + 0x4)));
                        *(float*)(x11) = vl82_4_x;
                        *(float*)((char*)(x11) + 0x4) = (vl82_3_y + (simd_lane_f32(d2, 1) * *(float*)((char*)(x11) + 0x4)));
                        int64_t prev_x8_82 = x8;
                        x8 = (int64_t)((x8 + x10));
                        x9 = (int64_t)((((int32_t)x9) - 1));
                        x11 = (int64_t)((prev_x8_82 + x10));
                    } while (x9 != 0);
                }
            }
        } while (((int32_t)x23) < ((int32_t)x24));
        goto loc_1764da4;
        // 0x1764d3c..0x1765880: 721 instructions, 0 as __asm__ (0 UNLIFTED_REG), 5 hint/nop, 29 stack-frame save/restore/adjust; 90 basic blocks (1 unwind)
    }

    // helper @ 0x1765880 (840 bytes, 210 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1765880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_2c = 0;
        local_20 = (int64_t)(arg2);
        arg1->vfunc_13();
        x23 = (int64_t)(((int32_t)(arg3)));
        if (((x23) & 1) != 0) {
            arg1->vfunc_18();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x9a))) != 0) {
            x21 = 1;
        } else {
            x21 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x99))) == 0) ? 16 : (0 + 1)));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
        if (((int32_t)x21) == 1) {
            if ((((int32_t)x8) & (1ULL << 2)) != 0) {
                x9 = (int64_t)(*(int32_t*)((char*)(local_20) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) == 0) goto loc_1765928;
                x21 = 2;
                goto loc_1765934;
            }
        }
        if (((int32_t)x21) == 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(local_20) + 0x24));
            loc_1765928:
            x21 = (int64_t)((2 - ((int32_t)((((int32_t)x9) & 1)))));
        }
        loc_1765934:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))) {
                if (((int32_t)x21) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x64)))) {
                    if (((int32_t)x8) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x68)))) {
                        x24 = 0;
                        goto loc_176599c;
                    }
                }
            }
        }
        sub_1765bc8(arg0);
        *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        sub_1765ce4(arg0, local_20, arg1);
        x24 = 1;
        loc_176599c:
        auto call_18_1 = sub_152362c(arg1);
        auto call_18_2 = sub_1523624(arg1);
        x0 = (int64_t)(call_18_2);
        x25 = (int64_t)(((int32_t)(call_18_2)));
        x26 = (int64_t)(((int32_t)(call_18_1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) != -1) {
            d0 = (double)(simd_add_2s(*(double*)((char*)(arg0) + 0x50), simd_splat_imm(0x40000000400))); // 0x17659c8
            *(double*)((char*)(arg0) + 0x50) = d0;
        }
        local_1c = (int64_t)(((int32_t)(((((int32_t)x21) == 2) ? ((int32_t)x21) : 4))));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x68));
        if ((((int32_t)(x8)) & (1ULL << 5)) == 0) {
            if ((((int32_t)x8) & (1ULL << 6)) != 0) goto loc_1765b6c;
            local_2c = (int64_t)(((int32_t)x21));
            if (((int32_t)x26) >= 1) {
                local_14 = (int64_t)(((int32_t)x26));
                local_18 = 0;
                x22 = (int64_t)((((int32_t)x23) ^ 1));
                x28 = 0;
                do {
                    if (((int32_t)x25) >= 1) {
                        x21 = (int64_t)(((int64_t)(int32_t)(((int32_t)x28)) * (int64_t)(int32_t)(44)));
                        x23 = 0;
                        do {
                            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                            if (((int32_t)x24) != 0) {
                                auto vcall_27_1 = local_20->vfunc_88(*(int32_t*)((char*)((x26 + x21)) + 0x24), *(int32_t*)((char*)((x26 + x21)) + 0x28), local_2c, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)))) >> 4) & 0x1), arg0);
                                *(int64_t*)((x26 + x21)) = vcall_27_1;
                                x0 = (int64_t)(vcall_27_1);
                                x27 = (int64_t)((x26 + x21));
                                if (((int32_t)(x0)) == 0) goto loc_1765b7c;
                                auto v28_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + (((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0x24))) * ((int32_t)(local_1c))))) * ((int32_t)(*(int32_t*)((char*)(x27) + 0x28)))));
                                *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(v28_1));
                            }
                            if ((((int32_t)((((int32_t)x22) | ((uint32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 16)))) >> 4)))) & 1) == 0) {
                                if (*(int64_t*)((char*)(arg1) + 0x78) != 0) {
                                    auto vcall_31_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_89(*(int64_t*)((x26 + x21)), *(int32_t*)((char*)((x26 + x21)) + 0x20), arg1, ((int32_t)x23), local_18);
                                    x0 = (int64_t)(vcall_31_1);
                                }
                            }
                            x21 = (int64_t)((x21 + 44));
                            x23 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) + ((int32_t)x23)));
                            x28 = (int64_t)((((int32_t)x28) + 1));
                        } while (((int32_t)(x23)) < ((int32_t)x25));
                    }
                    local_18 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) + ((int32_t)(local_18))))));
                } while (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) + ((int32_t)(local_18))))) < ((int32_t)(local_14)));
            }
            if (((int32_t)x24) != 0) {
                auto call_35_1 = sub_1523624(arg1);
                auto call_35_2 = sub_152362c(arg1);
                auto v35_3 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) + (((int32_t)((((int32_t)(((int32_t)(call_35_1)))) * ((int32_t)(local_1c))))) * ((int32_t)(call_35_2))));
                *(int32_t*)((char*)(arg0) + 0x54) = ((int32_t)(v35_3));
                x0 = (int64_t)(call_35_2);
            }
            *(int64_t*)((char*)(arg0) + 0x34) = *(int64_t*)((char*)(arg1) + 0x48);
            x21 = (int64_t)(local_2c);
            goto loc_1765b9c;
        }
        if (((int32_t)x24) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10))) != 0) {
                loc_1765b38: // loop header
                auto call_39_1 = sub_1523624(arg1);
                auto call_39_2 = sub_152362c(arg1);
                double fv39_3 = simd_splat_gpr(((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_39_1)))) * ((int32_t)(local_1c))))) * ((int32_t)(call_39_2))))));
                d0 = (double)(simd_add_2s(fv39_3, *(double*)((char*)(arg0) + 0x50))); // 0x1765b60
                *(double*)((char*)(arg0) + 0x50) = d0;
            } else {
                loc_1765b7c:
                x21 = 0;
                goto loc_1765ba4;
            }
        }
        loc_1765b84:
        auto call_43_1 = sub_1523624(arg1);
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(call_43_1));
        auto call_43_2 = sub_152362c(arg1);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(call_43_2));
        x0 = (int64_t)(call_43_2);
        loc_1765b9c:
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x80)));
        loc_1765ba4:
        *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)x21);
        return x0;
        loc_1765b6c:
        if (((int32_t)x24) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18))) != 0) goto loc_1765b38;
            goto loc_1765b7c;
        }
        goto loc_1765b84;
        // 0x1765880..0x1765bc8: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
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

    // helper @ 0x1765ce4 (1048 bytes, 262 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1765ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 96) != 0) {
            auto call_1_1 = sub_1523640();
            *(int32_t*)((char*)(arg0) + 0x44) = ((int32_t)(call_1_1));
            *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(call_1_1));
            auto call_1_2 = sub_1523634(arg2);
            auto v1_3 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0x8)) + 0x8) - *(int64_t*)((arg0 + 0x8)))) >> 2) * 0x2e8ba2e8ba2e8ba3);
            *(int32_t*)((char*)((arg0 + 0x8)) + 0x40) = ((int32_t)(call_1_2));
            *(int32_t*)((char*)((arg0 + 0x8)) + 0x30) = ((int32_t)(call_1_2));
            *(double*)((char*)((arg0 + 0x8)) + 0x34) = simd_splat_imm(0x100000001);
            *(float*)((char*)((arg0 + 0x8)) + 0x54) = 1.0f;
            *(float*)((char*)((arg0 + 0x8)) + 0x58) = 1.0f;
            x8 = (int64_t)(v1_3);
            x20 = (int64_t)((arg0 + 0x8));
            x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
            if ((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20)) == 0) goto loc_1765e3c;
            if ((uint64_t)(x8) < (uint64_t)(2)) goto loc_1765e50;
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 + 44);
            goto loc_1765e50;
        }
        auto call_4_1 = sub_1523624();
        auto call_4_2 = sub_152362c(arg2);
        *(int32_t*)((arg0 + 0x48)) = ((int32_t)(((int32_t)(call_4_2))));
        *(int32_t*)(((arg0 + 0x48) - 0x4)) = ((int32_t)(((int32_t)(call_4_1))));
        auto v4_3 = *(uint8_t*)((((((int32_t)(*(int32_t*)((char*)((arg0 + 0x48)) + 0x20))) & 16) == 0) ? (arg1 + 40) : (arg1 + 0x29)));
        arg1->vfunc_85(((arg0 + 0x48) - 0x4), (arg0 + 0x48), 0, ((int32_t)(v4_3)), *(int32_t*)((char*)((arg0 + 0x48)) + 0x20));
        auto v4_5 = ((int32_t)(((int32_t)(((int32_t)(call_4_1))))) / (int32_t)(((int32_t)(*(int32_t*)(((arg0 + 0x48) - 0x4))))));
        auto v4_6 = (((int32_t)(((int32_t)(call_4_1)))) - (((int32_t)(v4_5)) * ((int32_t)(*(int32_t*)(((arg0 + 0x48) - 0x4))))));
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((arg0 + 0x48)))));
        local_14 = (int64_t)(((int32_t)(v4_6)));
        x8 = (int64_t)(*(int32_t*)((arg0 + 0x48)));
        x9 = (int64_t)(*(int32_t*)(((arg0 + 0x48) - 0x4)));
        x20 = (int64_t)(((int32_t)(call_4_1)));
        x21 = (int64_t)(((int32_t)(call_4_2)));
        x23 = (int64_t)(v4_3);
        if (((int32_t)(v4_6)) >= 1) {
            arg1->vfunc_85(&local_14, &local_10, 1, (((int32_t)x23) != 0), *(int32_t*)((char*)(arg0) + 0x68));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x44));
        } else {
            local_14 = (int64_t)(((int32_t)x9));
        }
        local_c = (int64_t)(((int32_t)x9));
        local_8 = (int64_t)(((int32_t)((((int32_t)x21) - (((int32_t)(((int32_t)(((int32_t)x21)) / (int32_t)(((int32_t)x8))))) * ((int32_t)x8))))));
        if (((int32_t)((((int32_t)x21) - (((int32_t)(((int32_t)(((int32_t)x21)) / (int32_t)(((int32_t)x8))))) * ((int32_t)x8))))) >= 1) {
            arg1->vfunc_85(&local_c, &local_8, 1, (((int32_t)x23) != 0), *(int32_t*)((char*)(arg0) + 0x68));
            x8 = (int64_t)(local_8);
        } else {
            local_8 = (int64_t)(((int32_t)x8));
        }
        local_0 = (int64_t)(((int32_t)x8));
        local_4 = (int64_t)(((int32_t)(local_14)));
        arg1->vfunc_85(&local_4, sp, 1, (((int32_t)x23) != 0), *(int32_t*)((char*)(arg0) + 0x68));
        auto v12_2 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x3c)))))) - 1)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x3c)))));
        auto v12_3 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x40)))))) - 1)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x40)))));
        auto v12_4 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0x8)) + 0x8) - *(int64_t*)((arg0 + 0x8)))) >> 2) * 0x2e8ba2e8ba2e8ba3);
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x34) = ((int32_t)(v12_2));
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x38) = ((int32_t)(v12_3));
        x0 = (int64_t)((arg0 + 0x8));
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x10 = (int64_t)(((int32_t)((((int32_t)(v12_3)) * ((int32_t)(v12_2))))));
        x11 = (int64_t)(v12_4);
        if ((uint64_t)(x11) < (uint64_t)(x10)) {
            auto call_13_1 = sub_1766934(x0, (x10 - x11));
            x0 = (int64_t)(call_13_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x10) = (x8 + (x10 * 44));
                x9 = (int64_t)((x8 + (x10 * 44)));
            }
        }
        x10 = (int64_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 2))) * 0xba2e8ba3));
        if (((int32_t)(x10)) >= 1) {
            x11 = 0;
            x12 = 0;
            x13 = 0xde100000000;
            x14 = 0x2e8ba2e8ba2e8ba3;
            d0 = (double)(simd_splat_gpr(0xde100000000));
            do {
                *(int64_t*)((x8 + x11)) = x13;
                *(__int128*)((char*)((x8 + x11)) + 0x10) = d0;
                *(int64_t*)((char*)((x8 + x11)) + 0x24) = *(int64_t*)((char*)(arg0) + 0x44);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * x14));
                x11 = (int64_t)((x11 + 44));
                x12 = (int64_t)((x12 + 1));
            } while (x12 < ((int64_t)(int32_t)(((int32_t)((((int64_t)((x9 - x8)) >> 2) * x14))))));
        }
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3c));
        if (((int32_t)(x11)) <= ((int32_t)x10)) {
            x12 = (int64_t)((x11 - 1));
            x13 = (int64_t)(local_14);
            x14 = (int64_t)(local_10);
            x15 = (int64_t)(((int32_t)(x10)));
            x16 = (int64_t)((x11 * 44));
            x17 = (int64_t)(((x8 + (x11 * 44)) - 4));
            do {
                *(int32_t*)((char*)(x17) - 0x4) = ((int32_t)x13);
                *(int32_t*)(x17) = ((int32_t)x14);
                x12 = (int64_t)((x12 + x11));
                x17 = (int64_t)((x17 + x16));
            } while (x12 < x15);
        }
        x16 = (int64_t)(((*(int32_t*)((char*)(arg0) + 0x40) - 1) * x11));
        if (((int32_t)(x16)) < ((int32_t)x10)) {
            int64_t prev_x10_23 = x10;
            x10 = (int64_t)(((int32_t)(x10)));
            x11 = (int64_t)(local_c);
            x12 = (int64_t)(local_8);
            x13 = (int64_t)(x16);
            x14 = (int64_t)((((int32_t)(prev_x10_23)) - x16));
            if ((uint64_t)((x10 - x13)) >= (uint64_t)(2)) {
                x13 = (int64_t)(((x14 & 0xfffffffffffffffe) + x16));
                x15 = (int64_t)((x14 & 0xfffffffffffffffe));
                x16 = (int64_t)(((x8 + (x16 * 44)) + 84));
                x17 = (int64_t)((x14 & 0xfffffffffffffffe));
                do {
                    *(int32_t*)((char*)(x16) - 0x4) = ((int32_t)x11);
                    *(int32_t*)(x16) = ((int32_t)x12);
                    *(int32_t*)((char*)(x16) - 0x30) = ((int32_t)x11);
                    *(int32_t*)((char*)(x16) - 0x2c) = ((int32_t)x12);
                    x16 = (int64_t)((x16 + 88));
                    x17 = (int64_t)((x17 - 2));
                } while (x17 != 0);
                if (x14 == x15) goto loc_17660a0;
            }
            x8 = (int64_t)(((x8 + (x13 * 44)) + 40));
            x10 = (int64_t)((x10 - x13));
            do {
                *(int32_t*)((char*)(x8) - 0x4) = ((int32_t)x11);
                *(int32_t*)(x8) = ((int32_t)x12);
                x8 = (int64_t)((x8 + 44));
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
        }
        loc_17660a0:
        d1 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)x20)), 1, ((int32_t)x21)))); // 0x17660ac
        *(int32_t*)((char*)(x9) - 0x8) = ((int32_t)(local_4));
        *(int32_t*)((char*)(x9) - 0x4) = ((int32_t)(local_0));
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x17660c0
        double fv29_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) / simd_lane_f32(d0, 0)), (simd_lane_f32(d1, 1) / simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg0) + 0x5c) = (simd_lane_f32(d1, 0) / simd_lane_f32(d0, 0));
        *(float*)((char*)(arg0) + 0x60) = (simd_lane_f32(d1, 1) / simd_lane_f32(d0, 1));
        loc_17660cc:
        return x0;
        loc_1765e3c:
        sub_1766934(x20, (1 - x8));
        x22 = (int64_t)(*(int64_t*)(x20));
        loc_1765e50:
        *(int64_t*)(x22) = 0xde100000000;
        *(__int128*)((char*)(x22) + 0x10) = simd_splat_gpr(0xde100000000);
        auto call_7_1 = sub_1523640(arg2);
        *(int32_t*)((char*)(x22) + 0x24) = ((int32_t)(call_7_1));
        auto call_7_2 = sub_1523634(arg2);
        *(int32_t*)((char*)(x22) + 0x28) = ((int32_t)(call_7_2));
        x0 = (int64_t)(call_7_2);
        goto loc_17660cc;
        // 0x1765ce4..0x17660fc: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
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

    // helper @ 0x1766934 (420 bytes, 105 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x17cd0dc (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x17cd51c (280 bytes, 70 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x17cdbe0 (460 bytes, 115 instructions, role=helper_d3, classCallers=3)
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

    // --- Complete Virtual Slot Table (94 slots of 0x24ea7d8) ---
    //   [0] 0x1761af8  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE; deleting destructor (calls operator delete)
    //   [1] 0x1761b48  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [2] 0x175b85c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [3] 0x175b860  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [5] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [6] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [7] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [8] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [9] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [10] 0x175bb7c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [11] 0x175bb80  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [12] 0x175be5c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [13] 0x175be60  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [14] 0x175c210  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [15] 0x175c484  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [16] 0x175c4a0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [17] 0x175c63c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [18] 0x175c75c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [19] 0x175c79c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [20] 0x175c93c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [21] 0x175ca30  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [22] 0x175cbb0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [23] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [24] 0x152264c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [25] 0x152277c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [26] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [27] 0x175cef0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [28] 0x1761b4c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [29] 0x175cf00  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [30] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [31] 0x175d374  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [32] 0x175d388  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [33] 0x175d390  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [34] 0x175d5b8  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [35] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [36] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [37] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [38] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [39] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [40] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [41] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [42] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [43] 0x175e054  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [44] 0x175e3e0  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [45] 0x175e3f8  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [46] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [47] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [48] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [49] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [50] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [51] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [52] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [53] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [54] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [55] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [56] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [57] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [58] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [59] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [60] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [61] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [62] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [63] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [64] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [65] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [66] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [67] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [68] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [69] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [70] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [71] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [72] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [73] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [74] 0x175f084  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [75] 0x175f08c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [76] 0x175f098  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [77] 0x175f09c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [78] 0x1761b54  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [79] 0x1761b5c  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [80] 0x1761948  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [81] 0x1761950  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [82] 0x1761954  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [83] 0x1761b60  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [84] 0x1761b64  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [85] 0x1760454  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [86] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [87] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [88] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [89] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [90] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [91] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [92] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
    //   [93] 0x1761b68  own implementation (rendered above); introduced by N4Sexy16BaseRenderDeviceINS_17AndroidGL20VertexENS_11GLTexHolderENS_21GLExtraRenderDataInfoENS_23AndroidRenderDeviceES20EEE
};
