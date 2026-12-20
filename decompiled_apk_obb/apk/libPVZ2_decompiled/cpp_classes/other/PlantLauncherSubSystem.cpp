// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantLauncherSubSystem | VTable: 0x23a1a38 (15 virtual slots) | type_info 0x23a1ab0
// C++ name: PlantLauncherSubSystem
// Inheritance (RTTI primary bases): PlantLauncherSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantLauncherSubSystem : public GameSubSystem {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x817340 (104 bytes, 26 instructions)
    // strings: ["PlantLauncherSubSystem"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571908) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PlantLauncherSubSystem", call_1_2, g_data_0x8173a8);
            sub_817400();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
        }
        return x0;
        // 0x817340..0x8173a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x817530 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x817530..0x817538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x818680 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlantLauncherSubSystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_18);
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 24));
                    RtWeakPtr_Reset_0x14d9154((x22 - 32));
                    RtWeakPtr_Reset_0x14d9154((x22 - 40));
                    x22 = (int64_t)((x22 - 40));
                } while (x21 != x22);
                x0 = (int64_t)(this->ptr_10);
                goto loc_8186ec;
            }
            x0 = (int64_t)(x21);
            loc_8186ec:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x818680..0x818708: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x818708 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlantLauncherSubSystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_18);
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 24));
                    RtWeakPtr_Reset_0x14d9154((x22 - 32));
                    RtWeakPtr_Reset_0x14d9154((x22 - 40));
                    x22 = (int64_t)((x22 - 40));
                } while (x21 != x22);
                x0 = (int64_t)(this->ptr_10);
                goto loc_818774;
            }
            x0 = (int64_t)(x21);
            loc_818774:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x818708..0x818798: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x817f04 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int64_t)((this->ptr_18 - this->ptr_10)) >> 3) * 0xcccccccccccccccd));
        if (((int32_t)((((int64_t)((x0->ptr_18 - x0->ptr_10)) >> 3) * 0xcccccccccccccccd))) >= 1) {
            x22 = (int64_t)(((int32_t)(x8)));
            x24 = (int64_t)(&vtable_TimeMgr);
            x25 = 40;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                x26 = (int64_t)((x22 - 1));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x24;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)((this->ptr_10 + (x26 * x25))) + 0x18)); // 0x817f9c
                x8 = (int64_t)(this->ptr_10);
                if (*(float*)((char*)(x20) + 0x24) >= *(float*)((char*)((x8 + (x26 * x25))) + 0x18)) {
                    sub_81807c(x0, (x8 + ((x26 + (x26 << 2)) << 3)));
                    x20 = (int64_t)((this->ptr_10 + ((x26 + (x26 << 2)) << 3)));
                    x27 = (int64_t)(this->ptr_18);
                    x28 = (int64_t)(((this->ptr_10 + ((x26 + (x26 << 2)) << 3)) + 40));
                    if ((x20 + 40) != x27) {
                        do {
                            sub_14d91c8(x20, (x20 + 40));
                            sub_14d91c8((x20 + 8), (x20 + 48));
                            auto call_6_3 = sub_14d91c8((x20 + 16), (x20 + 56));
                            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x40)));
                            *(int64_t*)((char*)(x20) + 0x1c) = *(int64_t*)((char*)(x20) + 0x44);
                            *(int32_t*)((char*)(x20) + 0x24) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c)));
                            bool cond_6 = ((x20 + 80) != x27);
                            x0 = (int64_t)(call_6_3);
                            int64_t prev_x20_6 = x20;
                            x20 = (int64_t)((x20 + 40));
                            x21 = (int64_t)((prev_x20_6 + 40));
                        } while (cond_6);
                        x20 = (int64_t)(x21);
                        x28 = (int64_t)(this->ptr_18);
                        if (x28 == x20) goto loc_818050;
                    }
                    do {
                        RtWeakPtr_Reset_0x14d9154((x28 - 24));
                        RtWeakPtr_Reset_0x14d9154((x28 - 32));
                        auto call_8_3 = RtWeakPtr_Reset_0x14d9154((x28 - 40));
                        x0 = (int64_t)(call_8_3);
                        x28 = (int64_t)((x28 - 40));
                    } while (x20 != x28);
                    loc_818050:
                    this->ptr_18 = x20;
                }
                bool cond_10 = (x22 > 1);
                x22 = (int64_t)(x26);
            } while (cond_10);
        }
        return x0;
        // 0x817f04..0x81807c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x817400 (304 bytes, 76 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_817400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantLauncherEntry";
                x0->vfunc_5(sp, g_data_0x817538, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PlantLauncherSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x817a24, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x817400..0x817530: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x81807c (1388 bytes, 347 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81807c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 16));
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 8));
        x0 = (int64_t)(call_8_1);
        if (x19 != 0) {
            if (x21 != 0) {
                x8 = (int64_t)(*(uint8_t*)(((*(int64_t*)((char*)(x19) + 0x98) + (*(int32_t*)((char*)(arg1) + 0x24) * 120)) + 0x48)));
                x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0x98));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_818194;
                    goto loc_8181a0;
                }
                if (*(int64_t*)((char*)((x25 + (x24 * 120))) + 0x50) != 0) {
                    loc_818194:
                    sub_10b0608(x21, 0.0f);
                }
                loc_8181a0:
                x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x1c));
                if (((int32_t)(x22)) != -1) {
                    x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x20));
                    if (((int32_t)(x0)) != -1) goto loc_818214;
                }
                local_10 = 0;
                local_18 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8) - 1));
                auto call_17_1 = sub_14ceebc();
                auto call_17_2 = sub_5ccfd0(&local_10, call_17_1, &local_10);
                local_10 = 0;
                local_18 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc) - 1));
                auto call_17_3 = sub_14ceebc();
                auto call_17_4 = sub_5ccfd0(&local_10, call_17_3, &local_10);
                x0 = (int64_t)(call_17_4);
                x22 = (int64_t)(call_17_2);
                loc_818214:
                float fv18_1 = (*(float*)((char*)((x25 + (x24 * 120))) + 0x70) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 6))) + 232)))))));
                float vl18_2_y = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) * 76))) + 222))))));
                double fv18_3 = simd_pack_f32x2((*(float*)((char*)(x19) + 0x1d0) + fv18_1), (*(float*)((char*)(x19) + 0x1d4) + vl18_2_y));
                *(float*)(&local_10) = (*(float*)((char*)(x19) + 0x1d0) + fv18_1);
                *(float*)(&local_14) = (*(float*)((char*)(x19) + 0x1d4) + vl18_2_y);
                *(float*)(&local_18) = (-*(float*)((char*)((x25 + (x24 * 120))) + 0x74));
                auto call_18_4 = RtObjectIdMgr_GetInstance_0x14d925c(arg1, fv18_3, simd_pack_f32x2(fv18_1, vl18_2_y), (-*(float*)((char*)((x25 + (x24 * 120))) + 0x74)), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) * 76))) + 222)))))));
                if (((call_18_4) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                        if (*(int64_t*)((char*)(x22) + 0x100) == 0) {
                            if (*(int64_t*)((char*)(x22) + 0xf0) == 0) goto loc_8183b0;
                        }
                        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                        *(__int128*)(&local_6c) = *(__int128*)((char*)(x22) + 0xfc);
                        local_58 = (int64_t)(&vtable_Sexy_Delegate2wRet_bool_Sexy_SexyVector3_PlantLauncherProps_const);
                        *(__int128*)(&local_60) = *(__int128*)((char*)(x22) + 0xf0);
                        auto vcall_34_2 = ((RtObject*)(&local_58))->vfunc_34(&local_10, x19);
                        x0 = (int64_t)(vcall_34_2);
                        if (((x0) & 1) != 0) goto loc_818538;
                    }
                }
                loc_8183b0:
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, ((x25 + (x24 * 120)) + 8));
                auto call_35_3 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, x21, *(float*)(&local_10), *(float*)(&local_14), *(float*)(&local_18));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                *(int32_t*)((char*)(call_35_3) + 0x24) = 1;
                x8 = (int64_t)(*(int32_t*)((char*)((x25 + (x24 * 120))) + 0x2c));
                x21 = (int64_t)(call_35_3);
                if (((int32_t)(x8)) != 0) {
                    *(float*)((char*)(x21) + 0xec) = ((float)((int32_t)x8));
                }
                x8 = (int64_t)(*(int32_t*)((char*)((x25 + (x24 * 120))) + 0x30));
                if (((int32_t)(x8)) != 0) {
                    *(float*)((char*)(x21) + 0xf0) = ((float)((int32_t)x8));
                }
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                x0 = (int64_t)(call_43_1);
                if (*(int64_t*)((char*)(x22) + 0xd0) == 0) {
                    if (*(int64_t*)((char*)(x22) + 0xc0) == 0) goto loc_818538;
                }
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                *(__int128*)(&local_3c) = *(__int128*)((char*)(x20) + 0xcc);
                local_28 = (int64_t)(&vtable_Sexy_Delegate2_Projectile_PlantLauncherProps_const);
                *(__int128*)(&local_30) = *(__int128*)((char*)(x20) + 0xc0);
                auto vcall_49_2 = ((RtObject*)(&local_28))->vfunc_28(x21, x19);
                x0 = (int64_t)(vcall_49_2);
            }
        }
        loc_818538:
        return x0;
        // 0x81807c..0x8185e8: 347 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 66 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23a1a38) ---
    //   [0] 0x817340  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x817530  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x818680  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x818708  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x817f04  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
