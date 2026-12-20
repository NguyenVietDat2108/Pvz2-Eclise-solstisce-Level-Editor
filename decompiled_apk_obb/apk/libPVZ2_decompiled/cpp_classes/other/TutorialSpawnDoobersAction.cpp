// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialSpawnDoobersAction | VTable: 0x23bce50 (5 virtual slots) | type_info 0x23bce80
// C++ name: TutorialSpawnDoobersAction
// Inheritance (RTTI primary bases): TutorialSpawnDoobersAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialSpawnDoobersAction : public TutorialAction {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int32_t i32_34; // +0x34
    int32_t i32_38; // +0x38

    // vtable[0] @ 0x9d4338 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TutorialSpawnDoobersAction;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_18);
        x21 = (int64_t)(this->ptr_20);
        if (x0->ptr_18 != x0->ptr_20) {
            do {
                auto call_1_1 = sub_8aeb28(*(int64_t*)(x20));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_18);
        }
        this->ptr_20 = x20;
        if (x20 != 0) {
            this->ptr_20 = x20;
            return operator_delete@plt(x20);
        }
        return x0;
        // 0x9d4338..0x9d43c4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x9d43c4 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        this->vtable = &vtable_TutorialSpawnDoobersAction;
        x20 = (int64_t)(this->ptr_18);
        x21 = (int64_t)(this->ptr_20);
        if (x20 != x21) {
            do {
                sub_8aeb28(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_18);
        }
        this->ptr_20 = x20;
        if (x20 != 0) {
            this->ptr_20 = x20;
            operator_delete@plt(x20);
        }
        return operator_delete@plt(this);
        // 0x9d43c4..0x9d4448: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x9d4448 (400 bytes, 100 instructions) - deleting destructor (calls operator delete)
    // floats: [1]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0;
        d0 = (double)(simd_scvtf_2s(*(double*)((*(int64_t*)(0x2593760) + 1820)))); // 0x9d448c
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * 0x3f0000003f000000), (simd_lane_f32(d0, 1) * 0x3f0000003f000000));
        x0 = (int64_t)(this->i32_34);
        x19 = (int64_t)(this);
        d0 = (double)(fv0_1);
        if (((int32_t)(x0)) == 1) {
            *(__int128*)(&local_0) = d0;
            auto call_1_1 = sub_13db51c();
            auto call_1_2 = sub_8ae4cc(call_1_1, 81, 1);
            sub_13dc134(call_1_2, this->i32_38, 1, -1, *(__int128*)(&local_0), *(float*)(&local_4));
            x8 = (int64_t)(this->ptr_20);
            x20 = (int64_t)((this + 24));
            x21 = (int64_t)(call_1_2);
            if (x8 == this->ptr_28) goto loc_9d4540;
            *(int64_t*)(x8) = x21;
            this->ptr_20 = (this->ptr_20 + 8);
            goto loc_9d454c;
        }
        sub_13dbecc(x0, this->i32_38, 1, -1, s0, simd_lane_f32(d0, 1), /* sret_x8= */ &local_10);
        x0 = (int64_t)(*(int64_t*)((this + 0x18)));
        x20 = (int64_t)((this + 0x18));
        if (x0 != 0) {
            this->ptr_20 = x0;
            auto call_4_1 = operator_delete@plt(x0);
            *(int64_t*)(x20) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            x0 = (int64_t)(call_4_1);
        }
        this->ptr_18 = local_10;
        this->ptr_20 = local_18;
        this->ptr_28 = local_20;
        loc_9d45b0:
        return x0;
        loc_9d4540:
        sub_732718(x20, &local_10);
        loc_9d454c:
        auto call_7_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 15);
        auto call_7_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 30);
        d0 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_7_1))))), 1, ((int32_t)(call_7_2))))); // 0x9d4588
        double fv7_3 = simd_pack_f32x2((*(float*)(&local_0) + simd_lane_f32(d0, 0)), (*(float*)(&local_4) + simd_lane_f32(d0, 1)));
        sub_13dc83c(*(int64_t*)(*(int64_t*)(x20)), fv7_3, (*(float*)(&local_4) + simd_lane_f32(d0, 1)), 1.0f);
        auto call_7_5 = sub_13dc8c0(*(int64_t*)(*(int64_t*)(x20)), 3, 3);
        x0 = (int64_t)(call_7_5);
        goto loc_9d45b0;
        // 0x9d4448..0x9d45d8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9d45d8 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_18);
        x22 = (int64_t)(this->ptr_20);
        if (x0->ptr_18 != x0->ptr_20) {
            loc_9d45f8: // loop header
            ((RtObject*)(*(int64_t*)(x21)))->vfunc_15();
            auto call_1_2 = sub_13dd678(*(int64_t*)(x21));
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)((x21 + 0x8));
            if (((x0) & 1) == 0) {
                if (x22 != x21) goto loc_9d45f8;
                goto loc_9d466c;
            }
            if (((int32_t)(this->u8_30)) != 0) {
                auto vcall_5_1 = this->vfunc_4() /* TutorialSpawnDoobersAction::vfunc_4 */;
                this->i32_8 = 2;
                x0 = (int64_t)(vcall_5_1);
            } else {
                x20 = (int64_t)(this->ptr_18);
                x21 = (int64_t)(this->ptr_20);
                if (x20 != x21) {
                    do {
                        auto call_7_1 = sub_13dda1c(*(int64_t*)(x20));
                        x0 = (int64_t)(call_7_1);
                        x20 = (int64_t)((x20 + 0x8));
                    } while (x21 != x20);
                }
                this->u8_30 = 1;
            }
        }
        loc_9d466c:
        return x0;
        // 0x9d45d8..0x9d467c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x9d46b0 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_18);
        x21 = (int64_t)(this->ptr_20);
        if (x0->ptr_18 != x0->ptr_20) {
            do {
                auto call_1_1 = sub_8aeb28(*(int64_t*)(x20));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_18);
        }
        this->ptr_20 = x20;
        return x0;
        // 0x9d46b0..0x9d46f8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf3c0 (116 bytes, 29 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) != 0) {
            return x0;
        }
        if (*(int64_t*)((arg0 + 0xb0)) != *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8)) {
            sub_956fec(*(int64_t*)(0x2593760));
        }
        arg0->vfunc_24();
        return arg0->vfunc_26(1);
        // 0x5bf3c0..0x5bf434: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6d0e94 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0e94..0x6d0ea4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x726f28 (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_726f28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x726f28..0x726f40: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x732718 (324 bytes, 81 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_732718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_732838;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7327c4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7327c4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7327d0: // loop header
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
        loc_732838:
        x23 = 0;
        goto loc_7327d0;
        // 0x732718..0x73285c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7cbc14 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7cbc14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570ab0) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("ZenGardenEntity", call_1_2, g_data_0x7cbce4);
            sub_7cbd54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        }
        return x0;
        // 0x7cbc14..0x7cbc7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa28e84 (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577180) = call_1_1;
            auto call_1_2 = sub_7cbc14();
            call_1_1->vfunc_8("ZenGardenPopAnimEntity", call_1_2, g_data_0xa28f54);
            sub_a28fe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        }
        return x0;
        // 0xa28e84..0xa28eec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa28fe0 (192 bytes, 48 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenPopAnimEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa290a8, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa28fe0..0xa290a0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa29334 (456 bytes, 114 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x22 != 0) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1) : *(int64_t*)((char*)((arg0 + 0x50)) + 0x8));
                auto v6_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_1);
                x8 = (int64_t)((arg0 + 0x50));
                x9 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x60) : (x8 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_a294b4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_a29454;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_a294b4;
                    }
                    if (x2 == 0) goto loc_a294b4;
                    auto call_14_1 = memcmp@plt();
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_a294b4;
                }
                loc_a29454:
                sub_a29580(arg0);
            }
        }
        x21 = (int64_t)((arg0 + 80));
        if (x21 != arg1) {
            auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v17_1);
        }
        auto call_18_1 = sub_9d8dac();
        sub_a296f4(call_18_1, x21, call_18_1, 1, /* sret_x8= */ sp);
        sub_14d91c8(x19, sp);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_18_4);
        loc_a294b4:
        return x0;
        // 0xa29334..0xa294fc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xa29580 (240 bytes, 60 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa29580..0xa29670: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa296f4 (620 bytes, 155 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a296f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1641c4c();
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8)))->vfunc_2(call_0_1, arg1, (((int32_t)(((int32_t)(arg3)))) & 1), /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(arg2);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_1) & 1) == 0) goto loc_a2988c;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 == 0) goto loc_a2988c;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x21 != 0) {
            auto call_12_1 = sub_9da144(x21, arg2);
            x20 = (int64_t)(call_12_1);
            if (x20 == 0) goto loc_a298a4;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            goto loc_a298ac;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_a298ac:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_a2988c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        goto loc_a298ac;
        loc_a298a4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        goto loc_a298ac;
        // 0xa296f4..0xa29960: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (10 unwind)
    }

    // helper @ 0xa29960 (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_a299f0;
        // 0xa29960..0xa29a30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa29b28 (248 bytes, 62 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 72));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_5_2 = sub_9dbedc(x20, arg1, 0, &local_8);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa29b28..0xa29c20: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1182db0 (284 bytes, 71 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1182db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_1175f5c(/* sret_x8= */ sp);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), sp);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x1182db0..0x1182ecc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x12c3144 (1124 bytes, 281 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c3144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        sub_1182db0(call_0_1, ((int32_t)(((int32_t)(arg0)))), /* sret_x8= */ &local_18);
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d8934(call_0_3, "U");
        local_8 = (int64_t)(((int32_t)(call_0_4)));
        auto call_0_5 = sub_14d8788();
        sub_14d89c4(call_0_5, local_8);
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d896c(call_0_7, local_8);
        local_10 = (int64_t)(call_0_8);
        auto call_0_9 = sub_5beed8(&local_8, 1);
        auto call_0_10 = sub_14d8788();
        sub_14d89ec(call_0_10, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_0_9 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_17);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5bf3c0(x22);
        x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
        x22->vfunc_47(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5c1a08(x22, farg0, farg1);
        x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 8)));
        x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        *(uint8_t*)((char*)(x22) + 0x1d3) = ((int32_t)((((int32_t)x21) != 0)));
        *(int32_t*)((char*)(x22) + 0x1cc) = ((int32_t)x21);
        if (((int32_t)x21) != 0) {
            *(uint8_t*)((char*)(x22) + 0x1d2) = 1;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        *(uint8_t*)((char*)(x21) + 0x1d4) = 1;
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb)));
        auto call_26_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_26_2);
        return x0;
        // 0x12c3144..0x12c35a8: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (17 unwind)
    }

    // helper @ 0x13db51c (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13db51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593bb0) = call_1_1;
            auto call_1_2 = sub_a28e84();
            call_1_1->vfunc_8("ZenGardenDooberEntity", call_1_2, g_data_0x13db5ec);
            sub_13db62c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        }
        return x0;
        // 0x13db51c..0x13db584: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13db62c (200 bytes, 50 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13db62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenDooberEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13db6fc, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13db62c..0x13db6f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13dbecc (616 bytes, 154 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dbecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s10 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d10 = 0.0, d15 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0;
        *(float*)(&local_1c) = farg1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 125.0f);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg0)));
        d10 = (double)(call_0_1);
        if (((int32_t)(x22)) >= 1) {
            local_10 = (int64_t)(&vtable_TimeMgr);
            x23 = 0x3f800000;
            x27 = 0;
            s12 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x22) + 1)))))));
            s13 = (float)(3.1415927f);
            s14 = (float)(1.5707964f);
            d15 = (double)(simd_splat_imm(0x300000003));
            loc_13dbf8c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0xbb0));
            if (x0 == 0) {
                auto call_3_1 = sub_163a068();
                *(int64_t*)((char*)(x28) + 0xbb0) = call_3_1;
                auto call_3_2 = sub_a28e84();
                call_3_1->vfunc_8("ZenGardenDooberEntity", call_3_2, g_data_0x13db5ec);
                sub_13db62c();
                x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0xbb0));
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_3_1)) + 0x40));
            }
            auto call_4_1 = sub_8ae4cc(x0, 81, 1);
            local_20 = (int64_t)(call_4_1);
            sub_13dc134(call_4_1, ((int32_t)x21), ((int32_t)x20), -1, farg0, *(float*)(&local_1c));
            auto call_4_3 = sinf@plt((((((float)((int32_t)(((int32_t)((((int32_t)x27) + 1)))))) * s13) / s12) + s14));
            auto call_4_4 = cosf@plt((((((float)((int32_t)(((int32_t)((((int32_t)x27) + 1)))))) * s13) / s12) + s14));
            *(int32_t*)((char*)(x26) + 0x13c) = ((int32_t)x23);
            *(float*)((char*)(x26) + 0x128) = *(float*)((char*)(x26) + 0x38);
            *(float*)((char*)(x26) + 0x12c) = (*(float*)((char*)(x26) + 0x3c) - *(float*)((char*)(x26) + 0x40));
            *(float*)((char*)(x26) + 0x130) = ((s10 * call_4_3) + *(float*)((char*)(x26) + 0x38));
            *(float*)((char*)(x26) + 0x134) = ((s10 * call_4_4) + (*(float*)((char*)(x26) + 0x3c) - *(float*)((char*)(x26) + 0x40)));
            x0 = (int64_t)(call_4_4);
            x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            x27 = (int64_t)((((int32_t)x27) + 1));
            if (x25 == 0) {
                auto call_5_1 = operator_new@plt(104);
                auto call_5_2 = memset@plt(call_5_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
                *(int64_t*)(call_5_1) = local_10;
                x0 = (int64_t)(call_5_2);
                x25 = (int64_t)(call_5_1);
            }
            *(double*)((char*)(x26) + 0x148) = d15;
            *(int32_t*)((char*)(x26) + 0x138) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x24)));
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)(x8) = x26;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                if (((int32_t)x27) < ((int32_t)x22)) goto loc_13dbf8c;
                goto loc_13dc0c8;
            }
            auto call_9_1 = sub_732718(sret_x8, &local_20);
            x0 = (int64_t)(call_9_1);
            if (((int32_t)x27) < ((int32_t)x22)) goto loc_13dbf8c;
        }
        loc_13dc0c8:
        return x0;
        // 0x13dbecc..0x13dc134: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x13dc134 (1800 bytes, 450 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dc134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        *(double*)((char*)(arg0) + 0x138) = simd_splat_gpr(0x7f7fffff);
        *(float*)((char*)(arg0) + 0x38) = farg0;
        *(float*)((char*)(arg0) + 0x3c) = farg1;
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1c3ecd0) /* rodata 0x1c3ecd0: i32x4={255, 255, 3, 3} */;
        sub_13dcb24(arg0);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0xfffffff1);
        local_10 = (int64_t)(((int32_t)(call_0_2)));
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        local_c = (int64_t)(((int32_t)(call_0_3)));
        auto call_0_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), -28);
        local_14 = (int64_t)(((int32_t)(call_0_4)));
        auto call_0_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), -18);
        auto call_0_6 = sub_6d0e94(*(int64_t*)(0x25a4618), 7.9);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        local_8 = (int64_t)(((int32_t)(call_0_7)));
        auto call_0_8 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_9 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_10 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_11 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_12 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_13 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        x0 = (int64_t)(call_0_13);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 11));
        x20 = (int64_t)(((int32_t)(call_0_9)));
        x21 = (int64_t)(((int32_t)(call_0_12)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(((int32_t)(call_0_5)));
        x24 = (int64_t)(((int32_t)(call_0_11)));
        x25 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(call_0_8)));
        d8 = (double)(call_0_6);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(19)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3ecf0) + (x8 << 2)) + g_data_0x1c3ecf0)))))) { // jump table @ 0x1c3ecf0
                case 0: goto loc_13dc2b4;
                case 1: goto loc_13dc330;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 18: goto loc_13dc300;
                case 9: goto loc_13dc3b0;
                case 10: goto loc_13dc484;
                case 15: goto loc_13dc4fc;
                case 16: goto loc_13dc310;
                case 17: goto loc_13dc44c;
                case 19: goto loc_13dc468;
                default: goto loc_13dc300;
            }
            loc_13dc2b4:
            x0 = 32;
            if (((intx0_t)x26) > 99) goto loc_13dc6dc;
            auto call_3_1 = operator_new@plt(x0);
            local_30 = (int64_t)(call_3_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xb) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_SILVER") + 0xb);
            *(__int128*)(call_3_1) = *(__int128*)("POPANIM_EFFECTS_COIN_SILVER");
            *(uint8_t*)((char*)(call_3_1) + 0x1b) = 0;
            sub_a29334(arg0, &local_20);
            goto loc_13dc718;
        }
        loc_13dc300:
        *(int32_t*)((char*)(arg0) + 0xfc) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        loc_13dc780:
        loc_13dc78c:
        loc_13dc790:
        auto call_43_1 = sub_5afa28();
        x0 = (int64_t)(call_43_1);
        loc_13dc794:
        return x0;
        loc_13dc310:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x28);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc790;
        loc_13dc330:
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_DIAMOND") + 0xc);
        *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_COIN_DIAMOND");
        *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        sub_a29b28(arg0, &local_20);
        loc_13dc570:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x23);
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(0x3f333333 /* 0.7f */));
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)(local_14));
        goto loc_13dc790;
        loc_13dc3b0:
        auto call_9_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_9_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_9_1) + 0xf) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER") + 0xf);
        *(__int128*)(call_9_1) = *(__int128*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER");
        *(uint8_t*)((char*)(call_9_1) + 0x1f) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        auto call_11_1 = sub_a29b28(arg0, &local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_20) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_12_1);
        }
        *(int32_t*)((char*)(arg0) + 0xfc) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc794;
        loc_13dc44c:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x22);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc78c;
        loc_13dc468:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x0);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc78c;
        loc_13dc484:
        sub_12c3144(((int32_t)x25), 5, farg0, farg1, /* sret_x8= */ &local_20);
        sub_14d91c8((arg0 + 288), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)((arg0 + 288));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
        *(uint8_t*)((char*)(x20) + 0x1d3) = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 2)));
        auto call_30_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_30_2);
        *(uint8_t*)((char*)(call_30_2) + 0x20) = 77;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_30_2) = *(__int128*)("POPANIM_ZEN_GARDEN_BOOSTCARD_ANIM");
        *(__int128*)((char*)(call_30_2) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_BOOSTCARD_ANIM") + 0x10);
        *(uint8_t*)((char*)(call_30_2) + 0x21) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "animation";
        sub_a29b28(arg0, &sso_20);
        x20 = (int64_t)(((int32_t)(d8)));
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(local_8));
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(0x3ecccccd /* 0.4f */));
        goto loc_13dc790;
        loc_13dc4fc:
        auto call_19_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_19_1);
        *(uint8_t*)((char*)(call_19_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_19_1) = *(__int128*)("POPANIM_EFFECTS_TUTORIAL_DIAMOND");
        *(__int128*)((char*)(call_19_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_TUTORIAL_DIAMOND") + 0x10);
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        sub_a29b28(arg0, &local_20);
        goto loc_13dc570;
        loc_13dc6dc:
        auto call_35_1 = operator_new@plt(x0);
        local_30 = (int64_t)(call_35_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_GOLD") + 0x9);
        *(__int128*)(call_35_1) = *(__int128*)("POPANIM_EFFECTS_COIN_GOLD");
        *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
        sub_a29334(arg0, &local_20);
        loc_13dc718:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "animation";
        sub_a29b28(arg0, &sso_20);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)(local_10));
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(local_c));
        goto loc_13dc780;
        // 0x13dc134..0x13dc83c: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (12 unwind)
    }

    // helper @ 0x13dc83c (132 bytes, 33 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dc83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(float*)((char*)(arg0) + 0x130) = farg0;
        *(float*)((char*)(arg0) + 0x134) = farg1;
        *(float*)((char*)(arg0) + 0x13c) = farg2;
        *(int32_t*)((char*)(arg0) + 0x128) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
        *(float*)((char*)(arg0) + 0x12c) = (*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x13dc83c..0x13dc8c0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13dc8c0 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dc8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x14c) = ((int32_t)(arg2));
        return;
        // 0x13dc8c0..0x13dc8cc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dcb24 (340 bytes, 85 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dcb24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_a29580(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 288));
        x19 = (int64_t)((arg0 + 288));
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x20);
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(x19, sp);
        auto call_11_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_3);
        return x0;
        // 0x13dcb24..0x13dcc78: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x13dd678 (116 bytes, 29 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dd678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (*(float*)((char*)(arg0) + 0x138) + *(float*)((char*)(arg0) + 0x13c))); // 0x13dd6dc
        return (((TimeMgr*)(x20))->m_curTime > (*(float*)((char*)(arg0) + 0x138) + *(float*)((char*)(arg0) + 0x13c)));
        // 0x13dd678..0x13dd6ec: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13dda1c (276 bytes, 69 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dda1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_5beb44((arg0 + 264));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_20(/* sret_x8= */ sp);
            s0 = (float)(simd_scvtf(*(float*)(&local_4))); // 0x13dda64
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)(local_0);
        } else {
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(call_2_1))));
            s0 = (float)(0.0f);
        }
        *(float*)((char*)(arg0) + 0x134) = s0;
        *(float*)((char*)(arg0) + 0x130) = ((float)((int32_t)x8));
        *(int32_t*)((char*)(arg0) + 0x13c) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x128) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
        *(float*)((char*)(arg0) + 0x12c) = (*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40));
        x20 = (int64_t)TimeMgr::GetInstance();
        *(double*)((char*)(arg0) + 0x140) = simd_splat_imm(0xff);
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x13dda1c..0x13ddb30: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x23bce50) ---
    //   [0] 0x9d4338  own implementation (rendered above); introduced by TutorialSpawnDoobersAction; deleting destructor (calls operator delete)
    //   [1] 0x9d43c4  own implementation (rendered above); introduced by TutorialSpawnDoobersAction; deleting destructor (calls operator delete)
    //   [2] 0x9d4448  own implementation (rendered above); introduced by TutorialSpawnDoobersAction; deleting destructor (calls operator delete)
    //   [3] 0x9d45d8  own implementation (rendered above); introduced by TutorialSpawnDoobersAction
    //   [4] 0x9d46b0  own implementation (rendered above); introduced by TutorialSpawnDoobersAction
};
