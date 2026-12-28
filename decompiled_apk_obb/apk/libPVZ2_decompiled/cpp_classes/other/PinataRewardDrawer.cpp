// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PinataRewardDrawer | VTable: 0x237ad28 (3 virtual slots) | type_info 0x237ad40
// C++ name: PinataRewardDrawer
// Inheritance (RTTI primary bases): PinataRewardDrawer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PinataRewardDrawer {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x5ebbd0 (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // strings: ["л^"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        this->vtable = &vtable_PinataRewardDrawer;
        x20 = (int64_t)((this + 0x8));
        x21 = (int64_t)(*(int64_t*)((this + 0x8)));
        x24 = (int64_t)(this->ptr_10);
        if (*(int64_t*)(x20) != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                if (x22 != 0) {
                    sub_8aeb28(x22);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
            x21 = (int64_t)(this->ptr_8);
            x22 = (int64_t)(this->ptr_10);
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
            }
        }
        this->ptr_10 = x21;
        auto call_10_1 = OwnedResourceManager_vfunc_0_0x134678c((this + 32));
        x0 = (int64_t)(call_10_1);
        x22 = (int64_t)(this->ptr_8);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_10);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->vtable);
                goto loc_5ebd08;
            }
            x0 = (int64_t)(x22);
            loc_5ebd08:
            this->ptr_10 = x22;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x5ebbd0..0x5ebd80: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[1] @ 0x5ebd80 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PinataRewardDrawer_vfunc_0_0x5ebbd0(this);
        return operator_delete@plt(this);
        // 0x5ebd80..0x5ebda4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5ebda4 (1168 bytes, 292 instructions) - deleting destructor (calls operator delete)
    // strings: ["animation"]
    // floats: [1.3,3.4028235e+38]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        *(float*)(&local_40) = ((float)((int32_t)(((int32_t)(arg1)))));
        *(float*)(&local_44) = ((float)((int32_t)(((int32_t)(arg2)))));
        auto call_0_1 = sub_115b604(this);
        auto call_0_2 = sub_9beedc(call_0_1, (this + 32), arg3);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg4)));
        if (x0 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
            x0 = (int64_t)(*(int64_t*)((this + 0x10)));
            x27 = (int64_t)((this + 0x10));
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(x27) + 0x8))) goto loc_5ebe60;
            sub_14d90ec(x0, &local_20);
            *(int64_t*)(x27) = (*(int64_t*)(x27) + 8);
            goto loc_5ebe6c;
        }
        x27 = (int64_t)((this + 16));
        loc_5ebe7c:
        x20 = (int64_t)((this + 0x8));
        x24 = (int64_t)(*(int64_t*)((this + 0x8)));
        x28 = (int64_t)(*(int64_t*)((char*)((this + 0x8)) + 0x8));
        if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
            do {
                x25 = (int64_t)RtWeakPtr_Resolve(x24);
                sub_ac46c4(x25, &local_40, 0xf4242);
                auto call_11_3 = RtWeakPtr_Reset_0x14d9154(&local_38);
                x0 = (int64_t)(call_11_3);
                x24 = (int64_t)((x24 + 8));
            } while (x28 != x24);
        }
        if ((((int32_t)x23) & 1) != 0) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg3) + 0x20))) - 3));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(26)) {
                x8 = 9;
                switch (((uint32_t)(9))) { // jump table @ 0x1b90008
                    case 0: case 12: case 14: case 21: goto loc_5ec070;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 13: case 15: case 16: case 18: case 19: case 20: case 22: case 23: goto loc_5ec164;
                    case 8: goto loc_5ec060;
                    case 9: goto loc_5ec064;
                    case 10: case 11: case 17: case 24: case 25: case 26: goto loc_5ebf50;
                    default: goto loc_5ec164;
                }
                loc_5ec070:
                auto call_24_1 = sub_115b5b0(x22);
                auto call_24_2 = sub_5ec290(g_data_0x256a850);
                sub_123251c(call_24_1, call_24_2, 0);
                std::string sso_20 = "animation";
                sub_12328b8(call_24_1, &sso_20, 0, 3.4028235e+38f);
                x21 = (int64_t)(call_24_1);
                sub_ac46c4(x21, &local_40, 0xf4241);
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
                x0 = (int64_t)(this->ptr_10);
                if ((uint64_t)(x0) < (uint64_t)(this->ptr_18)) {
                    sub_14d90ec(x0, &local_20);
                    loc_5ec138:
                    *(int64_t*)(x27) = (*(int64_t*)(x27) + 8);
                    goto loc_5ec154;
                }
                sub_5ec77c(x20, &local_20);
                loc_5ec154:
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_30_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
                x0 = (int64_t)(call_30_2);
            }
        }
        loc_5ec164:
        return x0;
        loc_5ebe60:
        sub_5ec77c((this + 8), &local_20);
        loc_5ebe6c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_5_2);
        goto loc_5ebe7c;
        loc_5ebf50: // loop header
        auto call_15_1 = sub_115b5b0(x22);
        auto call_15_2 = sub_5ec290(g_data_0x256a828);
        sub_123251c(call_15_1, call_15_2, 0);
        call_15_1->vfunc_14(1.3f);
        auto call_15_5 = sub_5ec398(call_15_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 8;
        local_10 = 0;
        local_8 = 0;
        call_15_5->vfunc_13(&local_20, 1, 0, &local_8);
        x0 = (int64_t)(local_8);
        x21 = (int64_t)(call_15_1);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_ac46c4(x21, &local_40, 0xf4241);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
        x0 = (int64_t)(this->ptr_10);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_18)) {
            sub_14d90ec(x0, &local_20);
        } else {
            sub_5ec77c(x20, &local_20);
            goto loc_5ec154;
        }
        goto loc_5ec138;
        loc_5ec060:
        x8 = 9999;
        loc_5ec064:
        if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x58))) <= ((int32_t)x8)) goto loc_5ebf50;
        goto loc_5ec070;
        // 0x5ebda4..0x5ec234: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (14 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ebb64 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5ebb64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->vtable);
        if (x0->vtable != 0) {
            x20 = (int64_t)(this->ptr_8);
            if (x20 == x21) goto loc_5ebbb8;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->vtable);
            goto loc_5ebbbc;
        }
        return x0;
        loc_5ebbb8:
        x0 = (int64_t)(x21);
        loc_5ebbbc:
        this->ptr_8 = x21;
        return operator_delete@plt(x0);
        // 0x5ebb64..0x5ebbd0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5ec77c (496 bytes, 124 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_5ec8e8;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_5ec828;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_5ec828:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_5ec834: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5ec888;
            }
            x24 = (int64_t)(x23);
            loc_5ec888:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5ec8e8:
        x19 = 0;
        goto loc_5ec834;
        // 0x5ec77c..0x5ec96c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x115b604 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115b604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258c3e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_115b61c: // loop header
            return g_data_0x258c3d8;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x258c3e8);
        if (((int32_t)(call_2_1)) == 0) goto loc_115b61c;
        *(int64_t*)(g_data_0x258c3d8) = &vtable_StandaloneEffectFactory;
        *(int32_t*)((char*)(g_data_0x258c3d8) + 0x8) = 75;
        __cxa_guard_release@plt(g_data_0x258c3e8);
        goto loc_115b61c;
        // 0x115b604..0x115b66c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x237ad28) ---
    //   [0] 0x5ebbd0  own implementation (rendered above); introduced by PinataRewardDrawer; deleting destructor (calls operator delete)
    //   [1] 0x5ebd80  own implementation (rendered above); introduced by PinataRewardDrawer; deleting destructor (calls operator delete)
    //   [2] 0x5ebda4  own implementation (rendered above); introduced by PinataRewardDrawer; deleting destructor (calls operator delete)
};
