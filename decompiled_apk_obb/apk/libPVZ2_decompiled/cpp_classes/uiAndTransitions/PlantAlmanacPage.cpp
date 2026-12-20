// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAlmanacPage | VTable: 0x2435070 (96 virtual slots) | type_info 0x24357f0
// C++ name: PlantAlmanacPage
// Inheritance (RTTI primary bases): PlantAlmanacPage -> AlmanacPage -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2435380 (offset_to_top -184, 9 slots): 0xdbd880, 0xdbd8b4, 0x5daf20, 0x5afa04, 0xdbe690, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24353d8 (offset_to_top -192, 5 slots): 0xdbd888, 0xdbd8dc, 0x5f8998, 0xdbfb78, 0xdbfb7c
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAlmanacPage : public AlmanacPage {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    uint8_t u8_100; // +0x100

    // vtable[2] @ 0xdbd7f4 (140 bytes, 35 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_PlantAlmanacPage + 800)), 1, (&vtable_PlantAlmanacPage + 888));
        this->vtable = &vtable_PlantAlmanacPage;
        this->u8_b8 = fv0_1;
        if (this->ptr_e8 != 0) {
            sub_136169c();
            x0 = (int64_t)(this->ptr_e8);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_e8 = 0;
            }
        }
        RtWeakPtr_Reset_0x14d9154((this + 216));
        return AlmanacPage_vfunc_2_0xdbfb80(this);
        // 0xdbd7f4..0xdbd880: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xdbd890 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAlmanacPage_vfunc_2_0xdbd7f4(this);
        return operator_delete@plt(this);
        // 0xdbd890..0xdbd8b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xdbd904 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_33_0x163f4cc(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_100)) != 0) {
            this->u8_100 = 0;
            return sub_dbd940(this);
        }
        return x0;
        // 0xdbd904..0xdbd940: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xdbdb14 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg1)) - 4));
        if ((uint64_t)(((int32_t)((((int32_t)(x1)) - 4)))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf5370) + (x8 << 2)) + g_data_0x1bf5370)))))) { // jump table @ 0x1bf5370
                case 0: {
                    return sub_dbdb5c();
                }
                case 1: case 2: break;
                case 3: {
                    return sub_dbdfa8();
                }
                case 4: {
                    return sub_dbdc8c();
                }
                case 5: {
                    return sub_dbe4f0();
                }
                default: break;
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc8));
        if (x0 != 0) {
            return x0->vfunc_93();
        }
        return x0;
        // 0xdbdb14..0xdbdb5c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7978c0 (160 bytes, 40 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7978c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_79794c;
        }
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        return arg0->vfunc_19(9);
        loc_79794c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x7978c0..0x797960: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x797960 (244 bytes, 61 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_797a2c;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242980();
        sub_1242904(vcall_4_1, 0);
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_1);
        }
        return arg0->vfunc_19(3);
        loc_797a2c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x797960..0x797a54: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7b18f8 (516 bytes, 129 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b18f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_7b1afc(arg0, *(int64_t*)((char*)(arg1) + 0x168));
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(x20) + 0x168) != *(int64_t*)((char*)(arg0) + 0x2b0)) {
            local_8 = (int64_t)(((int32_t)x9));
            sub_7b1380(arg0, &local_8, 0);
            sub_7b1bd4(arg0, *(uint16_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x168)) + 0x58));
            auto call_1_3 = sub_7b2078(arg0, *(int64_t*)((char*)(arg1) + 0x168));
            x0 = (int64_t)(call_1_3);
        } else {
            if ((((int32_t)x21) & 1) != 0) {
                local_18 = (int64_t)(((int32_t)x9));
                auto call_3_1 = sub_7b1380(arg0, &local_18, 0);
                x0 = (int64_t)(call_3_1);
            } else {
                local_10 = (int64_t)(((int32_t)x9));
                auto call_4_1 = sub_7b11ac(arg0, &local_10);
                x0 = (int64_t)(call_4_1);
            }
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x318), (*(float*)((char*)(arg0) + 0x314) + -0.02f)); // 0x7b19b8
        if (*(float*)((char*)(arg0) + 0x318) < (*(float*)((char*)(arg0) + 0x314) + -0.02f)) {
            auto v6_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
            auto v6_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c))) + ((int32_t)(((int32_t)(v6_1))) >> 1));
            auto v6_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
            auto v6_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60))) + ((int32_t)(((int32_t)(v6_3))) >> 1));
            auto call_6_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)(v6_2))))));
            auto call_6_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)(v6_4))))));
            sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_6_5, call_6_6, /* sret_x8= */ &local_20);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b1a40
            *(double*)((char*)(arg0) + 0x210) = 0.0f;
            d1 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b1a5c
            double fv6_8 = simd_pack_f32x2((*(float*)(&local_20) - simd_lane_f32(d1, 0)), (*(float*)(&local_24) - simd_lane_f32(d1, 1)));
            double fv6_9 = simd_pack_f32x2(((*(float*)(&local_20) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0)), ((*(float*)(&local_24) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg0) + 0x1f8) = ((*(float*)(&local_20) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg0) + 0x1fc) = ((*(float*)(&local_24) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1));
            sub_7b25a0(arg0, fv6_9, fv6_8, *(double*)(&local_20));
            *(uint8_t*)((char*)(arg0) + 0x31c) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x320) = (((TimeMgr*)(x20))->m_curTime + -0.2f);
            auto call_8_1 = sub_7b26e8(arg0, (((TimeMgr*)(x20))->m_curTime + -0.2f), -0.2f);
            *(uint8_t*)((char*)(arg0) + 0x332) = 0;
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x7b18f8..0x7b1afc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x8319f4 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8319f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 424));
        // 0x8319f4..0x8319fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8c538c (380 bytes, 95 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c538c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_141cb38(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)((((int32_t)(x19)) - 42)))) <= (uint64_t)(14)) {
            if ((((int32_t)x0) & 1) == 0) goto loc_8c54c4;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        auto call_4_2 = sub_1244e00(vcall_4_1, ((int32_t)x19));
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(vcall_4_1);
        if (((x0) & 1) == 0) {
            auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6cc);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_5_1));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
            if (x22 != x25) {
                x23 = (int64_t)(((int32_t)x19));
                do {
                    x22->vfunc_5(x23);
                    x22 = (int64_t)((x22 + 48));
                } while (x25 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            sub_1244d54(x20, ((int32_t)x19));
            gettimeofday@plt(&local_8, 0);
            auto v11_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            auto call_11_4 = sub_1244d04(x20, ((local_8 * 1000) + ((uint64_t)(v11_3) >> 4)));
            x0 = (int64_t)(call_11_4);
        }
        loc_8c54c4:
        return x0;
        // 0x8c538c..0x8c5508: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x911e48 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (*(int64_t*)((char*)(x0) + 0xd8) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1b8));
            if (x8 != 0) {
                *(float*)((char*)(x8) + 0xc8) = ((float)((int32_t)x1));
                *(float*)((char*)(x8) + 0xcc) = ((float)((int32_t)x2));
                *(int32_t*)((char*)(x8) + 0xd0) = ((int32_t)x3);
            }
        }
        return x0;
        // 0x911e48..0x911e6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x94046c (484 bytes, 121 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94046c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_10dd91c(call_0_3, sp);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 24);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x19, sp, &local_48, 0);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x940818);
        local_18 = (int64_t)((x22 + 16));
        sub_10dd298(x19, sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_10dda78(x19, 1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x94046c..0x940650: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x941eac (924 bytes, 231 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xb40) = call_0_1;
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) + 1));
        auto v0_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) + 1));
        call_0_1->vfunc_52(((int32_t)(((int32_t)(v0_3))) >> 1), ((int32_t)(((int32_t)(v0_4))) >> 1), ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb40));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb40));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), *(int64_t*)((char*)(arg0) + 0xb40));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0xb40));
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 35);
        sub_c6f2f8(arg3, /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 37);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xb40), &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xb40), &local_30);
        auto call_6_2 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xb40), call_6_2, 0x25758f8);
        auto call_6_4 = sub_78dc64(*(int64_t*)(0x25759e0));
        sub_153bc90(&local_18, 1);
        sub_10dcca0(*(int64_t*)((char*)(arg0) + 0xb40), call_6_4, &local_18);
        sub_8f9bac(arg3, *(int64_t*)((char*)(arg0) + 0xb40), 1);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 17);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x942248);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(*(int64_t*)((char*)(arg0) + 0xb40), &local_18, &local_48, 1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_10dda78(*(int64_t*)((char*)(arg0) + 0xb40), 1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb40));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return x19;
        // 0x941eac..0x942248: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (7 unwind)
    }

    // helper @ 0x9548d8 (352 bytes, 88 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9548d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto call_0_2 = sub_d94a3c(call_0_1, arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(v1_1);
            if (x9 != 8) {
                if (x9 != 5) goto loc_954980;
                auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "egypt", 5);
                if (((int32_t)(call_3_1)) != 0) goto loc_954980;
                goto loc_95498c;
            }
            if (*(int64_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))) != 0x6c6169726f747574) {
                loc_954980:
                if ((((int32_t)(*(uint8_t*)(&g_data_0x2574710))) & 1) == 0) goto loc_954994;
            }
            loc_95498c:
            x8 = 1;
            goto loc_9549e4;
        }
        loc_9549e0:
        x8 = 0;
        loc_9549e4: // loop header
        return ((int32_t)x8);
        loc_954994:
        std::string sso_0 = "DownloadableBuild";
        auto call_8_1 = sub_7b8278(*(int64_t*)((char*)(arg0) + 0x7c8), sp);
        x19 = (int64_t)(call_8_1);
        if (x19 == 0) goto loc_954a0c;
        goto loc_9549e0;
        loc_954a0c:
        *(uint8_t*)((char*)(x20) + 0x710) = 1;
        x8 = 1;
        goto loc_9549e4;
        // 0x9548d8..0x954a38: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xcad11c (752 bytes, 188 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        *(int32_t*)((char*)(arg0) + 0x13d0) = ((int32_t)(arg3));
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapInterstitials") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("ShowWorldMapInterstitials");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, &local_30);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        sub_1430728(&local_18, /* sret_x8= */ &local_30);
        x24 = (int64_t)(local_30);
        if (((local_50) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_cad260;
            loc_cad1f4: // loop header
            if (((local_18) & 1) != 0) {
                loc_cad1fc: // loop header
                operator_delete@plt(local_28);
            }
            loc_cad204: // loop header
            local_0 = 0;
            local_10 = 0;
            local_0 = 10;
            sub_1431320(sp, /* sret_x8= */ &local_30);
            x25 = (int64_t)(local_30);
            if (((local_38) & 1) != 0) goto loc_cad274;
            if (((local_0) & 1) != 0) goto loc_cad284;
            loc_cad248: // loop header
            if ((((int32_t)x22) & 1) != 0) goto loc_cad290;
            goto loc_cad340;
        }
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_cad1f4;
        loc_cad260:
        operator_delete@plt(local_48);
        if (((local_18) & 1) != 0) goto loc_cad1fc;
        goto loc_cad204;
        loc_cad274:
        operator_delete@plt(local_48);
        if (((local_0) & 1) == 0) goto loc_cad248;
        loc_cad284:
        operator_delete@plt(local_10);
        if ((((int32_t)x22) & 1) != 0) {
            loc_cad290:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cad2a8: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_17_1 = operator_new@plt(64);
                    *(int64_t*)(call_17_1) = &vtable_CheatManager;
                    *(int64_t*)((call_17_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
                    *(int64_t*)((call_17_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x26) + 0xd0) = call_17_1;
                    *(int32_t*)((char*)(call_17_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x20) = (call_17_1 + 0x28);
                    *(uint8_t*)((char*)(call_17_1) + 0x3c) = 0;
                }
                if ((((int32_t)((((int32_t)((((int32_t)x25) | ((int32_t)x24)))) | ((int32_t)(*(uint8_t*)((char*)(arg0) + 5063)))))) & 255) != 0) goto loc_cad340;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cad388;
                loc_cad320: // loop header
                goto loc_cad3a4;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_22_1 = x0->vfunc_3();
                if (((vcall_22_1) & 1) != 0) goto loc_cad2a8;
            }
        }
        loc_cad340:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cad358: // loop header
        auto call_24_1 = sub_665140();
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_cad388:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_27_1 = x0->vfunc_3();
            if (((vcall_27_1) & 1) != 0) goto loc_cad320;
        }
        loc_cad3a4:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 11;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cad358;
        // 0xcad11c..0xcad40c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0xcadde0 (384 bytes, 96 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1208))) == 11) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95a2c(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (x21 == 0) {
                loc_cadf38:
                return x0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x288));
            if (x20 == 0) goto loc_cadee8;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) == 0) goto loc_cadee8;
            return sub_797960(x20, (x19 + 32));
        }
        x0 = (int64_t)((arg0 + 5104));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        sub_1242904(vcall_9_1, 0, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
        loc_cadee8:
        auto call_10_1 = sub_d94540(*(int64_t*)((char*)(x21) + 0x2b0), x19);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            return sub_7b18f8(x21, x19, 0);
        }
        if (x20 != 0) {
            return sub_7978c0(x20, (x19 + 32));
        }
        goto loc_cadf38;
        // 0xcadde0..0xcadf60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xce46c8 (28 bytes, 7 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce46c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9548d8(*(int64_t*)(0x2593760), arg0);
        // 0xce46c8..0xce46e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4778 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_94046c(*(int64_t*)(0x2593760));
        // 0xce4778..0xce4788: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce5048 (44 bytes, 11 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_941eac(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))), arg2);
        // 0xce5048..0xce5074: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd94540 (208 bytes, 52 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x20)) >> 1) : *(int64_t*)((char*)(x1) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x30) : ((x1 + 32) + 1));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(v1_2);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1));
                x9 = (int64_t)((x21 + 0x20));
                x10 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x19 == 0) {
                            loc_d945f8:
                            return (x21 != 0);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_d945e8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d945f8;
                    }
                    if (x19 == 0) goto loc_d945f8;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d945f8;
                }
                loc_d945e8:
                x21 = (int64_t)((x21 + 384));
            } while (x21 != x22);
        }
        x21 = 0;
        goto loc_d945f8;
        // 0xd94540..0xd94610: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdbd940 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto sub_dbd940(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (x0->ptr_e0 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 216));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((this + 216));
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    x21 = (int64_t)(call_7_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_e0)) + 0x2f0));
                    x19 = (int64_t)RtWeakPtr_Resolve(x20);
                    x20->vfunc_13(/* sret_x8= */ sp);
                    sub_14a2e4c(sp, /* sret_x8= */ &local_18);
                    auto vcall_11_4 = ((auto(*)(...))(x23))(x19, &local_18);
                    x0 = (int64_t)(vcall_11_4);
                    if (((local_18) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(local_28);
                        x0 = (int64_t)(call_12_1);
                    }
                    if (((local_0) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_14_1);
                    }
                }
            }
        }
        return x0;
        // 0xdbd940..0xdbdb14: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xdbdb5c (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbdb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 216));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 216));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                *(double*)(&local_20) = simd_splat_imm(0xffffffff00000000);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x19);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                sub_13cd8e0(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_6_7 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_6_7);
            }
        }
        return x0;
        // 0xdbdb5c..0xdbdc8c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xdbdc8c (796 bytes, 199 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbdc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 208), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)((arg0 + 208));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_dbdd04;
            }
        }
        x21 = 0;
        loc_dbdd04:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            auto call_5_1 = sub_c6bb70();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x19);
                sub_147d698();
                x22 = (int64_t)(call_6_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                auto call_10_2 = sub_147ffdc(x21, (x22 + 8));
                if (((call_10_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
                    local_10 = 0;
                    local_20 = 0;
                    local_10 = 14;
                    sub_147f34c(x21, &local_28, &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                    sub_8319f4(*(int64_t*)((char*)(arg0) + 0xc8), &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    sub_6d0e74(*(int64_t*)(0x25a4618), 400);
                    auto call_13_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
                    x20 = (int64_t)(((int32_t)(call_13_7)));
                    x21 = (int64_t)(call_13_8);
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    if (x21 != 0) {
                        auto call_18_1 = sub_c6bb70();
                        x21->vfunc_4(call_18_1);
                    } else {
                    }
                    sub_ce5048(((int32_t)x19), ((int32_t)x20));
                }
                auto call_21_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        // 0xdbdc8c..0xdbdfa8: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (7 unwind)
    }

    // helper @ 0xdbdfa8 (1352 bytes, 338 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbdfa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 208), /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x20 = (int64_t)((arg0 + 208));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x21 = (int64_t)(call_2_1);
                goto loc_dbe028;
            }
        }
        x21 = 0;
        loc_dbe028:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            auto call_5_1 = sub_c6bb70();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x20 != 0) {
                    auto call_11_1 = sub_c6bb70();
                    auto vcall_11_2 = x20->vfunc_4(call_11_1);
                    x27 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x20 : 0));
                } else {
                    x27 = 0;
                }
                auto call_13_1 = sub_147d698();
                auto call_13_2 = sub_14800ec(call_13_1, (x27 + 8));
                x21 = (int64_t)((x27 + 8));
                x24 = (int64_t)(call_13_1);
                if (((call_13_2) & 1) == 0) {
                    auto call_14_1 = sub_14804c0(x24, x21);
                    x0 = (int64_t)(call_14_1);
                    if (((x0) & 1) == 0) goto loc_dbe410;
                }
                sub_1480e3c(x24, x21, /* sret_x8= */ &local_50);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_16_1 = operator_new@plt(232);
                    sub_9ea554(call_16_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                }
                auto vcall_17_1 = x0->vfunc_3();
                std::string sso_38 = "AlmanacPlantLevel";
                auto call_17_2 = sub_1236858(&local_50, vcall_17_1, 1, &sso_38);
                x22 = (int64_t)(((int32_t)(call_17_2)));
                x28 = (int64_t)(vcall_17_1);
                if ((((int32_t)x22) & 1) != 0) {
                    auto call_20_1 = sub_14816f4(x24, x21);
                    auto call_20_2 = sub_147f08c(x24, x21);
                    local_1c = (int64_t)(((int32_t)(call_20_2)));
                    local_38 = 0;
                    local_48 = 0;
                    local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_20_1) + 0x8))));
                    local_38 = 14;
                    sub_147ead0(x24, x21, &local_38);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    x24 = (int64_t)(*(int64_t*)(0x2513070));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        x25 = (int64_t)((x21 + 1));
                    } else {
                        x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    }
                    auto call_25_1 = sub_1236bbc(&local_50, 11);
                    auto vcall_25_2 = x24->vfunc_3(0xa25d28);
                    *(int32_t*)((char*)(x24) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + 1));
                    x20 = (int64_t)(*(int64_t*)((char*)(vcall_25_2) + 0x8));
                    x26 = (int64_t)(((int32_t)(call_25_1)));
                    x27 = (int64_t)(*(int64_t*)(vcall_25_2));
                    if (x27 != x20) {
                        x22 = (int64_t)(g_data_0x1c7dc30);
                        x28 = (int64_t)("LevelUp");
                        do {
                            x27->vfunc_5(x28, x25, ((int32_t)x26), x22);
                            x27 = (int64_t)((x27 + 48));
                        } while (x20 != x27);
                        x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x50));
                    }
                    *(int32_t*)((char*)(x24) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x24);
                    }
                    auto call_31_1 = operator_new@plt(632);
                    sub_135e090(call_31_1);
                    *(int64_t*)((char*)(arg0) + 0xe8) = call_31_1;
                    *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xdbe6dc);
                    local_68 = (int64_t)(&vtable_Sexy_Delegate0);
                    sub_13616c4(call_31_1, &local_68);
                    local_30 = 0;
                    local_20 = 0;
                    x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x21);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dbe444;
                        x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x26 = (int64_t)((&local_20 | 1));
                            if (x21 != 0) goto loc_dbe394;
                            goto loc_dbe3a4;
                        }
                        auto call_37_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x26 = (int64_t)(call_37_1);
                        loc_dbe394:
                        memcpy@plt(x26, x25, x21);
                        loc_dbe3a4:
                        *(uint8_t*)((char*)(x26) + x21) = 0;
                    }
                    sub_1361530(x24, &local_20);
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    sub_1361640(*(int64_t*)((char*)(arg0) + 0xe8));
                    sub_135edc4(*(int64_t*)((char*)(arg0) + 0xe8), local_18, local_1c);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                    if (x0 != 0) {
                        sub_911e48(x0, local_18, local_1c, 1);
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x28) + 0x8))) == 20) {
                        sub_8c538c(38);
                    }
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    auto call_47_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_47_1);
                }
            }
        }
        loc_dbe410:
        return x0;
        loc_dbe444:
        throw_length_error_0x5ac64c(&local_20);
        // 0xdbdfa8..0xdbe4f0: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 71 basic blocks (11 unwind)
    }

    // helper @ 0xdbe4f0 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbe4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 208));
        auto call_4_2 = sub_d95a2c(x20, (x21 + 8));
        x0 = (int64_t)(call_4_2);
        if (x0 != 0) {
            auto call_5_1 = sub_ce46c8((*(int64_t*)((char*)(x0) + 0x168) + 56));
            if (((call_5_1) & 1) != 0) {
                auto call_6_1 = sub_ce4dc8();
                auto call_6_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_2, x19, /* sret_x8= */ sp);
                auto call_6_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                x21 = (int64_t)(call_6_2);
                if (((call_6_4) & 1) != 0) goto loc_dbe5ec;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_dbe5ec;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_dbe5f0;
            }
            auto call_9_1 = sub_ce4778();
            x0 = (int64_t)(call_9_1);
        }
        loc_dbe634:
        return x0;
        loc_dbe5ec:
        x19 = 0;
        loc_dbe5f0:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_cadde0(x20, (x19 + 8), 5, 5);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto call_13_1 = sub_118397c(*(int64_t*)((char*)(x8) + 0xa8));
        x0 = (int64_t)(call_13_1);
        goto loc_dbe634;
        // 0xdbe4f0..0xdbe690: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x118397c (168 bytes, 42 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_3_1 = x21->vfunc_5(0);
                        x0 = (int64_t)(vcall_3_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_6_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_6_1);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        }
        return x0;
        // 0x118397c..0x1183a24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x11844d8 (1372 bytes, 343 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11844d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (*(int64_t*)((char*)(x20) + 0x108) != *(int64_t*)((char*)(x20) + 0x110)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x10));
                x8 = (int64_t)((*(int64_t*)(x24) + 0x8));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8)));
                x26 = (int64_t)(*(int64_t*)(x24));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x18) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) goto loc_11845a8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_11845b0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_11845a8;
                    }
                    if (x21 != 0) {
                        auto call_10_1 = memcmp@plt(x0, x22, x21);
                        if (((int32_t)(call_10_1)) != 0) goto loc_11845b0;
                    }
                    loc_11845a8:
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x4))) == 0) goto loc_118486c;
                }
                loc_11845b0:
                x24 = (int64_t)((x24 + 8));
            } while (x24 != x25);
        }
        sub_7e6f24(arg1, /* sret_x8= */ &local_68);
        sub_1185210(&local_68);
        sub_7e6f20(arg1, /* sret_x8= */ &local_50);
        sub_118ace4(&local_68, &local_50, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_58 = 0;
        x19 = (int64_t)(((char*)(&local_50) + 8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (x21 != x22) {
            x24 = (int64_t)(((char*)(&local_38) + 8));
            do {
                sub_7e6f24((*(int64_t*)(x21) + 8), /* sret_x8= */ &local_38);
                loc_1184634: // loop header
                if (x25 != x24) {
                    sub_7e8e08(&local_50, x19, (x25 + 32), (x25 + 32));
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_19 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_19);
                        } while (x25 != 0);
                        goto loc_1184634;
                    }
                    x8 = (int64_t)((x25 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_1184630;
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_1184634;
                }
                sub_7e8bac(&local_38, local_40);
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x22);
        }
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_14(/* sret_x8= */ &local_38);
        if (x20 != x24) {
            x21 = (int64_t)("Cannot Handle Deferred Transaction For Nimble MTX Purchase As No Matching Product");
            x25 = (int64_t)(((char*)(&local_18) + 8));
            do {
                sub_7e6c48(x20, /* sret_x8= */ &local_30);
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                } else {
                }
                sub_168908c(3, x21);
                auto call_30_2 = sub_5d8abc(&local_30);
                if (((call_30_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    x22->vfunc_21(/* sret_x8= */ sp);
                    sub_7e6f24(sp, /* sret_x8= */ &local_18);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    loc_11847ac: // loop header
                    if (x22 != x25) {
                        sub_7e8e08(&local_50, x19, (x22 + 32), (x22 + 32));
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        if (x8 != 0) {
                            do {
                                int64_t prev_x8_41 = x8;
                                x8 = (int64_t)(*(int64_t*)(x8));
                                x22 = (int64_t)(prev_x8_41);
                            } while (x22 != 0);
                            goto loc_11847ac;
                        }
                        x8 = (int64_t)((x22 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_11847a8;
                        do {
                            bool cond_44 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_44 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_44) + 0x10)));
                        } while (cond_44);
                        goto loc_11847ac;
                    }
                    sub_7e8bac(&local_18, local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                loc_1184848: // loop header
                x19 = (int64_t)((x19 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x19);
                if (x20 != x8) goto loc_1184848;
                x0 = (int64_t)(local_38);
                goto loc_1184878;
            }
            x0 = (int64_t)(x20);
            loc_1184878:
            operator_delete@plt(x0);
        }
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_60_1 = operator_new@plt(64);
            *(int64_t*)((call_60_1 + 0x10)) = 0;
            *(int64_t*)(call_60_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_60_1) + 0x8) = (call_60_1 + 0x10);
            *(int64_t*)((call_60_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_60_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_60_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x20) = (call_60_1 + 0x28);
            *(uint8_t*)((char*)(call_60_1) + 0x3c) = 0;
        }
        auto call_61_1 = sub_1184eb0(&local_50, &local_68);
        sub_7e8bac(&local_50, local_58);
        sub_7e8bac(&local_68, local_70);
        x19 = (int64_t)(((int32_t)(call_61_1)));
        loc_11848f4:
        return (((int32_t)x19) & 1);
        loc_1184630: // loop header
        x25 = (int64_t)(x9);
        goto loc_1184634;
        loc_11847a8: // loop header
        x22 = (int64_t)(x9);
        goto loc_11847ac;
        loc_118486c:
        x19 = 1;
        goto loc_11848f4;
        // 0x11844d8..0x1184a34: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 91 basic blocks (10 unwind)
    }

    // helper @ 0x1185690 (268 bytes, 67 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1185690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_1183f78(arg0, 3);
        sub_1184a34(arg0, 12);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 26);
        auto call_2_4 = sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), sp);
        x0 = (int64_t)(call_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1185690..0x118579c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1236858 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1236858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_4 = 0;
        local_4 = -1;
        auto call_0_1 = sub_12368f4(arg0, arg1, &local_4);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(((int32_t)(x0)))) & 1) != 0) {
            sub_12369e8(arg0, arg1);
        } else {
            if ((((int32_t)x22) & 1) != 0) {
                sub_1236a84(x0, local_4, arg3);
            }
        }
        return (((int32_t)x19) & 1);
        // 0x1236858..0x12368f4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x12368f4 (244 bytes, 61 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12368f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x22) {
            x23 = (int64_t)(g_data_0x1c2a404);
            do {
                x8 = (int64_t)((((int32_t)(*(int32_t*)(x21))) - 11));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x23) + (x8 << 2)) + x23)))))) { // jump table @ 0x1c2a404
                        case 0: goto loc_1236940;
                        case 1: goto loc_1236958;
                        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: goto loc_123699c;
                        case 16: goto loc_1236970;
                        case 17: goto loc_1236988;
                        default: goto loc_123699c;
                    }
                    loc_1236940:
                    auto call_4_1 = sub_123e72c(arg1);
                    if (((int32_t)(call_4_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) {
                        goto loc_12369b0;
                    }
                }
                loc_123699c:
                x21 = (int64_t)((x21 + 12));
            } while (x22 != x21);
        }
        x0 = 1;
        loc_12369d4:
        return x0;
        loc_1236958:
        auto call_6_1 = sub_124050c(arg1);
        if (((int32_t)(call_6_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) {
            goto loc_12369b8;
        }
        goto loc_123699c;
        loc_1236970:
        auto call_8_1 = sub_123e868(arg1);
        if (((int32_t)(call_8_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) {
            goto loc_12369c0;
        }
        goto loc_123699c;
        loc_1236988:
        auto call_10_1 = sub_123ea38(arg1);
        if (((int32_t)(call_10_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) goto loc_12369c8;
        goto loc_123699c;
        loc_12369b0:
        x8 = 11;
        loc_12369cc:
        *(int32_t*)(arg2) = ((int32_t)x8);
        x0 = 0;
        goto loc_12369d4;
        loc_12369b8:
        x8 = 12;
        goto loc_12369cc;
        loc_12369c0:
        x8 = 27;
        goto loc_12369cc;
        loc_12369c8:
        x8 = 28;
        goto loc_12369cc;
        // 0x12368f4..0x12369e8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x12369e8 (156 bytes, 39 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12369e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x22 = (int64_t)(g_data_0x1c2a44c);
            do {
                x8 = (int64_t)((((int32_t)(*(int32_t*)(x20))) - 11));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x22) + (x8 << 2)) + x22)))))) { // jump table @ 0x1c2a44c
                        case 0: {
                            auto call_4_1 = sub_123e78c(arg1, *(int32_t*)((char*)(x20) + 0x4));
                            x0 = (int64_t)(call_4_1);
                            break;
                        }
                        case 1: {
                            auto call_5_1 = sub_12405fc(arg1, *(int32_t*)((char*)(x20) + 0x4));
                            x0 = (int64_t)(call_5_1);
                            break;
                        }
                        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: break;
                        case 16: {
                            auto call_6_1 = sub_123e958(arg1, *(int32_t*)((char*)(x20) + 0x4));
                            x0 = (int64_t)(call_6_1);
                            break;
                        }
                        case 17: {
                            auto call_7_1 = sub_123eb28(arg1, *(int32_t*)((char*)(x20) + 0x4));
                            x0 = (int64_t)(call_7_1);
                            break;
                        }
                        default: break;
                    }
                }
                x20 = (int64_t)((x20 + 12));
            } while (x21 != x20);
        }
        return x0;
        // 0x12369e8..0x1236a84: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1236a84 (228 bytes, 57 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1236a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(arg1)) - 11));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2a494) + (x8 << 2)) + g_data_0x1c2a494)))))) { // jump table @ 0x1c2a494
                case 0: {
                    local_8 = (int64_t)(&vtable_Sexy_Delegate0);
                    auto call_2_1 = sub_94341c(*(int64_t*)(0x2593760), x2, 0, &local_8);
                    x0 = (int64_t)(call_2_1);
                    break;
                }
                case 1: {
                    auto call_4_1 = sub_9435c0(*(int64_t*)(0x2593760), x2, 0);
                    x0 = (int64_t)(call_4_1);
                    break;
                }
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: break;
                case 16: {
                    auto call_3_1 = sub_9438ec(*(int64_t*)(0x2593760), x2);
                    x0 = (int64_t)(call_3_1);
                    break;
                }
                case 17: {
                    auto call_5_1 = sub_943a80(*(int64_t*)(0x2593760), x2);
                    x0 = (int64_t)(call_5_1);
                    break;
                }
                default: break;
            }
        }
        return x0;
        // 0x1236a84..0x1236b68: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1236bbc (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1236bbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d6 = 0.0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != x8) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((x8 - 12) - x9)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            x10 = (int64_t)((((uint64_t)(v1_1) >> 3) + 1));
            if ((uint64_t)(x10) > (uint64_t)(8)) goto loc_1236bfc;
            x0 = 0;
            goto loc_1236c64;
        }
        return 0;
        loc_1236bfc:
        int64_t prev_x10_4 = x10;
        x10 = (int64_t)((x9 + ((x10 - (((x10 & 7) == 0) ? 8 : (x10 & 7))) * 12)));
        x11 = (int64_t)((prev_x10_4 - (((prev_x10_4 & 7) == 0) ? 8 : (prev_x10_4 & 7))));
        d0 = (double)(0.0);
        d1 = (double)(simd_splat_gpr(((int32_t)x1)));
        d2 = (double)(0.0);
        do {
            d6 = (double)(simd_cmeq_4s(simd_ld3_vec((char*)(x9), 0), d1)); // 0x1236c38
            d3 = (double)(simd_and_16b(simd_ld3_vec((char*)(x9), 1), d6)); // 0x1236c3c
            d0 = (double)(simd_add_4s(d3, d0)); // 0x1236c40
            d3 = (double)(simd_cmeq_4s(simd_ld3_vec((char*)((x9 + 0x30)), 0), d1)); // 0x1236c44
            d3 = (double)(simd_and_16b(simd_ld3_vec((char*)((x9 + 0x30)), 1), d3)); // 0x1236c48
            d2 = (double)(simd_add_4s(d3, d2)); // 0x1236c4c
            x9 = (int64_t)((x9 + 96));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        d0 = (double)(simd_add_4s(d2, d0)); // 0x1236c54
        s0 = (float)(simd_addv(d0)); // 0x1236c58
        x0 = (int64_t)(std::bit_cast<uint32_t>(s0));
        x9 = (int64_t)(x10);
        loc_1236c64: // loop header
        auto v7_1 = (((int32_t)(((((int32_t)(*(int32_t*)(x9))) == ((int32_t)x1)) ? ((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) : 0))) + ((int32_t)x0));
        x0 = (int64_t)(v7_1);
        x9 = (int64_t)((x9 + 0xc));
        if (x9 != x8) goto loc_1236c64;
        return x0;
        // 0x1236bbc..0x1236c80: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1242314 (544 bytes, 136 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1182b6c();
        auto call_0_3 = sub_1175f18(call_0_2, arg1);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_1);
        if (x9 == x8) {
        } else {
            loc_1242380:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) goto loc_1242374;
        }
        do {
            if (x9 == x8) {
                auto call_5_1 = sub_11761f0(x23, arg1);
                x0 = (int64_t)(call_5_1);
                if (((x0) & 1) != 0) {
                    auto call_6_1 = sub_1175f18(x23, arg1);
                    local_24 = (int64_t)(((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x198))) {
                        *(int32_t*)(x8) = ((int32_t)x0);
                        *(int64_t*)((char*)(arg0) + 0x190) = (x8 + 0x4);
                        if ((((int32_t)x22) & 1) == 0) goto loc_12423e0;
                        goto loc_124249c;
                    }
                    sub_7be730((arg0 + 392), &local_24);
                    if ((((int32_t)x22) & 1) == 0) {
                        loc_12423e0:
                        local_10 = 0;
                        local_0 = 0;
                        x22 = (int64_t)(*(int64_t*)(0x2513070));
                        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                            *(__int128*)(&local_0) = *(__int128*)(arg1);
                        } else {
                            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1242504;
                            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                                x25 = (int64_t)((sp | 1));
                                if (x23 != 0) goto loc_1242460;
                                goto loc_1242470;
                            }
                            auto call_16_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x25 = (int64_t)(call_16_1);
                            loc_1242460:
                            memcpy@plt(x25, x24, x23);
                            loc_1242470:
                            *(uint8_t*)((char*)(x25) + x23) = 0;
                        }
                        sub_1242c9c(x22, g_data_0x1237e3c, sp, ((int32_t)x20));
                        if (((local_0) & 1) != 0) {
                            operator_delete@plt(local_10);
                        }
                    }
                    loc_124249c:
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                    }
                    sub_9ebcec();
                    auto call_23_2 = sub_1454808(arg0, ((int32_t)x20), arg1);
                    x0 = (int64_t)(call_23_2);
                }
            }
            return x0;
            loc_1242374: // loop header
            x8 = (int64_t)((x8 + 4));
        } while (x9 == x8);
        goto loc_1242380;
        loc_1242504:
        throw_length_error_0x5ac64c(sp);
        // 0x1242314..0x1242534: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x1242904 (124 bytes, 31 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2e4), farg0); // 0x1242918
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        s0 = (float)(farg0);
        if (*(float*)((char*)(x0) + 0x2e4) == fx0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2e0))) == ((int32_t)x8)) {
                return x0;
            }
        }
        *(float*)((char*)(x0) + 0x2e4) = s0;
        *(uint8_t*)((char*)(x0) + 0x2e0) = ((int32_t)x8);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1242904..0x1242980: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1244d04 (80 bytes, 20 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x118) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244d04..0x1244d54: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1244d54 (172 bytes, 43 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        if (*(int64_t*)((char*)(x0) + 0x260) != *(int64_t*)((char*)(x0) + 0x268)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x260) = (x8 + 0x4);
        } else {
            sub_1254a20((x0 + 600), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x1244d54..0x1244e00: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1244e00 (84 bytes, 21 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        sub_1244e54(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 != x9) {
            do {
                bool cond_1 = (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x19));
                x8 = (int64_t)((x8 + 0x4));
                if (cond_1) goto loc_1244e44;
            } while (x9 != x8);
        }
        x0 = 0;
        loc_1244e48:
        return x0;
        loc_1244e44:
        x0 = 1;
        goto loc_1244e48;
        // 0x1244e00..0x1244e54: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x135e090 (1208 bytes, 302 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135e090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UILevelUpgradeDialog;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int32_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = -1;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x130) = 0.0;
        *(__int128*)((char*)(arg0) + 0x150) = 0.0;
        *(__int128*)((char*)(arg0) + 0x180) = 0.0;
        *(int64_t*)((char*)(arg0) + 0xc0) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(__int128*)((arg0 + 456)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        *(__int128*)((arg0 + 568)) = 0.0;
        *(__int128*)((arg0 + 552)) = 0.0;
        *(__int128*)((arg0 + 536)) = 0.0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 616));
        sub_135e548(arg0, 1);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        *(int32_t*)((char*)((arg0 + 384)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 384)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 384)) + 0x10) = 0;
        *(int64_t*)((arg0 + 384)) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = *(int64_t*)((char*)(arg0) + 0x1c8);
        *(double*)((arg0 + 436)) = simd_splat_gpr(0x7f7fffff);
        *(int32_t*)((char*)(arg0) + 0x270) = -1;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        arg0->vfunc_52(0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(__int128*)((arg0 + 488)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(__int128*)((arg0 + 520)) = 0.0;
        std::string sso_0 = "LevelCommon";
        sub_949798(*(int64_t*)(0x2593760), sp);
        x21 = 0x2593760;
        sso_0 = "LevelEffects";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "PrizeEffectsCommon";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac_Gradients";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac_StatIcons";
        auto call_12_1 = sub_949798(*(int64_t*)(x21), sp);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x135e090..0x135e548: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // helper @ 0x135e548 (616 bytes, 154 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135e548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((x0 + 0xb8)))) != ((int32_t)(x21))) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(56);
                *(int64_t*)((char*)(x23) + 0xe0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)(call_2_1) = &vtable_StateMachineTableBuilder;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                x22 = (int64_t)(call_2_1);
            }
            auto vcall_3_1 = arg0->vfunc_0();
            auto call_3_2 = sub_135ee8c(x22, vcall_3_1);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
            double fv3_3 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
            *(__int128*)(&local_24) = fv3_3;
            double fv3_4 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
            *(__int128*)(&local_18) = fv3_4;
            auto v3_5 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
            double fv3_6 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
            *(__int128*)(&local_54) = fv3_6;
            double fv3_7 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
            *(__int128*)(&local_48) = fv3_7;
            auto v3_8 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
            double fv3_9 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
            *(__int128*)(&local_84) = fv3_9;
            double fv3_10 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
            *(__int128*)(&local_78) = fv3_10;
            auto v3_11 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
            local_b0 = 0;
            local_a0 = 0;
            auto v3_12 = *(uint8_t*)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            x0 = (int64_t)(((char*)(&local_8) + 152));
            x8 = (int64_t)(*(int64_t*)(call_3_2));
            x9 = (int64_t)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            if (((v3_12) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x9);
            } else {
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x21)) * 176)));
                x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_5 + (((int32_t)(x21)) * 176))) + 0xa0));
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_135e790;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_135e6e0;
                    goto loc_135e6f0;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_135e6e0:
                memcpy@plt(x23, x22, x21);
                loc_135e6f0:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_12_1 = sub_135ef1c(arg0, &local_8);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            if (((local_a0) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        loc_135e790:
        throw_length_error_0x5ac64c();
        // 0x135e548..0x135e7b0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x135edc4 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135edc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a8) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x1ac) = ((int32_t)(arg2));
        sub_135e548(arg0, 2);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_PlantLevel_LevelUp_Start", 0);
        // 0x135edc4..0x135ee8c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1361530 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(sp);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_14d91c8((arg0 + 616), x20);
        auto call_5_2 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0x1361530..0x1361640: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1361640 (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(arg0);
        sub_9402d4(*(int64_t*)(0x2593760));
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(arg0);
        // 0x1361640..0x136169c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136169c (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136169c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        // 0x136169c..0x13616c4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13616c4 (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13616c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 396)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x180) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x1a0) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x13616c4..0x13616e4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13cd8e0 (564 bytes, 141 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cd8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_21(/* sret_x8= */ &local_30);
        auto call_6_3 = sub_11844d8(x20, &local_30);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_9_1 = sub_1185690(x20);
            x0 = (int64_t)(call_9_1);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg0);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
            sub_13cdebc(&local_8, /* sret_x8= */ &local_30);
            sub_13cdb14(&local_18, &local_30);
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_13cda3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_13cda38;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_13cda38:
            ((auto(*)(...))(x8))(x0);
            loc_13cda3c:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_15_2);
        }
        return x0;
        // 0x13cd8e0..0x13cdb14: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x13cdb14 (936 bytes, 234 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x21 = (int64_t)(call_2_1);
                goto loc_13cdb88;
            }
        }
        x21 = 0;
        loc_13cdb88:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto vcall_4_2 = x21->vfunc_11();
        x0 = (int64_t)(vcall_4_2);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c3dcd8
                case 0: case 1: goto loc_13cdbc0;
                case 2: goto loc_13cdd20;
                case 3: goto loc_13cdcec;
                case 4: goto loc_13cdd84;
                case 5: goto loc_13cdd54;
                case 6: goto loc_13cddb8;
                default: goto loc_13cddc0;
            }
            loc_13cdbc0:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x21 = (int64_t)(call_8_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            x21->vfunc_21(/* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            x19->vfunc_32(/* sret_x8= */ &local_10);
            auto call_16_3 = sub_1183bcc(x20, &local_28, &local_10);
            x0 = (int64_t)(call_16_3);
            if (((local_10) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_17_1);
            }
            if (((local_28) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_19_1);
            }
        }
        loc_13cddc0:
        return x0;
        loc_13cdcec:
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, arg0);
        sub_13cdfac(&local_60, arg1);
        auto call_20_4 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_20_4);
        goto loc_13cddc0;
        loc_13cdd20:
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        sub_13ce3a8(&local_40, arg1);
        auto call_21_4 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_21_4);
        goto loc_13cddc0;
        loc_13cdd54:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_13ce774(sp);
        auto call_22_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_4);
        goto loc_13cddc0;
        loc_13cdd84:
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg0);
        sub_13ce1a8(&local_50, arg1);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_23_4);
        goto loc_13cddc0;
        loc_13cddb8:
        auto call_24_1 = sub_13ce5a8(arg0);
        x0 = (int64_t)(call_24_1);
        goto loc_13cddc0;
        // 0x13cdb14..0x13cdebc: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x13cdebc (240 bytes, 60 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_3 = operator_new@plt(24);
        auto v0_4 = &vtable_std_function_func_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_std_allocator_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_void_PurchaseFailedReason;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        RtWeakPtr_InitNull_0x14d90dc((call_0_3 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((call_0_3 + 0x8), &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x20) = call_0_3;
        *(int64_t*)((char*)(call_0_3) + 0x10) = local_10;
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x13cdebc..0x13cdfac: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x147ead0 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ead0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_147ead4(arg0);
        // 0x147ead0..0x147ead4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ead4 (1104 bytes, 276 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ead4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        sub_147dcd8(arg0, /* sret_x8= */ &local_28);
        auto call_0_2 = sub_5d8abc(&local_28);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_1480178(arg0, arg1);
            auto call_1_2 = sub_14802b8(call_1_1, arg1);
            if (((int32_t)(((int32_t)(call_1_1)))) >= ((int32_t)((((int32_t)(call_1_2)) - 1)))) {
                auto call_2_1 = sub_147ef5c(arg0, arg1);
                if (((call_2_1) & 1) != 0) goto loc_147ee68;
            }
            auto call_3_1 = sub_1182b6c();
            auto call_3_2 = sub_1175f18(call_3_1, arg1);
            auto call_3_3 = sub_147e5e4(arg0, ((int32_t)(((int32_t)(call_3_2)))));
            auto call_3_4 = sub_147f08c(arg0, arg1);
            *(int32_t*)((char*)(call_3_3) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_3) + 0x8))) - ((int32_t)(((int32_t)(call_3_4)))))));
            auto call_3_5 = sub_1480178(arg0, arg1);
            auto call_3_6 = sub_14802b8(call_3_5, arg1);
            x21 = (int64_t)(((int32_t)(call_3_4)));
            x23 = (int64_t)(call_3_3);
            x24 = (int64_t)(((int32_t)(call_3_2)));
            if (((int32_t)(((int32_t)(call_3_5)))) < ((int32_t)((((int32_t)(call_3_6)) - 1)))) {
                auto call_4_1 = sub_147e5e4(arg0, ((int32_t)x24));
                x22 = (int64_t)(call_4_1);
                if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) & (1ULL << 31)) != 0) {
                    auto call_5_1 = sub_8bf6fc();
                    auto call_5_2 = sub_1242b08(call_5_1, ((int32_t)x24));
                    if (((call_5_2) & 1) != 0) {
                        *(int32_t*)((char*)(x22) + 0x4) = 0;
                    }
                }
                x8 = (int64_t)((x23 + 4));
                goto loc_147ebec;
            }
            x8 = (int64_t)((x23 + 12));
            loc_147ebec:
            *(int32_t*)(x8) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) + 1)));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x23 == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((call_10_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x18) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
                *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
                x23 = (int64_t)(call_10_1);
            }
            auto call_11_1 = sub_5badac((x23 + 8), arg1);
            x24 = (int64_t)(call_11_1);
            if ((x23 + 16) != x24) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x24 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_147eea4;
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x24 << 1))));
                    x26 = (int64_t)((sp | 1));
                    if (x24 != 0) goto loc_147ed54;
                    goto loc_147ed64;
                }
                auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_24_1);
                loc_147ed54:
                memcpy@plt(x26, x25, x24);
                loc_147ed64:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            sub_147f1c8(x22, g_data_0x147d38c, x23, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto vcall_29_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d24);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(vcall_29_2));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_29_2) + 0x8));
            if (x23 != x25) {
                x21 = (int64_t)((-((int32_t)x21)));
                x24 = (int64_t)("Upgrade");
                do {
                    x23->vfunc_5(x20, x19, ((int32_t)x21), x24);
                    x23 = (int64_t)((x23 + 48));
                } while (x25 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                auto call_36_1 = operator_new@plt(232);
                sub_9ea554(call_36_1);
            }
            sub_9eb31c();
        }
        loc_147ee68:
        auto call_38_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_38_1);
        return x0;
        loc_147eea4:
        throw_length_error_0x5ac64c(sp);
        // 0x147ead4..0x147ef24: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 56 basic blocks (8 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_14819d4(x21, 15, /* sret_x8= */ sp);
        auto call_2_2 = sub_1480704(arg0, arg1);
        auto call_2_3 = sub_14808d4(arg0, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_2)))) >= ((int32_t)(call_2_3))));
        return ((int32_t)x19);
        // 0x147ef5c..0x147f08c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x147f08c (316 bytes, 79 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_1480178(x0, arg1);
        auto call_2_2 = sub_14802b8(call_2_1, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_4_1 = sub_147ef5c(x8, arg1);
        x0 = (int64_t)(call_4_1);
        x22 = (int64_t)((((int32_t)x21) - 1));
        if (((int32_t)x20) >= ((int32_t)(x22))) {
            if ((((int32_t)x0) & 1) != 0) {
                return 0;
            }
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 != 0) {
            if (((int32_t)x20) < ((int32_t)x22)) goto loc_147f178;
            loc_147f13c: // loop header
            auto call_9_1 = sub_1480704(x0, arg1);
            return sub_1480a84(call_9_1, x1, ((int32_t)(call_9_1)));
        }
        operator_new@plt(144);
        sub_147de88();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (((int32_t)x20) >= ((int32_t)x22)) goto loc_147f13c;
        loc_147f178:
        auto call_11_1 = sub_1480178(x0, arg1);
        return sub_14803b4(call_11_1, arg1, ((int32_t)(call_11_1)));
        // 0x147f08c..0x147f1c8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x147f34c (1248 bytes, 312 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, &local_10);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_10) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)x22) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x23 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_147f774;
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_10 | 1));
                    if (x22 != 0) goto loc_147f4ac;
                    goto loc_147f4bc;
                }
                auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_13_1);
                loc_147f4ac:
                memcpy@plt(x24, x23, x22);
                loc_147f4bc:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_16_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            sub_147f82c(call_16_2, sp, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_16_5 = sub_5d8abc(&local_8);
            if (((call_16_5) & 1) != 0) {
                auto call_17_1 = sub_1182b6c();
                auto call_17_2 = sub_1175f18(call_17_1, &local_10);
                sub_147e5e4(arg0, ((int32_t)(call_17_2)));
                x22 = (int64_t)(call_17_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(x22) + 0xa0))))));
                if ((((int32_t)(*(int32_t*)((char*)(x21) + 0x4))) & (1ULL << 31)) != 0) {
                    *(int32_t*)((char*)(x21) + 0x4) = 0;
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_24_1 = operator_new@plt(232);
                    sub_9ea554(call_24_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                }
                x0->vfunc_3();
                x22 = (int64_t)(call_25_2);
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_1242314(x21, (x20 + 8), 4, 0);
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20));
                x22 = (int64_t)(call_29_3);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto vcall_33_2 = x20->vfunc_3(0xa25d24);
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
                int64_t prev_x22_33 = x22;
                x22 = (int64_t)(*(int64_t*)(vcall_33_2));
                x23 = (int64_t)(*(int32_t*)((char*)(prev_x22_33) + 0xa0));
                x25 = (int64_t)(*(int64_t*)((char*)(vcall_33_2) + 0x8));
                if (x22 != x25) {
                    x23 = (int64_t)((-((int32_t)x23)));
                    x24 = (int64_t)("Unlock");
                    do {
                        x22->vfunc_5(x19, x21, ((int32_t)x23), x24);
                        x22 = (int64_t)((x22 + 48));
                    } while (x25 != x22);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x20);
                }
            }
            auto call_39_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_39_1);
            if (((local_10) & 1) != 0) {
                auto call_40_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_40_1);
            }
        }
        return x0;
        loc_147f774:
        throw_length_error_0x5ac64c(&local_10);
        // 0x147f34c..0x147f82c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 67 basic blocks (12 unwind)
    }

    // helper @ 0x147f82c (200 bytes, 50 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_147dcd8(call_4_1, (x20 + 8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x147f82c..0x147f8f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x147fc70 (876 bytes, 219 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147fc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        sub_147dcd8(/* sret_x8= */ &local_b0);
        auto call_0_2 = sub_5d8abc(&local_b0);
        x19 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_b0, /* sret_x8= */ &local_90);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_147fe40;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_147fe40;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x19 = (int64_t)(call_3_1);
            goto loc_147fe44;
        }
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(80);
        *(__int128*)(&local_50) = *(__int128*)(&"Q") /* rodata 0x1c46b80: i32x4={81, 0, 68, 0} */;
        memcpy@plt(call_4_1, "int PlantLevelingMgr::GetSeedPacketCostForPlant(const std::string &)", 68);
        *(uint8_t*)((char*)(call_4_1) + 0x44) = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 14;
        auto call_4_3 = sub_60fb50(&local_50, (&local_38 | 1), 7);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_4_3);
        *(int64_t*)(call_4_3) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
        std_to_string@plt(323, /* sret_x8= */ &local_20);
        auto call_4_5 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_4_5) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_4_5);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        sub_14d5764("Attempting to dereference invalid plant stats for plant %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        sub_1687f68(4, &local_90, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_147fe94;
            loc_147fe0c: // loop header
            if (((local_20) & 1) != 0) goto loc_147fea4;
            loc_147fe14: // loop header
            if (((local_70) & 1) != 0) goto loc_147feb4;
            loc_147fe1c: // loop header
            if (((local_38) & 1) != 0) goto loc_147fec4;
            loc_147fe24: // loop header
            if (((local_50) & 1) != 0) {
                loc_147fe2c: // loop header
                operator_delete@plt(local_60);
            }
            loc_147fe34: // loop header
            x19 = 0;
            x20 = (int64_t)(&local_b0);
            loc_147fe54:
            RtWeakPtr_Reset_0x14d9154(x20);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_147fe0c;
        loc_147fe94:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_147fe14;
        loc_147fea4:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_147fe1c;
        loc_147feb4:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_147fe24;
        loc_147fec4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_147fe2c;
        goto loc_147fe34;
        loc_147fe40:
        x19 = 0;
        loc_147fe44:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xa0));
        x20 = (int64_t)(&local_b0);
        goto loc_147fe54;
        // 0x147fc70..0x147ffdc: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x147ffdc (272 bytes, 68 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ffdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_1182b6c();
            auto call_3_2 = sub_1175f18(call_3_1, arg1);
            auto call_3_3 = sub_147e5e4(arg0, ((int32_t)(call_3_2)));
            auto call_3_4 = sub_147fc70(call_3_3, arg1);
            x0 = (int64_t)(call_3_4);
            x20 = (int64_t)(call_3_3);
            if (((int32_t)(x0)) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)x0)) goto loc_14800c4;
            }
        }
        x0 = 0;
        loc_14800a0: // loop header
        return x0;
        loc_14800c4:
        x0 = 1;
        goto loc_14800a0;
        // 0x147ffdc..0x14800ec: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x14800ec (140 bytes, 35 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14800ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        auto call_0_4 = sub_1480178(arg0, arg1);
        auto call_0_5 = sub_14802b8(call_0_4, arg1);
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        if (((int32_t)(x21)) < ((int32_t)((((int32_t)(x0)) - 1)))) {
            auto call_1_1 = sub_14803b4(x0, arg1, ((int32_t)x21));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)(call_1_1))) goto loc_1480164;
        }
        x0 = 0;
        loc_1480168:
        return x0;
        loc_1480164:
        x0 = 1;
        goto loc_1480168;
        // 0x14800ec..0x1480178: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14802b8 (252 bytes, 63 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14802b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_775664(x19);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_1480354;
        // 0x14802b8..0x14803b4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14803b4 (268 bytes, 67 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14803b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_1480444;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_1480444;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_1480448;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_148045c:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_1480444:
        x21 = 0;
        loc_1480448:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x38)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        x20 = (int64_t)(&local_8);
        goto loc_148045c;
        // 0x14803b4..0x14804c0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14804c0 (404 bytes, 101 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14804c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_1480178(arg0);
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        x19 = (int64_t)(arg1);
        if (((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(call_0_2)) - 1)))) {
            x19 = 0;
        } else {
            auto call_2_1 = sub_1182b6c();
            auto call_2_2 = sub_1175f18(call_2_1, arg1);
            auto call_2_3 = sub_147e5e4(arg0, ((int32_t)(call_2_2)));
            x21 = (int64_t)(call_2_3);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x22 == 0) {
                auto call_3_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x24) + 0xd8) = call_3_1;
                *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
                *(int64_t*)(call_3_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_3_1 + 0x80)) = 0;
                memset@plt((call_3_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
                *(int64_t*)((call_3_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
                *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
                x22 = (int64_t)(call_3_1);
            }
            sub_14819d4(x22, 15, /* sret_x8= */ sp);
            auto call_4_2 = sub_1480704(arg0, arg1);
            auto call_4_3 = sub_14808d4(arg0, arg1);
            x0 = (int64_t)(call_4_3);
            x22 = (int64_t)(((int32_t)(call_4_2)));
            if (((int32_t)(x22)) < ((int32_t)(x0))) {
                auto call_5_1 = sub_1480a84(x0, x1, ((int32_t)x22));
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) >= ((int32_t)(call_5_1))) goto loc_14805fc;
            }
            x19 = 0;
            loc_1480600:
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        return ((int32_t)x19);
        loc_14805fc:
        x19 = 1;
        goto loc_1480600;
        // 0x14804c0..0x1480654: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14808d4 (432 bytes, 108 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14808d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1480cb0();
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x19 = (int64_t)(call_2_1);
            }
            sub_14819d4(x19, 15, /* sret_x8= */ &local_8);
            auto call_3_2 = sub_5d8abc(&local_8);
            if (((call_3_2) & 1) == 0) goto loc_14809ec;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_8, /* sret_x8= */ &local_10);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_14809f8;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_14809f8;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_6_1);
            goto loc_14809fc;
        }
        x19 = 0;
        loc_1480a28:
        return ((int32_t)x19);
        loc_14809ec:
        x19 = 1;
        x20 = (int64_t)(&local_8);
        loc_1480a20:
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_1480a28;
        loc_14809f8:
        x19 = 0;
        loc_14809fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) <= ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2)))) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) : (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2))) + 1));
        x19 = (int64_t)(v10_2);
        x20 = (int64_t)(&local_8);
        goto loc_1480a20;
        // 0x14808d4..0x1480a84: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1480a84 (404 bytes, 101 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_14819d4(x20, 15, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_5d8abc(&local_8);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_8, /* sret_x8= */ &local_10);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_3_1);
            if (((call_3_3) & 1) != 0) goto loc_1480b9c;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_1480b9c;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_5_1);
            goto loc_1480ba0;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_1480bb4:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_1480b9c:
        x21 = 0;
        loc_1480ba0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        x20 = (int64_t)(&local_8);
        goto loc_1480bb4;
        // 0x1480a84..0x1480c18: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1480e3c (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_1480178(x0, arg1);
        auto call_2_2 = sub_14802b8(call_2_1, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x22 = (int64_t)(((int32_t)(call_2_1)));
        x23 = (int64_t)(((int32_t)(call_2_2)));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_4_1 = sub_147ef5c(x8, arg1);
        x0 = (int64_t)(call_4_1);
        x23 = (int64_t)((((int32_t)x23) - 1));
        if (((int32_t)x22) >= ((int32_t)(x23))) {
            if ((((int32_t)x0) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                return x0;
            }
        }
        if (((int32_t)x22) >= ((int32_t)x23)) {
            return sub_1480f54();
        }
        return sub_148118c();
        // 0x1480e3c..0x1480f54: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1480f54 (568 bytes, 142 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1480704();
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_14819d4(x21, 15, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_5d8abc(&local_8);
        if (((call_2_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x40) - *(int64_t*)((char*)(x21) + 0x38))) >> 2)) >= (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + 1))))))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_12363a4(sret_x8, 11, *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x38)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)), 0);
            }
        }
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x1480f54..0x148118c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x148118c (432 bytes, 108 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148118c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1480178();
        sub_147dcd8(call_0_1, arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_5d8abc(&local_8);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x58) - *(int64_t*)((char*)(x21) + 0x50))) >> 2)) >= (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + 1))))))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_12363a4(sret_x8, 11, *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x50)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)), 0);
            }
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x148118c..0x148133c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x14816f4 (56 bytes, 14 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14816f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        return call_0_3;
        // 0x14816f4..0x148172c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x2435070) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xdbd7f4  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xdbd890  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0xdbd904  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0xdbdb14  own implementation (rendered above); introduced by AlmanacPage
    //   [93] 0xdbfb68  inherited, implemented by AlmanacPage; introduced by AlmanacPage
    //   [94] 0xdbfb6c  inherited, implemented by AlmanacPage; introduced by AlmanacPage
    //   [95] 0xdbfb70  inherited, implemented by AlmanacPage; introduced by AlmanacPage
};
