// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantConcealmint | VTable: 0x2473608 (127 virtual slots) | type_info 0x2473a00 | sizeof: 0x38 (56 bytes)
// C++ name: PlantConcealmint
// Inheritance (RTTI primary bases): PlantConcealmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantConcealmint : public PlantEmpowermint {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_powerUpFlags; // +0x10 (PlantEmpowermint :: long, default=0)
    int32_t m_powerUpRegionRect; // +0x14 (PlantEmpowermint :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_state; // +0x28 (PlantEmpowermint :: long)
    float m_activeEndTime; // +0x2c (PlantEmpowermint :: float)
    uint64_t m_powerUpRegion; // +0x30 (PlantEmpowermint :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xf669cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantConcealmint_getRtClass_0xf6691c(this);
        // 0xf669cc..0xf669d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf66b18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf66b18..0xf66b20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1020ddc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantEmpowermint_vfunc_2_0x1020a08(this);
        return operator_delete@plt(this);
        // 0x1020ddc..0x1020e00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf672b4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_powerUpFlags = 0x2000;
        auto vcall_0_1 = this->vfunc_124(10) /* PlantEmpowermint::vfunc_124 */;
        this->m_activeEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return vcall_0_1;
        // 0xf672b4..0xf672f0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xf672f0 (460 bytes, 115 instructions)
    // strings: ["BoostRadius"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_3 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_20);
        std::string sso_8 = "BoostRadius";
        auto call_4_8 = sub_e8ac6c(call_4_3, &local_28, &sso_8);
        x19 = (int64_t)(call_4_8);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_3 = sub_8af6e8(x19, (x20 + 552));
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xf672f0..0xf674bc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (5 unwind)
    }

    // vtable[122] @ 0xf674bc (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_b9285c(this->m_plant);
        return call_0_1->vfunc_20();
        // 0xf674bc..0xf674dc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xf674dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_f674e0(this);
        // 0xf674dc..0xf674e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c7d94 (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7c7d94..0x7c7eac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x8af6e8 (44 bytes, 11 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8af6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_8af714((arg0 + 376), arg1);
        // 0x8af6e8..0x8af714: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8af714 (256 bytes, 64 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8af714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(arg1) + 0xb8);
        if (arg0 != arg1) {
            sub_8b0560((arg0 + 192), *(int64_t*)((char*)(arg1) + 0xc0), *(int64_t*)((char*)(arg1) + 0xc8));
        }
        *(uint8_t*)((char*)(arg0) + 0xd8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8)));
        return arg0;
        // 0x8af714..0x8af814: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8b0560 (436 bytes, 109 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b0560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)((((int64_t)((x23 - x20)) >> 2) * x26)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2) * x26))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x1555555555555555;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_8b070c;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_8b06f0:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 3) * 12)));
            goto loc_8b06ec;
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            x2 = (int64_t)((arg2 - x21));
            if (x2 < 1) goto loc_8b06f0;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 3) * 12)));
            goto loc_8b06ec;
        }
        x8 = (int64_t)((x22 + ((((int64_t)(x24) >> 2) * x26) * 12)));
        loc_8b06ec:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_8b06f0;
        loc_8b070c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8b0560..0x8b0714: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xc40ba8 (272 bytes, 68 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x21 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x258) - *(int64_t*)((char*)(x0) + 0x250))) >> 4))) >= 1) {
            x20 = 0;
            x22 = 0;
            x23 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            if (((int32_t)(*(uint8_t*)((char*)(x10) + 0))) == 0) {
            } else {
                loc_c40c14:
                *(double*)((char*)(x9) + x22) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x23);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20) = 0;
                auto call_4_1 = sub_c4bc48(arg0, ((int32_t)x20));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            }
            loc_c40c3c:
            x20 = (int64_t)((x20 + 1));
            if (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c40c04;
        }
        if (((int32_t)x21) != 0) {
            auto vcall_7_1 = arg0->vfunc_200();
            x0 = (int64_t)(vcall_7_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x43c))) == 0) goto loc_c40c88;
            }
        }
        return x0;
        loc_c40c04: // loop header
        x22 = (int64_t)((x22 + 16));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20))) == 0) goto loc_c40c3c;
        goto loc_c40c14;
        loc_c40c88:
        return sub_c40cc0(arg0, 44, 0, 3.4028235e+38f, 0.0f);
        // 0xc40ba8..0xc40cb8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc463d4 (104 bytes, 26 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c463d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc4640c
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4), 1.0f); // 0xc46414
        x8 = (int64_t)((*(float*)(&local_0) < 1.0f));
        x9 = (int64_t)((*(float*)(&local_4) < 1.0f));
        return (((int32_t)x8) | ((int32_t)x9));
        // 0xc463d4..0xc4643c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4c700 (20 bytes, 5 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x1b))) != 0);
        // 0xc4c700..0xc4c714: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_c5a2d8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_c5a264;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_c5a264:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c5a270: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_c5a2d8:
        x23 = 0;
        goto loc_c5a270;
        // 0xc5a1b8..0xc5a2fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xe8ac6c (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8ac6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = ComponentConditionRadius_getRtClass_0x8aed0c(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe8ac6c..0xe8ad28: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xe9dc40 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9dc40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xe9dc40..0xe9dc44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xea2230 (3616 bytes, 904 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea2230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 288), arg1);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            local_10 = 0;
            local_8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            sub_ea83b8(arg0, &local_8);
            auto call_5_3 = sub_5ec398(arg0);
            auto call_5_4 = sub_9dde68(call_5_3, g_data_0x2586d50);
            auto call_5_5 = sub_9dde68(call_5_3, g_data_0x2586d68);
            local_20 = 0;
            auto call_5_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_6, arg1, /* sret_x8= */ &local_8);
            auto call_5_8 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x21 = (int64_t)(call_5_6);
            d8 = (double)(call_5_4);
            d9 = (double)(call_5_5);
            if (((call_5_8) & 1) == 0) {
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x21 = (int64_t)(call_7_1);
                    goto loc_ea2368;
                }
            }
            x21 = 0;
            loc_ea2368:
            RtWeakPtr_Reset_0x14d9154(&local_8, fmaxf(s9, 0.001f), fmaxf(s8, 0.001f));
            ZombieAnimRig* props_9_2 = Zombie_GetAnimRig_0x6de754(x21);
            props_9_2->vfunc_16(&local_20);
            s10 = (float)(simd_scvtf(*(float*)(&local_2c))); // 0xea23ac
            auto call_9_4 = sub_6d0e2c(*(int64_t*)(0x25a4618), 1.0f);
            *(float*)((char*)(arg0) + 0x130) = ((call_9_4 * s10) / (fmaxf(s8, 0.001f) + fmaxf(s9, 0.001f)));
            s8 = (float)(1.0f);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_13_2 = x21->vfunc_82();
            s0 = (float)(((((vcall_13_2) & 1) != 0) ? 0.4f : s8)); // 0xea243c
            *(float*)((char*)(arg0) + 0x130) = (*(float*)((char*)(arg0) + 0x130) * s0);
            auto call_13_3 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(arg0) + 0x130) * s0), *(float*)((char*)(arg0) + 0x130));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_3, arg1, /* sret_x8= */ &local_8);
            auto call_13_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_13_3);
            if (((call_13_5) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x20 = (int64_t)(call_15_1);
                    goto loc_ea2494;
                }
            }
            x20 = 0;
            loc_ea2494:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_c4c700(x20);
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x21 = (int64_t)(call_17_3);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_21_2 = sub_c3e44c(x21, 54);
            if (((call_21_2) & 1) != 0) {
                local_30 = 54;
                x8 = (int64_t)(local_10);
                x9 = 54;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_29_2 = sub_c3e44c(x21, 55);
            if (((call_29_2) & 1) != 0) {
                local_30 = 55;
                x8 = (int64_t)(local_10);
                x9 = 55;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_37_2 = sub_c3e44c(x21, 53);
            if (((call_37_2) & 1) != 0) {
                local_30 = 53;
                x8 = (int64_t)(local_10);
                x9 = 53;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_45_2 = sub_c3e44c(x21, 14);
            if (((call_45_2) & 1) != 0) {
                local_30 = 14;
                x8 = (int64_t)(local_10);
                x9 = 14;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_53_2 = sub_c3e44c(x21, 15);
            if (((call_53_2) & 1) != 0) {
                local_30 = 15;
                x8 = (int64_t)(local_10);
                x9 = 15;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_61_2 = sub_c3e44c(x21, 16);
            if (((call_61_2) & 1) != 0) {
                local_30 = 16;
                x8 = (int64_t)(local_10);
                x9 = 16;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_69_2 = sub_c3e44c(x21, 17);
            if (((call_69_2) & 1) != 0) {
                local_30 = 17;
                x8 = (int64_t)(local_10);
                x9 = 17;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_77_2 = sub_c3e44c(x21, 18);
            if (((call_77_2) & 1) != 0) {
                local_30 = 18;
                x8 = (int64_t)(local_10);
                x9 = 18;
                if ((uint64_t)(x8) < (uint64_t)(local_x9)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_85_2 = sub_c3e44c(x21, 19);
            if (((call_85_2) & 1) != 0) {
                local_30 = 19;
                x8 = (int64_t)(local_10);
                x9 = 19;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c40ba8(x21);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c4c35c(x21, (((int32_t)x20) & 1));
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c40cc0(x20, 2, 0, 3.4028235e+38f, 0.0f);
            s8 = (float)(3.4028235e+38f);
            if (local_10 == local_8) {
                loc_ea2b2c: // loop header
                auto call_102_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_102_1, arg1, /* sret_x8= */ &local_30);
                auto call_102_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x20 = (int64_t)(call_102_1);
                if (((call_102_3) & 1) != 0) goto loc_ea2c0c;
                auto call_103_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_103_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_103_1)));
                x0 = (int64_t)(call_103_2);
                if (x0 == 0) goto loc_ea2c0c;
                auto call_104_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_104_1);
                goto loc_ea2c10;
            }
            x21 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_c40cc0(x20, *(int32_t*)((char*)(local_8) + (x21 << 2)), 0, d8, 0.0f);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_10 - local_8)) >> 2)) > (uint64_t)(x21));
            goto loc_ea2b2c;
        }
        loc_ea2ef0:
        return x0;
        loc_ea2c0c:
        x20 = 0;
        loc_ea2c10:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x170))) | 0x2000000)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4bbb4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c3cdc4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4c828(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 1)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 2)));
        x21 = (int64_t)(call_133_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_137_2 = x20->vfunc_3(g_data_0xe9dc40);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_137_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_137_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(x19);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_143_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_143_1);
        }
        goto loc_ea2ef0;
        // 0xea2230..0xea3050: 904 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 208 basic blocks (55 unwind)
    }

    // helper @ 0xea83b8 (420 bytes, 105 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea83b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        sub_105cef0(g_data_0x2586d20, /* sret_x8= */ &local_10);
        s8 = (float)(*(float*)(arg1));
        s9 = (float)(*(float*)((char*)(arg1) + 0x4));
        s10 = (float)(*(float*)((char*)(arg1) + 0x8));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_123251c(arg0, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10, 10.0f, (s9 - s10), -22.0f);
        sub_12325f8(arg0, 1);
        *(float*)(&local_0) = (s8 + 10.0f);
        *(float*)(&local_4) = ((s9 - s10) + -22.0f);
        sub_ac46dc(arg0, sp, -1);
        auto call_4_6 = sub_abb938(400011, ((int32_t)floorf(((*(float*)((char*)(arg1) + 0x4) + -160.0f) / 76.0f))), 0, ((*(float*)((char*)(arg1) + 0x4) + -160.0f) / 76.0f), -160.0f, 76.0f);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_4_6));
        x0 = (int64_t)(call_4_6);
        x21 = 1;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))) != 1) {
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)x21);
            auto call_5_1 = sub_ea8574(arg0, 1);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xea83b8..0xea855c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xea8574 (264 bytes, 66 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea8574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 1) {
            sub_ea867c(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_1232950(arg0, sp);
            x0 = (int64_t)(call_1_2);
            if (arg0 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != arg0) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x21);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_ea85f8;
                }
                x0 = (int64_t)(arg0);
                loc_ea85f8:
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xea8574..0xea867c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xea867c (204 bytes, 51 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_1230928(sret_x8, g_data_0x2586d38, 0);
        auto call_0_2 = sub_5d8abc((arg0 + 288));
        if (((call_0_2) & 1) != 0) {
            sub_1230928(sret_x8, g_data_0x2586d50, 0);
        }
        auto call_2_1 = sub_1230928(sret_x8, g_data_0x2586d68, 0);
        return call_2_1;
        // 0xea867c..0xea8748: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xf6691c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantConcealmint_getRtClass_0xf6691c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877c0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25876f8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x6f8) = call_2_1;
                auto call_2_2 = PlantFramework_getRtClass_0x7c6f38();
                call_2_1->vfunc_8("PlantEmpowermint", call_2_2, &PlantEmpowermint_construct_0xf58514);
                PlantEmpowermint_registerClass_0xf5858c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
            }
            ((auto(*)(...))(x22))(x19, "PlantConcealmint", x2, &PlantConcealmint_construct_0xf669d0);
            PlantConcealmint_registerClass_0xf66a58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877c0));
        }
        return x0;
        // 0xf6691c..0xf669cc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf669d0 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantConcealmint_construct_0xf669d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 1;
        *(int64_t*)(call_0_1) = &vtable_PlantEmpowermint;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 48));
        *(int64_t*)(call_0_1) = &vtable_PlantConcealmint;
        return call_0_1;
        // 0xf669d0..0xf66a58: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf66a58 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantConcealmint_registerClass_0xf66a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantConcealmint";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantConcealmint_buildSymbols_0xf66b20, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf66a58..0xf66b18: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf66b20 (244 bytes, 61 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantConcealmint_buildSymbols_0xf66b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = PlantConcealmint_getRtClass_0xf6691c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PlantConcealmint_getRtClass_0xf6691c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PlantEmpowermint";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xf66b20..0xf66c14: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xf674e0 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f674e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        ConcealmintProps* props_0_1 = Get_ConcealmintProps_0xf67a78(this);
        auto call_0_2 = sub_f676cc(this, props_0_1->NumSwallowTargets, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        if (x19 != x25) {
            x20 = (int64_t)("PlantGrimroseTentacle");
            x21 = (int64_t)(&PlantGrimroseTentacle_construct_0xea7cfc);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_2_3 = sub_ce4d8c();
                x22 = (int64_t)(call_2_3);
                if (*(int64_t*)((char*)(x26) + 0xd80) == 0) {
                    auto call_3_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x26) + 0xd80) = call_3_1;
                    auto call_3_2 = Effect_PopAnim_getRtClass_0x1230edc();
                    call_3_1->vfunc_8(x20, call_3_2, x21);
                    PlantGrimroseTentacle_registerClass_0xea7d8c();
                }
                auto call_4_1 = sub_aa1efc(x22);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                sub_ea2230(call_4_1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_4_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_4_6);
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_10);
                goto loc_f67618;
            }
            x0 = (int64_t)(x19);
            loc_f67618:
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xf674e0..0xf676cc: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xf676cc (940 bytes, 235 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f676cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        arg0->vfunc_20(2, 0x800, /* sret_x8= */ &local_20);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg0);
        if (x21 == x1) {
            loc_f67724: // loop header
            auto v1_1 = (((uint64_t)(((int64_t)((x1 - x21)) >> 3)) < (uint64_t)(((int64_t)(int32_t)(((int32_t)x20))))) ? ((int32_t)(((int64_t)((x1 - x21)) >> 3))) : ((int32_t)x20));
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            auto call_1_2 = sub_7c7d94(x21);
            x0 = (int64_t)(call_1_2);
            x22 = (int64_t)(v1_1);
            if (((int32_t)(x22)) > 0) {
                x20 = 0;
                x21 = 0;
                x22 = (int64_t)(((int32_t)(x22)));
                do {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + x20));
                    x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x10))) {
                        sub_14d90ec(x0, sp);
                        *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 8);
                    } else {
                        sub_6a1bd8(x19, sp);
                    }
                    auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_6_1);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((x21 + 1));
                } while (x21 < x22);
            }
            if (x20 == 0) goto loc_f67948;
            if (x19 == x20) goto loc_f6793c;
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x20 != x19);
            x0 = (int64_t)(local_20);
            goto loc_f67940;
        }
        do {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_18_2 = sub_c3e258(x23);
            if (((call_18_2) & 1) == 0) {
                auto call_19_1 = sub_f67bd4(x22, x23);
                if (((call_19_1) & 1) == 0) {
                    local_0 = 0;
                    local_10 = 0;
                    auto call_20_1 = sub_c463d4(x23, *(int64_t*)((char*)(x22) + 0x8), sp);
                    if (((call_20_1) & 1) == 0) goto loc_f677e8;
                    x23 = 1;
                    if (((local_0) & 1) != 0) {
                        loc_f678b8:
                        operator_delete@plt(local_10);
                    }
                    loc_f678c0:
                    if ((((int32_t)x23) & 1) == 0) goto loc_f67800;
                }
            }
            x24 = (int64_t)((x21 + 8));
            if (x24 != x26) {
                x0 = (int64_t)(x21);
                do {
                    sub_14d91c8(x0, (x0 + 8));
                    int64_t prev_x0_26 = x0;
                    x0 = (int64_t)((x0 + 8));
                    x23 = (int64_t)((prev_x0_26 + 8));
                } while (x23 != x26);
                if (x24 != x23) goto loc_f67908;
                goto loc_f6791c;
            }
            x23 = (int64_t)(x21);
            loc_f67908: // loop header
            RtWeakPtr_Reset_0x14d9154((x24 - 8));
            x24 = (int64_t)((x24 - 8));
            if (x23 != x24) goto loc_f67908;
            loc_f6791c:
            loc_f67920:
            x1 = (int64_t)(local_28);
        } while (x21 != x1);
        goto loc_f67724;
        loc_f677e8: // loop header
        auto call_11_1 = sub_c3e8cc(x23);
        x23 = (int64_t)((((int32_t)(call_11_1)) ^ 1));
        if (((local_0) & 1) == 0) {
            goto loc_f678c0;
        }
        goto loc_f678b8;
        loc_f67800: // loop header
        x21 = (int64_t)((x21 + 8));
        goto loc_f67920;
        loc_f6793c:
        x0 = (int64_t)(x20);
        loc_f67940:
        auto call_35_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_35_1);
        loc_f67948:
        return x0;
        // 0xf676cc..0xf67a78: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 66 basic blocks (7 unwind)
    }

    // helper @ 0xf67a78 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto Get_ConcealmintProps_0xf67a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ConcealmintProps>((void*)(x19));
        }
        return x19;
        // 0xf67a78..0xf67bd4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf67bd4 (352 bytes, 88 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f67bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (arg1 != 0) {
            auto call_5_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_5_2 = arg1->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) == 0) {
                auto call_6_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                auto vcall_6_2 = arg1->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) == 0) {
                    auto call_7_1 = ZombieGargantuar_getRtClass_0xb304a8();
                    auto vcall_7_2 = arg1->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) == 0) goto loc_f67cd0;
                }
            }
            x0 = 1;
            goto loc_f67cdc;
        }
        loc_f67cd0:
        auto call_9_1 = sub_1365c88((x20 + 512), arg1);
        x0 = (int64_t)(call_9_1);
        loc_f67cdc:
        return (((int32_t)x0) & 1);
        // 0xf67bd4..0xf67d34: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1365c88 (444 bytes, 111 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365dc8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365dbc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365dc8;
                    }
                    if (x20 == 0) goto loc_1365dc8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365dc8;
                }
                loc_1365dbc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365dc8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return (((int32_t)x19) ^ 1);
        // 0x1365c88..0x1365e44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (127 slots of 0x2473608) ---
    //   [0] 0xf669cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf66b18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1020a08  inherited, implemented by PlantEmpowermint; introduced by Sexy::RtObject
    //   [3] 0x1020ddc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf672b4  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0xf58bc4  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf58bc8  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1020468  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x1020470  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [61] 0x1020478  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x1020480  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x1020488  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf59884  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [87] 0x102048c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf59d3c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x1020494  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0xf672f0  own implementation (rendered above); introduced by PlantEmpowermint
    //   [122] 0xf674bc  own implementation (rendered above); introduced by PlantEmpowermint
    //   [123] 0xf674dc  own implementation (rendered above); introduced by PlantEmpowermint
    //   [124] 0xf58c68  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [125] 0xf599e4  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [126] 0xf59b90  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
};
