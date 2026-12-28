// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_SeedPacket | VTable: 0x24a05a0 (24 virtual slots) | type_info 0x24a0660 | sizeof: 0xf0 (240 bytes)
// C++ name: Effect_SeedPacket
// Inheritance (RTTI primary bases): Effect_SeedPacket -> Effect_OwnedImage -> Effect_ImageCommon -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_SeedPacket : public Effect_OwnedImage {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    int64_t m_imageColor; // +0xac (Effect_ImageCommon :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    bool m_centered; // +0xbc (Effect_ImageCommon :: bool, default=true)
    float m_scale; // +0xc0 (Effect_ImageCommon :: float, default=1)
    int64_t ptr_c8; // +0xc8
    void* m_plantName; // +0xd0 (Effect_SeedPacket :: std::string, default="")
    uint64_t m_plantName_size; // +0xd8 (Effect_SeedPacket::m_plantName.__size_ :: uint64_t)
    char* m_plantName_data; // +0xe0 (Effect_SeedPacket::m_plantName.__data_ :: char*)
    int32_t m_quantity; // +0xe8 (Effect_SeedPacket :: long)

    // vtable[0] @ 0x116e398 (104 bytes, 26 instructions)
    // strings: ["Effect_SeedPacket"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c9e0) = call_1_1;
            auto call_1_2 = Effect_OwnedImage_getRtClass_0xc61618();
            call_1_1->vfunc_8("Effect_SeedPacket", call_1_2, &Effect_SeedPacket_construct_0x116e400);
            Effect_SeedPacket_registerClass_0x116e458();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9e0));
        }
        return x0;
        // 0x116e398..0x116e400: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x116e51c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x116e51c..0x116e524: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x116ead4 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_SeedPacket;
        if (((this->m_plantName) & 1) != 0) {
            operator_delete@plt(this->m_plantName_data);
        }
        return Effect_OwnedImage_vfunc_2_0xc6197c(this);
        // 0x116ead4..0x116eb14: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x116eb14 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_SeedPacket;
        if (((this->m_plantName) & 1) != 0) {
            operator_delete@plt(this->m_plantName_data);
        }
        Effect_OwnedImage_vfunc_2_0xc6197c(this);
        return operator_delete@plt(this);
        // 0x116eb14..0x116eb5c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x116e804 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x116e8a0);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x116e804..0x116e8a0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x116e8a4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0x116e8a4..0x116e8c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x116e8c0 (532 bytes, 133 instructions)
    // strings: ["x%d"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(uint8_t*)((this + 0xd0)));
        x21 = (int64_t)((this + 0xd0));
        if ((((int32_t)(*(uint8_t*)((x0 + 0xd0)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_116e9bc;
            loc_116e8fc: // loop header
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
            if (x20 == 0) {
                operator_new@plt(808);
                sub_137e210();
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
            }
            auto call_4_1 = sub_137e3c4(x20, this);
            auto call_4_2 = sub_13805cc(x20, call_4_1, *(int32_t*)((char*)(call_4_1) + 0x50), *(int32_t*)((char*)(call_4_1) + 0x54));
            local_30 = 0x1000000;
            local_50 = 0;
            local_58 = 0;
            local_48 = 0;
            *(double*)(&local_60) = simd_splat_imm(0xffffffffffffffff);
            x21 = (int64_t)(call_4_1);
            x22 = (int64_t)(call_4_2);
            if (((int32_t)(this->m_quantity)) < 2) goto loc_116ea10;
            sub_14d5764("x%d", /* sret_x8= */ sp);
            sub_14cfd1c(sp, /* sret_x8= */ &local_18);
            x23 = (int64_t)(((char*)(&local_30) + 24));
            if (((local_48) & 1) != 0) goto loc_116e9d0;
            local_48 = 0;
            goto loc_116e9dc;
        }
        if (this->m_plantName_size != 0) goto loc_116e8fc;
        loc_116e9bc:
        if (this->ptr_c8 != 0) {
            auto call_9_1 = sub_c619f4(this);
            x0 = (int64_t)(call_9_1);
        }
        loc_116ea48:
        return x0;
        loc_116e9d0:
        *(int32_t*)(local_58) = 0;
        local_50 = 0;
        loc_116e9dc:
        sub_5b5f6c(x23, 0);
        local_18 = 0;
        *(int64_t*)((char*)(x23) + 0x10) = local_28;
        *(__int128*)(x23) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_116ea10:
        sub_13806c0(x20, x22, x21, &local_30);
        auto call_13_2 = sub_c61a2c(this, x22);
        x0 = (int64_t)(call_13_2);
        if (((local_48) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_14_1);
        }
        goto loc_116ea48;
        // 0x116e8c0..0x116ead4: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x738634 (144 bytes, 36 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ac4578(arg0);
        *(int64_t*)(arg0) = &vtable_Effect_ImageCommon;
        auto call_0_2 = sub_153bc90((arg0 + 0xac), 1);
        *(uint8_t*)((char*)(arg0) + 0xbc) = 1;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0x3f800000;
        return call_0_2;
        // 0x738634..0x7386c4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xc61948 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c61948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_738634(arg0);
        *(int64_t*)(arg0) = &vtable_Effect_OwnedImage;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        return call_0_1;
        // 0xc61948..0xc6197c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc619f4 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c619f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            this->ptr_c8 = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xc619f4..0xc61a28: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc61a2c (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c61a2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            this->ptr_c8 = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        this->ptr_c8 = arg1;
        return x0;
        // 0xc61a2c..0xc61a68: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116e330 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto Effect_SeedPacket_getRtClass_0x116e330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c9e0) = call_1_1;
            auto call_1_2 = Effect_OwnedImage_getRtClass_0xc61618();
            call_1_1->vfunc_8("Effect_SeedPacket", call_1_2, &Effect_SeedPacket_construct_0x116e400);
            Effect_SeedPacket_registerClass_0x116e458();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9e0));
        }
        return x0;
        // 0x116e330..0x116e398: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116e400 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto Effect_SeedPacket_construct_0x116e400(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(240);
        sub_c61948();
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)(call_0_1) = &vtable_Effect_SeedPacket;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        return call_0_1;
        // 0x116e400..0x116e458: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x116e458 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto Effect_SeedPacket_registerClass_0x116e458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_SeedPacket";
                auto vcall_2_1 = x0->vfunc_5(sp, &Effect_SeedPacket_buildSymbols_0x116e524, 240, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x116e458..0x116e51c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x116e524 (648 bytes, 162 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto Effect_SeedPacket_buildSymbols_0x116e524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c9e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x9e0) = call_1_1;
            auto call_1_2 = Effect_OwnedImage_getRtClass_0xc61618();
            call_1_1->vfunc_8("Effect_SeedPacket", call_1_2, &Effect_SeedPacket_construct_0x116e400);
            Effect_SeedPacket_registerClass_0x116e458();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x9e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x9e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x9e0) = call_3_1;
            auto call_3_2 = Effect_OwnedImage_getRtClass_0xc61618();
            call_3_1->vfunc_8("Effect_SeedPacket", call_3_2, &Effect_SeedPacket_construct_0x116e400);
            Effect_SeedPacket_registerClass_0x116e458();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x9e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Effect_OwnedImage";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_plantName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 208, vcall_6_3);
        sso_0 = "m_quantity";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 232, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x116e524..0x116e7ac: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x116e8a0 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116e8a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c619f4(arg0);
        // 0x116e8a0..0x116e8a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x116eb5c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x116eb5c..0x116eb78: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (24 slots of 0x24a05a0) ---
    //   [0] 0x116e398  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x116e51c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x116ead4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x116eb14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x116e804  own implementation (rendered above); introduced by GameObject
    //   [8] 0x116e8a4  own implementation (rendered above); introduced by GameObject
    //   [9] 0xc61a68  inherited, implemented by Effect_OwnedImage; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xc61a84  inherited, implemented by Effect_OwnedImage; introduced by GameObject
    //   [13] 0x7386d0  inherited, implemented by Effect_ImageCommon; introduced by StandaloneEffect
    //   [14] 0x7386dc  inherited, implemented by Effect_ImageCommon; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0xc61ac4  inherited, implemented by Effect_OwnedImage; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x739000  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [19] 0xc61a74  inherited, implemented by Effect_OwnedImage; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x7386c4  inherited, implemented by Effect_ImageCommon; introduced by Effect_ImageCommon
    //   [23] 0x116e8c0  own implementation (rendered above); introduced by Effect_OwnedImage
};
