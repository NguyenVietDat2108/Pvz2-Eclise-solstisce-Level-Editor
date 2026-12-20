// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMapEventAlert | VTable: 0x24c56f0 (12 virtual slots) | type_info 0x24c57b0
// C++ name: WorldMapEventAlert
// Inheritance (RTTI primary bases): WorldMapEventAlert -> MapPopupDialog -> Renderable
// Output group: other
// Secondary vtable 0x24c5760 (offset_to_top -8, 9 slots): 0x133f5fc, 0x133f6cc, 0x5daf20, 0x5afa04, 0x6d0fd4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMapEventAlert : public MapPopupDialog {
public:
    // Member Fields (29 RtClass / accessed offsets):
    float f32_4; // +0x4
    float f32_8; // +0x8
    float f32_c; // +0xc
    int64_t ptr_10; // +0x10
    int32_t i32_14; // +0x14
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c
    int32_t i32_20; // +0x20
    float f32_24; // +0x24
    int32_t i32_28; // +0x28
    __int128 u8_2c; // +0x2c
    int32_t i32_3c; // +0x3c
    int32_t i32_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int32_t i32_228; // +0x228
    int32_t i32_22c; // +0x22c
    uint8_t u8_238; // +0x238
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    int32_t i32_268; // +0x268

    // vtable[0] @ 0x133f598 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_WorldMapEventAlert), 1, (&vtable_WorldMapEventAlert + 128));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_250 = 0;
        }
        if (((this->u8_238) & 1) != 0) {
            operator_delete@plt(this->ptr_248);
        }
        return MapPopupDialog_vfunc_0_0x7a196c(this);
        // 0x133f598..0x133f5fc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x133f660 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_WorldMapEventAlert), 1, (&vtable_WorldMapEventAlert + 128));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_250 = 0;
        }
        if (((this->u8_238) & 1) != 0) {
            operator_delete@plt(this->ptr_248);
        }
        MapPopupDialog_vfunc_0_0x7a196c(this);
        return operator_delete@plt(this);
        // 0x133f660..0x133f6cc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x133fb4c (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_48)) != 0) {
            auto call_1_1 = sub_797a54(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x288));
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(this->ptr_260);
                if (x8 != 0) {
                    int64_t prev_x8_3 = x8;
                    x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x44));
                    x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(prev_x8_3) + 0x44))) - ((int32_t)(this->i32_268))));
                    if ((((int32_t)(x8)) - ((int32_t)(this->i32_268))) != 0) {
                        this->i32_268 = ((int32_t)x8);
                        this->vfunc_11(sp) /* WorldMapEventAlert::vfunc_11 */;
                        this->vfunc_7() /* WorldMapEventAlert::vfunc_7 */;
                    }
                }
                if (((int32_t)(this->i32_228)) != 0) {
                    auto call_6_1 = MapPopupDialog_vfunc_2_0x7a1b94(this, arg1);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)(this->i32_228);
                    if (((int32_t)(x8)) == 1) goto loc_133fc4c;
                    if (((int32_t)x8) != 0) goto loc_133fc28;
                }
                d0 = (double)(simd_scvtf_2s(this->f64_14)); // 0x133fc14
                *(double*)((char*)(arg1) + 0x10) = d0;
                auto call_8_1 = sub_9dcc7c(this->ptr_250, arg1);
                *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                x0 = (int64_t)(call_8_1);
            }
        }
        loc_133fc28: // loop header
        return x0;
        loc_133fc4c:
        if ((uint64_t)(((int32_t)(this->i32_22c))) < (uint64_t)(2)) {
            auto call_12_1 = sub_133ff14(this, arg1);
            x0 = (int64_t)(call_12_1);
            goto loc_133fc28;
        }
        if ((nzcv & 4u) == 0u) goto loc_133fc28;
        auto call_14_1 = sub_13406dc(this, arg1);
        x0 = (int64_t)(call_14_1);
        goto loc_133fc28;
        // 0x133fb4c..0x133fc80: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x133fadc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_228)) == 1) {
            return MapPopupDialog_vfunc_4_0x7a2520();
        }
        return x0->vfunc_8();
        // 0x133fadc..0x133faf8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x133fa34 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->i32_228)) == 0) {
            if (((int32_t)(this->i32_22c)) == 1) {
                if (((int32_t)(this->u8_48)) == 0) goto loc_133fac8;
                auto call_3_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), -114);
                this->i32_20 = ((int32_t)((((int32_t)(this->i32_20)) + ((int32_t)(call_3_1)))));
                auto call_3_2 = MapPopupDialog_vfunc_6_0x7a2370(this, ((int32_t)x21), ((int32_t)x20));
                this->i32_20 = ((int32_t)(this->i32_20));
                x0 = (int64_t)((((int32_t)(call_3_2)) & 1));
                goto loc_133facc;
            }
        }
        return MapPopupDialog_vfunc_6_0x7a2370(this, ((int32_t)x21), ((int32_t)x20));
        loc_133fac8:
        x0 = 0;
        loc_133facc:
        return x0;
        // 0x133fa34..0x133fadc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1340ea4 (264 bytes, 66 instructions)
    // floats: [-0.5]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0;
        if (((int32_t)(this->i32_22c)) == 2) {
            sub_7b16bc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8), /* sret_x8= */ sp);
            this->u8_2c = *(__int128*)(&local_0);
        }
        if (((int32_t)(this->i32_228)) != 0) {
            auto call_3_1 = MapPopupDialog_vfunc_7_0x7a32c0(this);
            x0 = (int64_t)(call_3_1);
        } else {
            s1 = (float)(simd_scvtf(this->f32_24)); // 0x1340f18
            s0 = (float)(simd_scvtf(this->f32_14)); // 0x1340f1c
            this->i32_1c = ((int32_t)(((int32_t)((s0 + (s1 * -0.5f))))));
            auto call_4_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 14, (s0 + (s1 * -0.5f)), (s1 * -0.5f), -0.5f);
            this->i32_20 = ((int32_t)((((int32_t)((((int32_t)(this->i32_18)) - ((int32_t)(this->i32_28))))) - ((int32_t)(call_4_1)))));
            this->i32_3c = ((int32_t)(this->i32_14));
            this->i32_40 = ((int32_t)(this->i32_18));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)(this->i32_18);
            x21 = 0x25a4618;
            if (((int32_t)(this->i32_22c)) == 3) {
                auto call_5_1 = sub_6d0dc0(*(int64_t*)(x21), 14);
                this->i32_20 = ((int32_t)((((int32_t)((((int32_t)(this->i32_28)) + ((int32_t)x8)))) + ((int32_t)(call_5_1)))));
                x0 = (int64_t)(call_5_1);
            }
        }
        return x0;
        // 0x1340ea4..0x1340fac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x133f838 (392 bytes, 98 instructions)
    // strings: ["Play_UI_Menu_Button_Continue_Release"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_228)) == 0) {
            if (((int32_t)(this->i32_22c)) == 2) {
                auto call_2_1 = sub_7b16bc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8), /* sret_x8= */ &local_8);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(this->i32_14);
                x9 = (int64_t)(local_8);
                if (((int32_t)(x8)) < ((int32_t)(x9))) goto loc_133f980;
                if (((int32_t)x8) >= ((int32_t)((((int32_t)(local_10)) + ((int32_t)x9))))) goto loc_133f980;
                x8 = (int64_t)(this->i32_18);
                x9 = (int64_t)(local_c);
                if (((int32_t)(x8)) < ((int32_t)(x9))) goto loc_133f980;
                if (((int32_t)x8) >= ((int32_t)((((int32_t)(local_14)) + ((int32_t)x9))))) goto loc_133f980;
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_7_1 = operator_new@plt(72);
                memset@plt(call_7_1, 0, 72);
                *(int64_t*)(call_7_1) = &vtable_AudioMgr;
                *(int64_t*)((call_7_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_7_1;
                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
                auto call_7_3 = operator_new@plt(16);
                *(int32_t*)(call_7_3) = 0;
                *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
                *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Menu_Button_Continue_Release", 0);
            this->i32_228 = 1;
            sub_13415f8(this);
            this->vfunc_7() /* WorldMapEventAlert::vfunc_7 */;
            auto vcall_8_4 = this->vfunc_7() /* WorldMapEventAlert::vfunc_7 */;
            x0 = (int64_t)(vcall_8_4);
        }
        loc_133f980:
        return x0;
        // 0x133f838..0x133f9c0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x133f9d0 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_228)) == 1) {
            this->i32_228 = 0;
            sub_134104c(this);
            this->vfunc_7() /* WorldMapEventAlert::vfunc_7 */;
            this->ptr_14 = this->ptr_258;
            return this->vfunc_7() /* WorldMapEventAlert::vfunc_7 */;
        }
        return x0;
        // 0x133f9d0..0x133fa34: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x133faf8 (84 bytes, 21 instructions)
    // floats: [1,0]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x0->u8_48)) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x228))) == 0) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x22c))) == 2) {
                    if (x2 == 0) {
                        loc_133fb48:
                        return x0;
                    }
                    s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x14))); // 0x133fb28
                    s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x18))); // 0x133fb2c
                    return sub_1075360(x2, *(int64_t*)((char*)(x0) + 0x250), s0, s1, 1.0f, 1.0f);
                }
            }
            return x0->vfunc_2();
        }
        goto loc_133fb48;
        // 0x133faf8..0x133fb4c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x133f7c8 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_7a2698(this, sp);
        this->ptr_258 = this->ptr_14;
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x133f7c8..0x133f824: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x797a54 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 3)))) < (uint64_t)(9));
        // 0x797a54..0x797a68: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a2698 (20 bytes, 5 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x14) = *(int64_t*)(arg1);
        return arg0->vfunc_7();
        // 0x7a2698..0x7a26ac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b16bc (420 bytes, 105 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b16bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        std::string sso_0 = "UIWorldMapTopBar";
        auto call_0_1 = sub_5beb44(sp);
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            auto call_3_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 4);
            x23 = (int64_t)((((int32_t)(call_3_1)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x64)))));
        } else {
            x23 = 0;
        }
        sso_0 = "UIWorldMapEventBar";
        auto call_5_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_5_1);
        x21 = (int64_t)(call_5_1);
        if (x0 != 0) {
            auto call_6_1 = sub_139248c();
            auto vcall_6_2 = x21->vfunc_4(call_6_1);
            x0 = (int64_t)(vcall_6_2);
            x21 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x21 : 0));
        }
        if (x21 != 0) {
            x8 = (int64_t)((-((int32_t)(*(int32_t*)((char*)(x21) + 0x64)))));
        } else {
            x8 = 0;
        }
        auto v12_1 = (((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1f8))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))));
        auto v12_2 = (((int32_t)((((int32_t)x23) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1fc)))))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))));
        *(int32_t*)(sret_x8) = ((int32_t)(v12_1));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v12_2));
        auto v12_3 = (((int32_t)((((int32_t)x8) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v12_3));
        return x0;
        // 0x7b16bc..0x7b1860: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x1075360 (472 bytes, 118 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1075360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s7 = 0.0f, s8 = 0.0f, s9 = 0.0f, s16 = 0.0f;
        double d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_50 = 0, local_60 = 0;
        float fv0_1 = (*(float*)((char*)(arg0) + 0x18) + ((farg0 - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_2 = (*(float*)((char*)(arg0) + 0x1c) + ((farg1 - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        s2 = (float)(farg2);
        s3 = (float)(farg3);
        s4 = (float)(farg4);
        s7 = (float)(*(float*)((char*)(arg0) + 0x10));
        s8 = (float)(fv0_1);
        s9 = (float)(fv0_2);
        s16 = (float)(*(float*)((char*)(arg0) + 0x14));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x40))) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x3c))); // 0x10753c4
            auto v1_1 = ((((int32_t)(((int32_t)((s7 * s0))))) >= 0) ? ((int32_t)(((int32_t)((s7 * s0))))) : (((int32_t)(((int32_t)((s7 * s0))))) + 1));
            s1 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x40))); // 0x10753e4
            float fv1_2 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) + (s8 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1))))))));
            auto v1_3 = ((((int32_t)(((int32_t)((s16 * s1))))) >= 0) ? ((int32_t)(((int32_t)((s16 * s1))))) : (((int32_t)(((int32_t)((s16 * s1))))) + 1));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(((int32_t)((s16 * s1))));
            x12 = (int64_t)(((int32_t)(fv1_2)));
            x13 = (int64_t)(v1_3);
            if (((int32_t)((((int32_t)(x12)) + ((int32_t)(((int32_t)((s7 * s0)))))))) <= ((int32_t)(x9))) goto loc_107550c;
            float fv2_1 = (*(float*)((char*)(x10) + 0x14) + (s9 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x13)) >> 1))))))));
            x10 = (int64_t)(((int32_t)(fv2_1)));
            x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            if (((int32_t)((((int32_t)(x10)) + ((int32_t)x11)))) <= ((int32_t)(x13))) goto loc_107550c;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + ((int32_t)x9)))) <= ((int32_t)x12)) goto loc_107550c;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) + ((int32_t)x13)))) <= ((int32_t)x10)) goto loc_107550c;
        }
        *(__int128*)(&local_0) = d2;
        *(__int128*)(&local_60) = *(__int128*)((char*)(x8) + 0x8c);
        *(__int128*)(&local_50) = *(__int128*)((char*)(x8) + 0x7c);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x8) + 0x8c);
        *(__int128*)(&local_10) = d3;
        *(__int128*)(&local_20) = *(__int128*)((char*)(x8) + 0x7c);
        sub_6b03c8(&local_20, d4);
        double fv5_2 = simd_pack_f32x2((*(float*)(&local_20) * *(float*)(&local_0)), (*(float*)(&local_24) * *(float*)(&local_0)));
        double fv5_3 = simd_pack_f32x2((*(float*)(&local_2c) * *(float*)(&local_10)), (*(float*)(&local_30) * *(float*)(&local_10)));
        float vl5_4_x = ((*(float*)(&local_20) * *(float*)(&local_0)) * *(float*)((char*)(arg0) + 0x10));
        float vl5_5_y = ((*(float*)(&local_24) * *(float*)(&local_0)) * *(float*)((char*)(arg0) + 0x10));
        float vl5_6_x = ((*(float*)(&local_2c) * *(float*)(&local_10)) * *(float*)((char*)(arg0) + 0x14));
        float vl5_7_y = ((*(float*)(&local_30) * *(float*)(&local_10)) * *(float*)((char*)(arg0) + 0x14));
        *(float*)(&local_20) = vl5_4_x;
        *(float*)(&local_24) = vl5_5_y;
        *(float*)(&local_2c) = vl5_6_x;
        *(float*)(&local_30) = vl5_7_y;
        *(float*)(&local_28) = (s8 + ((*(float*)(&local_28) * *(__int128*)(&local_0)) * *(float*)((char*)(arg0) + 0x10)));
        *(float*)(&local_34) = (s9 + ((*(float*)(&local_34) * *(__int128*)(&local_10)) * *(float*)((char*)(arg0) + 0x14)));
        sub_9dcc44(arg1, &local_20, (s8 + ((*(float*)(&local_28) * *(__int128*)(&local_0)) * *(float*)((char*)(arg0) + 0x10))), (s9 + ((*(float*)(&local_34) * *(__int128*)(&local_10)) * *(float*)((char*)(arg0) + 0x14))), simd_pack_f32x2(vl5_6_x, vl5_7_y), ((*(float*)(&local_34) * *(__int128*)(&local_10)) * *(float*)((char*)(arg0) + 0x14)));
        sub_9dcc7c(arg1, *(int64_t*)((char*)(arg0) + 0x8));
        auto call_5_10 = sub_9dcc44(arg1, &local_50);
        x0 = (int64_t)(call_5_10);
        loc_107550c:
        return x0;
        // 0x1075360..0x1075538: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x133ff14 (1992 bytes, 498 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_133ff14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_14 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_170 = 0, local_174 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        local_18 = (int64_t)(arg1);
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a60));
        local_150 = 0;
        local_160 = 0;
        x19 = (int64_t)(*(int32_t*)(0x2555698));
        x20 = (int64_t)((this + 0xb0));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(call_0_5);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(this->i32_1c);
        x26 = (int64_t)(this->i32_20);
        x27 = (int64_t)(this->i32_24);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_160 = (int64_t)(this->ptr_10);
            *(__int128*)(&local_150) = this->vtable;
        } else {
            sub_5b5b84(&local_150, this->ptr_c0, this->ptr_b8);
        }
        sub_153bb9c(&local_140, 0x25757c8);
        local_14 = (int64_t)(((int32_t)((((int32_t)x21) + ((int32_t)x25)))));
        sub_16b3df4(x23, local_18, &local_150, 1, 0, &local_140, 0, ((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)x25))))))), ((float)((int32_t)(((int32_t)((((int32_t)x22) + ((int32_t)x26))))))), ((float)((int32_t)(((int32_t)((((int32_t)x27) - (((int32_t)x24) << 1))))))), ((float)((int32_t)x19)));
        int64_t prev_x25_3 = x25;
        x25 = (int64_t)((((int32_t)x22) + ((int32_t)x26)));
        x26 = (int64_t)((((int32_t)x27) - (((int32_t)x24) << 1)));
        s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x27) - (((int32_t)x24) << 1))))))));
        s9 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)prev_x25_3))))))));
        if (((local_150) & 1) != 0) {
            operator_delete@plt(local_160);
        }
        auto call_5_1 = sub_78dc64(*(int64_t*)(0x2575a60));
        local_130 = 0;
        local_120 = 0;
        x21 = (int64_t)(call_5_1);
        x27 = 0x25a4618;
        if (((this->vtable) & 1) == 0) {
            local_130 = (int64_t)(this->ptr_10);
            *(__int128*)(&local_120) = this->vtable;
        } else {
            sub_5b5b84(&local_120, this->ptr_c0, this->ptr_b8);
        }
        sub_16b5010(x21, &local_120, &local_174, &local_170, d8);
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(x27), 0);
        auto call_10_2 = sub_78dc64(*(int64_t*)(0x25759b8));
        local_100 = 0;
        local_110 = 0;
        x19 = 0x25759b8;
        x20 = (int64_t)((this + 0x68));
        x21 = (int64_t)(call_10_2);
        x22 = (int64_t)(((int32_t)(call_10_1)));
        x23 = (int64_t)(local_170);
        x24 = (int64_t)(*(int32_t*)(0x2555698));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_110 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_100) = *(__int128*)(x20);
        } else {
            sub_5b5b84(&local_100, this->ptr_78, this->ptr_70);
        }
        sub_153bb9c(&local_f0, 0x25757c8);
        sub_16b3df4(x21, local_18, &local_100, 1, 0, &local_f0, 0, d9, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x25)))) + ((int32_t)x22))))))), d8, ((float)((int32_t)x24)));
        x22 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)x25)))) + ((int32_t)x22)));
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        auto call_15_1 = sub_78dc64(*(int64_t*)(x19));
        local_e0 = 0;
        local_d0 = 0;
        x21 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_d0) = *(__int128*)(x20);
        } else {
            sub_5b5b84(&local_d0, this->ptr_78, this->ptr_70);
        }
        sub_16b5010(x21, &local_d0, &local_174, &local_170, d8);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_20_1 = sub_6d0e74(*(int64_t*)(x27), 0);
        auto call_20_2 = sub_5e7aa4(g_data_0x2591560);
        auto call_20_3 = sub_6d0e74(*(int64_t*)(x27), 0);
        auto call_20_4 = sub_6d0e74(*(int64_t*)(x27), 0);
        sub_5d7904(g_data_0x2591560);
        auto call_20_6 = sub_152362c();
        sub_15506a8(local_18, call_20_2, ((int32_t)((((int32_t)(local_14)) - ((int32_t)(call_20_3))))), ((int32_t)((((int32_t)((((int32_t)(local_170)) + ((int32_t)x22)))) + ((int32_t)(call_20_1))))), ((int32_t)((((int32_t)x26) + (((int32_t)(call_20_4)) << 1)))), ((int32_t)(call_20_6)));
        sub_5d7904(g_data_0x2591560);
        auto call_20_9 = sub_152362c();
        auto call_20_10 = sub_6d0e74(*(int64_t*)(x27), 10);
        auto call_20_11 = sub_6d0e74(*(int64_t*)(x27), 5);
        auto call_20_12 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_b0 = 0;
        local_c0 = 0;
        x19 = 0x2575a00;
        x20 = (int64_t)((this + 0xc8));
        x21 = (int64_t)((((int32_t)((((int32_t)(local_170)) + ((int32_t)x22)))) + ((int32_t)(call_20_1))));
        x22 = (int64_t)(((int32_t)(call_20_9)));
        x23 = (int64_t)(call_20_12);
        x24 = (int64_t)(((int32_t)(call_20_10)));
        x25 = (int64_t)(((int32_t)(call_20_11)));
        x27 = (int64_t)(*(int32_t*)(0x2555698));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_c0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(x20);
        } else {
            sub_5b5b84(&local_b0, this->ptr_d8, this->ptr_d0);
        }
        sub_153bb9c(&local_a0, 0x25757f8);
        float fv23_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x22) + ((int32_t)x21)))) + ((int32_t)x24)))) + ((int32_t)x25)))))));
        sub_16b3df4(x23, local_18, &local_b0, 1, 0, &local_a0, 0, d9, fv23_2, d8, ((float)((int32_t)x27)));
        x22 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x22) + ((int32_t)x21)))) + ((int32_t)x24)))) + ((int32_t)x25)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_25_1 = sub_78dc64(*(int64_t*)(x19));
        local_90 = 0;
        local_80 = 0;
        x21 = (int64_t)(call_25_1);
        x25 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x20);
        } else {
            sub_5b5b84(&local_80, this->ptr_d8, this->ptr_d0);
        }
        sub_16b5010(x21, &local_80, &local_9c, &local_98, d8);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_30_1 = sub_6d0e74(*(int64_t*)(x25), 15);
        auto v30_2 = (((int32_t)(local_14)) + ((int32_t)(((int32_t)(((((int32_t)x26) >= 0) ? ((int32_t)x26) : (((int32_t)x26) + 1))))) >> 1));
        auto call_30_3 = sub_6d0e74(*(int64_t*)(x25), 160);
        auto v30_4 = (((int32_t)(v30_2)) - ((int32_t)(((int32_t)(((((int32_t)(call_30_3)) >= 0) ? ((int32_t)(call_30_3)) : (((int32_t)(call_30_3)) + 1))))) >> 1));
        *(int32_t*)((char*)(this->ptr_e8) + 0x44) = ((int32_t)(v30_4));
        *(int32_t*)((char*)(this->ptr_e8) + 0x48) = ((int32_t)((((int32_t)((((int32_t)(call_30_1)) + ((int32_t)x22)))) + ((int32_t)(local_98)))));
        auto call_30_5 = sub_6d0e74(*(int64_t*)(x25), 160);
        *(int32_t*)((char*)(this->ptr_e8) + 0x4c) = ((int32_t)(call_30_5));
        x22 = (int64_t)((((int32_t)((((int32_t)(call_30_1)) + ((int32_t)x22)))) + ((int32_t)(local_98))));
        x23 = (int64_t)(v30_4);
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_e8) + 0x73))) != 0) {
            auto call_31_1 = sub_6d0e74(*(int64_t*)(x25), 160);
            local_70 = (int64_t)(((int32_t)x23));
            local_74 = (int64_t)(((int32_t)x22));
            local_78 = (int64_t)(((int32_t)(call_31_1)));
            local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_e8) + 0x50))));
        } else {
            auto call_32_1 = sub_6d0e74(*(int64_t*)(x25), 160);
            local_70 = (int64_t)(((int32_t)x23));
            local_74 = (int64_t)(((int32_t)x22));
            local_78 = (int64_t)(((int32_t)(call_32_1)));
            local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_e8) + 0x50))));
        }
        auto call_33_1 = sub_5e7aa4();
        sub_155dfe8(local_18, &local_70, call_33_1);
        auto call_33_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(this->ptr_e8);
        x19 = 0x2575a10;
        x21 = (int64_t)(call_33_3);
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x168))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)((x8 + 360)) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)((x8 + 360));
        } else {
            sub_5b5b84(&local_50, *(int64_t*)((char*)(x8) + 0x178), *(int64_t*)((char*)(x8) + 0x170));
        }
        auto call_36_1 = sub_6d0e74(*(int64_t*)(x25), 160);
        sub_16b5010(x21, &local_50, &local_174, &local_170, ((float)((int32_t)(((int32_t)(call_36_1))))));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_38_1 = sub_78dc64(*(int64_t*)(x19));
        auto call_38_2 = sub_6d0e74(*(int64_t*)(x25), 160);
        local_30 = 0;
        local_40 = 0;
        x8 = (int64_t)(this->ptr_e8);
        x19 = (int64_t)(local_170);
        x20 = (int64_t)(((int32_t)(call_38_2)));
        x21 = (int64_t)(call_38_1);
        x24 = (int64_t)(*(int32_t*)((char*)(this->ptr_e8) + 0x50));
        x25 = (int64_t)(*(int32_t*)(0x2555698));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x168))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)((x8 + 360)) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)((x8 + 360));
        } else {
            sub_5b5b84(&local_30, *(int64_t*)((char*)(x8) + 0x178), *(int64_t*)((char*)(x8) + 0x170));
        }
        sub_153bb9c(&local_20, 0x2575818);
        auto v41_2 = (((int32_t)x22) + ((int32_t)(((int32_t)(((((int32_t)x24) >= 0) ? ((int32_t)x24) : (((int32_t)x24) + 1))))) >> 1));
        auto v41_3 = (((int32_t)(v41_2)) - ((int32_t)(((int32_t)(((((int32_t)x19) >= 0) ? ((int32_t)x19) : (((int32_t)x19) + 1))))) >> 1));
        auto call_41_4 = sub_16b3df4(x21, local_18, &local_30, 1, 0, &local_20, 0, ((float)((int32_t)x23)), ((float)((int32_t)(((int32_t)(v41_3))))), ((float)((int32_t)x20)), ((float)((int32_t)x25)));
        x0 = (int64_t)(call_41_4);
        if (((local_30) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0x133ff14..0x13406dc: 498 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 63 basic blocks (8 unwind)
    }

    // helper @ 0x13406dc (1992 bytes, 498 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_13406dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_14 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_170 = 0, local_174 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        local_18 = (int64_t)(arg1);
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a60));
        local_150 = 0;
        local_160 = 0;
        x19 = (int64_t)(*(int32_t*)(0x2555698));
        x20 = (int64_t)((this + 0xb0));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(call_0_5);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(this->i32_1c);
        x26 = (int64_t)(this->i32_20);
        x27 = (int64_t)(this->i32_24);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_160 = (int64_t)(this->ptr_10);
            *(__int128*)(&local_150) = this->vtable;
        } else {
            sub_5b5b84(&local_150, this->ptr_c0, this->ptr_b8);
        }
        sub_153bb9c(&local_140, 0x25757c8);
        local_14 = (int64_t)(((int32_t)((((int32_t)x21) + ((int32_t)x25)))));
        sub_16b3df4(x23, local_18, &local_150, 1, 0, &local_140, 0, ((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)x25))))))), ((float)((int32_t)(((int32_t)((((int32_t)x22) + ((int32_t)x26))))))), ((float)((int32_t)(((int32_t)((((int32_t)x27) - (((int32_t)x24) << 1))))))), ((float)((int32_t)x19)));
        int64_t prev_x25_3 = x25;
        x25 = (int64_t)((((int32_t)x22) + ((int32_t)x26)));
        x26 = (int64_t)((((int32_t)x27) - (((int32_t)x24) << 1)));
        s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x27) - (((int32_t)x24) << 1))))))));
        s9 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)prev_x25_3))))))));
        if (((local_150) & 1) != 0) {
            operator_delete@plt(local_160);
        }
        auto call_5_1 = sub_78dc64(*(int64_t*)(0x2575a60));
        local_130 = 0;
        local_120 = 0;
        x21 = (int64_t)(call_5_1);
        x27 = 0x25a4618;
        if (((this->vtable) & 1) == 0) {
            local_130 = (int64_t)(this->ptr_10);
            *(__int128*)(&local_120) = this->vtable;
        } else {
            sub_5b5b84(&local_120, this->ptr_c0, this->ptr_b8);
        }
        sub_16b5010(x21, &local_120, &local_174, &local_170, d8);
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(x27), 0);
        auto call_10_2 = sub_78dc64(*(int64_t*)(0x25759b8));
        local_100 = 0;
        local_110 = 0;
        x19 = 0x25759b8;
        x20 = (int64_t)((this + 0x68));
        x21 = (int64_t)(call_10_2);
        x22 = (int64_t)(((int32_t)(call_10_1)));
        x23 = (int64_t)(local_170);
        x24 = (int64_t)(*(int32_t*)(0x2555698));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_110 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_100) = *(__int128*)(x20);
        } else {
            sub_5b5b84(&local_100, this->ptr_78, this->ptr_70);
        }
        sub_153bb9c(&local_f0, 0x25757c8);
        sub_16b3df4(x21, local_18, &local_100, 1, 0, &local_f0, 0, d9, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x25)))) + ((int32_t)x22))))))), d8, ((float)((int32_t)x24)));
        x22 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)x25)))) + ((int32_t)x22)));
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        auto call_15_1 = sub_78dc64(*(int64_t*)(x19));
        local_e0 = 0;
        local_d0 = 0;
        x21 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_d0) = *(__int128*)(x20);
        } else {
            sub_5b5b84(&local_d0, this->ptr_78, this->ptr_70);
        }
        sub_16b5010(x21, &local_d0, &local_174, &local_170, d8);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_20_1 = sub_6d0e74(*(int64_t*)(x27), 0);
        auto call_20_2 = sub_5e7aa4(g_data_0x2591560);
        auto call_20_3 = sub_6d0e74(*(int64_t*)(x27), 0);
        auto call_20_4 = sub_6d0e74(*(int64_t*)(x27), 0);
        sub_5d7904(g_data_0x2591560);
        auto call_20_6 = sub_152362c();
        sub_15506a8(local_18, call_20_2, ((int32_t)((((int32_t)(local_14)) - ((int32_t)(call_20_3))))), ((int32_t)((((int32_t)((((int32_t)(local_170)) + ((int32_t)x22)))) + ((int32_t)(call_20_1))))), ((int32_t)((((int32_t)x26) + (((int32_t)(call_20_4)) << 1)))), ((int32_t)(call_20_6)));
        sub_5d7904(g_data_0x2591560);
        auto call_20_9 = sub_152362c();
        auto call_20_10 = sub_6d0e74(*(int64_t*)(x27), 10);
        auto call_20_11 = sub_6d0e74(*(int64_t*)(x27), 5);
        auto call_20_12 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_b0 = 0;
        local_c0 = 0;
        x19 = 0x2575a00;
        x20 = (int64_t)((this + 0xc8));
        x21 = (int64_t)((((int32_t)((((int32_t)(local_170)) + ((int32_t)x22)))) + ((int32_t)(call_20_1))));
        x22 = (int64_t)(((int32_t)(call_20_9)));
        x23 = (int64_t)(call_20_12);
        x24 = (int64_t)(((int32_t)(call_20_10)));
        x25 = (int64_t)(((int32_t)(call_20_11)));
        x27 = (int64_t)(*(int32_t*)(0x2555698));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_c0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(x20);
        } else {
            sub_5b5b84(&local_b0, this->ptr_d8, this->ptr_d0);
        }
        sub_153bb9c(&local_a0, 0x25757f8);
        float fv23_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x22) + ((int32_t)x21)))) + ((int32_t)x24)))) + ((int32_t)x25)))))));
        sub_16b3df4(x23, local_18, &local_b0, 1, 0, &local_a0, 0, d9, fv23_2, d8, ((float)((int32_t)x27)));
        x22 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x22) + ((int32_t)x21)))) + ((int32_t)x24)))) + ((int32_t)x25)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_25_1 = sub_78dc64(*(int64_t*)(x19));
        local_90 = 0;
        local_80 = 0;
        x21 = (int64_t)(call_25_1);
        x25 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x20);
        } else {
            sub_5b5b84(&local_80, this->ptr_d8, this->ptr_d0);
        }
        sub_16b5010(x21, &local_80, &local_9c, &local_98, d8);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_30_1 = sub_6d0e74(*(int64_t*)(x25), 15);
        auto v30_2 = (((int32_t)(local_14)) + ((int32_t)(((int32_t)(((((int32_t)x26) >= 0) ? ((int32_t)x26) : (((int32_t)x26) + 1))))) >> 1));
        auto call_30_3 = sub_6d0e74(*(int64_t*)(x25), 160);
        auto v30_4 = (((int32_t)(v30_2)) - ((int32_t)(((int32_t)(((((int32_t)(call_30_3)) >= 0) ? ((int32_t)(call_30_3)) : (((int32_t)(call_30_3)) + 1))))) >> 1));
        *(int32_t*)((char*)(this->ptr_e8) + 0x44) = ((int32_t)(v30_4));
        *(int32_t*)((char*)(this->ptr_e8) + 0x48) = ((int32_t)((((int32_t)((((int32_t)(call_30_1)) + ((int32_t)x22)))) + ((int32_t)(local_98)))));
        auto call_30_5 = sub_6d0e74(*(int64_t*)(x25), 160);
        *(int32_t*)((char*)(this->ptr_e8) + 0x4c) = ((int32_t)(call_30_5));
        x22 = (int64_t)((((int32_t)((((int32_t)(call_30_1)) + ((int32_t)x22)))) + ((int32_t)(local_98))));
        x23 = (int64_t)(v30_4);
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_e8) + 0x73))) != 0) {
            auto call_31_1 = sub_6d0e74(*(int64_t*)(x25), 160);
            local_70 = (int64_t)(((int32_t)x23));
            local_74 = (int64_t)(((int32_t)x22));
            local_78 = (int64_t)(((int32_t)(call_31_1)));
            local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_e8) + 0x50))));
        } else {
            auto call_32_1 = sub_6d0e74(*(int64_t*)(x25), 160);
            local_70 = (int64_t)(((int32_t)x23));
            local_74 = (int64_t)(((int32_t)x22));
            local_78 = (int64_t)(((int32_t)(call_32_1)));
            local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_e8) + 0x50))));
        }
        auto call_33_1 = sub_5e7aa4();
        sub_155dfe8(local_18, &local_70, call_33_1);
        auto call_33_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(this->ptr_e8);
        x19 = 0x2575a10;
        x21 = (int64_t)(call_33_3);
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x168))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)((x8 + 360)) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)((x8 + 360));
        } else {
            sub_5b5b84(&local_50, *(int64_t*)((char*)(x8) + 0x178), *(int64_t*)((char*)(x8) + 0x170));
        }
        auto call_36_1 = sub_6d0e74(*(int64_t*)(x25), 160);
        sub_16b5010(x21, &local_50, &local_174, &local_170, ((float)((int32_t)(((int32_t)(call_36_1))))));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_38_1 = sub_78dc64(*(int64_t*)(x19));
        auto call_38_2 = sub_6d0e74(*(int64_t*)(x25), 160);
        local_30 = 0;
        local_40 = 0;
        x8 = (int64_t)(this->ptr_e8);
        x19 = (int64_t)(local_170);
        x20 = (int64_t)(((int32_t)(call_38_2)));
        x21 = (int64_t)(call_38_1);
        x24 = (int64_t)(*(int32_t*)((char*)(this->ptr_e8) + 0x50));
        x25 = (int64_t)(*(int32_t*)(0x2555698));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x168))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)((x8 + 360)) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)((x8 + 360));
        } else {
            sub_5b5b84(&local_30, *(int64_t*)((char*)(x8) + 0x178), *(int64_t*)((char*)(x8) + 0x170));
        }
        sub_153bb9c(&local_20, 0x2575818);
        auto v41_2 = (((int32_t)x22) + ((int32_t)(((int32_t)(((((int32_t)x24) >= 0) ? ((int32_t)x24) : (((int32_t)x24) + 1))))) >> 1));
        auto v41_3 = (((int32_t)(v41_2)) - ((int32_t)(((int32_t)(((((int32_t)x19) >= 0) ? ((int32_t)x19) : (((int32_t)x19) + 1))))) >> 1));
        auto call_41_4 = sub_16b3df4(x21, local_18, &local_30, 1, 0, &local_20, 0, ((float)((int32_t)x23)), ((float)((int32_t)(((int32_t)(v41_3))))), ((float)((int32_t)x20)), ((float)((int32_t)x25)));
        x0 = (int64_t)(call_41_4);
        if (((local_30) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0x13406dc..0x1340ea4: 498 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 63 basic blocks (8 unwind)
    }

    // helper @ 0x134104c (1452 bytes, 363 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134104c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_84 = 0;
        if (*(int64_t*)((char*)(arg0) + 0x250) == 0) {
            sub_105cef0((arg0 + 568), /* sret_x8= */ &local_68);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
            *(float*)((char*)(x20) + 0x28) = (*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x9c4) / 1536.0f);
            auto call_5_2 = sub_9d8dac((*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x9c4) / 1536.0f), 1536.0f);
            auto call_5_3 = sub_9da30c(x20, call_5_2);
            *(int64_t*)((char*)(arg0) + 0x250) = call_5_3;
            RtWeakPtr_Reset_0x14d9154(&local_68);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x22c));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c373b8) + (x8 << 2)) + g_data_0x1c373b8)))))) { // jump table @ 0x1c373b8
                case 0: goto loc_1341140;
                case 1: goto loc_13413c8;
                case 2: goto loc_134120c;
                case 3: goto loc_13412dc;
                default: goto loc_13414b8;
            }
            loc_1341140:
            local_70 = 0;
            local_78 = 0;
            local_70 = 30;
            local_40 = 0;
            local_38 = 0;
            std::string sso_70 = "yeti_world_icon";
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&sso_70, 1, 0, &local_38);
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                local_40 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            auto call_12_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 54);
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(call_12_1));
            auto call_12_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 70);
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_12_2));
            sub_14cd32c(&local_70);
            sub_14cd340(&local_70);
            auto call_12_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), -97.0f);
            d8 = (double)(call_12_5);
            loc_1341490:
            auto call_28_1 = sub_6d0dd4();
            *(float*)(&local_78) = (s8 + *(float*)(&local_78));
            s0 = (float)(call_28_1);
            s1 = (float)(*(float*)(&local_84));
            loc_13414a4:
            *(float*)(&local_84) = (s0 + s1);
            sub_9dcc44(*(int64_t*)((char*)(arg0) + 0x250), &local_70);
        }
        loc_13414b8:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe8)))->vfunc_44(0);
        auto vcall_32_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe0)))->vfunc_44(0);
        x0 = (int64_t)(vcall_32_3);
        return x0;
        loc_134120c:
        sso_70 = "yeti_map_icon";
        local_58 = 0;
        local_50 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&sso_70, 1, 0, &local_50);
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_17_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 97);
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(call_17_1));
        auto call_17_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 97);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_17_2));
        sub_14cd32c(&local_70);
        sub_14cd340(&local_70);
        auto call_17_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), -97.0f);
        d8 = (double)(call_17_5);
        goto loc_1341490;
        loc_13412dc:
        local_70 = 0;
        local_78 = 0;
        local_70 = 30;
        local_10 = 0;
        local_8 = 0;
        sso_70 = "yeti_world_icon";
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&sso_70, 1, 0, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_22_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 54);
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(call_22_1));
        auto call_22_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 70);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_22_2));
        sub_14cd32c(&local_70);
        sub_14cd340(&local_70);
        auto call_22_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), -97.0f);
        auto call_22_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), -111.0f);
        *(float*)(&local_78) = (call_22_5 + *(float*)(&local_78));
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x28))); // 0x13413bc
        s0 = (float)((call_22_6 + s2));
        s1 = (float)(*(float*)(&local_84));
        goto loc_13414a4;
        loc_13413c8:
        local_70 = 0;
        local_78 = 0;
        local_70 = 30;
        local_28 = 0;
        local_20 = 0;
        sso_70 = "yeti_world_icon";
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&sso_70, 1, 0, &local_20);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 54);
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(call_27_1));
        auto call_27_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 70);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_27_2));
        sub_14cd32c(&local_70);
        sub_14cd340(&local_70);
        auto call_27_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), -97.0f);
        d8 = (double)(call_27_5);
        goto loc_1341490;
        // 0x134104c..0x13415f8: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0x13415f8 (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_13415f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_64 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        this->i32_24 = ((int32_t)(((int32_t)(call_0_1))));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x25759b8));
        local_50 = 0;
        local_40 = 0;
        x8 = (int64_t)((this + 0xb0));
        x20 = (int64_t)(call_0_3);
        x22 = 0x25a4618;
        x23 = (int64_t)((((int32_t)(((int32_t)(call_0_1)))) - (((int32_t)(call_0_2)) << 1)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_40, this->ptr_c0, this->ptr_b8);
        }
        sub_16b5010(x20, &local_40, &local_64, &local_60, ((float)((int32_t)x23)));
        s8 = (float)(((float)((int32_t)x23)));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_5_1 = sub_78dc64(*(int64_t*)(0x2575a60));
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((this + 0x68));
        x20 = (int64_t)(call_5_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, this->ptr_78, this->ptr_70);
        }
        sub_16b5010(x20, &local_20, &local_64, &local_3c, d8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_10_1 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((this + 0xc8));
        x20 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(sp, this->ptr_d8, this->ptr_d0);
        }
        sub_16b5010(x20, sp, &local_64, &local_1c, d8);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_15_1 = sub_5d7904(g_data_0x2591510);
        auto call_15_2 = sub_6d0e74(*(int64_t*)(x22), 60);
        auto v15_3 = (((int32_t)((((int32_t)(call_15_2)) + ((int32_t)(*(int32_t*)((char*)(call_15_1) + 0x4c)))))) + ((int32_t)(local_60)));
        this->i32_28 = ((int32_t)((((int32_t)((((int32_t)(v15_3)) + ((int32_t)(local_3c))))) + ((int32_t)(local_1c)))));
        *(uint8_t*)((char*)(this->ptr_e8) + 0x70) = 1;
        x0 = (int64_t)(call_15_2);
        return x0;
        // 0x13415f8..0x1341868: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x139248c (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_139248c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592bc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2592bc0) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("WorldMap_EventBar", call_1_2, g_data_0x1392554);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592bc0));
        }
        return x0;
        // 0x139248c..0x13924f0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1546fd0 (1508 bytes, 377 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1546fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0xa))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 6) {
                local_8 = (int64_t)(x9);
                local_80 = 0x3f800000;
                *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
                auto call_2_1 = sub_153bb8c(&local_38, *(float*)((char*)(arg2) + 0xc));
                auto v2_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0xc)))))) * (int64_t)(int32_t)(56)));
                local_18 = (int64_t)(*(int64_t*)((char*)(v2_2) + 0x8));
                x0 = (int64_t)(call_2_1);
                x28 = (int64_t)(*(int64_t*)(v2_2));
                if (x28 != *(int64_t*)((char*)(v2_2) + 0x8)) {
                    local_10 = (int64_t)((arg1 + 56));
                    x19 = 0x80808081;
                    x26 = 36;
                    s8 = (float)(0.5f);
                    do {
                        auto v5_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26))) + 0x6);
                        x2 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26)));
                        x25 = (int64_t)(*(int32_t*)(x28));
                        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70));
                        if (((int32_t)(v5_1)) != 0) {
                            double fv6_1 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30);
                            double fv6_2 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c);
                            float fv6_3 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x38);
                            float fv6_4 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x44);
                            float vl6_5_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_6_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_7_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_8_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_9_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_10_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_11_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x8c));
                            float vl6_12_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x8c));
                            float fv6_13 = (*(float*)((char*)(arg0) + 0x84) + ((*(float*)((char*)(arg0) + 0x7c) * fv6_3) + (*(float*)((char*)(arg0) + 0x80) * fv6_4)));
                            float fv6_14 = (*(float*)((char*)(arg0) + 0x90) + ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            *(float*)(&local_70) = (vl6_5_x + vl6_7_x);
                            *(float*)(&local_74) = (vl6_6_y + vl6_8_y);
                            *(float*)(&local_78) = fv6_13;
                            *(float*)(&local_7c) = (vl6_9_x + vl6_11_x);
                            *(float*)(&local_80) = (vl6_10_y + vl6_12_y);
                            *(float*)(&local_84) = fv6_14;
                            auto v6_15 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x20);
                            auto v6_16 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_17 = (((int32_t)(((uint64_t)(v6_16) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_17))) >> 7))) + ((uint32_t)(((int32_t)(v6_17))) >> 31)))));
                            auto v6_18 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x24);
                            auto v6_19 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_20 = (((int32_t)(((uint64_t)(v6_19) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18))))));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_20))) >> 7))) + ((uint32_t)(((int32_t)(v6_20))) >> 31)))));
                            auto v6_21 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x28);
                            auto v6_22 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_23 = (((int32_t)(((uint64_t)(v6_22) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21))))));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_23))) >> 7))) + ((uint32_t)(((int32_t)(v6_23))) >> 31)))));
                            auto v6_24 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x2c);
                            auto v6_25 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_26 = (((int32_t)(((uint64_t)(v6_25) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24))))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_26))) >> 7))) + ((uint32_t)(((int32_t)(v6_26))) >> 31)))));
                            auto v6_27 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0))) | ((int32_t)(local_24)));
                            auto call_6_28 = sub_1546fd0(arg0, arg1, *(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8), &local_70, &local_38, (((int32_t)(v6_27)) & 1), fv6_13, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), fv6_14, ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            x0 = (int64_t)(call_6_28);
                        } else {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x70), 0.0f); // 0x15472f8
                            if (*(float*)((char*)(arg0) + 0x70) != 0.0f) {
                                if (*(int64_t*)((char*)(arg0) + 0x60) == arg2) goto loc_154709c;
                            }
                            float fv9_1 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_4 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_5 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            float fv9_6 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            *(float*)(&local_70) = fv9_4;
                            *(float*)(&local_74) = fv9_5;
                            *(float*)(&local_78) = (*(float*)((char*)(arg3) + 0x8) + fv9_1);
                            *(float*)(&local_7c) = fv9_2;
                            *(float*)(&local_80) = fv9_6;
                            *(float*)(&local_84) = (fv9_3 + *(float*)((char*)(arg3) + 0x14));
                            auto v9_7 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8))))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v9_8 = (((int32_t)(((uint64_t)(v9_7) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8)))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_8))) >> 7))) + ((uint32_t)(((int32_t)(v9_8))) >> 31)))));
                            auto v9_9 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x9))));
                            auto v9_10 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_9))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_9)));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_10))) >> 7))) + ((uint32_t)(((int32_t)(v9_10))) >> 31)))));
                            auto v9_11 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xa))));
                            auto v9_12 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_11))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_11)));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_12))) >> 7))) + ((uint32_t)(((int32_t)(v9_12))) >> 31)))));
                            x8 = (int64_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xb));
                            s0 = (float)((*(float*)((char*)(arg3) + 0x8) + fv9_1));
                            s1 = (float)(fv9_5);
                            s2 = (float)((fv9_3 + *(float*)((char*)(arg3) + 0x14)));
                            s3 = (float)(fv9_6);
                            s4 = (float)(fv9_4);
                            s5 = (float)(fv9_2);
                            loc_15473f4:
                            auto v10_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v10_2 = (((int32_t)(((uint64_t)(v10_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8)))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 7))) + ((uint32_t)(((int32_t)(v10_2))) >> 31)))));
                            auto v10_3 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4) * 80));
                            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                            *(__int128*)(local_10) = *(__int128*)(&local_38);
                            x8 = (int64_t)(*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4));
                            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38));
                            x10 = (int64_t)(v10_3);
                            x11 = 1;
                            s9 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x38)) + (s3 * *(float*)((char*)(v10_3) + 0x44))));
                            s10 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x34)) + (s3 * *(float*)((char*)(v10_3) + 0x40))));
                            s11 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x38)) + (s1 * *(float*)((char*)(v10_3) + 0x44))));
                            s12 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x34)) + (s1 * *(float*)((char*)(v10_3) + 0x40))));
                            s13 = (float)((s0 + ((s4 * *(float*)((char*)(v10_3) + 0x3c)) + (s1 * *(float*)((char*)(v10_3) + 0x48)))));
                            s14 = (float)((((s5 * *(float*)((char*)(v10_3) + 0x3c)) + (s3 * *(float*)((char*)(v10_3) + 0x48))) + s2));
                            if (((local_24) & 1) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0) {
                                    x11 = 1;
                                } else {
                                    x11 = (int64_t)(*(int32_t*)((char*)((x9 + (x8 * 80))) + 0x30));
                                }
                            }
                            *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x11);
                            sub_152365c(*(int64_t*)(x10), 0, /* sret_x8= */ &local_28);
                            s0 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x15474ec
                            s1 = (float)(simd_scvtf(*(float*)(&local_34))); // 0x15474f0
                            sub_14cd32c(&local_48, ((s10 * (s0 * s8)) + (s9 * (s1 * s8))), (s9 * (s1 * s8)), ((s12 * (s0 * s8)) + (s11 * (s1 * s8))), (s11 * (s1 * s8)));
                            *(float*)(&local_48) = s12;
                            *(float*)(&local_4c) = s11;
                            *(float*)(&local_50) = (s13 + ((s12 * (s0 * s8)) + (s11 * (s1 * s8))));
                            *(float*)(&local_54) = s10;
                            *(float*)(&local_58) = s9;
                            *(float*)(&local_5c) = (s14 + ((s10 * (s0 * s8)) + (s9 * (s1 * s8))));
                            auto call_14_3 = sub_155103c(arg1, *(int64_t*)(x10), &local_48, &local_28, 0.0f, 0.0f);
                            x0 = (int64_t)(call_14_3);
                        }
                        x28 = (int64_t)((x28 + 4));
                    } while (local_18 != x28);
                }
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                *(int32_t*)((char*)(arg1) + 0x50) = 0;
                x9 = (int64_t)(local_8);
            }
        }
        return x0;
        loc_154709c: // loop header
        sub_1545b70(arg0, arg2, x2, &local_70, &local_38);
        float fv4_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_80)));
        float fv4_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_84)));
        float fv4_4 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_7c)));
        float fv4_5 = (*(float*)((char*)(arg3) + 0x8) + ((*(float*)(arg3) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_84))));
        *(float*)(&local_70) = ((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c)));
        *(float*)(&local_74) = ((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80)));
        *(float*)(&local_78) = fv4_5;
        *(float*)(&local_7c) = fv4_4;
        *(float*)(&local_80) = fv4_2;
        *(float*)(&local_84) = (fv4_3 + *(float*)((char*)(arg3) + 0x14));
        auto v4_6 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_7 = (((int32_t)(((uint64_t)(v4_6) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38))))));
        local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_7))) >> 7))) + ((uint32_t)(((int32_t)(v4_7))) >> 31)))));
        auto v4_8 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_9 = (((int32_t)(((uint64_t)(v4_8) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c))))));
        local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_9))) >> 7))) + ((uint32_t)(((int32_t)(v4_9))) >> 31)))));
        auto v4_10 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_11 = (((int32_t)(((uint64_t)(v4_10) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40))))));
        local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_11))) >> 7))) + ((uint32_t)(((int32_t)(v4_11))) >> 31)))));
        x8 = (int64_t)(local_44);
        s0 = (float)(fv4_5);
        s1 = (float)(((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80))));
        s2 = (float)((fv4_3 + *(float*)((char*)(arg3) + 0x14)));
        s3 = (float)(fv4_2);
        s4 = (float)(((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c))));
        s5 = (float)(fv4_4);
        goto loc_15473f4;
        // 0x1546fd0..0x15475b4: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x24c56f0) ---
    //   [0] 0x133f598  own implementation (rendered above); introduced by Renderable; deleting destructor (calls operator delete)
    //   [1] 0x133f660  own implementation (rendered above); introduced by Renderable; deleting destructor (calls operator delete)
    //   [2] 0x133fb4c  own implementation (rendered above); introduced by Renderable
    //   [3] 0x5c2384  inherited, implemented by Renderable; introduced by Renderable
    //   [4] 0x133fadc  own implementation (rendered above); introduced by MapPopupDialog
    //   [5] 0x7a240c  inherited, implemented by MapPopupDialog; introduced by MapPopupDialog
    //   [6] 0x133fa34  own implementation (rendered above); introduced by MapPopupDialog
    //   [7] 0x1340ea4  own implementation (rendered above); introduced by MapPopupDialog
    //   [8] 0x133f838  own implementation (rendered above); introduced by WorldMapEventAlert
    //   [9] 0x133f9d0  own implementation (rendered above); introduced by WorldMapEventAlert
    //   [10] 0x133faf8  own implementation (rendered above); introduced by WorldMapEventAlert
    //   [11] 0x133f7c8  own implementation (rendered above); introduced by WorldMapEventAlert
};
