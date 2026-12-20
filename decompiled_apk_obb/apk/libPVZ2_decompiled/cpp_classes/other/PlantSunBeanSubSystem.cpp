// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSunBeanSubSystem | VTable: 0x244a748 (15 virtual slots) | type_info 0x244a7c0
// C++ name: PlantSunBeanSubSystem
// Inheritance (RTTI primary bases): PlantSunBeanSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSunBeanSubSystem : public GameSubSystem {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0xe12d88 (104 bytes, 26 instructions)
    // strings: ["PlantSunBeanSubSystem"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586170));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586170) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PlantSunBeanSubSystem", call_1_2, g_data_0xe12df0);
            sub_e12ec0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586170));
        }
        return x0;
        // 0xe12d88..0xe12df0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe13068 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe13068..0xe13070: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1013224 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSunBeanSubSystem;
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_38);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 32));
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_30);
                goto loc_1013280;
            }
            x0 = (int64_t)(x20);
            loc_1013280:
            this->ptr_38 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 40));
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 32));
                    x20 = (int64_t)((x20 - 32));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_10132c4;
            }
            x0 = (int64_t)(x21);
            loc_10132c4:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1013224..0x10132e0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10132e0 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSunBeanSubSystem;
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_38);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 32));
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_30);
                goto loc_101333c;
            }
            x0 = (int64_t)(x20);
            loc_101333c:
            this->ptr_38 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 40));
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 32));
                    x20 = (int64_t)((x20 - 32));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_1013380;
            }
            x0 = (int64_t)(x21);
            loc_1013380:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10132e0..0x10133a4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xe144d8 (720 bytes, 180 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this->ptr_18 - this->ptr_10));
        x21 = (int64_t)(this->ptr_10);
        if (((int32_t)(((uint64_t)((x0->ptr_18 - x0->ptr_10)) >> 5))) >= 1) {
            x24 = (int64_t)((((int64_t)((uint64_t)(x8) << 27)) >> 32));
            s8 = (float)(0.0f);
            loc_e14534:
            x25 = (int64_t)((x24 - 1));
            x20 = (int64_t)RtWeakPtr_Resolve((x21 + ((x24 - 1) << 5)));
            if (x20 != 0) {
                auto call_8_1 = sub_c40718(x20);
                x8 = (int64_t)((x20 + 24));
                x9 = (int64_t)((x20 + 28));
                x10 = (int64_t)((x20 + 32));
                s1 = (float)(fmaxf(call_8_1, s8));
            } else {
                x8 = (int64_t)(((x21 + (x25 << 5)) + 16));
                x9 = (int64_t)(((x21 + (x25 << 5)) + 20));
                x10 = (int64_t)(((x21 + (x25 << 5)) + 24));
                s1 = (float)(0.0f);
            }
            auto call_10_1 = sub_e147a8(this, &local_10, &local_c, *(float*)((char*)(((x21 + (x25 << 5)) + 0x8)) + 0x4), (*(float*)(((x21 + (x25 << 5)) + 0x8)) - s1), std::bit_cast<float>(((int32_t)(*(int32_t*)(x8)))), std::bit_cast<float>(((int32_t)(*(int32_t*)(x9)))));
            *(float*)((char*)(((x21 + (x25 << 5)) + 0x8)) + 0x4) = (*(float*)((char*)(((x21 + (x25 << 5)) + 0x8)) + 0x4) - *(float*)(&local_c));
            x0 = (int64_t)(call_10_1);
            int64_t prev_x21_10 = x21;
            x21 = (int64_t)((x21 + (x25 << 5)));
            x22 = (int64_t)(*(int32_t*)(x10));
            x26 = (int64_t)(*(int32_t*)(x9));
            x27 = (int64_t)(*(int32_t*)(x8));
            x28 = (int64_t)(((prev_x21_10 + (x25 << 5)) + 0x8));
            if (x20 != 0) {
                *(float*)(x28) = (*(float*)(x28) - *(float*)(&local_10));
                *(int32_t*)((char*)(x21) + 0x10) = ((int32_t)x27);
                *(int32_t*)((char*)(x21) + 0x14) = ((int32_t)x26);
                *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)x22);
                if (x24 >= 2) goto loc_e1452c;
                goto loc_e146a8;
            }
            x20 = (int64_t)((this->ptr_10 + (x25 << 5)));
            x21 = (int64_t)(((this->ptr_10 + (x25 << 5)) + 32));
            x26 = (int64_t)(this->ptr_18);
            if ((x20 + 32) != x26) {
                do {
                    auto call_14_1 = sub_14d91c8(x20, (x20 + 32));
                    *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x28);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x30);
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x38)));
                    bool cond_14 = ((x20 + 64) != x26);
                    x0 = (int64_t)(call_14_1);
                    int64_t prev_x20_14 = x20;
                    x20 = (int64_t)((x20 + 32));
                    x22 = (int64_t)((prev_x20_14 + 32));
                } while (cond_14);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(this->ptr_18);
                if (x21 == x20) goto loc_e1469c;
            }
            do {
                auto call_16_1 = RtWeakPtr_Reset_0x14d9154((x21 - 32));
                x0 = (int64_t)(call_16_1);
                x21 = (int64_t)((x21 - 32));
            } while (x20 != x21);
            loc_e1469c:
            this->ptr_18 = x20;
            if (x24 >= 2) goto loc_e1452c;
        }
        loc_e146a8:
        x20 = (int64_t)(this->ptr_30);
        if (this->ptr_38 != x20) {
            loc_e146b4: // loop header
            auto call_19_1 = sub_e148e0(x20);
            x0 = (int64_t)(call_19_1);
            if (((int32_t)(*(int32_t*)(x20))) == 2) {
                x8 = (int64_t)((x20 + 32));
                x22 = (int64_t)(this->ptr_38);
                if (x8 == x22) goto loc_e14730;
                x24 = (int64_t)(x20);
                do {
                    *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x24) + 0x30);
                    *(__int128*)(x24) = *(__int128*)((char*)(x24) + 0x20);
                    auto call_22_1 = sub_14d91c8((x24 + 24), (x24 + 56));
                    bool cond_22 = ((x24 + 64) != x22);
                    x0 = (int64_t)(call_22_1);
                    x21 = (int64_t)((x24 + 32));
                    x24 = (int64_t)((x24 + 32));
                } while (cond_22);
                x8 = (int64_t)(this->ptr_38);
                if (x8 != x21) goto loc_e14734;
                goto loc_e1474c;
            }
            x20 = (int64_t)((x20 + 32));
            if (this->ptr_38 != x20) goto loc_e146b4;
        }
        loc_e14758:
        return x0;
        loc_e1452c: // loop header
        x21 = (int64_t)(this->ptr_10);
        x24 = (int64_t)(x25);
        goto loc_e14534;
        loc_e14730:
        x21 = (int64_t)(x20);
        loc_e14734: // loop header
        auto call_28_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
        x0 = (int64_t)(call_28_1);
        x8 = (int64_t)((x8 - 32));
        if (x21 != x8) goto loc_e14734;
        loc_e1474c:
        this->ptr_38 = x21;
        if (x21 != x20) goto loc_e146b4;
        goto loc_e14758;
        // 0xe144d8..0xe147a8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x75a96c (236 bytes, 59 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75a96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x15c));
        return ((int32_t)x19);
        // 0x75a96c..0x75aa58: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xaacd9c (1096 bytes, 274 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aacd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0;
        local_14 = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_aaca2c(arg0, ((int32_t)(arg2)), ((int32_t)((((int32_t)(arg3)) & 1))), &local_50, &local_54, &local_4c);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg1);
        if ((((int32_t)(((int32_t)(arg6)))) & 1) != 0) {
            local_50 = 0;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x23 = (int64_t)(local_54);
        if (((int32_t)(x23)) >= 1) {
            x24 = 30067;
            x25 = 0;
            x26 = 6;
            x27 = 110;
            x28 = (int64_t)((&local_18 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x26));
                *(uint8_t*)((char*)(x28) + 0x2) = ((int32_t)x27);
                *(uint16_t*)(x28) = ((int32_t)x24);
                local_1c = 0;
                auto call_4_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_4_1);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aace98;
                    goto loc_aacea0;
                }
                auto call_7_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_7_1);
                if (((local_18) & 1) != 0) {
                    loc_aace98:
                    auto call_8_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_8_1);
                }
                loc_aacea0:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x23));
        }
        x25 = (int64_t)(local_50);
        if (((int32_t)(x25)) > 0) {
            x21 = 108;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            x24 = (int64_t)((&local_18 | 1));
            x26 = 0;
            x27 = (int64_t)(*(int64_t*)("sun_small"));
            x28 = 18;
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x28));
                *(int64_t*)(x24) = x27;
                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)x21);
                auto call_12_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_12_1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aacf44;
                    goto loc_aacf4c;
                }
                auto call_15_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_15_1);
                if (((local_18) & 1) != 0) {
                    loc_aacf44:
                    auto call_16_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_16_1);
                }
                loc_aacf4c:
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            goto loc_aacf68;
        }
        x23 = (int64_t)(((char*)(&local_30) + 8));
        loc_aacf68:
        auto call_20_1 = sub_aad1e4(local_30, *(int64_t*)(x23));
        x0 = (int64_t)(call_20_1);
        x28 = (int64_t)(arg1);
        if (((local_14) & 1) != 0) {
            x0 = (int64_t)(local_30);
            if (*(int64_t*)(x23) == x0) goto loc_aad130;
            x22 = 0xc4160000;
            x25 = 0;
            x27 = (int64_t)(x21);
            s9 = (float)(3.1415927f);
            s10 = (float)(1.5707964f);
            s11 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x0) + (x25 << 3)), 1);
                ((RtObject*)(*(int64_t*)((char*)(x24) + (x25 << 3))))->vfunc_13(x28);
                float fv23_3 = ((((float)((uint64_t)((x25 + 1)))) * s9) / ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_4 = sinf@plt((fv23_3 + s10), ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_5 = cosf@plt((fv23_3 + s10));
                *(float*)(&local_18) = (call_23_4 * s11);
                local_1c = 0;
                *(float*)(&local_20) = (-(call_23_5 * s11));
                local_58 = 0;
                sub_65097c(*(int64_t*)((char*)(local_30) + (x25 << 3)), &local_18, &local_58, 1);
                x0 = (int64_t)(local_30);
                x8 = (int64_t)(*(int64_t*)(x23));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(((int64_t)((x8 - x0)) >> 3)));
            x21 = (int64_t)(x27);
            if (x8 == x0) goto loc_aad130;
            loc_aad068: // loop header
            x22 = 0;
            x24 = (int64_t)(x21);
            do {
                if ((((int32_t)x20) & 1) != 0) {
                    sub_6506f4();
                } else {
                    sub_65043c();
                }
                x0 = (int64_t)(local_30);
                x21 = (int64_t)(*(int64_t*)(x23));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((x21 - x0)) >> 3)));
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if (x0 != x21) {
                x8 = 0;
                x9 = 0;
                x20 = (int64_t)((x0 + 8));
                loc_aad0c4:
                local_18 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int64_t*)(x8) = x10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    if (x21 != x20) goto loc_aad0bc;
                    goto loc_aad104;
                }
                sub_abf090(sret_x8, &local_18);
                if (x21 != x20) goto loc_aad0bc;
                loc_aad104:
                x0 = (int64_t)(local_30);
            }
            x21 = (int64_t)(x24);
            if (x0 != 0) goto loc_aad13c;
            goto loc_aad144;
        }
        sub_aa3e9c(x0, &local_30, x28);
        x0 = (int64_t)(local_30);
        if (*(int64_t*)(x23) != x0) goto loc_aad068;
        loc_aad130:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (x0 != 0) {
            loc_aad13c:
            *(int64_t*)(x23) = x0;
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        loc_aad144:
        return x0;
        loc_aad0bc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        x20 = (int64_t)((x20 + 8));
        goto loc_aad0c4;
        // 0xaacd9c..0xaad1e4: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 58 basic blocks (3 unwind)
    }

    // helper @ 0xc3fd1c (392 bytes, 98 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3fd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_c3fea4(x20);
                if (((call_5_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    s8 = (float)((s8 + *(float*)((char*)(x20) + 0x28)));
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return d8;
        // 0xc3fd1c..0xc3fea4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xc3fea4 (204 bytes, 51 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3fea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
        return (((uint32_t)(((int32_t)x8)) >> 3) & 0x1);
        // 0xc3fea4..0xc3ff70: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc40718 (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3fd1c(arg0, *(float*)((char*)(arg0) + 0x178), *(float*)((char*)(arg0) + 0x80));
        return call_0_1;
        // 0xc40718..0xc40744: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc46690 (236 bytes, 59 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c46690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        sub_c46834(/* sret_x8= */ sp);
        s0 = (float)(1.0f);
        d1 = (double)(1.0f);
        d8 = (double)(farg0);
        if (x20 != x8) {
            x9 = (int64_t)(x20);
            s1 = (float)(1.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 32));
                s1 = (float)((s1 * *(float*)((char*)(prev_x9_2) + 0x1c)));
            } while (x8 != x9);
        }
        nzcv = arm64_fcmp_nzcv((s1 + s8), 0.0f); // 0xc466f8
        float prev_s8_3_1 = s8;
        s8 = (float)((((s1 + s8) > 0.0f) ? fminf((s1 + s8), s0) : 0.0f)); // 0xc46700
        if (x20 != 0) {
            if (x20 != x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c4673c;
            }
            x0 = (int64_t)(x20);
            loc_c4673c:
            operator_delete@plt(x0);
        }
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc46750
        x0 = (int64_t)((s8 < 1.0f));
        return x0;
        // 0xc46690..0xc4677c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xe12ec0 (424 bytes, 106 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e12ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SpewingZombieTracker";
                x0->vfunc_5(sp, g_data_0xe13070, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieSupernova";
                x0->vfunc_5(sp, g_data_0xe133ac, 32, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "PlantSunBeanSubSystem";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0xe13788, 72, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0xe12ec0..0xe13068: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xe147a8 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e147a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s11 = 0.0f;
        double d8 = 0.0, d11 = 0.0;
        auto call_0_1 = sub_e15a44(this);
        nzcv = arm64_fcmp_nzcv(((float)(int64_t)((call_0_1 * farg1))), farg0); // 0xe14804
        s11 = (float)(((((float)(int64_t)((call_0_1 * farg1))) < farg0) ? ((float)(int64_t)((call_0_1 * farg1))) : farg0)); // 0xe14808
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14ead90(((float)(int64_t)((call_0_1 * farg1))));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_2, (this + 40), /* sret_x8= */ sp);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x22 = (int64_t)(call_0_2);
        d8 = (double)(farg4);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_e14858;
            }
        }
        x22 = 0;
        loc_e14858:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_e158b4(*(uint8_t*)((char*)(x22) + 0x1d4), d11, farg2, farg3, d8);
        auto call_4_3 = sub_e15a44(this);
        *(float*)(arg1) = (call_4_2 / call_4_3);
        *(float*)(arg2) = call_4_2;
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xe147a8..0xe148e0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xe148e0 (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e148e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(arg0) + 0xc));
        s9 = (float)(*(float*)((char*)(arg0) + 0x10));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int32_t*)(arg0));
        s0 = (float)(*(float*)((char*)(x20) + 0x24));
        s1 = (float)((s8 + s9));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_e14a38;
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0xe1495c
            if (s1 > s0) goto loc_e14a38;
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, (arg0 + 24), /* sret_x8= */ sp);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_e149fc;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_e149fc;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_7_1);
            goto loc_e14a00;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0xe149ac
        if (s1 <= s0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            auto call_15_2 = sub_e14fe4(arg0, x20);
            *(int32_t*)(arg0) = 2;
            x0 = (int64_t)(call_15_2);
        }
        loc_e14a38:
        return x0;
        loc_e149fc:
        x20 = 0;
        loc_e14a00:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_13_2 = sub_e14a84(arg0, x20);
        x0 = (int64_t)(call_13_2);
        goto loc_e14a38;
        // 0xe148e0..0xe14a84: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xe14a84 (1376 bytes, 344 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e14a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = sub_1230edc();
            sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_1_1);
            auto call_1_3 = operator_new@plt(64);
            local_30 = (int64_t)(call_1_3);
            *(uint8_t*)((char*)(call_1_3) + 0x30) = 49;
            *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
            *(__int128*)((char*)(call_1_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY1") + 0x10);
            *(__int128*)((char*)(call_1_3) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY1") + 0x20);
            *(__int128*)(call_1_3) = *(__int128*)("POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY1");
            *(uint8_t*)((char*)(call_1_3) + 0x31) = 0;
            sub_105cef0(&local_20, /* sret_x8= */ &local_38);
            x22 = (int64_t)(call_1_5);
            s8 = (float)(*(float*)((char*)(arg1) + 0x18));
            s9 = (float)(*(float*)((char*)(arg1) + 0x1c));
            s10 = (float)(*(float*)((char*)(arg1) + 0x20));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_38, 0.0f, (s9 - s10));
            float prev_s8_5 = s8;
            s8 = (float)(((s9 - s10) + 0.0f));
            s9 = (float)((prev_s8_5 + 0.0f));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_12325f8(x21, 1);
            *(float*)(&local_20) = s9;
            *(float*)(&local_24) = s8;
            local_28 = 0;
            sub_ac46dc(x21, &local_20, -1);
            auto call_7_3 = sub_abb938(412001, ((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))), 0, ((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
            *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_7_3));
            std::string sso_20 = "animation";
            sub_1232824(x21, &sso_20, 2);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((call_10_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
                *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
                x21 = (int64_t)(call_10_1);
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 14;
            auto call_11_1 = sub_5badac((x21 + 8), &local_20);
            x22 = (int64_t)(call_11_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_16_1 = sub_5d8abc(&local_38);
            if (((call_16_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                if (&local_20 != (x21 + 120)) {
                    sub_644574(&local_20, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
                }
            }
            *(int32_t*)((char*)(arg0) + 0x10) = 0x40000000;
            sub_603560(&local_8, &local_20);
            sub_c43614(arg1, 2, &local_8, 2.0f, 0.0f, 0.0f);
            if (arg1 != 0) {
                x8 = (int64_t)(local_10);
                if (x8 != arg1) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_8);
                    goto loc_e14e10;
                }
                x0 = (int64_t)(arg1);
                loc_e14e10:
                operator_delete@plt(x0);
            }
            *(int32_t*)(arg0) = 1;
            if (arg0 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_e14e60;
                }
                x0 = (int64_t)(arg0);
                loc_e14e60:
                operator_delete@plt(x0);
            }
            auto call_41_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        // 0xe14a84..0xe14fe4: 344 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 80 basic blocks (7 unwind)
    }

    // helper @ 0xe14fe4 (2020 bytes, 505 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e14fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_98 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            auto call_1_1 = sub_1230edc();
            auto call_1_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_1_1);
            auto call_1_3 = operator_new@plt(64);
            local_40 = (int64_t)(call_1_3);
            *(uint8_t*)((char*)(call_1_3) + 0x30) = 50;
            *(__int128*)(&local_30) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
            *(__int128*)((char*)(call_1_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY2") + 0x10);
            *(__int128*)((char*)(call_1_3) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY2") + 0x20);
            *(__int128*)(call_1_3) = *(__int128*)("POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY2");
            *(uint8_t*)((char*)(call_1_3) + 0x31) = 0;
            sub_105cef0(&local_30, /* sret_x8= */ &local_20);
            auto call_1_5 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_5, &local_20, /* sret_x8= */ &local_28);
            auto call_1_7 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x21 = (int64_t)(call_1_2);
            x22 = (int64_t)(call_1_5);
            x24 = 0x2593760;
            s8 = (float)(*(float*)((char*)(arg1) + 0x20));
            s9 = (float)(*(float*)((char*)(arg1) + 0x1c));
            s10 = (float)(*(float*)((char*)(arg1) + 0x18));
            if (((call_1_7) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                    x22 = (int64_t)(call_3_1);
                    goto loc_e150e8;
                }
            }
            x22 = 0;
            loc_e150e8:
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_20, 0.0f, (s9 - s8));
            s11 = (float)((s10 + 0.0f));
            s12 = (float)(((s9 - s8) + 0.0f));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_12325f8(x21, 1);
            *(float*)(&local_30) = s11;
            *(float*)(&local_34) = (s12 + -378.0f);
            local_38 = 0;
            sub_ac46dc(x21, &local_30, -1);
            x21->vfunc_22(1.0f, 30.0f);
            auto call_7_4 = sub_abb938(412001, ((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))), 0, ((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
            *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_7_4));
            std::string sso_30 = "animation";
            sub_1232824(x21, &sso_30, 2);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((call_10_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
                *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
                x21 = (int64_t)(call_10_1);
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 14;
            auto call_11_1 = sub_5badac((x21 + 8), &local_30);
            x22 = (int64_t)(call_11_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_20_2 = sub_c46690(arg1, (x21 + 120), &local_30, 0.0f);
            x21 = (int64_t)(((int32_t)(call_20_2)));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)x21) & 1) == 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
                if (*(int64_t*)(&g_data_0x2586170) == 0) {
                    auto call_24_1 = sub_163a068();
                    *(int64_t*)((char*)(x24) + 0x170) = call_24_1;
                    auto call_24_2 = sub_d84eec();
                    call_24_1->vfunc_8("PlantSunBeanSubSystem", call_24_2, g_data_0xe12df0);
                    sub_e12ec0();
                }
                auto call_25_1 = sub_aab864(x21);
                auto call_25_2 = sub_c40718(arg1);
                auto call_25_3 = sub_e157c8(call_25_1, 1, *(float*)((char*)(arg0) + 0x8), call_25_2);
                sub_e158b4(0, call_25_3, d10, d9, d8);
            }
            sub_c3cdc4(arg1, 0);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x120));
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_603560(&local_8, (x20 + 120));
            local_30 = 0;
            local_38 = 0;
            local_40 = 0x800;
            memset@plt(((char*)(&local_30) + 24), 0, 72);
            sub_603560(((char*)(&local_30) + 96), &local_8);
            ((auto(*)(...))(x21))(arg1, &local_30);
            if (arg1 != 0) {
                x8 = (int64_t)(local_98);
                if (x8 != arg1) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_90);
                    goto loc_e154b8;
                }
                x0 = (int64_t)(arg1);
                loc_e154b8:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_60);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_48);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            if (arg1 != 0) {
                x8 = (int64_t)(local_10);
                if (x8 != arg1) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_8);
                    goto loc_e15530;
                }
                x0 = (int64_t)(arg1);
                loc_e15530:
                operator_delete@plt(x0);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_55_1 = operator_new@plt(72);
                memset@plt(call_55_1, 0, 72);
                *(int64_t*)(call_55_1) = &vtable_AudioMgr;
                *(int64_t*)((call_55_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_55_1;
                *(int64_t*)((char*)(call_55_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_55_1) + 0x10) = (call_55_1 + 0x18);
                auto call_55_3 = operator_new@plt(16);
                *(int32_t*)(call_55_3) = 0;
                *(int64_t*)((char*)(call_55_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_55_1 + 56)), call_55_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_55_1 + 48)), call_55_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_55_1) + 0x28) = call_55_3;
                *(int64_t*)((char*)(call_55_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_Plant_DarkAges_SunBean_Disintegrate", 0);
            auto call_56_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_56_2);
        }
        return x0;
        // 0xe14fe4..0xe157c8: 505 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 113 basic blocks (14 unwind)
    }

    // helper @ 0xe157c8 (236 bytes, 59 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e157c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f, s9 = 0.0f;
        auto call_0_1 = sub_e15a44(arg0);
        x0 = (int64_t)(call_0_1);
        s9 = (float)(((float)(int64_t)((call_0_1 * farg1))));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
            x0 = (int64_t)(call_5_1);
            s9 = (float)((s9 * *(float*)((char*)(x19) + 0x1c4)));
        }
        nzcv = arm64_fcmp_nzcv(s9, farg0); // 0xe15870
        s0 = (float)(((s9 < farg0) ? s9 : farg0)); // 0xe15874
        return x0;
        // 0xe157c8..0xe158b4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe158b4 (400 bytes, 100 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e158b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0;
        *(float*)(&local_18) = farg1;
        *(float*)(&local_1c) = farg2;
        *(float*)(&local_20) = farg3;
        auto call_0_1 = sub_aacd9c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, ((int32_t)(farg0)), 0, 1, 0, (((int32_t)(arg0)) & 1), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        if (x19 != x26) {
            x20 = 0xa431c4;
            x27 = 0;
            do {
                auto call_2_1 = sub_75a96c(*(int64_t*)(x19));
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(x20);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_2_2);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                x22 = (int64_t)(*(int64_t*)(0x2513070));
                x23 = (int64_t)(*(int64_t*)(x19));
                x24 = (int64_t)(*(int64_t*)(vcall_2_2));
                x28 = (int64_t)(*(int64_t*)((char*)(vcall_2_2) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_3_1 = x24->vfunc_5(x23);
                        x0 = (int64_t)(vcall_3_1);
                        x24 = (int64_t)((x24 + 48));
                    } while (x28 != x24);
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                }
                *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_6_1 = sub_96c98c(x22);
                    x0 = (int64_t)(call_6_1);
                }
                x19 = (int64_t)((x19 + 8));
                x27 = (int64_t)((((int32_t)x21) + ((int32_t)x27)));
            } while (x19 != x26);
            s8 = (float)(((float)((int32_t)x27)));
            if (x19 != 0) goto loc_e159dc;
            goto loc_e159e8;
        }
        s8 = (float)(0.0f);
        if (x19 != 0) {
            loc_e159dc:
            auto call_11_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_11_1);
        }
        loc_e159e8:
        return d8;
        // 0xe158b4..0xe15a44: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xe15a44 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e15a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((arg0 + 40), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)((arg0 + 40));
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xe15a44..0xe15b30: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x244a748) ---
    //   [0] 0xe12d88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe13068  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1013224  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10132e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xe144d8  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
