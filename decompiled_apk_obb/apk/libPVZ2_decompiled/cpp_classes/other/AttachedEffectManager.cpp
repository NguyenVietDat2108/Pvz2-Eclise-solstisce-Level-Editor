// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AttachedEffectManager | VTable: 0x2382528 (14 virtual slots) | type_info 0x23825c0 | sizeof: 0x20 (32 bytes)
// C++ name: AttachedEffectManager
// Inheritance (RTTI primary bases): AttachedEffectManager -> GameObjectDictionary -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AttachedEffectManager : public GameObjectDictionary {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t m_nodes; // +0x8 (AttachedEffectManager :: std::vector<AttachedEffect>, default=[])
    int64_t m_nodes_end; // +0x10 (AttachedEffectManager::m_nodes.__end_ :: int64_t)
    int64_t m_nodes_cap; // +0x18 (AttachedEffectManager::m_nodes.__end_cap_ :: int64_t)

    // vtable[0] @ 0x660974 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AttachedEffectManager_getRtClass_0x6608c4(this);
        // 0x660974..0x660978: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x660a94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x660a94..0x660a9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x66349c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // strings: ["t\tf"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AttachedEffectManager;
        x21 = (int64_t)(this->m_nodes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_nodes_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x60)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x60));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_nodes);
                goto loc_6634f8;
            }
            x0 = (int64_t)(x21);
            loc_6634f8:
            this->m_nodes_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x66349c..0x663514: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x663514 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // strings: ["t\tf"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AttachedEffectManager;
        x21 = (int64_t)(this->m_nodes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_nodes_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x60)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x60));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_nodes);
                goto loc_663570;
            }
            x0 = (int64_t)(x21);
            loc_663570:
            this->m_nodes_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x663514..0x663594: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x66308c (580 bytes, 145 instructions)
    // strings: ["l'f","l'f","l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_nodes);
        x28 = (int64_t)(this->m_nodes_end);
        if (x0->m_nodes != x0->m_nodes_end) {
            x19 = (int64_t)(((char*)(&local_28) + 72));
            x21 = (int64_t)(&vtable_AttachedEffect);
            x22 = (int64_t)(((char*)(&local_28) + 48));
            x26 = (int64_t)(((char*)(&local_28) + 32));
            do {
                sub_66456c(&local_28, x20);
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                x8 = (int64_t)((x20 + 0x30));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(x8);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_66325c;
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_58 = (int64_t)(((int32_t)((x23 << 1))));
                        if (x23 != 0) goto loc_663194;
                        goto loc_6631a0;
                    }
                    local_20 = (int64_t)(x1);
                    auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_58 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x1 = (int64_t)(local_20);
                    x25 = (int64_t)(call_8_1);
                    x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                    loc_663194:
                    memcpy@plt(x25, x1, x23);
                    loc_6631a0:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                *(int64_t*)((char*)(x19) + 0xd) = *(int64_t*)((char*)(x20) + 0x55);
                *(__int128*)(x19) = *(__int128*)((char*)(x20) + 0x48);
                sub_6611a4(&local_28);
                local_28 = (int64_t)((x21 + 16));
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(x26);
                x0 = (int64_t)(call_13_1);
                if (((local_30) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_14_1);
                }
                x20 = (int64_t)((x20 + 96));
            } while (x28 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if (x21 != x20) {
                do {
                    auto vcall_17_1 = ((RtObject*)((x21 - 0x60)))->vfunc_0();
                    x0 = (int64_t)(vcall_17_1);
                    x21 = (int64_t)((x21 - 0x60));
                } while (x20 != x21);
            }
            x9 = (int64_t)(local_8);
        }
        *(int64_t*)((char*)(x19) + 0x10) = x20;
        return x0;
        loc_66325c:
        throw_length_error_0x5ac64c(x22);
        // 0x66308c..0x6632d0: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x663054 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((this->m_nodes_end - this->m_nodes)) >> 5))) * 0xaaaaaaab);
        // 0x663054..0x663070: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x6623b4 (576 bytes, 144 instructions)
    // strings: ["l'f","l'f","l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_5c = 0, local_5d = 0, local_60 = 0, local_8 = 0;
        sub_66447c(&local_8);
        local_8 = (int64_t)(&vtable_AttachedEffect);
        local_30 = 0;
        local_48 = 0;
        local_50 = 0;
        local_38 = 0;
        *(float*)(&local_5c) = 1.0f;
        *(float*)(&local_60) = 1.0f;
        x20 = (int64_t)(this->m_nodes_end);
        x22 = (int64_t)(&local_8);
        x25 = (int64_t)(&vtable_AttachedEffect);
        if (x20 != this->m_nodes_cap) {
            sub_66456c(x20, &local_8);
            *(int64_t*)(x20) = (x25 + 16);
            *(int64_t*)((x20 + 0x30)) = 0;
            *(int64_t*)((char*)((x20 + 0x30)) + 0x8) = 0;
            *(int64_t*)((char*)((x20 + 0x30)) + 0x10) = 0;
            *(int32_t*)((char*)((x20 + 0x30)) - 0x8) = ((int32_t)(local_30));
            x21 = (int64_t)((x20 + 0x30));
            if (((local_38) & 1) != 0) goto loc_66247c;
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x22 + 48)) + 0x10);
            *(__int128*)(x21) = *(__int128*)((x22 + 48));
            goto loc_6624d8;
        }
        sub_664694(&this->m_nodes, &local_8);
        x20 = (int64_t)(this->m_nodes_end);
        loc_6624f4:
        local_8 = (int64_t)((x25 + 16));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        local_8 = (int64_t)(&vtable_AttachedGameObjectNode);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 32));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        return (x20 - 96);
        loc_66247c:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_6624c4;
                goto loc_6624d4;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x38) = x22;
            *(int64_t*)((char*)(x20) + 0x40) = call_8_1;
            *(int64_t*)((char*)(x20) + 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_8_1);
            loc_6624c4:
            memcpy@plt(x21, x23, x22);
            loc_6624d4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_6624d8:
            *(int64_t*)((char*)(x20) + 0x55) = local_5d;
            *(__int128*)((char*)(x20) + 0x48) = *(__int128*)(&local_50);
            this->m_nodes_end = (this->m_nodes_end + 96);
            x20 = (int64_t)((this->m_nodes_end + 96));
            goto loc_6624f4;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x6623b4..0x6625f4: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[10] @ 0x6627b8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->m_nodes + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(96)));
        // 0x6627b8..0x6627c8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x6627d8 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_6611a4((this->m_nodes + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(96))));
        x8 = (int64_t)(this->m_nodes_end);
        x20 = (int64_t)(((this->m_nodes + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(96))) + 96));
        x21 = (int64_t)((this->m_nodes + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(96))));
        if (x20 != x8) {
            x22 = (int64_t)((x8 - 96));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & 1) == 0) ? (x21 + 105) : *(int64_t*)((char*)(x21) + 0x78));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x68)) >> 1) : *(int64_t*)((char*)(x21) + 0x70));
                sub_5afa28((x21 + 8), v2_1, v2_2);
                RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), (x21 + 128));
                *(int32_t*)((char*)((x21 + 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x21 + 0x30)) + 0x58)));
                x20 = (int64_t)((x21 + 0x30));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)((char*)(x21) + 0x30) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x40)) = 0;
                    *(int64_t*)((char*)(x21) + 0x38) = 0;
                }
                auto call_5_1 = sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x21) + 0xa0);
                *(__int128*)(x20) = *(__int128*)((char*)(x21) + 0x90);
                *(int64_t*)((char*)(x21) + 0x90) = 0;
                *(int64_t*)((char*)(x21) + 0x98) = 0;
                *(int64_t*)((char*)(x21) + 0xa0) = 0;
                *(__int128*)((char*)(x21) + 0x48) = *(__int128*)((char*)(x21) + 0xa8);
                *(int64_t*)((char*)(x21) + 0x55) = *(int64_t*)((char*)(x21) + 0xb5);
                x0 = (int64_t)(call_5_1);
                x21 = (int64_t)((x21 + 96));
            } while (x22 != x21);
            x20 = (int64_t)(this->m_nodes_end);
            if (x20 == x21) {
                loc_6628d8:
                this->m_nodes_end = x21;
                return x0;
            }
        }
        do {
            auto vcall_7_1 = ((RtObject*)((x20 - 0x60)))->vfunc_0();
            x0 = (int64_t)(vcall_7_1);
            x20 = (int64_t)((x20 - 0x60));
        } while (x21 != x20);
        goto loc_6628d8;
        // 0x6627d8..0x6628f0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[12] @ 0x6629a8 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((this->m_nodes_end - this->m_nodes));
        x22 = (int64_t)(this->m_nodes);
        if (x8 == 0) {
            loc_6629c8: // loop header
            x19 = -1;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = 0;
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x23 = (int64_t)((((int64_t)(x8) >> 5) * 0xaaaaaaaaaaaaaaab));
            x24 = 96;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(((x22 + (x19 * x24)) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x22 + (x19 * x24)) + 0x8))) >> 1) : *(int64_t*)((char*)(((x22 + (x19 * x24)) + 0x8)) + 0x8));
                x8 = (int64_t)(((x22 + (x19 * x24)) + 0x8));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(((x22 + (x19 * x24)) + 0x8))) >> 1));
                x10 = (int64_t)(*(uint8_t*)(((x22 + (x19 * x24)) + 0x8)));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x19 * x24))) + 0x18) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) {
                            loc_662a8c:
                            return ((int32_t)x19);
                        }
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_662a7c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_662a8c;
                    }
                    if (x20 == 0) goto loc_662a8c;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_662a8c;
                }
                loc_662a7c:
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x23) > (uint64_t)(x19));
            goto loc_6629c8;
        }
        goto loc_662a8c;
        // 0x6629a8..0x662aa4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x662ba0 (568 bytes, 142 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_nodes);
        x9 = (int64_t)((((int64_t)((this->m_nodes_end - this->m_nodes)) >> 5) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)((((int64_t)((x0->m_nodes_end - x0->m_nodes)) >> 5) * 0xaaaaaaaaaaaaaaab))) >= 1) {
            x23 = 96;
            x24 = (int64_t)(((int32_t)(x9)));
            loc_662c08:
            ((RtObject*)((x8 + (((x24 - 1) + ((x24 - 1) << 1)) << 5))))->vfunc_2(farg0);
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(((this->m_nodes + (((x24 - 1) + ((x24 - 1) << 1)) << 5)) + 32));
            x21 = (int64_t)(((this->m_nodes + (((x24 - 1) + ((x24 - 1) << 1)) << 5)) + 32));
            x25 = (int64_t)((x24 - 1));
            if (((call_3_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                x0 = (int64_t)(call_8_1);
                if (x20 != 0) {
                    if (x24 >= 2) goto loc_662c00;
                    goto loc_662d88;
                }
            }
            x8 = (int64_t)(this->m_nodes_end);
            x20 = (int64_t)(((this->m_nodes + (x25 * x23)) + 96));
            x21 = (int64_t)((this->m_nodes + (x25 * x23)));
            if (x20 != x8) {
                x26 = (int64_t)((x8 - 96));
                do {
                    auto v13_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & 1) == 0) ? (x21 + 105) : *(int64_t*)((char*)(x21) + 0x78));
                    auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x68)) >> 1) : *(int64_t*)((char*)(x21) + 0x70));
                    sub_5afa28((x21 + 8), v13_1, v13_2);
                    RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), (x21 + 128));
                    *(int32_t*)((char*)((x21 + 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x21 + 0x30)) + 0x58)));
                    x20 = (int64_t)((x21 + 0x30));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        *(uint16_t*)((char*)(x21) + 0x30) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x40)) = 0;
                        *(int64_t*)((char*)(x21) + 0x38) = 0;
                    }
                    auto call_16_1 = sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x21) + 0xa0);
                    *(__int128*)(x20) = *(__int128*)((char*)(x21) + 0x90);
                    *(int64_t*)((char*)(x21) + 0x90) = 0;
                    *(int64_t*)((char*)(x21) + 0x98) = 0;
                    *(int64_t*)((char*)(x21) + 0xa0) = 0;
                    *(__int128*)((char*)(x21) + 0x48) = *(__int128*)((char*)(x21) + 0xa8);
                    *(int64_t*)((char*)(x21) + 0x55) = *(int64_t*)((char*)(x21) + 0xb5);
                    x0 = (int64_t)(call_16_1);
                    x21 = (int64_t)((x21 + 96));
                } while (x26 != x21);
                x20 = (int64_t)(this->m_nodes_end);
                if (x20 == x21) goto loc_662d7c;
            }
            do {
                auto vcall_18_1 = ((RtObject*)((x20 - 0x60)))->vfunc_0();
                x0 = (int64_t)(vcall_18_1);
                x20 = (int64_t)((x20 - 0x60));
            } while (x21 != x20);
            loc_662d7c:
            this->m_nodes_end = x21;
            if (x24 >= 2) goto loc_662c00;
        }
        loc_662d88:
        return x0;
        loc_662c00: // loop header
        x8 = (int64_t)(this->m_nodes);
        x24 = (int64_t)(x25);
        goto loc_662c08;
        // 0x662ba0..0x662dd8: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65ffc0 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65ffc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x65ffc0..0x65ffc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6608c4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto AttachedEffectManager_getRtClass_0x6608c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bb38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bb38) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256bb30));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xb30) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("GameObjectDictionary", call_2_2, g_data_0x65ffc0);
                GameObjectDictionary_registerClass_0x65ffc8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb30));
            }
            ((auto(*)(...))(x22))(x19, "AttachedEffectManager", x2, &AttachedEffectManager_construct_0x660978);
            AttachedEffectManager_registerClass_0x6609cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bb38));
        }
        return x0;
        // 0x6608c4..0x660974: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x660978 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto AttachedEffectManager_construct_0x660978(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0x660978..0x6609cc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6609cc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto AttachedEffectManager_registerClass_0x6609cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AttachedEffectManager";
                auto vcall_2_1 = x0->vfunc_5(sp, &AttachedEffectManager_buildSymbols_0x660a9c, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6609cc..0x660a94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x660a9c (476 bytes, 119 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto AttachedEffectManager_buildSymbols_0x660a9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = AttachedEffectManager_getRtClass_0x6608c4(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = AttachedEffectManager_getRtClass_0x6608c4();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "GameObjectDictionary";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xb) = *(__int128*)((char*)("std::vector<AttachedEffect>") + 0xb);
        *(__int128*)(call_2_2) = *(__int128*)("std::vector<AttachedEffect>");
        *(uint8_t*)((char*)(call_2_2) + 0x1b) = 0;
        auto call_2_3 = sub_663690(arg0, sp);
        auto vcall_2_4 = arg0->vfunc_13(arg1, &local_20, 8, call_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x660a9c..0x660c78: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x663690 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_663690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_AttachedEffect;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x663690..0x663764: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x663c94 (444 bytes, 111 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_663c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            local_8 = (int64_t)(x0);
            x19 = (int64_t)(&vtable_AttachedEffect);
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x27 = 0;
            x28 = (int64_t)((x8 - x26));
            do {
                sub_66456c((x25 - 96), ((x26 + x27) - 96));
                *(int64_t*)((char*)(x25) - 0x60) = x19;
                *(int64_t*)((x25 - 0x30)) = 0;
                *(int64_t*)((char*)((x25 - 0x30)) + 0x8) = 0;
                *(int64_t*)((char*)((x25 - 0x30)) + 0x10) = 0;
                *(int32_t*)((char*)((x25 - 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x26 + x27)) - 0x38)));
                x8 = (int64_t)(((x26 + x27) - 0x30));
                x21 = (int64_t)((x25 - 0x30));
                x23 = (int64_t)((x26 + x27));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x8);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_663e10;
                    x23 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_663d70;
                        goto loc_663d80;
                    }
                    auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x25) - 0x28) = x22;
                    *(int64_t*)((char*)(x25) - 0x20) = call_8_1;
                    *(int64_t*)((char*)(x25) - 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_8_1);
                    loc_663d70:
                    memcpy@plt(x21, x23, x22);
                    loc_663d80:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(x25) - 0xb) = *(int64_t*)((char*)((x26 + x27)) - 0xb);
                *(__int128*)((char*)(x25) - 0x18) = *(__int128*)((char*)((x26 + x27)) - 0x18);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 96);
                x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 96));
                x27 = (int64_t)((x27 - 96));
            } while (x28 != x27);
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(*(int64_t*)(local_8));
            goto loc_663dc0;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_663dc0:
        *(int64_t*)(x0) = x25;
        *(int64_t*)((char*)(arg1) + 0x8) = x8;
        *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x0) + 0x8);
        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(x0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        loc_663e10:
        throw_length_error_0x5ac64c(x21);
        // 0x663c94..0x663e50: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x66447c (240 bytes, 60 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66447c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_AttachedGameObjectNode;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_664548;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_664518;
                goto loc_664528;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_664518:
            memcpy@plt(x23, x22, x21);
            loc_664528:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        return call_9_1;
        loc_664548:
        throw_length_error_0x5ac64c(arg0);
        // 0x66447c..0x66456c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x664694 (684 bytes, 171 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_664694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x22 = 0x2aaaaaaaaaaaaaa;
        x28 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 5) * x10)) >= (uint64_t)(0x155555555555555));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 5) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x22 != 0) goto loc_664738;
                x21 = 0;
                goto loc_664748;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            loc_664738:
            auto call_5_1 = operator_new@plt(((x22 + (x22 << 1)) << 5));
            x21 = (int64_t)(call_5_1);
            loc_664748:
            sub_66456c((x21 + (x28 * 96)), arg1);
            *(int64_t*)((x21 + (x28 * 96))) = &vtable_AttachedEffect;
            *(int64_t*)(((x21 + (x28 * 96)) + 0x30)) = 0;
            *(int32_t*)((char*)(((x21 + (x28 * 96)) + 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
            *(int64_t*)((char*)(((x21 + (x28 * 96)) + 0x30)) + 0x8) = 0;
            *(int64_t*)((char*)(((x21 + (x28 * 96)) + 0x30)) + 0x10) = 0;
            x8 = (int64_t)((arg1 + 0x30));
            x22 = (int64_t)(((x21 + (x28 * 96)) + 0x30));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x22) = *(__int128*)(x8);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_6648b4;
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                    x22 = (int64_t)((x22 + 0x1));
                    if (x24 != 0) goto loc_664800;
                    goto loc_664810;
                }
                auto call_12_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x28 * 96))) + 0x38) = x24;
                *(int64_t*)((char*)((x21 + (x28 * 96))) + 0x40) = call_12_1;
                *(int64_t*)(x22) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                x22 = (int64_t)(call_12_1);
                loc_664800:
                memcpy@plt(x22, x25, x24);
                loc_664810:
                *(uint8_t*)((char*)(x22) + x24) = 0;
            }
            *(int64_t*)((char*)((x21 + (x28 * 96))) + 0x55) = *(int64_t*)((char*)(arg1) + 0x55);
            *(__int128*)((char*)((x21 + (x28 * 96))) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
            local_10 = (int64_t)((local_10 + 96));
            sub_663c94(arg0, sp);
            loc_664860:
            x8 = (int64_t)(local_10);
            if (x8 != arg0) goto loc_66484c;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_19_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_19_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66484c: // loop header
        local_10 = (int64_t)((x8 - 96));
        ((RtObject*)((x8 - 96)))->vfunc_0();
        goto loc_664860;
        loc_6648b4:
        throw_length_error_0x5ac64c(x22);
        // 0x664694..0x664940: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2382528) ---
    //   [0] 0x660974  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x660a94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66349c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x663514  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x66308c  own implementation (rendered above); introduced by GameObjectDictionary
    //   [8] 0x663054  own implementation (rendered above); introduced by GameObjectDictionary
    //   [9] 0x6623b4  own implementation (rendered above); introduced by GameObjectDictionary
    //   [10] 0x6627b8  own implementation (rendered above); introduced by GameObjectDictionary
    //   [11] 0x6627d8  own implementation (rendered above); introduced by GameObjectDictionary
    //   [12] 0x6629a8  own implementation (rendered above); introduced by GameObjectDictionary
    //   [13] 0x662ba0  own implementation (rendered above); introduced by GameObjectDictionary
};
