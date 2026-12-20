// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_SeedPacket | VTable: 0x24a05a0 (24 virtual slots) | type_info 0x24a0660
// C++ name: Effect_SeedPacket
// Inheritance (RTTI primary bases): Effect_SeedPacket -> Effect_OwnedImage -> Effect_ImageCommon -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_SeedPacket : public Effect_OwnedImage {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int32_t i32_e8; // +0xe8

    // vtable[0] @ 0x116e398 (104 bytes, 26 instructions)
    // strings: ["Effect_SeedPacket"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c9e0) = call_1_1;
            auto call_1_2 = sub_c61618();
            call_1_1->vfunc_8("Effect_SeedPacket", call_1_2, g_data_0x116e400);
            sub_116e458();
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
        if (((this->u8_d0) & 1) != 0) {
            operator_delete@plt(this->ptr_e0);
        }
        return Effect_OwnedImage_vfunc_2_0xc6197c(this);
        // 0x116ead4..0x116eb14: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x116eb14 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_SeedPacket;
        if (((this->u8_d0) & 1) != 0) {
            operator_delete@plt(this->ptr_e0);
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
            if (((int32_t)(this->i32_e8)) < 2) goto loc_116ea10;
            sub_14d5764("x%d", /* sret_x8= */ sp);
            sub_14cfd1c(sp, /* sret_x8= */ &local_18);
            x23 = (int64_t)(((char*)(&local_30) + 24));
            if (((local_48) & 1) != 0) goto loc_116e9d0;
            local_48 = 0;
            goto loc_116e9dc;
        }
        if (this->ptr_d8 != 0) goto loc_116e8fc;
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
    // helper @ 0x6eb864 (272 bytes, 68 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6eb864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_6eb8ec;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6eb8ec:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6eb958;
                        goto loc_6eb95c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6eb95c:
                    return x20;
                }
            }
        }
        loc_6eb958:
        x20 = (int64_t)(arg0);
        goto loc_6eb95c;
        // 0x6eb864..0x6eb974: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x738168 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f2f0) = call_1_1;
            auto call_1_2 = sub_ac3c64();
            call_1_1->vfunc_8("Effect_ImageCommon", call_1_2, g_data_0x738238);
            sub_738240();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        }
        return x0;
        // 0x738168..0x7381d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x738240 (200 bytes, 50 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_ImageCommon";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x738310, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x738240..0x738308: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc61618 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c61618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25824a8) = call_1_1;
            auto call_1_2 = sub_738168();
            call_1_1->vfunc_8("Effect_OwnedImage", call_1_2, g_data_0xc616e8);
            sub_c616f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        }
        return x0;
        // 0xc61618..0xc61680: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc616f0 (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c616f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_OwnedImage";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xc617bc, 208, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc616f0..0xc617b4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0xc6f758 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x71);
        // 0xc6f758..0xc6f760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd25ed8 (1196 bytes, 299 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d25ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574870));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x870) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_HotUIColorAlias;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d26494((x20 + 8), arg0);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
        }
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x20 != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
                if (x20 == 0) {
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x868) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_HotUIColor;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_12_1);
                }
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_10, /* sret_x8= */ &local_20);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_d2611c;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_d2611c;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_15_1);
                goto loc_d26120;
            }
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
        if (x20 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x868) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_HotUIColor;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x20 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_d265a4((x20 + 8), arg0);
        x21 = (int64_t)(call_18_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        sub_14d91c8(&local_18, &local_20);
        loc_d26174:
        RtWeakPtr_Reset_0x14d9154();
        auto call_27_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_27_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x20 != 0) goto loc_d26278;
        }
        auto v33_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2583c70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2583c70)) >> 1) : *(int64_t*)((char*)(g_data_0x2583c70) + 0x8));
        x2 = (int64_t)(v33_1);
        x8 = (int64_t)(g_data_0x2583c70);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2583c70));
        if (x2 != 0) {
            auto v34_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg0));
            if (v34_1 == x2) {
                x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                if ((((int32_t)x11) & 1) == 0) {
                    x8 = (int64_t)((arg0 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d26264;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_d26278;
                }
                auto call_40_1 = memcmp@plt(*(int64_t*)((char*)(arg0) + 0x10));
                if (((int32_t)(call_40_1)) == 0) goto loc_d26278;
            }
            loc_d26264:
            auto call_41_1 = sub_d25ed8(g_data_0x2583c70);
            x19 = (int64_t)(call_41_1);
            goto loc_d262d4;
        }
        loc_d26278:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x19 = (int64_t)((x19 + 32));
        loc_d262d4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return x19;
        loc_d2611c:
        x21 = 0;
        loc_d26120:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_23_2 = sub_d265a4((x20 + 8), (x21 + 32));
        x21 = (int64_t)(call_23_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        sub_14d91c8(&local_18, &local_8);
        goto loc_d26174;
        // 0xd25ed8..0xd26384: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 69 basic blocks (14 unwind)
    }

    // helper @ 0xd26494 (272 bytes, 68 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d26494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_d2651c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_d2651c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d26588;
                        goto loc_d2658c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_d2658c:
                    return x20;
                }
            }
        }
        loc_d26588:
        x20 = (int64_t)(arg0);
        goto loc_d2658c;
        // 0xd26494..0xd265a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd265a4 (272 bytes, 68 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d265a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_d2662c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_d2662c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d26698;
                        goto loc_d2669c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_d2669c:
                    return x20;
                }
            }
        }
        loc_d26698:
        x20 = (int64_t)(arg0);
        goto loc_d2669c;
        // 0xd265a4..0xd266b4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x116e458 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116e458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_SeedPacket";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x116e524, 240, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x116e458..0x116e51c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x137f700 (504 bytes, 126 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137f700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 88));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        auto call_0_15 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        return call_0_15;
        // 0x137f700..0x137f8f8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 26 basic blocks (13 unwind)
    }

    // helper @ 0x137f8f8 (528 bytes, 132 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137f8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591e88, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_137f984;
            }
        }
        x21 = 0;
        loc_137f984:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(arg1, (x21 + 88));
        sub_13815c8((arg2 + 72), (arg1 + 8), (arg1 + 24));
        sub_13815c8(arg2, (arg1 + 32), (arg1 + 48));
        sub_13815c8((arg2 + 8), (arg1 + 56), (arg1 + 72));
        sub_13815c8((arg2 + 16), (arg1 + 80), (arg1 + 96));
        sub_13815c8((arg2 + 56), (arg1 + 200), (arg1 + 216));
        sub_13815c8((arg2 + 32), (arg1 + 128), (arg1 + 144));
        sub_13815c8((arg2 + 48), (arg1 + 152), (arg1 + 168));
        sub_13815c8((arg2 + 40), (arg1 + 176), (arg1 + 192));
        sub_13815c8((arg2 + 24), (arg1 + 104), (arg1 + 120));
        sub_13815c8((arg2 + 64), (arg1 + 224), (arg1 + 240));
        sub_13815c8((arg2 + 80), (arg1 + 248), (arg1 + 296));
        sub_13815c8((arg2 + 88), (arg1 + 264), (arg1 + 304));
        sub_13815c8((arg2 + 96), (arg1 + 280), (arg1 + 312));
        sub_13815c8((arg2 + 104), (arg1 + 320), (arg1 + 336));
        auto call_6_17 = sub_13815c8((arg2 + 112), (arg1 + 344), (arg1 + 360));
        x0 = (int64_t)(call_6_17);
        return x0;
        // 0x137f8f8..0x137fb08: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x137fb08 (148 bytes, 37 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_Reset_0x14d9154((arg0 + 112));
        RtWeakPtr_Reset_0x14d9154((arg0 + 104));
        RtWeakPtr_Reset_0x14d9154((arg0 + 96));
        RtWeakPtr_Reset_0x14d9154((arg0 + 88));
        RtWeakPtr_Reset_0x14d9154((arg0 + 80));
        RtWeakPtr_Reset_0x14d9154((arg0 + 72));
        RtWeakPtr_Reset_0x14d9154((arg0 + 64));
        RtWeakPtr_Reset_0x14d9154((arg0 + 56));
        RtWeakPtr_Reset_0x14d9154((arg0 + 48));
        RtWeakPtr_Reset_0x14d9154((arg0 + 40));
        RtWeakPtr_Reset_0x14d9154((arg0 + 32));
        RtWeakPtr_Reset_0x14d9154((arg0 + 24));
        RtWeakPtr_Reset_0x14d9154((arg0 + 16));
        RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x137fb08..0x137fb9c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x137fb9c (196 bytes, 49 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fb9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        auto call_0_6 = sub_153bb8c((arg0 + 40));
        return call_0_6;
        // 0x137fb9c..0x137fc60: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (5 unwind)
    }

    // helper @ 0x137fc60 (504 bytes, 126 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fc60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg1) = arg2;
        RtWeakPtr_CopyAssign_0x14d920c((arg1 + 0x8), arg3);
        auto call_0_2 = sub_5d8abc((arg3 + 32));
        x21 = (int64_t)((arg3 + 32));
        if (((call_0_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_CopyAssign_0x14d920c((arg1 + 16), (x22 + 88));
            *(__int128*)((char*)(arg1) + 0x18) = *(__int128*)((char*)(arg3) + 0x28);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592158, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8((arg1 + 40), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_13815c8(x21, (arg1 + 144), (arg1 + 160));
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592158, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_13815c8(&local_8, (arg1 + 168), (arg1 + 184));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        sub_13815c8(arg3, (arg1 + 48), (arg1 + 64));
        sub_13815c8((arg3 + 8), (arg1 + 72), (arg1 + 88));
        sub_13815c8((arg3 + 16), (arg1 + 120), (arg1 + 136));
        auto call_6_4 = sub_13815c8((arg3 + 24), (arg1 + 96), (arg1 + 112));
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x137fc60..0x137fe58: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (5 unwind)
    }

    // helper @ 0x13805cc (244 bytes, 61 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13805cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = operator_new@plt(344);
        sub_150a278(call_0_1, *(int64_t*)(0x2593760));
        *(int32_t*)((char*)(call_0_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x18))) | 16)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x58))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50)))));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x54));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x5c));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x21)) >= 1) {
            s0 = (float)((((float)((int32_t)x21)) / ((float)((int32_t)x8))));
        } else {
            s0 = (float)(1.0f);
        }
        x9 = (int64_t)((((int32_t)x10) + ((int32_t)x9)));
        if (((int32_t)x20) > 0) {
            s1 = (float)(((float)((int32_t)x9)));
            s2 = (float)((((float)((int32_t)x20)) / ((float)((int32_t)x9))));
        } else {
            s1 = (float)(((float)((int32_t)x9)));
            s2 = (float)(1.0f);
        }
        nzcv = arm64_fcmp_nzcv(s2, s0); // 0x138065c
        float prev_s0_6_1 = s0;
        s0 = (float)(((s2 < s0) ? s2 : s0)); // 0x1380668
        *(int32_t*)((char*)(x19) + 0x48) = ((int32_t)(((int32_t)((s0 * ((float)((int32_t)x8)))))));
        *(int32_t*)((char*)(x19) + 0x4c) = ((int32_t)(((int32_t)((s0 * s1)))));
        *(int64_t*)((char*)(x19) + 0x78) = 0;
        x19->vfunc_34(1, 1, (s0 * s1), s1, (s0 * ((float)((int32_t)x8))), ((float)((int32_t)x8)));
        return x19;
        // 0x13805cc..0x13806c0: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13806c0 (332 bytes, 83 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13806c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_40 = 0, local_78 = 0, local_8 = 0, local_b0 = 0;
        sub_154e5cc(&local_8);
        sub_14cd32c(&local_b0);
        sub_14cd340(&local_b0);
        sub_1554064(x22, &local_b0, 0);
        sub_153bc20(&local_b0, 0, 0, 0, 0);
        sub_1554138(x22, &local_b0);
        sub_153bc90(&local_b0, 1);
        *(__int128*)(&local_40) = *(__int128*)(&local_b0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0x138076c
        float fv0_8 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x50)))))))));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4c))); // 0x1380774
        float fv0_9 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x5c))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x54)))))))));
        nzcv = arm64_fcmp_nzcv((s1 / fv0_9), (s0 / fv0_8)); // 0x1380784
        float prev_s0_0_10 = s0;
        s0 = (float)((((s1 / fv0_9) < (s0 / fv0_8)) ? (s1 / fv0_9) : (s0 / fv0_8))); // 0x1380788
        auto call_0_11 = sub_1551d24(&local_8, s0, s0, 0.0f, 0.0f);
        sub_138080c(call_0_11, &local_8, arg2, arg3);
        sub_15540b8(local_78);
        auto call_0_14 = Sexy_Graphics_vfunc_0_0x154e878(&local_8);
        x0 = (int64_t)(call_0_14);
        return x0;
        // 0x13806c0..0x138080c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x138080c (1864 bytes, 466 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138080c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_50 = 0;
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x4))) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x2591e38, /* sret_x8= */ &local_50);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_50, /* sret_x8= */ &local_30);
            auto call_1_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x23 = (int64_t)(call_1_1);
            if (((call_1_4) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x23 = (int64_t)(call_3_1);
                    goto loc_13808b0;
                }
            }
            x23 = 0;
            loc_13808b0:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (x23 != 0) {
                auto call_6_1 = sub_15341b4();
                auto vcall_6_2 = x23->vfunc_4(call_6_1);
                x23 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x23 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_50);
            auto call_7_2 = sub_1554b20(x22, x23);
            local_30 = 0;
            local_38 = 0;
            local_30 = 14;
            local_40 = 0;
            call_7_2->vfunc_7(&local_30, 1);
            x22 = (int64_t)(call_7_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(double*)(&local_40) = 5e-324;
            if (x22 != 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_10_1 = x22->vfunc_9(((char*)(&local_30) + 8), &local_50);
                local_40 = (int64_t)(((int32_t)(vcall_10_1)));
                x0 = (int64_t)(vcall_10_1);
                x2 = (int64_t)(local_44);
                x23 = (int64_t)(((char*)(&local_30) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_30->vfunc_10(x23);
                    x0 = (int64_t)(local_40);
                    x2 = (int64_t)(local_44);
                }
                if (((int32_t)x2) >= ((int32_t)x0)) goto loc_1380a48;
            }
            x22 = (int64_t)(((char*)(&local_30) + 8));
            do {
                sub_1380f54(arg1, arg2, arg3);
                x0 = (int64_t)(local_30);
                x2 = (int64_t)(local_44);
                if (x0 != 0) {
                    x8 = (int64_t)(local_40);
                    if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_1380a18;
                    x0->vfunc_11(x22);
                    local_44 = (int64_t)(((int32_t)((((int32_t)(local_44)) + 1))));
                    x0 = (int64_t)(local_30);
                    x2 = (int64_t)((((int32_t)(local_44)) + 1));
                    if (x0 == 0) goto loc_1380a3c;
                    if (((int32_t)x2) < ((int32_t)(local_40))) goto loc_1380a28;
                    goto loc_1380a3c;
                }
                local_44 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                x2 = (int64_t)((((int32_t)x2) + 1));
                loc_1380a3c:
            } while (((int32_t)x2) < ((int32_t)(local_40)));
            loc_1380a48:
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                auto vcall_24_1 = x0->vfunc_12(((char*)(&local_30) + 8));
                x0 = (int64_t)(vcall_24_1);
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x3))) != 0) goto loc_1380a88;
            goto loc_1380cd8;
        }
        auto call_27_1 = sub_1380f54(arg1, arg2, arg3);
        x0 = (int64_t)(call_27_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x3))) != 0) {
            loc_1380a88:
            auto call_28_1 = sub_5d8abc((arg2 + 16));
            x0 = (int64_t)(call_28_1);
            if (((x0) & 1) != 0) {
                auto call_29_1 = sub_75c2b8();
                std::string sso_30 = "MintHideFamilyIcon";
                auto call_29_2 = sub_75c7c0(call_29_1, &sso_30);
                x0 = (int64_t)(call_29_2);
                x22 = (int64_t)(((int32_t)(call_29_2)));
                if ((((int32_t)x22) & 1) == 0) {
                    sub_6d0e74(*(int64_t*)(0x25a4618), 2);
                    auto call_32_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(arg2) + 0x18);
                    x23 = (int64_t)(((int32_t)(call_32_2)));
                    x24 = (int64_t)(call_32_3);
                    x22 = (int64_t)RtWeakPtr_Resolve((arg2 + 40));
                    auto call_36_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_2, (x24 + 88), /* sret_x8= */ &local_30);
                    auto call_36_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                    x24 = (int64_t)(call_36_2);
                    if (((call_36_4) & 1) == 0) {
                        auto call_37_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                        auto call_37_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_37_1)));
                        x0 = (int64_t)(call_37_2);
                        if (x0 != 0) {
                            auto call_38_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                            x24 = (int64_t)(call_38_1);
                            goto loc_1380bc4;
                        }
                    }
                    x24 = 0;
                    loc_1380bc4:
                    d8 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)x22)), 1, ((int32_t)x23)))); // 0x1380bd0
                    RtWeakPtr_Reset_0x14d9154(&local_30, simd_insert_u32(std::bit_cast<float>(((int32_t)x22)), 1, ((int32_t)x23)));
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0xb0))); // 0x1380bf4
                    double fv40_2 = simd_pack_f32x2((simd_lane_f32(d0, 0) * ((int32_t)(0x3f4ccccd /* 0.8f */))), (simd_lane_f32(d0, 1) * ((int32_t)(0x3f4ccccd /* 0.8f */))));
                    d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0xb8))); // 0x1380c00
                    double fv40_3 = simd_pack_f32x2((simd_lane_f32(d8, 0) + simd_lane_f32(d1, 0)), (simd_lane_f32(d8, 1) + simd_lane_f32(d1, 1)));
                    float vl40_4_x = ((simd_lane_f32(d0, 0) * ((int32_t)(0x3f4ccccd /* 0.8f */))) * ((int32_t)(0x3ecccccd /* 0.4f */)));
                    float vl40_5_y = ((simd_lane_f32(d0, 1) * ((int32_t)(0x3f4ccccd /* 0.8f */))) * ((int32_t)(0x3ecccccd /* 0.4f */)));
                    d1 = (double)(simd_fcvtzs_2s(fv40_3)); // 0x1380c10
                    d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl40_4_x, vl40_5_y))); // 0x1380c14
                    *(double*)(&local_30) = d1;
                    *(double*)(&local_38) = d0;
                    sub_1550598(arg1, x24, &local_30, (arg2 + 168), d0, d1, simd_splat_gpr(((int32_t)(0x3ecccccd /* 0.4f */))));
                    sub_153bc90(&local_30, 1);
                    *(__int128*)((arg1 + 56)) = *(__int128*)(&local_30);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                    x22 = (int64_t)RtWeakPtr_Resolve((arg2 + 16));
                    d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0xa0))); // 0x1380ca8
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0x98))); // 0x1380cac
                    double fv44_2 = simd_pack_f32x2((simd_lane_f32(d0, 0) * ((int32_t)(0x3ecccccd /* 0.4f */))), (simd_lane_f32(d0, 1) * ((int32_t)(0x3ecccccd /* 0.4f */))));
                    d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 + simd_lane_f32(d1, 0)), (simd_lane_f32(d8, 1) + simd_lane_f32(d1, 1))))); // 0x1380cbc
                    d0 = (double)(simd_fcvtzs_2s(fv44_2)); // 0x1380cc0
                    *(double*)(&local_30) = d1;
                    *(double*)(&local_38) = d0;
                    auto call_44_3 = sub_1550598(arg1, x22, &local_30, (arg2 + 144), d0, d1, simd_splat_gpr(((int32_t)(0x3ecccccd /* 0.4f */))));
                    x0 = (int64_t)(call_44_3);
                }
            }
        }
        loc_1380cd8:
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((arg2 + 0xc0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
        } else {
            auto call_47_1 = sub_5b5b84(&local_30, *(int64_t*)((char*)(arg2) + 0xd0), *(int64_t*)((char*)(arg2) + 0xc8));
            x0 = (int64_t)(call_47_1);
        }
        auto v48_1 = (((((int32_t)(*(uint8_t*)((arg3 + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg3 + 0x18))) >> 1) : *(int64_t*)((char*)((arg3 + 0x18)) + 0x8));
        x2 = (int64_t)(v48_1);
        x8 = (int64_t)((arg3 + 0x18));
        x9 = (int64_t)(*(uint8_t*)((arg3 + 0x18)));
        if (&local_30 != x8) {
            if (x2 != 0) {
                auto call_50_1 = sub_5ba964(&local_30, (((((int32_t)x9) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(arg3) + 0x28)));
                x0 = (int64_t)(call_50_1);
            }
        }
        if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
            auto call_52_1 = sub_78dc64(*(int64_t*)(0x2575a08));
            auto call_52_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            auto call_52_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            local_10 = 0;
            local_20 = 0;
            x20 = (int64_t)(call_52_1);
            x21 = (int64_t)(((int32_t)(call_52_2)));
            x22 = (int64_t)(((int32_t)(call_52_3)));
            if (((local_30) & 1) == 0) {
                local_20 = (int64_t)(local_40);
                *(__int128*)(&local_10) = *(__int128*)(&local_30);
            } else {
                sub_5b5b84(&local_10, local_40, local_38);
            }
            sub_153bc20(sp, 255, 255, 255, 255);
            auto call_55_2 = sub_16b3724(x20, arg1, &local_10, sp, 0, ((float)((int32_t)x21)), ((float)((int32_t)x22)));
            x0 = (int64_t)(call_55_2);
            if (((local_10) & 1) != 0) {
                auto call_56_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_56_1);
            }
        }
        if (((local_30) & 1) != 0) {
            auto call_58_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_1380a18:
        local_44 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_1380a28:
            x0->vfunc_10(x22);
            x2 = (int64_t)(local_44);
        }
        goto loc_1380a3c;
        // 0x138080c..0x1380f54: 466 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 84 basic blocks (9 unwind)
    }

    // helper @ 0x1380f54 (1652 bytes, 413 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1380f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_168 = 0, local_178 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, *(int64_t*)(arg1), /* sret_x8= */ &local_a0);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_a0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(call_0_1);
        x28 = (int64_t)(__tp_idr_el0());
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_a0);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_a0);
                x23 = (int64_t)(call_2_1);
                goto loc_1380fe4;
            }
        }
        x23 = 0;
        loc_1380fe4:
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        if (((int32_t)(*(uint8_t*)(arg2))) != 0) {
        } else {
        }
        sub_1550050(arg0, x23);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x2))) != 0) {
            sub_cf7dec(&local_a0, x23, arg1);
            SeedPacketImitaterPlantDrawer_vfunc_2_0xcf7e3c(&local_a0, arg0);
        } else {
            sub_cf7c44(&local_a0, x23, arg1);
            SeedPacketPlantDrawer_vfunc_2_0xcf7dd4(&local_a0, arg0);
        }
        local_a0 = (int64_t)(&vtable_SeedPacketPlantDrawer);
        if (((local_168) & 1) != 0) {
            operator_delete@plt(local_178);
        }
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_a0) + 48));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_a0) + 24));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_a0) + 16));
        sub_1550050(arg0, x23, *(int32_t*)((char*)(x21) + 0x90), *(int32_t*)((char*)(x21) + 0x94), (x21 + 128));
        sub_1550050(arg0, x23, *(int32_t*)((char*)(x21) + 0xc0), *(int32_t*)((char*)(x21) + 0xc4), (x21 + 176));
        auto call_12_6 = sub_1550050(arg0, x23, *(int32_t*)((char*)(x21) + 0xa8), *(int32_t*)((char*)(x21) + 0xac), (x21 + 152));
        x0 = (int64_t)(call_12_6);
        if ((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) & (1ULL << 31)) == 0) {
            sub_1550050(arg0, x23, *(int32_t*)((char*)(arg1) + 0x88), *(int32_t*)((char*)(arg1) + 0x8c), (arg1 + 120));
            sub_14d5980("%", *(int32_t*)((char*)(arg2) + 0x8), /* sret_x8= */ &local_a0);
            auto call_13_3 = sub_78dc64(*(int64_t*)(0x2575a08));
            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x30));
            x24 = (int64_t)(call_13_3);
            if (((int32_t)(x9)) != -1) {
                x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x34));
                if (((int32_t)(x10)) != -1) {
                    x8 = 20;
                    x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x38));
                    x25 = 70;
                    x27 = 36;
                    if (((int32_t)(x11)) == -1) goto loc_1381170;
                    x8 = (int64_t)(((*(int64_t*)((char*)(arg2) + 0x40) == 0) ? ((int32_t)x8) : ((int32_t)x9)));
                    x24 = (int64_t)(((*(int64_t*)((char*)(arg2) + 0x40) == 0) ? x24 : *(int64_t*)((char*)(arg2) + 0x40)));
                    x25 = (int64_t)(((*(int64_t*)((char*)(arg2) + 0x40) == 0) ? ((int32_t)x25) : ((int32_t)x11)));
                    x27 = (int64_t)(((*(int64_t*)((char*)(arg2) + 0x40) == 0) ? ((int32_t)x27) : ((int32_t)x10)));
                    goto loc_1381170;
                }
            }
            x8 = 20;
            x25 = 70;
            x27 = 36;
            loc_1381170:
            auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x8));
            auto call_18_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x27));
            auto call_18_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x25));
            local_90 = 0;
            local_80 = 0;
            x25 = (int64_t)(((int32_t)(call_18_3)));
            x26 = (int64_t)(((int32_t)(call_18_1)));
            x27 = (int64_t)(((int32_t)(call_18_2)));
            x28 = 0x25a4618;
            s8 = (float)(*(float*)(0x2555698));
            if (((local_a0) & 1) == 0) {
                local_90 = (int64_t)(local_b0);
                *(__int128*)(&local_80) = *(__int128*)(&local_a0);
            } else {
                sub_5b5b84(&local_80, local_b0, local_a8);
            }
            sub_153bc90(&local_70, -1);
            s3 = (float)(simd_scvtf(s8)); // 0x13811fc
            auto call_21_2 = sub_16b3df4(x24, arg0, &local_80, 2, 0, &local_70, 0, ((float)((int32_t)x26)), ((float)((int32_t)x27)), ((float)((int32_t)x25)), s3);
            x0 = (int64_t)(call_21_2);
            if (((local_80) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_22_1);
            }
            if (((local_a0) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_24_1);
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) >= 1) {
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) goto loc_1381288;
        }
        auto call_29_1 = sub_1550050(arg0, x23);
        x0 = (int64_t)(call_29_1);
        loc_1381288:
        if ((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) & (1ULL << 31)) == 0) {
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) >= 1) {
                sub_14a2f54("[", /* sret_x8= */ &local_40);
                sub_14a4dc8(&local_40, "{", *(int32_t*)((char*)(arg2) + 0x10), /* sret_x8= */ &local_58);
                if (((local_a0) & 1) != 0) goto loc_1381320;
                local_a4 = 0;
                local_a0 = 0;
                goto loc_138132c;
            }
            sub_14a2f54("[", /* sret_x8= */ &local_40);
            sub_14a4dc8(&local_40, "{", (((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) + 1), /* sret_x8= */ &local_58);
            if (((local_a0) & 1) == 0) {
                local_a4 = 0;
                local_a0 = 0;
            } else {
                *(int32_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5b5f6c(&local_a0, 0);
            loc_1381354:
            local_58 = 0;
            local_b0 = (int64_t)(local_68);
            *(__int128*)(&local_a0) = *(__int128*)(&local_58);
            local_68 = 0;
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_58 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            auto call_42_1 = sub_78dc64(*(int64_t*)(0x2575ac8));
            auto call_42_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 34);
            auto call_42_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
            auto call_42_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 77);
            local_20 = 0;
            local_30 = 0;
            x24 = (int64_t)(call_42_1);
            x25 = (int64_t)(((int32_t)(call_42_2)));
            x26 = (int64_t)(((int32_t)(call_42_3)));
            x27 = (int64_t)(((int32_t)(call_42_4)));
            s8 = (float)(*(float*)((char*)(arg0) + 0x18));
            s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
            s10 = (float)(*(float*)((char*)(arg0) + 0x18));
            if (((local_a0) & 1) == 0) {
                local_30 = (int64_t)(local_b0);
                *(__int128*)(&local_20) = *(__int128*)(&local_a0);
            } else {
                sub_5b5b84(&local_20, local_b0, local_a8);
            }
            sub_153bc90(&local_10, 1);
            auto call_45_2 = sub_16b3a3c(x24, arg0, &local_20, 1, &local_10, &local_58, (s8 * ((float)((int32_t)x25))), (s9 * ((float)((int32_t)x26))), (s10 * ((float)((int32_t)x27))));
            x0 = (int64_t)(call_45_2);
            if (((local_20) & 1) != 0) {
                auto call_46_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_46_1);
            }
            if (((local_a0) & 1) != 0) {
                auto call_48_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_48_1);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x1))) != 0) {
            auto call_50_1 = sub_1550050(arg0, x23, *(int32_t*)((char*)(arg1) + 0x70), *(int32_t*)((char*)(arg1) + 0x74), (arg1 + 96));
            x0 = (int64_t)(call_50_1);
        }
        if (((int32_t)(*(uint8_t*)(arg2))) != 0) {
            auto call_52_1 = sub_1550050(arg0, x23, *(int32_t*)((char*)(x21) + 0xf0), *(int32_t*)((char*)(x21) + 0xf4), (x21 + 224));
            x0 = (int64_t)(call_52_1);
        }
        return x0;
        loc_1381320:
        *(int32_t*)(local_b0) = 0;
        local_a8 = 0;
        loc_138132c:
        sub_5b5f6c(&local_a0, 0);
        goto loc_1381354;
        // 0x1380f54..0x13815c8: 413 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 78 basic blocks (8 unwind)
    }

    // helper @ 0x13815c8 (332 bytes, 83 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13815c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg0);
            sub_5c14c8(arg1, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            sub_14d90fc(&local_8, (x20 + 8));
            sub_6eb344(&local_8, /* sret_x8= */ &local_10);
            *(int64_t*)(arg2) = local_10;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_5_5 = sub_5c1440(arg2, (arg2 + 0x4), 1536.0f);
            x0 = (int64_t)(call_5_5);
        }
        return x0;
        // 0x13815c8..0x1381714: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1381714 (132 bytes, 33 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1381714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1381714(arg0, *(int64_t*)(arg1));
            sub_1381714(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x108));
            }
            RtWeakPtr_Reset_0x14d9154((arg1 + 96));
            RtWeakPtr_Reset_0x14d9154((arg1 + 72));
            RtWeakPtr_Reset_0x14d9154((arg1 + 64));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1381714..0x1381798: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13817d0 (272 bytes, 68 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13817d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1381858;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1381858:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13818c4;
                        goto loc_13818c8;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_13818c8:
                    return x20;
                }
            }
        }
        loc_13818c4:
        x20 = (int64_t)(arg0);
        goto loc_13818c8;
        // 0x13817d0..0x13818e0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13818e0 (280 bytes, 70 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13818e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_138192c:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13819a0;
                    loc_138196c: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_13819b0;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_13819b0;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13819b8;
                    goto loc_13819c4;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_138196c;
            loc_13819a0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_13819d4;
            x20 = (int64_t)(x22);
            goto loc_1381928;
        }
        *(int64_t*)(arg1) = arg0;
        loc_13819dc:
        return x20;
        loc_1381928: // loop header
        x22 = (int64_t)(x8);
        goto loc_138192c;
        loc_13819b0:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_13819b8:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1381928;
        }
        loc_13819c4:
        *(int64_t*)(arg1) = x22;
        goto loc_13819dc;
        loc_13819d4:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_13819dc;
        // 0x13818e0..0x13819f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x13819f8 (468 bytes, 117 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13819f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(272);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1381b24;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_1381aa8;
                goto loc_1381ab8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1381aa8:
            memcpy@plt(x24, x23, x22);
            loc_1381ab8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        memset@plt((x20 + 56), 0, 216);
        RtWeakPtr_InitNull_0x14d90dc((x20 + 64));
        RtWeakPtr_InitNull_0x14d90dc((x20 + 72));
        sub_153bb8c((x20 + 80));
        RtWeakPtr_InitNull_0x14d90dc((x20 + 96));
        auto call_9_6 = memset@plt((x20 + 104), 0, 168);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_6;
        loc_1381b24:
        throw_length_error_0x5ac64c(x21);
        // 0x13819f8..0x1381bcc: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x1551d24 (24 bytes, 6 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        double fv0_1 = simd_pack_f32x2((farg2 + *(float*)((char*)(arg0) + 0x10)), (farg3 + *(float*)((char*)(arg0) + 0x14)));
        *(float*)((char*)(arg0) + 0x20) = (farg2 + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x24) = (farg3 + *(float*)((char*)(arg0) + 0x14));
        return;
        // 0x1551d24..0x1551d3c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1554138 (68 bytes, 17 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1554138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_6((arg0 + 16));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_46(arg1);
        // 0x1554138..0x155417c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b3724 (328 bytes, 82 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b386c(arg0, sp, arg3, farg0, farg1);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg4 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg4), 1.0f); // 0x16b37d0
            s0 = (float)(*(float*)(arg4));
            s1 = (float)(*(float*)((char*)(arg4) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b37d8
                if (s1 == s2) goto loc_16b37f8;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b37f8:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3724..0x16b386c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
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
