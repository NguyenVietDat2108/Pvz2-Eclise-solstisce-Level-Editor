// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::NetworkServiceManager | VTable: 0x24de390 (6 virtual slots) | type_info 0x24de3c0
// C++ name: Sexy::NetworkServiceManager
// Inheritance (RTTI primary bases): Sexy::NetworkServiceManager -> Sexy::IHttpListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_NetworkServiceManager : public Sexy_IHttpListener {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    uint8_t u8_138; // +0x138
    int64_t ptr_140; // +0x140

    // vtable[0] @ 0x153665c (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_Sexy_NetworkServiceManager;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_8 = 0;
        x0 = (int64_t)(this->ptr_120);
        if (x0 != 0) {
            this->ptr_128 = x0;
            operator_delete@plt(x0);
        }
        pthread_mutex_destroy@plt((this + 248));
        sub_153af64((this + 216), this->ptr_e0);
        sub_153b02c((this + 192));
        if (this->ptr_b8 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_b0)) + 0x8) = *(int64_t*)((char*)(this->ptr_a8) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_a8) + 0x8)) = *(int64_t*)(this->ptr_b0);
            this->ptr_b8 = 0;
            x20 = (int64_t)(this->ptr_b0);
            x21 = (int64_t)((this + 168));
            if (x20 != x21) {
                do {
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) + 0x50));
                    }
                    operator_delete@plt(x20);
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
        }
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            this->ptr_88 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_58);
        if (x0 != 0) {
            this->ptr_60 = x0;
            operator_delete@plt(x0);
        }
        Sexy_Buffer_vfunc_0_0x153c1bc((this + 40));
        return sub_153b0e8((this + 16), this->ptr_18);
        // 0x153665c..0x1536760: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1536760 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_NetworkServiceManager_vfunc_0_0x153665c(this);
        return operator_delete@plt(this);
        // 0x1536760..0x1536784: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1539640 (700 bytes, 175 instructions) - deleting destructor (calls operator delete)
    // strings: ["Content-Range","Last-Modified"]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_15398fc(this);
        auto vcall_0_2 = arg1->vfunc_10();
        auto call_0_3 = sub_1539be0(this, vcall_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(vcall_0_2);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x8)))->vfunc_11();
            x20 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x58))) != 0) {
                pthread_mutex_lock@plt(g_data_0x2599e48);
                pthread_mutex_unlock@plt(g_data_0x2599e48);
                if (*(int64_t*)((char*)(x19) + 0x60) != 0) {
                    pthread_mutex_lock@plt(g_data_0x2599e48);
                    pthread_mutex_unlock@plt(g_data_0x2599e48);
                    auto call_3_3 = sub_173a900(*(int64_t*)((char*)(x19) + 0x60), ((int32_t)x20));
                    if (((call_3_3) & 1) != 0) goto loc_1539718;
                }
                *(uint8_t*)((char*)(x19) + 0x58) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
                if (x0 != 0) {
                    x0->vfunc_1();
                }
                *(int64_t*)((char*)(x19) + 0x60) = 0;
                loc_1539718:
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x58))) != 0) {
                    std::string sso_18 = "Content-Range";
                    arg1->vfunc_14(&sso_18, /* sret_x8= */ &local_30);
                    std::string sso_0 = "Last-Modified";
                    arg1->vfunc_14(sp, /* sret_x8= */ &local_18);
                    auto vcall_12_1 = arg1->vfunc_13();
                    pthread_mutex_lock@plt(g_data_0x2599e48);
                    pthread_mutex_unlock@plt(g_data_0x2599e48);
                    sub_173b4ac(*(int64_t*)((char*)(x19) + 0x60), *(int64_t*)((char*)(x19) + 0x20), *(int64_t*)((char*)(x19) + 0x18));
                    pthread_mutex_lock@plt(g_data_0x2599e48);
                    pthread_mutex_unlock@plt(g_data_0x2599e48);
                    auto call_12_7 = sub_173a928(*(int64_t*)((char*)(x19) + 0x60), *(int64_t*)((char*)(x19) + 0x20), *(int64_t*)((char*)(x19) + 0x18), &local_30, &local_18, ((int32_t)x20), ((int32_t)(((int32_t)(vcall_12_1)))));
                    x0 = (int64_t)(call_12_7);
                    if (((local_18) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(local_28);
                        x0 = (int64_t)(call_13_1);
                    }
                    if (((local_30) & 1) == 0) goto loc_153986c;
                    auto call_15_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_15_1);
                    goto loc_153986c;
                }
            }
            auto call_16_1 = sub_1634008((x19 + 112));
            *(int64_t*)((char*)(x19) + 0xe8) = call_16_1;
            x0 = (int64_t)(call_16_1);
        }
        loc_153986c:
        return x0;
        // 0x1539640..0x15398fc: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x1539d58 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        sub_15398fc(this);
        auto vcall_0_2 = arg1->vfunc_10();
        auto call_0_3 = sub_1539be0(this, vcall_0_2);
        x0 = (int64_t)(call_0_3);
        x22 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            return x0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x58))) != 0) {
            pthread_mutex_lock@plt(g_data_0x2599e48);
            pthread_mutex_unlock@plt(g_data_0x2599e48);
            if (*(int64_t*)((char*)(x22) + 0x60) != 0) {
                pthread_mutex_lock@plt(g_data_0x2599e48);
                pthread_mutex_unlock@plt(g_data_0x2599e48);
                sub_173b4ac(*(int64_t*)((char*)(x22) + 0x60), *(int64_t*)((char*)(x22) + 0x20), *(int64_t*)((char*)(x22) + 0x18));
                pthread_mutex_lock@plt(g_data_0x2599e48);
                pthread_mutex_unlock@plt(g_data_0x2599e48);
                sub_173acb4(*(int64_t*)((char*)(x22) + 0x60), arg2, arg3);
            }
            return sub_1539be0(this, x22);
        }
        return sub_153d7ac(*(int64_t*)((char*)(x22) + 0xe8), arg2, arg3);
        // 0x1539d58..0x1539e7c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x1539e7c (3216 bytes, 804 instructions)
    // strings: ["Content-Type","image","\n<<<<<\n[%s]\n","requestUrl","statusCode","contentType","error","Could not decode image.","application/x-tar","application/json","statusCode","statusLine","response"," (validated)","JSON%s\n","p","p","`cc","%s\n<<<<<\n\n","`cc","image %dx%d\n<<<<<\n\n","buffer %d bytes\n<<<<<\n\n","`cc"]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0;
        sub_15398fc(this);
        auto vcall_0_2 = arg1->vfunc_10();
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(vcall_0_2) + 0x68) = 0;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        local_50 = 0;
        arg1->vfunc_11();
        std::string sso_70 = "Content-Type";
        arg1->vfunc_14(&sso_70, /* sret_x8= */ &local_38);
        x19 = (int64_t)(this);
        x20 = (int64_t)(vcall_0_2);
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0xe8));
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(*(int64_t*)(vcall_0_2));
        x28 = (int64_t)((vcall_0_2 + 112));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x58))) != 0) {
            pthread_mutex_lock@plt(g_data_0x2599e48);
            pthread_mutex_unlock@plt(g_data_0x2599e48);
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
            if (x21 != 0) {
                pthread_mutex_lock@plt(g_data_0x2599e48);
                pthread_mutex_unlock@plt(g_data_0x2599e48);
                auto call_4_3 = sub_173b110(*(int64_t*)((char*)(x20) + 0x60), this);
                if (((call_4_3) & 1) == 0) goto loc_153a074;
                loc_1539fb4: // loop header
                x21 = 0;
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x38));
            x25 = 0;
            if (((x8) & 1) != 0) goto loc_153a580;
            loc_1539fc4: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_153a588;
            loc_1539fcc: // loop header
            if ((((int32_t)x8) & 1) != 0) goto loc_153a060;
            goto loc_153a064;
        }
        x19 = (int64_t)(x28);
        x21 = (int64_t)((&local_38 | 1));
        x23 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x28 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        if (x28 >= 5) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x28);
            x25 = (int64_t)((x23 + x28));
            x26 = (int64_t)("image");
            loc_153a020: // loop header
            if ((x8 - 4) != 0) {
                auto call_13_1 = memchr@plt(x0, 105);
                x27 = (int64_t)(call_13_1);
                if (x27 != 0) {
                    auto call_14_1 = memcmp@plt(x27, x26, 5);
                    if (((int32_t)(call_14_1)) != 0) {
                        x0 = (int64_t)((x27 + 1));
                        x8 = (int64_t)((x25 - (x27 + 1)));
                        if ((x25 - x0) >= 5) goto loc_153a020;
                        goto loc_153a1bc;
                    }
                    if (x27 != x25) {
                        if (x27 == x23) {
                            auto call_22_1 = sub_16a3e70(x24);
                            local_50 = (int64_t)(call_22_1);
                            x28 = (int64_t)(x19);
                            if (call_22_1 != 0) goto loc_1539fb4;
                            sub_1632074(x28);
                            sub_16335e8(x28, *(int64_t*)(0x25a0428));
                            arg1->vfunc_9(/* sret_x8= */ &local_70);
                            sub_1633500(x28, "requestUrl", ((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80));
                            if (((local_70) & 1) != 0) {
                                operator_delete@plt(local_80);
                            }
                            sub_1633598(x28, "statusCode", ((int32_t)(local_10)));
                            sub_1633500(x28, "contentType", ((((local_38) & 1) == 0) ? x21 : local_48));
                            sub_1633500(x28, "error", "Could not decode image.");
                            sub_16322c8(x28);
                            sub_16356a0(x28);
                            sub_1635054(x28, /* sret_x8= */ &local_70);
                            sub_1688f78(((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80));
                            if (((local_70) & 1) == 0) goto loc_1539fb4;
                            operator_delete@plt(local_80);
                            goto loc_1539fb4;
                        }
                    }
                }
            }
            loc_153a1bc:
            if (x28 >= 17) {
                x0 = (int64_t)(x23);
                x26 = (int64_t)("application/x-tar");
                loc_153a1d0: // loop header
                if ((x28 - 16) != 0) {
                    auto call_30_1 = memchr@plt(x0, 97);
                    x27 = (int64_t)(call_30_1);
                    if (x27 != 0) {
                        auto call_31_1 = memcmp@plt(x27, x26, 17);
                        if (((int32_t)(call_31_1)) != 0) {
                            x0 = (int64_t)((x27 + 1));
                            x28 = (int64_t)((x25 - (x27 + 1)));
                            if ((x25 - x0) >= 17) goto loc_153a1d0;
                            goto loc_153a240;
                        }
                        if (x27 != x25) {
                            if (x27 == x23) {
                                x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x38));
                                x21 = 1;
                                x25 = 0;
                                x28 = (int64_t)(x19);
                                if (((x8) & 1) != 0) goto loc_153a580;
                                goto loc_1539fc4;
                            }
                        }
                    }
                }
            }
        }
        loc_153a240:
        sub_169f670(&local_m50);
        x8 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x23 = (int64_t)(((((local_38) & 1) == 0) ? x21 : local_48));
        x28 = (int64_t)(x19);
        if (x8 >= 16) {
            x0 = (int64_t)(x23);
            x25 = (int64_t)((x23 + x8));
            x26 = (int64_t)("application/json");
            loc_153a280: // loop header
            if ((x8 - 15) != 0) {
                auto call_41_1 = memchr@plt(x0, 97);
                x27 = (int64_t)(call_41_1);
                if (x27 != 0) {
                    auto call_42_1 = memcmp@plt(x27, x26, 16);
                    if (((int32_t)(call_42_1)) != 0) {
                        x0 = (int64_t)((x27 + 1));
                        x8 = (int64_t)((x25 - (x27 + 1)));
                        if ((x25 - x0) >= 16) goto loc_153a280;
                        goto loc_153a350;
                    }
                    if (x27 != x25) {
                        if (x27 == x23) {
                            sub_1631fd8(&local_70);
                            sub_16335e8(&local_70, *(int64_t*)(0x25a0428));
                            auto call_47_3 = sub_153fce4(x24);
                            auto call_47_4 = sub_153c814(x24);
                            auto call_47_5 = sub_169f774(&local_m50, call_47_3, (call_47_3 + ((int64_t)(int32_t)(((int32_t)(call_47_4))))), x28, &local_70);
                            x26 = (int64_t)(call_47_3);
                            if (((call_47_5) & 1) == 0) goto loc_153a948;
                            x0 = (int64_t)(local_c8);
                            x21 = 1;
                            if (x0 != 0) {
                                loc_153a328: // loop header
                                local_d0 = (int64_t)(x0);
                                operator_delete@plt(x0);
                            }
                            loc_153a330: // loop header
                            x0 = (int64_t)(local_a0);
                            if (x0 != 0) {
                                local_a8 = (int64_t)(x0);
                                operator_delete@plt(x0);
                            }
                            Sexy_Buffer_vfunc_0_0x153c1bc(&local_70);
                            if (((int32_t)x21) != 0) goto loc_153a3a8;
                            goto loc_153a56c;
                        }
                    }
                }
            }
        }
        loc_153a350:
        auto call_54_1 = sub_153fce4(x24);
        auto call_54_2 = sub_153c814(x24);
        auto call_54_3 = sub_169fad8(&local_m50, call_54_1, (call_54_1 + ((int64_t)(int32_t)(((int32_t)(call_54_2))))));
        x26 = (int64_t)(call_54_1);
        if (((call_54_3) & 1) != 0) {
            auto call_55_1 = sub_153fce4(x24);
            auto call_55_2 = sub_153c814(x24);
            auto call_55_3 = sub_169f774(&local_m50, call_55_1, (call_55_1 + ((int64_t)(int32_t)(((int32_t)(call_55_2))))), x28, 0);
            x26 = (int64_t)(call_55_1);
            if (((call_55_3) & 1) != 0) {
                loc_153a3a8:
                x25 = 0;
                if (((int32_t)(local_10)) != 200) goto loc_153a570;
                if (*(int64_t*)((char*)(x20) + 0x28) == 0) goto loc_153a574;
                sub_1631fd8(&local_70);
                sub_16335e8(&local_70, *(int64_t*)(0x25a0428));
                auto call_58_3 = sub_163437c(x28, *(int64_t*)((char*)(x20) + 0x28), &local_70);
                x25 = (int64_t)(((int32_t)(call_58_3)));
                if (((x25) & 1) == 0) {
                    sub_16322c8(&local_70);
                    sub_1632410(x28, &local_70);
                }
                x0 = (int64_t)(local_c8);
                if (x0 != 0) {
                    local_d0 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_a0);
                if (x0 != 0) {
                    local_a8 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                Sexy_Buffer_vfunc_0_0x153c1bc(&local_70);
                goto loc_153a574;
            }
        }
        x8 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x21 = (int64_t)(((((local_38) & 1) == 0) ? x21 : local_48));
        if (x8 >= 4) {
            x0 = (int64_t)(x21);
            x23 = (int64_t)((x21 + x8));
            x25 = 0x74786574;
            loc_153a468: // loop header
            if ((x8 - 3) != 0) {
                auto call_68_1 = memchr@plt(x0, 116);
                x0 = (int64_t)(call_68_1);
                if (x0 != 0) {
                    if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)x25)) {
                        int64_t prev_x0_70 = x0;
                        x0 = (int64_t)((x0 + 1));
                        x8 = (int64_t)((x23 - (prev_x0_70 + 1)));
                        if ((x23 - x0) >= 4) goto loc_153a468;
                        goto loc_153a564;
                    }
                    if (x0 != x23) {
                        if (x0 == x21) {
                            sub_153cdc0(x24, 0);
                            auto call_74_2 = sub_153fce4(x24);
                            sub_1632074(x28);
                            sub_16335e8(x28, *(int64_t*)(0x25a0428));
                            sub_1633598(x28, "statusCode", ((int32_t)(local_10)));
                            arg1->vfunc_12(/* sret_x8= */ &local_70);
                            sub_1633500(x28, "statusLine", ((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80));
                            x26 = (int64_t)(call_74_2);
                            if (((local_70) & 1) != 0) {
                                operator_delete@plt(local_80);
                            }
                            sub_1633500(x28, "response", x26);
                            sub_16322c8(x28);
                            goto loc_153a56c;
                        }
                    }
                }
            }
        }
        loc_153a564:
        sub_1632074(x28);
        loc_153a56c:
        x25 = 0;
        loc_153a570:
        loc_153a574:
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x38));
        x21 = 0;
        if (((x8) & 1) == 0) goto loc_1539fc4;
        loc_153a580:
        if (*(int64_t*)((char*)(x20) + 0x40) != 0) goto loc_1539fcc;
        loc_153a588:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x58))) == 0) {
            if (((int32_t)x21) == 0) goto loc_153a660;
            ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_6(arg1, x24, *(int64_t*)((char*)(x20) + 0x18));
        }
        loc_153a5ac: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if (x0 != 0) {
            loc_153a5b4: // loop header
            x0->vfunc_8();
            *(int64_t*)((char*)(x20) + 0x8) = 0;
        }
        loc_153a5c4: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        if (x0 != 0) {
            x0->vfunc_1();
            *(int64_t*)((char*)(x20) + 0x10) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
        if (x0 != 0) {
            x0->vfunc_1();
        }
        *(int64_t*)((char*)(x20) + 0x60) = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(x20) + 0x68) = 3;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        auto call_91_3 = sub_1538fa8(x19, x27);
        x0 = (int64_t)(call_91_3);
        loc_153a620:
        if (((local_38) & 1) != 0) {
            auto call_93_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_93_1);
        }
        return x0;
        loc_153a060:
        loc_153a064:
        sub_14d5a1c("\n<<<<<\n[%s]\n");
        goto loc_153a588;
        loc_153a074:
        auto vcall_19_1 = this->vfunc_5(arg1) /* Sexy::NetworkServiceManager::vfunc_5 */;
        x0 = (int64_t)(vcall_19_1);
        goto loc_153a620;
        loc_153a660:
        x8 = (int64_t)(local_50);
        if (x8 != 0) {
            x9 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x38));
            if (((x9) & 1) != 0) goto loc_153a8a0;
            if (((uint64_t)(x9) >> 1) != 0) goto loc_153a8a8;
            goto loc_153a8b8;
        }
        auto call_100_1 = sub_1632628(x28);
        x0 = (int64_t)(call_100_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x38));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            if ((((int32_t)x0) & 1) != 0) goto loc_153a8f8;
            loc_153a694: // loop header
            if (x8 != 0) {
                sub_14d5a1c("JSON%s\n", (((((int32_t)x25) & 1) != 0) ? " (validated)" : g_data_0x1c7dc30));
                sub_16a1d28(&local_m50, 1);
                auto v103_3 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
                auto v103_4 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
                local_70 = (int64_t)(v103_3);
                local_e0 = (int64_t)(v103_4);
                local_18 = (int64_t)(((char*)(&local_70) + 112));
                std_ios_base_init@plt(((char*)(&local_70) + 112), (&local_70 | 8));
                double fv103_6 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
                local_e0 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
                *(__int128*)(&local_70) = fv103_6;
                std_locale_locale_ctor@plt(((char*)(&local_70) + 16));
                local_58 = 0;
                *(__int128*)(&local_a8) = 0.0;
                *(__int128*)(&local_98) = 0.0;
                *(__int128*)(&local_88) = 0.0;
                local_78 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
                *(__int128*)((char*)(&local_70) + 0x58) = 0.0;
                *(__int128*)((char*)(&local_70) + 0x48) = 0.0;
                local_68 = 0;
                sub_637210((&local_70 | 8), &local_58);
                x21 = (int64_t)(vtable_for_std_basic_ostringstream_char);
                x23 = (int64_t)(vtable_for_std_basic_stringbuf_char);
                x26 = (int64_t)(((char*)(&local_70) + 16));
                x27 = (int64_t)((&local_70 | 8));
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                auto call_105_1 = sub_1632674(x28);
                sub_16a1db4(&local_m50, &local_70, call_105_1);
                sub_637518(x27, /* sret_x8= */ &local_58);
                sub_14d5a1c("%s\n<<<<<\n\n", ((((local_58) & 1) == 0) ? (&local_58 | 1) : local_68));
                x24 = (int64_t)(x23);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                local_70 = (int64_t)((x21 + 24));
                local_78 = (int64_t)((x24 + 16));
                local_e0 = (int64_t)((x21 + 64));
                if (((local_b8) & 1) != 0) {
                    operator_delete@plt(local_c8);
                }
                local_78 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
                std_locale_locale_dtor@plt(x26);
                std_ios_base_ios_base_dtor@plt(local_18);
                if (((local_m20) & 1) != 0) {
                    operator_delete@plt(local_m10);
                }
                if (((local_m38) & 1) != 0) {
                    operator_delete@plt(local_m28);
                }
                if (((local_m50) & 1) != 0) {
                    operator_delete@plt(local_m40);
                }
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            if ((((int32_t)x25) & 1) == 0) goto loc_153a930;
            x0->vfunc_3(arg1, x28, *(int64_t*)((char*)(x20) + 0x18));
            goto loc_153a5ac;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
        if ((((int32_t)x0) & 1) == 0) goto loc_153a694;
        loc_153a8f8:
        if (x8 != 0) {
            auto call_124_1 = sub_153c814(x24);
            sub_14d5a1c("buffer %d bytes\n<<<<<\n\n", ((int32_t)(call_124_1)));
        }
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_6(arg1, x24, *(int64_t*)((char*)(x20) + 0x18));
        goto loc_153a5ac;
        loc_153a8a0:
        if (*(int64_t*)((char*)(x20) + 0x40) != 0) {
            loc_153a8a8:
            sub_14d5a1c("image %dx%d\n<<<<<\n\n", *(int32_t*)((char*)(x8) + 0x8), *(int32_t*)((char*)(x8) + 0xc));
        }
        loc_153a8b8:
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_5(arg1, &local_50, *(int64_t*)((char*)(x20) + 0x18));
        x0 = (int64_t)(local_50);
        if (x0 == 0) goto loc_153a5ac;
        x0->vfunc_1();
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if (x0 != 0) goto loc_153a5b4;
        goto loc_153a5c4;
        loc_153a930:
        x0->vfunc_4(arg1, x28, *(int64_t*)((char*)(x20) + 0x18));
        goto loc_153a5ac;
        loc_153a948:
        sub_16322c8(&local_70);
        sub_1632410(x28, &local_70);
        x0 = (int64_t)(local_c8);
        x21 = 0;
        if (x0 != 0) goto loc_153a328;
        goto loc_153a330;
        // 0x1539e7c..0x153ab0c: 804 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 177 basic blocks (16 unwind)
    }

    // vtable[5] @ 0x153ab0c (508 bytes, 127 instructions)
    // strings: ["xxxxx\n[%s]\n%s\nxxxxx\n\n","error","errorID"]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg1->vfunc_10();
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(vcall_0_1) + 0x68) = 0;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        arg1->vfunc_16(/* sret_x8= */ sp);
        x8 = (int64_t)(*(uint8_t*)((char*)(vcall_0_1) + 0x38));
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_153abd4;
            loc_153ab94: // loop header
            if ((((int32_t)x8) & 1) != 0) goto loc_153abac;
            x1 = (int64_t)((x21 + 57));
            goto loc_153abb0;
        }
        if (*(int64_t*)((char*)(x21) + 0x40) != 0) goto loc_153ab94;
        loc_153abd4:
        auto vcall_8_1 = arg1->vfunc_11();
        x24 = (int64_t)(((int32_t)(vcall_8_1)));
        if (((int32_t)(x24)) == 0) {
            auto vcall_9_1 = arg1->vfunc_17();
            x24 = (int64_t)(((int32_t)(vcall_9_1)));
        }
        sub_1632074((x21 + 112));
        sub_16335e8((x21 + 112), *(int64_t*)(0x25a0428));
        sub_1633500((x21 + 112), "error", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        sub_1633598((x21 + 112), "errorID", ((int32_t)(x24)));
        sub_16322c8((x21 + 112));
        sub_153604c((x21 + 8), 0);
        ((RtObject*)(*(int64_t*)((char*)(x21) + 0x20)))->vfunc_9(arg1, (x21 + 112), *(int64_t*)((char*)(x21) + 0x18));
        sub_1535c84((x21 + 8), x21);
        auto call_10_9 = sub_1538fa8(this, x22);
        x0 = (int64_t)(call_10_9);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_153abac:
        x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
        loc_153abb0:
        sub_14d5a1c("xxxxx\n[%s]\n%s\nxxxxx\n\n", x1, ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        goto loc_153abd4;
        // 0x153ab0c..0x153ad08: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x75df8c (460 bytes, 115 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75df8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_6(x23, x22, x3, ((int32_t)x20));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_75e0c0: // loop header
        return arg0;
        // 0x75df8c..0x75e158: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x7c2754 (344 bytes, 86 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c2754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_7c2854;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_7c2858;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_7c2858;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_7c2894:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_7c2890;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_7c2890:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_7c2894;
        loc_7c2854:
        x25 = 0x3fffffffffffffff;
        loc_7c2858:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_7c2890;
        }
        goto loc_7c2894;
        // 0x7c2754..0x7c28ac: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x84ffb8 (460 bytes, 115 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_84ffb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_6(x23, x22, x3, arg1);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8500ec: // loop header
        return arg0;
        // 0x84ffb8..0x850184: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x85ff68 (492 bytes, 123 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_85ff68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90)))), (uint32_t)1U); // 0x860014
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            x26 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x8));
            if ((nzcv & 4u) != 0u) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)8U); // 0x860068
            nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)(64)) : 0x4u; // 0x860070
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, (((nzcv & 4u) != 0u) ? ((int32_t)x20) : ((int32_t)(x20))));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8600bc: // loop header
        return arg0;
        // 0x85ff68..0x860154: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xc5ddb8 (460 bytes, 115 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5ddb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_3(x23, x22, x3, (((int32_t)x20) & 1));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_c5deec: // loop header
        return arg0;
        // 0xc5ddb8..0xc5df84: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xc60adc (312 bytes, 78 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c60adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_8 = 1;
            x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28));
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if (x8 != *(int64_t*)((char*)(x0) + 0x38)) {
                    *(int64_t*)((char*)(x0) + 0x30) = (x8 + 1);
                    *(uint8_t*)(x8) = ((int32_t)x20);
                    goto loc_c60b98;
                }
                auto vcall_6_1 = x0->vfunc_13((((int32_t)x20) & 255));
                if (((int32_t)(vcall_6_1)) != -1) goto loc_c60b98;
            }
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 1));
        }
        loc_c60b98:
        sub_637354(&local_8);
        loc_c60ba0: // loop header
        return arg0;
        // 0xc60adc..0xc60c14: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xc6fc8c (460 bytes, 115 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6fc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, arg1);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_c6fdc0: // loop header
        return arg0;
        // 0xc6fc8c..0xc6fe58: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x1051d9c (512 bytes, 128 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1051d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)(arg0) = 0;
        x0 = (int64_t)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18)));
        x8 = (int64_t)(*(int32_t*)((char*)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18))) + 0x20));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0) {
            auto call_1_1 = std_ios_base_clear@plt(x0, (((int32_t)x8) | 4));
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if (x0 != 0) {
                auto call_3_1 = sub_6373f4();
                x0 = (int64_t)(call_3_1);
            }
            if ((((int32_t)x21) & 1) == 0) {
                x0 = (int64_t)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18)));
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x9))) & (1ULL << 4)) != 0) {
                    std_ios_base_getloc@plt(/* sret_x8= */ sp);
                    auto call_6_2 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                    auto call_6_3 = std_locale_locale_dtor@plt(sp);
                    x0 = (int64_t)(call_6_3);
                    x21 = (int64_t)(*(int64_t*)((char*)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18))) + 0x28));
                    x22 = (int64_t)(call_6_2);
                    if (x21 != 0) {
                        loc_1051e4c: // loop header
                        if (*(int64_t*)((char*)(x21) + 0x18) == *(int64_t*)((char*)(x21) + 0x20)) {
                            auto vcall_8_1 = x21->vfunc_9();
                            x0 = (int64_t)(vcall_8_1);
                            if (((int32_t)(x0)) == -1) goto loc_1051ef8;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                        if (x8 != *(int64_t*)((char*)(x21) + 0x20)) {
                            x0 = (int64_t)(*(uint8_t*)(x8));
                            if ((((int32_t)(((int8_t)(((int32_t)(x0)))))) & (1ULL << 31)) == 0) goto loc_1051ea4;
                            goto loc_1051eec;
                        }
                        auto vcall_12_1 = x21->vfunc_9();
                        x0 = (int64_t)(vcall_12_1);
                        if ((((int32_t)(((int8_t)(((int32_t)(x0)))))) & (1ULL << 31)) == 0) {
                            loc_1051ea4:
                            if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + ((((int32_t)x0) & 255) << 3)))) & 1) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                                if (x8 != *(int64_t*)((char*)(x21) + 0x20)) {
                                    *(int64_t*)((char*)(x21) + 0x18) = (x8 + 1);
                                    if (x21 != 0) goto loc_1051e4c;
                                    goto loc_1051efc;
                                }
                                auto vcall_17_1 = x21->vfunc_10();
                                x0 = (int64_t)(vcall_17_1);
                                if (x21 != 0) goto loc_1051e4c;
                                goto loc_1051efc;
                            }
                        }
                        loc_1051eec:
                        x8 = (int64_t)(x21);
                        if (x8 != 0) goto loc_1051f04;
                        goto loc_1051f28;
                    }
                    loc_1051efc:
                    x8 = 0;
                    if (x21 != 0) {
                        loc_1051f04:
                        if (*(int64_t*)((char*)(x8) + 0x18) != *(int64_t*)((char*)(x8) + 0x20)) goto loc_1051f40;
                        auto vcall_24_1 = x8->vfunc_9();
                        x0 = (int64_t)(vcall_24_1);
                        if (((int32_t)(x0)) != -1) goto loc_1051f40;
                    }
                    loc_1051f28:
                    auto call_25_1 = std_ios_base_clear@plt((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18))) + 0x20))) | 6));
                    x0 = (int64_t)(call_25_1);
                }
            }
            loc_1051f40:
            *(uint8_t*)(arg0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18))) + 0x20))) == 0)));
        }
        return x0;
        loc_1051ef8:
        x21 = 0;
        goto loc_1051efc;
        // 0x1051d9c..0x1051f9c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x14d45f4 (36 bytes, 9 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d45f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_36(arg0);
        // 0x14d45f4..0x14d4618: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e4d50 (16 bytes, 4 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4d50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_40();
        // 0x14e4d50..0x14e4d60: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1535c84 (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1535c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            x0->vfunc_8();
            *(int64_t*)(arg0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 2;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2599e70));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(328);
            sub_1536124();
            *(int64_t*)((char*)(x21) + 0xe70) = call_5_1;
            x20 = (int64_t)(call_5_1);
        }
        return sub_1535d8c(x20, arg1);
        // 0x1535c84..0x1535d3c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1535d8c (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1535d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        pthread_mutex_lock@plt((arg0 + 248));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x19 = (int64_t)((arg0 + 248));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x130)) {
            *(int64_t*)(x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0x128) = (*(int64_t*)((char*)(arg0) + 0x128) + 8);
        } else {
            sub_153ba48((arg0 + 288), sp);
        }
        auto call_3_1 = pthread_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x1535d8c..0x1535e3c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1535e3c (228 bytes, 57 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1535e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64))) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_10(*(int64_t*)((char*)(arg0) + 0x10));
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x0->vfunc_8();
            *(int64_t*)(arg0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            x0->vfunc_1();
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        auto call_8_4 = pthread_mutex_unlock@plt(g_data_0x2599e48);
        return call_8_4;
        // 0x1535e3c..0x1535f20: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1535fc4 (136 bytes, 34 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1535fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x19 != 0) {
            sub_153604c(arg0, (((int32_t)x21) & 1));
            sub_173bd34(x19, 0);
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        return x19;
        // 0x1535fc4..0x153604c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x153604c (140 bytes, 35 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153604c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 1;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        *(uint8_t*)((char*)(arg0) + 0x64) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        auto call_0_4 = pthread_mutex_unlock@plt(g_data_0x2599e48);
        return call_0_4;
        // 0x153604c..0x15360d8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1536118 (12 bytes, 3 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x2599e70);
        // 0x1536118..0x1536124: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1536124 (576 bytes, 144 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_NetworkServiceManager;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 0x18);
        sub_1631fd8((arg0 + 40));
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x38) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x30) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x8) = (arg0 + 0xe0);
        *(double*)((char*)((arg0 + 0xe0)) + 0x10) = 2.121995791e-314;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 248), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0xffffffffffffffff;
        auto call_0_6 = sub_1732918();
        x22 = (int64_t)(call_0_6);
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(200);
            sub_1732934(call_1_1);
            x22 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        sub_1738cf0(/* sret_x8= */ sp);
        sub_14d45f4(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_1536364();
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1536124..0x1536364: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x1536364 (760 bytes, 190 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        sub_1738cf0(/* sret_x8= */ &local_18);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_42(&local_18, &local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28));
        x20 = (int64_t)(vcall_0_2);
        x26 = 0x2599998;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = 1;
        x22 = (int64_t)("partial");
        x27 = (int64_t)((&local_30 | 1));
        do {
            if (((int32_t)(local_48)) == 0) {
                x8 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                x24 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
                if (x8 >= 7) {
                    x0 = (int64_t)(x24);
                    x28 = (int64_t)((x24 + x8));
                    loc_1536434: // loop header
                    if ((x8 - 6) != 0) {
                        auto call_9_1 = memchr@plt(x0, 112);
                        x23 = (int64_t)(call_9_1);
                        if (x23 != 0) {
                            auto call_10_1 = memcmp@plt(x23, x22, 7);
                            if (((int32_t)(call_10_1)) != 0) {
                                x0 = (int64_t)((x23 + 1));
                                x8 = (int64_t)((x28 - (x23 + 1)));
                                if ((x28 - x0) >= 7) goto loc_1536434;
                                goto loc_1536550;
                            }
                            if (x23 != x28) {
                                if ((x23 - x24) != -1) {
                                    sub_1738cf0(/* sret_x8= */ sp);
                                    sub_655b84(sp, &local_30, /* sret_x8= */ &local_18);
                                    auto vcall_15_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x28)))->vfunc_32(&local_18);
                                    auto call_15_4 = time@plt(0);
                                    x23 = (int64_t)(vcall_15_3);
                                    x24 = (int64_t)(call_15_4);
                                    if (((local_18) & 1) != 0) {
                                        operator_delete@plt(local_28);
                                    }
                                    x23 = (int64_t)((x24 - x23));
                                    if (((local_0) & 1) != 0) {
                                        operator_delete@plt(local_10);
                                    }
                                    if ((uint64_t)(x23) >= (uint64_t)(0x127501)) {
                                        sub_1738cf0(/* sret_x8= */ sp);
                                        sub_655b84(sp, &local_30, /* sret_x8= */ &local_18);
                                        if (((local_0) & 1) != 0) {
                                            operator_delete@plt(local_10);
                                        }
                                        if ((((int32_t)x21) & 1) == 0) goto loc_15363f4;
                                        auto vcall_23_1 = x19->vfunc_40(&local_18);
                                        x21 = (int64_t)(((int32_t)(vcall_23_1)));
                                        if (((local_18) & 1) != 0) {
                                            loc_1536548:
                                            operator_delete@plt(local_28);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            loc_1536550:
            auto vcall_25_1 = x19->vfunc_44(x20, &local_30);
        } while (((vcall_25_1) & 1) != 0);
        x19->vfunc_45(x20);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return (((int32_t)x21) & 1);
        loc_15363f4: // loop header
        x21 = 0;
        if (((local_18) & 1) == 0) {
            goto loc_1536550;
        }
        goto loc_1536548;
        // 0x1536364..0x153665c: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // helper @ 0x1538fa8 (384 bytes, 96 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1538fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            x21 = (int64_t)(g_data_0x2599e48);
            loc_1538fd4: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if (x22 == *(int64_t*)((char*)(arg1) + 0x20)) {
            } else {
                loc_1538ff4:
                pthread_mutex_lock@plt(x21);
                auto call_5_2 = pthread_mutex_unlock@plt(x21);
                x0 = (int64_t)(call_5_2);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x68))) - 1)))) < (uint64_t)(2)) goto loc_1538fe4;
                if (*(int64_t*)((char*)(x22) + 0x8) != 0) goto loc_1538fe4;
                *(int64_t*)(x22) = arg1;
                sub_1632074((x22 + 112));
                *(int64_t*)((char*)(x22) + 0xe8) = 0;
                *(__int128*)((char*)(x22) + 0x24) = *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x2c);
                *(__int128*)((char*)(x22) + 0x18) = *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x20);
                *(__int128*)((char*)(x22) + 0x8) = *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10);
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((x23 + 8) != x22) {
                    auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x50) : ((x23 + 64) + 1));
                    auto v8_2 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x40)) >> 1) : *(int64_t*)((char*)(x23) + 0x48));
                    sub_5afa28((x22 + 56), v8_1, v8_2);
                }
                *(__int128*)((char*)(x22) + 0x5d) = *(__int128*)((char*)(x23) + 0x65);
                *(__int128*)((char*)(x22) + 0x50) = *(__int128*)((char*)(x23) + 0x58);
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) + 0x50));
                }
                operator_delete@plt(x23);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
                if (x0 != 0) {
                    sub_173bd34(x0, (x22 + 8));
                }
                ((RtObject*)(*(int64_t*)((char*)(x22) + 0x8)))->vfunc_0(arg0);
                ((RtObject*)(*(int64_t*)((char*)(x22) + 0x8)))->vfunc_1(x22);
                auto vcall_13_3 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x8)))->vfunc_7();
                x0 = (int64_t)(vcall_13_3);
                if (*(int64_t*)((char*)(arg1) + 0x10) != 0) goto loc_1538fd4;
            }
        }
        do {
            return x0;
            loc_1538fe4: // loop header
            x22 = (int64_t)((x22 + 240));
        } while (x22 == *(int64_t*)((char*)(arg1) + 0x20));
        goto loc_1538ff4;
        // 0x1538fa8..0x1539128: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x15398fc (740 bytes, 185 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto sub_15398fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_c8 = 0, local_d8 = 0, local_f0 = 0;
        local_70 = 0;
        local_80 = 0;
        local_70 = 8;
        auto vcall_0_1 = arg1->vfunc_14(&local_70, /* sret_x8= */ &local_58);
        x0 = (int64_t)(vcall_0_1);
        if (((local_70) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(local_58);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_60) != 0) {
            auto v3_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
            auto v3_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
            *(__int128*)(&local_30) = 0.0;
            *(__int128*)(&local_40) = 0.0;
            *(__int128*)(&local_20) = 0.0;
            local_f0 = (int64_t)(v3_1);
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, v3_2);
            std_ios_base_init@plt(((char*)(&local_70) + 128), ((char*)(&local_70) + 24));
            double fv3_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
            local_70 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
            local_f0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
            *(__int128*)(&local_80) = fv3_4;
            std_locale_locale_ctor@plt(((char*)(&local_70) + 32));
            *(__int128*)((char*)(&local_70) + 0x48) = 0.0;
            *(__int128*)((char*)(&local_70) + 0x38) = 0.0;
            *(__int128*)((char*)(&local_70) + 0x28) = 0.0;
            local_88 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            *(__int128*)((char*)(&local_70) + 0x68) = 0.0;
            *(__int128*)((char*)(&local_70) + 0x58) = 0.0;
            sub_637210(((char*)(&local_70) + 24), &local_58);
            local_10 = (int64_t)(&local_20);
            sub_153adf4(&local_70, &local_10, /* sret_x8= */ &local_20);
            x19 = (int64_t)(((char*)(&local_70) + 128));
            x21 = (int64_t)(((char*)(&local_70) + 32));
            x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
            x25 = (int64_t)(vtable_for_std_basic_stringstream_char);
            x26 = (int64_t)(vtable_for_std_basic_stringbuf_char);
            if ((((int32_t)(*(uint8_t*)((char*)(((char*)(&local_70) + *(int64_t*)((char*)(local_70) - 0x18))) + 0x20))) & 5) == 0) {
                this->u8_138 = 1;
                auto call_4_1 = timegm@plt(&local_20);
                this->ptr_140 = call_4_1;
            }
            local_70 = (int64_t)((x25 + 24));
            local_f0 = (int64_t)((x25 + 104));
            local_80 = (int64_t)((x25 + 64));
            local_88 = (int64_t)((x26 + 16));
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            local_88 = (int64_t)((x24 + 16));
            std_locale_locale_dtor@plt(x21);
            auto call_7_2 = std_ios_base_ios_base_dtor@plt(x19);
            x0 = (int64_t)(call_7_2);
            if (((int32_t)((((int32_t)(local_58)) & 1))) != 0) {
                loc_1539b08: // loop header
                auto call_8_1 = operator_delete@plt(local_68);
                x0 = (int64_t)(call_8_1);
            }
            loc_1539b10: // loop header
            return x0;
        }
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_1539b08;
        goto loc_1539b10;
        // 0x15398fc..0x1539be0: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x1539be0 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1539be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) - 1)))) >= (uint64_t)(2)) {
            if (*(int64_t*)((char*)(arg1) + 0x8) == 0) {
                x22 = 0;
                goto loc_1539d28;
            }
        }
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x68));
        if (((int32_t)(x22)) != 3) {
            x21 = (int64_t)((arg1 + 8));
            if (((int32_t)x22) == 1) {
                sub_1535c84(x21, arg1);
            } else {
                x22 = 0;
            }
            pthread_mutex_lock@plt(g_data_0x2599e48);
            pthread_mutex_unlock@plt(g_data_0x2599e48);
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) != 2) {
                loc_1539d28:
                return ((int32_t)x22);
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) != 0) {
                pthread_mutex_lock@plt(g_data_0x2599e48);
                pthread_mutex_unlock@plt(g_data_0x2599e48);
                if (*(int64_t*)((char*)(arg1) + 0x60) != 0) {
                    pthread_mutex_lock@plt(g_data_0x2599e48);
                    pthread_mutex_unlock@plt(g_data_0x2599e48);
                    auto call_10_3 = sub_173bd84(*(int64_t*)((char*)(arg1) + 0x60));
                    if (((call_10_3) & 1) == 0) goto loc_1539d28;
                    pthread_mutex_lock@plt(g_data_0x2599e48);
                    pthread_mutex_unlock@plt(g_data_0x2599e48);
                    sub_173b4d4(*(int64_t*)((char*)(arg1) + 0x60));
                }
            }
            sub_1535e3c(x21);
            sub_1538fa8(arg0, *(int64_t*)(arg1));
        }
        x22 = 1;
        goto loc_1539d28;
        // 0x1539be0..0x1539d58: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x153adf4 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153adf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_c = 0;
        sub_1051d9c(&local_10, arg0, 0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(local_10)) != 0) {
            local_c = 0;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_2 = std_locale_use_facet@plt(sp, std_time_get_char_std_istreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(sp);
            strlen@plt(*(int64_t*)((char*)(arg1) + 0x8));
            std_time_get_char_std_istreambuf_iterator_char_std_char_traits_char_get@plt(call_1_2, *(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28), 0, (arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), &local_c, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
            auto v1_6 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(local_c)));
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v1_6);
        }
        loc_153aecc: // loop header
        return arg0;
        // 0x153adf4..0x153af50: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x153af64 (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153af64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_153af64(arg0, *(int64_t*)(arg1));
            sub_153af64(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_153b02c((arg1 + 80));
            if (*(int64_t*)((char*)(arg1) + 0x48) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x40))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x38)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x38)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x40));
                *(int64_t*)((char*)(arg1) + 0x48) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                x21 = (int64_t)((arg1 + 56));
                if (x20 != x21) {
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x40))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) + 0x50));
                        }
                        operator_delete@plt(x20);
                        x20 = (int64_t)(x22);
                    } while (x20 != x21);
                }
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x153af64..0x153b02c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x153b02c (188 bytes, 47 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_153b0cc;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)((x21 + x22)) - 0x28));
                x24 = (int64_t)((x21 + x22));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x24) - 0x20) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x50));
                if (x0 != 0) {
                    *(int64_t*)((char*)((x21 + x22)) - 0x48) = x0;
                    operator_delete@plt(x0);
                }
                Sexy_Buffer_vfunc_0_0x153c1bc(((x21 + x22) - 128));
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0xb8))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0xa8));
                }
                x22 = (int64_t)((x22 - 240));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_153b0d0;
        }
        return x0;
        loc_153b0cc:
        x0 = (int64_t)(x20);
        loc_153b0d0:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x153b02c..0x153b0e8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x153b0e8 (92 bytes, 23 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_153b0e8(arg0, *(int64_t*)(arg1));
            sub_153b0e8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x153b0e8..0x153b144: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153ba48 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153ba48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_153bb68;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_153baf4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_153baf4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_153bb00: // loop header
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
        loc_153bb68:
        x23 = 0;
        goto loc_153bb00;
        // 0x153ba48..0x153bb8c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x153c274 (76 bytes, 19 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto call_1_1 = sub_153fd50(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v2_1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v2_1));
        return x0;
        // 0x153c274..0x153c2c0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x153c804 (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg0) + 0x10) == *(int64_t*)((char*)(arg0) + 0x8)) ? 0 : *(int64_t*)((char*)(arg0) + 0x8));
        return v0_1;
        // 0x153c804..0x153c814: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153cca8 (160 bytes, 40 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((uint64_t)(((int32_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))))) < (uint64_t)(((int32_t)(x1)))) {
            x23 = (int64_t)(((int32_t)x1));
            if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x19)) < (uint64_t)(x23)) {
                auto call_2_1 = operator_new@plt(x23);
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(call_2_1);
                x23 = (int64_t)((call_2_1 + x23));
                x24 = (int64_t)((call_2_1 + x21));
                if (x21 >= 1) {
                    auto call_3_1 = memcpy@plt(x22, x19, x21);
                    x0 = (int64_t)(call_3_1);
                }
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                *(int64_t*)((char*)(arg0) + 0x10) = x24;
                *(int64_t*)((char*)(arg0) + 0x18) = x23;
                if (x19 != 0) {
                    return operator_delete@plt(x19);
                }
            }
        }
        return x0;
        // 0x153cca8..0x153cd48: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x153cdc0 (476 bytes, 119 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 7))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffff8)))));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) - ((int32_t)((((int32_t)(x9)) & 0xfffffff8)))) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)((((int32_t)x20) & 255))) << (((int32_t)x8) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))))));
            *(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))) = ((int32_t)(v1_1));
            x0 = (int64_t)((arg0 + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
            x24 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x20) & 255)))) >> (((int32_t)((8 - ((int32_t)x8)))) & 31)));
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) goto loc_153ce60;
            *(uint8_t*)(x10) = ((int32_t)x24);
            goto loc_153ce50;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(uint8_t*)(x9) = ((int32_t)x20);
            loc_153ce50:
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            goto loc_153cf64;
        }
        x0 = (int64_t)((arg0 + 8));
        int64_t prev_x9_10 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((arg0 + 8))) + 1));
        x21 = (int64_t)(*(int64_t*)((arg0 + 8)));
        x22 = (int64_t)((prev_x9_10 - *(int64_t*)((arg0 + 8))));
        if (((x9 - *(int64_t*)(x0)) + 1) >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 != 0) goto loc_153cf20;
                x23 = 0;
                goto loc_153cf2c;
            }
            x24 = 0x7fffffffffffffff;
            loc_153cf20:
            auto call_21_1 = operator_new@plt(x24);
            x0 = (int64_t)(call_21_1);
            x23 = (int64_t)(call_21_1);
            loc_153cf2c:
            *(uint8_t*)((x23 + x22)) = ((int32_t)x20);
            x24 = (int64_t)((x23 + x24));
            x25 = (int64_t)(((x23 + x22) + 0x1));
            if (x22 >= 1) {
                auto call_23_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_23_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x24;
            if (x21 != 0) {
                x0 = (int64_t)(x21);
                loc_153cf60:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            loc_153cf64:
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8));
            if (((int32_t)(x8)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) {
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
            }
            return x0;
        }
        loc_153cf98:
        throw_length_error_0x5ac8b8();
        loc_153ce60:
        x8 = (int64_t)(((x10 - *(int64_t*)(x0)) + 1));
        x20 = (int64_t)(*(int64_t*)(x0));
        x21 = (int64_t)((x10 - *(int64_t*)(x0)));
        if (x8 >= 0) {
            x9 = (int64_t)((x9 - x20));
            if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153ced8;
                x22 = 0;
                goto loc_153cee4;
            }
            x23 = 0x7fffffffffffffff;
            loc_153ced8:
            auto call_15_1 = operator_new@plt(x23);
            x0 = (int64_t)(call_15_1);
            x22 = (int64_t)(call_15_1);
            loc_153cee4:
            *(uint8_t*)((x22 + x21)) = ((int32_t)x24);
            x23 = (int64_t)((x22 + x23));
            x25 = (int64_t)(((x22 + x21) + 0x1));
            if (x21 >= 1) {
                auto call_17_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_17_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                goto loc_153cf60;
            }
            goto loc_153cf64;
        }
        goto loc_153cf98;
        // 0x153cdc0..0x153cf9c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x153d7ac (140 bytes, 35 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 7) != 0) {
            if (arg2 == 0) {
                loc_153d828:
                return x0;
            }
            x22 = 0;
            do {
                auto call_3_1 = sub_153cdc0(arg0, *(uint8_t*)((char*)(arg1) + x22));
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(arg2));
            goto loc_153d828;
        }
        auto call_5_1 = sub_153da14((arg0 + 8), *(int64_t*)((char*)(arg0) + 0x10), arg1, (arg1 + arg2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3))));
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
        }
        goto loc_153d828;
        // 0x153d7ac..0x153d838: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x153da14 (636 bytes, 159 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153da14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        x26 = (int64_t)((arg3 - arg2));
        if ((x22 - x21) >= 1) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x26 > (x10 - x9)) {
                x8 = (int64_t)(((x9 - *(int64_t*)(arg0)) + x26));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (x8 < 0) goto loc_153dc88;
                x9 = (int64_t)((x10 - x24));
                x27 = (int64_t)((arg1 - x24));
                if ((uint64_t)(x9) >= (uint64_t)(0x3fffffffffffffff)) goto loc_153db58;
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153db5c;
                x25 = 0;
                goto loc_153db68;
            }
            x10 = (int64_t)((x9 - arg1));
            if (x26 > x10) {
                x8 = (int64_t)(x9);
                x23 = (int64_t)((arg2 + x10));
                if (x23 != arg3) {
                    x11 = (int64_t)(x23);
                    do {
                        *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x11)));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
                        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
                        x11 = (int64_t)((x11 + 0x1));
                    } while (arg3 != x11);
                }
                if (x10 >= 1) goto loc_153dae8;
                goto loc_153dc68;
            }
            x8 = (int64_t)(x9);
            x23 = (int64_t)(arg3);
            loc_153dae8:
            x2 = (int64_t)((x8 - (arg1 + x26)));
            x10 = (int64_t)((arg1 + x26));
            if ((uint64_t)((x8 - x26)) < (uint64_t)(x9)) {
                x9 = (int64_t)((x9 + ((x10 - x8) - arg1)));
                x10 = (int64_t)(((x8 + arg1) - x10));
                x11 = (int64_t)(x8);
                do {
                    *(uint8_t*)(x11) = ((int32_t)(*(uint8_t*)(x10)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 0x1));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
                } while (x9 != 0);
            }
            if (x2 != 0) {
                memmove@plt((x8 - x2), arg1);
            }
            if ((x23 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        loc_153dc68:
        return x19;
        loc_153db58:
        x23 = 0x7fffffffffffffff;
        loc_153db5c:
        auto call_21_1 = operator_new@plt(x23);
        x25 = (int64_t)(call_21_1);
        loc_153db68:
        x27 = (int64_t)((x25 + x27));
        if (arg2 != arg3) {
            x8 = (int64_t)((arg3 + ((arg1 - arg2) - x24)));
            if ((uint64_t)(x26) >= (uint64_t)(32)) goto loc_153db98;
            x9 = (int64_t)(x27);
            goto loc_153dbf4;
        }
        x21 = (int64_t)(x27);
        loc_153dc0c:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x25 + x23));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x21, arg1, x26);
            x21 = (int64_t)((x21 + x26));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_153dc68;
        loc_153db98:
        if ((uint64_t)(x27) < (uint64_t)(arg3)) {
            if ((uint64_t)((x25 + x8)) > (uint64_t)(arg2)) {
                x9 = (int64_t)(x27);
                goto loc_153dbf4;
            }
        }
        x9 = (int64_t)((x27 + (x26 & 0xffffffffffffffe0)));
        x10 = (int64_t)((x26 & 0xffffffffffffffe0));
        x11 = (int64_t)((arg2 + 16));
        x12 = (int64_t)((x25 + ((arg1 + 16) - x24)));
        x13 = (int64_t)((x26 & 0xffffffffffffffe0));
        x21 = (int64_t)((arg2 + (x26 & 0xffffffffffffffe0)));
        do {
            *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x11) - 0x10);
            *(__int128*)(x12) = *(__int128*)(x11);
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 32));
        } while (x13 != 0);
        if (x26 != x10) {
            loc_153dbf4: // loop header
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x21)));
            x9 = (int64_t)((x9 + 0x1));
            x21 = (int64_t)((x21 + 0x1));
            if (arg3 != x21) goto loc_153dbf4;
        }
        x21 = (int64_t)((x25 + x8));
        x24 = (int64_t)(*(int64_t*)(arg0));
        goto loc_153dc0c;
        loc_153dc88:
        throw_length_error_0x5ac8b8(arg0);
        // 0x153da14..0x153dc90: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x153fd50 (312 bytes, 78 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153fd50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        if ((uint64_t)(x20) > (uint64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0)))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if ((x20 & (1ULL << 63)) != 0) goto loc_153fe80;
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_153fe2c;
            x22 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x20)) ? x20 : (x8 << 1)));
            goto loc_153fe30;
        }
        auto v6_1 = (((uint64_t)(x20) > (uint64_t)((*(int64_t*)((arg0 + 0x8)) - x22))) ? (arg1 + (*(int64_t*)((arg0 + 0x8)) - x22)) : arg2);
        x19 = (int64_t)((arg0 + 0x8));
        x24 = (int64_t)(v6_1);
        x25 = (int64_t)((v6_1 - arg1));
        x26 = (int64_t)((*(int64_t*)((arg0 + 0x8)) - x22));
        if ((x24 - arg1) != 0) {
            auto call_7_1 = memmove@plt(x22, arg1, x25);
            x0 = (int64_t)(call_7_1);
        }
        if ((uint64_t)(x20) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x24));
            if (x20 < 1) {
                loc_153fe68:
                return x0;
            }
            auto call_10_1 = memcpy@plt(*(int64_t*)(x19), x24, x20);
            x0 = (int64_t)(call_10_1);
            x8 = (int64_t)((*(int64_t*)(x19) + x20));
            goto loc_153fe64;
        }
        x8 = (int64_t)((x22 + x25));
        loc_153fe64:
        *(int64_t*)(x19) = x8;
        goto loc_153fe68;
        loc_153fe2c:
        x22 = 0x7fffffffffffffff;
        loc_153fe30:
        auto call_13_1 = operator_new@plt(x22);
        *(int64_t*)((arg0 + 0x8)) = call_13_1;
        *(int64_t*)(arg0) = call_13_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_13_1 + x22);
        auto call_13_2 = memcpy@plt(call_13_1, arg1, x20);
        x0 = (int64_t)(call_13_2);
        x8 = (int64_t)((call_13_1 + x20));
        x19 = (int64_t)((arg0 + 0x8));
        goto loc_153fe64;
        loc_153fe80:
        throw_length_error_0x5ac8b8(arg0);
        // 0x153fd50..0x153fe88: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x155c734 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155c734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0x8)) + 0x20) = 0;
        auto call_0_1 = sub_1632628(g_data_0x259f570);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            sub_16335e8(g_data_0x259f570, *(int64_t*)(0x25a0428));
            auto call_1_2 = sub_16322c8(g_data_0x259f570);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x155c734..0x155c7b0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x155c7b0 (528 bytes, 132 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155c7b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_1632674(arg1);
        auto call_0_2 = sub_1632674(((arg2 == 0) ? arg1 : arg2));
        local_18 = 0;
        local_28 = 0;
        local_0 = 0;
        local_10 = 0;
        local_18 = 9218;
        local_0 = 9218;
        *(int64_t*)(arg0) = call_0_2;
        x0 = (int64_t)((arg0 + 0x8));
        x8 = (int64_t)(sp);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(arg3);
        if (x0 != x8) {
            sub_5afa28(x0, (x8 | 1), 1);
        }
        *(int64_t*)((char*)(arg0) + 0x20) = arg3;
        if (arg3 != 0) {
            auto call_3_1 = sub_1634438(arg3);
            sub_163367c(*(int64_t*)((char*)(arg0) + 0x20), "validationErrors");
            x22 = (int64_t)(((int32_t)(call_3_1)));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) {
            auto call_5_1 = sub_66fbc0(std_cout, "--- begin validation ---", 24);
            std_ios_base_getloc@plt((call_5_1 + *(int64_t*)((char*)(*(int64_t*)(call_5_1)) - 0x18)), /* sret_x8= */ &local_30);
            auto call_5_3 = std_locale_use_facet@plt(&local_30, std_ctype_char_id);
            auto vcall_5_4 = call_5_3->vfunc_7(10);
            std_locale_locale_dtor@plt(&local_30);
            sub_c60adc(call_5_1, ((int32_t)(((int32_t)(vcall_5_4)))));
            sub_6373f4(call_5_1);
        }
        auto call_6_1 = sub_155c9c0(arg0, x20, x21, &local_18, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x20 = (int64_t)(((int32_t)(call_6_1)));
        if (x0 != 0) {
            if ((((int32_t)x20) & 1) == 0) goto loc_155c960;
            sub_1634448(x0, ((int32_t)x22));
        }
        loc_155c910: // loop header
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        return (((int32_t)x20) & 1);
        loc_155c960:
        sub_1632328();
        goto loc_155c910;
        // 0x155c7b0..0x155c9c0: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x155c9c0 (548 bytes, 137 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155c9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_155cbe4(arg0, arg2, arg3, arg4);
        auto call_0_2 = sub_155cd28(arg0, arg1, call_0_1, arg3, arg4);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(arg3);
        if (((int32_t)(x0)) != 1) {
            if (((int32_t)x0) == 2) goto loc_155cb40;
            loc_155ca30: // loop header
            x0 = 0;
            goto loc_155cb44;
        }
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53484) + (x8 << 2)) + g_data_0x1c53484)))))) { // jump table @ 0x1c53484
                case 0: goto loc_155cb6c;
                case 1: case 2: goto loc_155ca5c;
                case 3: goto loc_155ca78;
                case 4: goto loc_155cb8c;
                case 5: goto loc_155cbac;
                default: goto loc_155ca78;
            }
            loc_155cb6c:
            auto call_12_1 = sub_155cf7c(arg0, arg1, x20, arg3, arg4);
            if (((call_12_1) & 1) == 0) goto loc_155ca30;
        }
        loc_155ca78: // loop header
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) {
            *(int64_t*)((char*)((std_cout + *(int64_t*)((char*)(*(int64_t*)(std_cout)) - 0x18))) + 0x18) = 80;
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_7_2 = sub_66fbc0(std_cout, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v7_1);
            auto call_7_3 = sub_66fbc0(call_7_2, " ? ", 3);
            auto v7_4 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_7_5 = sub_66fbc0(call_7_3, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v7_4);
            std_ios_base_getloc@plt((call_7_5 + *(int64_t*)((char*)(*(int64_t*)(call_7_5)) - 0x18)), /* sret_x8= */ sp);
            auto call_7_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_7_8 = call_7_7->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_7_5, ((int32_t)(((int32_t)(vcall_7_8)))));
            sub_6373f4(call_7_5);
        }
        *(int64_t*)((char*)(arg1) + 0x18) = x20;
        loc_155cb40:
        x0 = 1;
        loc_155cb44:
        return x0;
        loc_155ca5c:
        auto call_5_1 = sub_155d0cc(arg0, arg1, x20, arg3, arg4);
        if (((call_5_1) & 1) == 0) goto loc_155ca30;
        goto loc_155ca78;
        loc_155cb8c:
        auto call_14_1 = sub_155d388(arg0, arg1, x20, arg3, arg4);
        if (((call_14_1) & 1) == 0) goto loc_155ca30;
        goto loc_155ca78;
        loc_155cbac:
        auto call_16_1 = sub_155d844(arg0, arg1, x20, arg3, arg4);
        if (((call_16_1) & 1) == 0) goto loc_155ca30;
        goto loc_155ca78;
        // 0x155c9c0..0x155cbe4: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1632074 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x48) = 1;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg0) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        sub_153cb10(arg0);
        auto call_0_2 = sub_153c814(arg0);
        *(int64_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_0_2));
        return call_0_2;
        // 0x1632074..0x16320c0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1632410 (220 bytes, 55 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        sub_153c274(arg0, (arg1 + 8));
        x20 = (int64_t)(arg1);
        if (arg0 != x20) {
            sub_1636628((arg0 + 48), *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x38));
            sub_7c2754((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
        }
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        auto call_2_1 = sub_153fce4(arg1);
        auto call_2_2 = sub_153fce4(arg0);
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x20 = (int64_t)(call_2_1);
        if (x8 == x9) {
        } else {
            loc_1632494:
            *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x20)));
            x10 = (int64_t)(*(int32_t*)(x8));
            if (((int32_t)(x10)) != 7) {
                if (((int32_t)x10) != 1) goto loc_1632488;
            }
            *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x20)));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            goto loc_1632488;
        }
        do {
            return x0;
            loc_1632488: // loop header
            x8 = (int64_t)((x8 + 32));
        } while (x8 == x9);
        goto loc_1632494;
        // 0x1632410..0x16324ec: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1632628 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x30) == *(int64_t*)((char*)(arg0) + 0x38));
        // 0x1632628..0x1632638: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16334f8 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16334f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1633150(arg0, arg1, 0);
        // 0x16334f8..0x1633500: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16335c0 (40 bytes, 10 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16335c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1633150(arg0, arg1, 4);
        *(uint8_t*)((char*)(call_0_1) + 0x10) = ((int32_t)((((int32_t)(arg2)) & 1)));
        return call_0_1;
        // 0x16335c0..0x16335e8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1634008 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1634008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x48) = 1;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg0) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        sub_153cb10(arg0);
        auto call_0_2 = sub_153c814(arg0);
        *(int64_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_0_2));
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        return arg0;
        // 0x1634008..0x163405c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16341a8 (404 bytes, 101 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16341a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_153fce4(arg0);
        if (call_0_1 != 0) {
            if (arg1 == 0) goto loc_1634320;
            loc_16341d4: // loop header
            auto call_2_1 = sub_153fce4(arg0);
            auto call_2_2 = sub_153c814(arg0);
            x8 = (int64_t)(((call_2_1 + ((int32_t)(call_2_2))) - arg2));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)(((int32_t)(call_2_2)));
            if ((uint64_t)(x22) < (uint64_t)(x8)) {
                x9 = (int64_t)((arg1 + arg2));
                do {
                    x10 = (int64_t)(*(uint8_t*)(x22));
                    if (arg2 >= 1) {
                        if (((int32_t)x10) != 0) {
                            x11 = 0;
                            loc_1634214: // loop header
                            if (((int32_t)((((int32_t)x10) & 255))) != ((int32_t)(*(uint8_t*)((char*)(arg1) + x11)))) goto loc_1634264;
                            bool cond_8 = ((uint64_t)(((arg1 + x11) + 1)) >= (uint64_t)(x9));
                            x10 = (int64_t)(*(uint8_t*)((char*)((x22 + x11)) + 0x1));
                            x11 = (int64_t)((x11 + 1));
                            if (!cond_8) {
                                if (((int32_t)x10) != 0) goto loc_1634214;
                            }
                            if ((arg1 + x11) != x9) goto loc_1634264;
                            loc_1634250: // loop header
                            if (((int32_t)x10) != 0) goto loc_1634264;
                            goto loc_1634324;
                        }
                    }
                    if (arg1 == x9) goto loc_1634250;
                    loc_1634264:
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(x22) < (uint64_t)(x8));
            }
            auto call_15_1 = sub_153fce4(arg0);
            sub_153d7ac(arg0, arg1, arg2);
            sub_153cdc0(arg0, 0);
            auto call_15_4 = sub_153fce4(arg0);
            x0 = (int64_t)(call_15_4);
            x22 = (int64_t)(call_15_1);
            if (x0 != x22) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x8 != x9) {
                    do {
                        *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x22)));
                        x10 = (int64_t)(*(int32_t*)(x8));
                        if (((int32_t)(x10)) != 7) {
                            if (((int32_t)x10) != 1) goto loc_16342fc;
                        }
                        *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x22)));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                        loc_16342fc:
                        x8 = (int64_t)((x8 + 32));
                    } while (x8 != x9);
                }
            }
            x22 = (int64_t)((x0 + x23));
            goto loc_1634324;
        }
        sub_153cdc0(arg0, 0);
        if (arg1 != 0) goto loc_16341d4;
        loc_1634320:
        x22 = 0;
        loc_1634324:
        return x22;
        // 0x16341a8..0x163433c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x163437c (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163437c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        sub_155c734(&local_8);
        auto call_0_2 = sub_155c7b0(&local_8, arg0, arg1, arg2);
        x19 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x70) = arg1;
            x19 = 1;
            if (((local_10) & 1) != 0) goto loc_16343e8;
            goto loc_16343f0;
        }
        x19 = 0;
        if (((local_10) & 1) != 0) {
            loc_16343e8:
            operator_delete@plt(local_20);
        }
        loc_16343f0:
        return ((int32_t)x19);
        // 0x163437c..0x1634438: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1634438 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1634438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30))) >> 5);
        // 0x1634438..0x1634448: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1634448 (80 bytes, 20 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1634448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x38) - *(int64_t*)((char*)(x0) + 0x30))) >> 5)) > (uint64_t)(x20)) {
            do {
                auto call_1_1 = sub_1634498(arg0);
                x0 = (int64_t)(call_1_1);
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30))) >> 5)) > (uint64_t)(x20));
        }
        return x0;
        // 0x1634448..0x1634498: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1634498 (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1634498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_4 = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) - 0x20) = (*(int64_t*)((char*)((arg0 + 0x58)) - 0x20) - 32);
        auto v0_1 = ((uint64_t)(((*(int64_t*)((char*)((arg0 + 0x58)) - 0x20) - 32) - *(int64_t*)((char*)((arg0 + 0x58)) - 0x28))) >> 5);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x58)) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x58)) - 0x28));
        x20 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(v0_1);
        if (*(int64_t*)((x0 + 0x58)) != *(int64_t*)((char*)((x0 + 0x58)) + 0x8)) {
            x8 = (int64_t)((x8 - 0x4));
            if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x22)) {
                *(int64_t*)((char*)(arg0) + 0x60) = x8;
            }
        }
        local_4 = 0;
        if (((int32_t)x22) != 0) {
            x8 = 0;
            x23 = 0;
            loc_1634510:
            x10 = (int64_t)(((int32_t)x23));
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + (x10 << 5)))) - 5)))) <= (uint64_t)(1)) {
                int64_t prev_x9_7 = x9;
                x9 = (int64_t)((x9 + (x10 << 5)));
                x10 = (int64_t)(*(int32_t*)((char*)((prev_x9_7 + (x10 << 5))) + 0x14));
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x14))) + ((int32_t)x23))))) > (uint64_t)(((int32_t)x22))) {
                    *(int32_t*)((char*)((x9 + 16)) + 0x4) = ((int32_t)((((int32_t)x10) - 1)));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                    if (*(int64_t*)((char*)(arg0) + 0x58) != x8) {
                        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) - 0x4)))) >= (uint64_t)(((int32_t)x23))) goto loc_1634584;
                    }
                    if (x8 != *(int64_t*)((char*)(arg0) + 0x68)) {
                        *(int32_t*)(x8) = ((int32_t)x23);
                        *(int64_t*)((char*)(arg0) + 0x60) = (x8 + 0x4);
                    } else {
                        auto call_12_1 = sub_14f7458(x20, &local_4);
                        x0 = (int64_t)(call_12_1);
                    }
                    loc_1634584:
                    x8 = (int64_t)(((int32_t)x23));
                }
            }
            auto v14_1 = (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x30) + (((int32_t)x8) << 5))) + 0x10))) - 1);
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x30) + (((int32_t)x8) << 5))) + 0x10) = ((int32_t)(v14_1));
            local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
            x23 = (int64_t)((((int32_t)(local_4)) + 1));
            if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22))) goto loc_163450c;
        }
        return x0;
        loc_163450c: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        goto loc_1634510;
        // 0x1634498..0x16345e0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1635054 (624 bytes, 156 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1635054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_90 = 0;
        auto v0_1 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
        local_20 = (int64_t)(v0_1);
        local_90 = (int64_t)(v0_2);
        std_ios_base_init@plt(((char*)(&local_20) + 112), (&local_20 | 8));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_90 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
        *(__int128*)(&local_20) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 16));
        local_8 = 0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_18 = 0;
        sub_637210((&local_20 | 8), &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 112));
        x20 = (int64_t)(((char*)(&local_20) + 16));
        x23 = (int64_t)((&local_20 | 8));
        x27 = (int64_t)(vtable_for_std_basic_ostringstream_char);
        x28 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_66fbc0(&local_20, "StructuredData size ", 20);
        auto call_2_2 = sub_85ff68(call_2_1, ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30))) >> 5));
        sub_66fbc0(call_2_2, "\n", 1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(arg0) + 0x38) != x8) {
            x24 = 0;
            x25 = 0;
            do {
                sub_16352c4((x8 + x25), x24, &local_20);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x24 = (int64_t)((x24 + 1));
                x25 = (int64_t)((x25 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x8)) >> 5)) > (uint64_t)(x24));
        }
        sub_637518(x23, /* sret_x8= */ sret_x8);
        local_20 = (int64_t)((x27 + 24));
        local_28 = (int64_t)((x28 + 16));
        local_90 = (int64_t)((x27 + 64));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_7_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0x1635054..0x16352c4: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x16352c4 (988 bytes, 247 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16352c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_66fbc0(arg2, "[", 1);
        auto call_0_2 = sub_84ffb8(call_0_1, arg1);
        auto call_0_3 = sub_66fbc0(call_0_2, "] ", 2);
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)((call_0_3 + *(int64_t*)((char*)(*(int64_t*)(call_0_3)) - 0x18))) + 0x8))) & -75);
        *(int32_t*)((char*)((call_0_3 + *(int64_t*)((char*)(*(int64_t*)(call_0_3)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v0_4)) | 8)));
        auto call_0_5 = sub_c6fc8c(call_0_3, *(int64_t*)((char*)(arg0) + 0x8));
        auto v0_6 = (((int32_t)(*(int32_t*)((char*)((call_0_5 + *(int64_t*)((char*)(*(int64_t*)(call_0_5)) - 0x18))) + 0x8))) & -75);
        *(int32_t*)((char*)((call_0_5 + *(int64_t*)((char*)(*(int64_t*)(call_0_5)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v0_6)) | 2)));
        auto call_0_7 = sub_66fbc0(call_0_5, ":\"", 2);
        auto call_0_8 = strlen@plt(((*(int64_t*)((char*)(arg0) + 0x8) == 0) ? "(null)" : *(int64_t*)((char*)(arg0) + 0x8)));
        auto call_0_9 = sub_66fbc0(call_0_7, ((*(int64_t*)((char*)(arg0) + 0x8) == 0) ? "(null)" : *(int64_t*)((char*)(arg0) + 0x8)), call_0_8);
        auto call_0_10 = sub_66fbc0(call_0_9, "\" (", 3);
        auto call_0_11 = strlen@plt(("NUL" + (*(int32_t*)(arg0) << 2)));
        auto call_0_12 = sub_66fbc0(call_0_10, ("NUL" + (*(int32_t*)(arg0) << 2)), call_0_11);
        auto call_0_13 = sub_66fbc0(call_0_12, ") : ", 4);
        x0 = (int64_t)(call_0_13);
        x8 = (int64_t)(*(int32_t*)(arg0));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c54b84) + (x8 << 2)) + g_data_0x1c54b84)))))) { // jump table @ 0x1c54b84
                case 0: goto loc_1635410;
                case 1: goto loc_1635498;
                case 2: goto loc_163544c;
                case 3: goto loc_1635520;
                case 4: goto loc_163556c;
                case 5: case 6: goto loc_16355d0;
                default: goto loc_163564c;
            }
            loc_1635410:
            std_ios_base_getloc@plt((arg2 + *(int64_t*)((char*)(*(int64_t*)(arg2)) - 0x18)), /* sret_x8= */ sp);
            auto call_2_2 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_2_3 = call_2_2->vfunc_7(10);
            x20 = (int64_t)(((int32_t)(vcall_2_3)));
            loc_1635630:
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(x19, ((int32_t)x20));
            auto call_8_3 = sub_6373f4(x19);
            x0 = (int64_t)(call_8_3);
        }
        loc_163564c:
        return x0;
        loc_163544c:
        auto call_3_1 = sub_163645c(arg2, *(double*)((char*)(arg0) + 0x10));
        std_ios_base_getloc@plt((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18)), /* sret_x8= */ sp);
        auto call_3_3 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_3_4 = call_3_3->vfunc_7(10);
        x19 = (int64_t)(call_3_1);
        x20 = (int64_t)(((int32_t)(vcall_3_4)));
        goto loc_1635630;
        loc_1635498:
        local_0 = 34;
        auto call_4_1 = sub_66fbc0(arg2, sp, 1);
        auto call_4_2 = strlen@plt(*(int64_t*)((char*)(arg0) + 0x10));
        auto call_4_3 = sub_66fbc0(call_4_1, *(int64_t*)((char*)(arg0) + 0x10), call_4_2);
        local_0 = 34;
        auto call_4_4 = sub_66fbc0(call_4_3, sp, 1);
        std_ios_base_getloc@plt((call_4_4 + *(int64_t*)((char*)(*(int64_t*)(call_4_4)) - 0x18)), /* sret_x8= */ sp);
        auto call_4_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_4_7 = call_4_6->vfunc_7(10);
        x19 = (int64_t)(call_4_4);
        x20 = (int64_t)(((int32_t)(vcall_4_7)));
        goto loc_1635630;
        loc_1635520:
        auto call_5_1 = sub_c6fc8c(arg2, *(int64_t*)((char*)(arg0) + 0x10));
        std_ios_base_getloc@plt((call_5_1 + *(int64_t*)((char*)(*(int64_t*)(call_5_1)) - 0x18)), /* sret_x8= */ sp);
        auto call_5_3 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_5_4 = call_5_3->vfunc_7(10);
        x19 = (int64_t)(call_5_1);
        x20 = (int64_t)(((int32_t)(vcall_5_4)));
        goto loc_1635630;
        loc_163556c:
        auto call_6_1 = sub_c5ddb8(arg2, *(uint8_t*)((char*)(arg0) + 0x10));
        std_ios_base_getloc@plt((call_6_1 + *(int64_t*)((char*)(*(int64_t*)(call_6_1)) - 0x18)), /* sret_x8= */ sp);
        auto call_6_3 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_6_4 = call_6_3->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_6_1, ((int32_t)(((int32_t)(vcall_6_4)))));
        sub_6373f4(call_6_1);
        loc_16355d0:
        auto call_7_1 = sub_75df8c(arg2, *(int32_t*)((char*)(arg0) + 0x10));
        auto call_7_2 = sub_66fbc0(call_7_1, ":", 1);
        auto call_7_3 = sub_75df8c(call_7_2, *(int32_t*)((char*)(arg0) + 0x14));
        std_ios_base_getloc@plt((call_7_3 + *(int64_t*)((char*)(*(int64_t*)(call_7_3)) - 0x18)), /* sret_x8= */ sp);
        auto call_7_5 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_7_6 = call_7_5->vfunc_7(10);
        x19 = (int64_t)(call_7_3);
        x20 = (int64_t)(((int32_t)(vcall_7_6)));
        goto loc_1635630;
        // 0x16352c4..0x16356a0: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0x16356a0 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16356a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (*(int64_t*)((char*)(x19) + 0x38) != *(int64_t*)((char*)(x19) + 0x30)) {
            x20 = (int64_t)(x21);
            do {
                sub_1635728(x20, ((int64_t)((x20 - x21)) >> 5));
                x20 = (int64_t)((x20 + 32));
            } while (x22 != x20);
        }
        auto call_3_1 = sub_153fce4(arg0);
        auto call_3_2 = sub_153c814(arg0);
        x0 = (int64_t)(call_3_2);
        x20 = (int64_t)(call_3_1);
        if (((int32_t)(x0)) >= 1) {
            x19 = (int64_t)((x20 + ((int64_t)(int32_t)(((int32_t)x0)))));
            do {
                auto call_5_1 = strlen@plt(x20);
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)(((x20 + call_5_1) + 1));
            } while ((uint64_t)(((x20 + x0) + 1)) < (uint64_t)(x19));
        }
        return x0;
        // 0x16356a0..0x1635728: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1635728 (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1635728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_90 = 0;
        auto v0_1 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
        local_20 = (int64_t)(v0_1);
        local_90 = (int64_t)(v0_2);
        std_ios_base_init@plt(((char*)(&local_20) + 112), (&local_20 | 8));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_90 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
        *(__int128*)(&local_20) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 16));
        local_8 = 0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_18 = 0;
        sub_637210((&local_20 | 8), &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 112));
        x20 = (int64_t)(((char*)(&local_20) + 16));
        x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_ostringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16352c4(arg0, arg1, &local_20);
        local_20 = (int64_t)((x26 + 24));
        local_28 = (int64_t)((x27 + 16));
        local_90 = (int64_t)((x26 + 64));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_4_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1635728..0x1635914: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x163645c (460 bytes, 115 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163645c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x22 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) == -1) {
                std_ios_base_getloc@plt(x21, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
            }
            auto vcall_5_1 = x20->vfunc_8(x22, x21, farg0);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_1636590: // loop header
        return arg0;
        // 0x163645c..0x1636628: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x1636628 (344 bytes, 86 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 5));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 5)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 5))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 59) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_1636728;
                x8 = (int64_t)(((int64_t)(x8) >> 4));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_163672c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 59) == 0) goto loc_163672c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_1636768:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_1636764;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 5) << 5)));
        loc_1636764:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_1636768;
        loc_1636728:
        x25 = 0x7ffffffffffffff;
        loc_163672c:
        auto call_15_1 = operator_new@plt((x25 << 5));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 5));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_1636764;
        }
        goto loc_1636768;
        // 0x1636628..0x1636780: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1636780 (560 bytes, 140 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x25 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x8) >> 59) != 0) goto loc_1636994;
            x9 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x9) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_16368b0;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
            if (x24 == 0) goto loc_163698c;
            if (((uint64_t)(x24) >> 59) == 0) goto loc_16368b4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_16368a4;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_16368a4:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 5));
        loc_1636974:
        return x0;
        loc_16368b0:
        x24 = 0x7ffffffffffffff;
        loc_16368b4:
        auto call_14_1 = operator_new@plt((x24 << 5));
        x23 = (int64_t)(call_14_1);
        loc_16368c0: // loop header
        x8 = (int64_t)((x23 + (x25 << 5)));
        x9 = (int64_t)((x23 + (x25 << 5)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_163692c;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_163692c:
        x20 = (int64_t)((x8 + (arg1 << 5)));
        x24 = (int64_t)((x23 + (x24 << 5)));
        if (x22 >= 1) {
            memcpy@plt(x23, x21, x22);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        goto loc_1636974;
        loc_163698c:
        x23 = 0;
        goto loc_16368c0;
        loc_1636994:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1636780..0x16369b0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1688f78 (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x20 = (int64_t)(call_0_1);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_1689004;
                goto loc_1689014;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_4_1);
            x22 = (int64_t)((sp | 1));
            loc_1689004:
            memcpy@plt(x21, arg0, x20);
            loc_1689014:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_6_1 = sub_1687d24(((((local_0) & 1) == 0) ? x22 : local_10));
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x1688f78..0x168908c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x169f670 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169f670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x169f670..0x169f674: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x169f774 (276 bytes, 69 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169f774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(int64_t*)((char*)(arg0) + 0x18) = arg2;
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        *(int64_t*)(arg0) = arg3;
        *(int64_t*)((char*)(arg0) + 0x8) = arg4;
        *(double*)((char*)(arg0) + 0x28) = simd_splat_imm(0x100000001);
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        if (x4 != 0) {
            auto call_1_1 = sub_1634438(x4);
            sub_163367c(*(int64_t*)((char*)(arg0) + 0x8), "jsonParseErrors");
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            x20 = 0;
        }
        if ((x2 - x1) >= 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x2))) == 191) {
                if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1))) == 187) {
                    if (((int32_t)(*(uint8_t*)(x1))) == 239) {
                        *(int64_t*)((char*)(arg0) + 0x20) = (x1 + 3);
                    }
                }
            }
        }
        auto call_8_1 = sub_169f8c8(arg0, 0);
        x21 = (int64_t)(((int32_t)(call_8_1)));
        do {
            sub_16a0578(arg0, &local_8);
        } while (((int32_t)(local_8)) == 12);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                sub_1634448(x0, ((int32_t)x20));
            } else {
                sub_1632328();
            }
        }
        return (((int32_t)x21) & 1);
        // 0x169f774..0x169f888: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x169f8c8 (472 bytes, 118 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169f8c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(g_data_0x1c5d128);
        loc_169f8f8:
        sub_16a0578(arg0, &local_18);
        x8 = (int64_t)((((int32_t)(local_18)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x22) + (x8 << 2)) + x22)))))) { // jump table @ 0x1c5d128
                case 0: goto loc_169f920;
                case 1: case 3: case 9: case 10: goto loc_169f948;
                case 2: goto loc_169f9a4;
                case 4: goto loc_169fa10;
                case 5: goto loc_169fa44;
                case 6: goto loc_169f9e0;
                case 7: goto loc_169f9f8;
                case 8: goto loc_169f9cc;
                case 11: goto loc_169f8f8;
                default: goto loc_169f948;
            }
            loc_169f920:
            sub_16335e8(*(int64_t*)(arg0), arg1);
            auto call_3_2 = sub_169fb68(arg0);
            sub_16322c8(*(int64_t*)(arg0));
            x19 = (int64_t)(((int32_t)(call_3_2)));
            goto loc_169fa58;
        }
        loc_169f948:
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1be1210: i32x4={49, 0, 46, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x1e) = *(__int128*)((char*)("Syntax error: value, object or array expected.") + 0x1e);
        *(__int128*)(call_4_1) = *(__int128*)("Syntax error: value, object or array expected.");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Syntax error: value, object or array expected.") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x2e) = 0;
        sub_16a0490(arg0, sp, &local_18, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_169fa3c:
        x19 = 0;
        loc_169fa58:
        return (((int32_t)x19) & 1);
        loc_169f9a4:
        sub_163367c(*(int64_t*)(arg0), arg1);
        auto call_6_2 = sub_169ff28(arg0);
        sub_1632328(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_169fa58;
        loc_169f9cc:
        sub_16334f8(*(int64_t*)(arg0), arg1);
        x19 = 1;
        goto loc_169fa58;
        loc_169f9e0:
        sub_16335c0(*(int64_t*)(arg0), arg1, 1);
        x19 = 1;
        goto loc_169fa58;
        loc_169f9f8:
        sub_16335c0(*(int64_t*)(arg0), arg1, 0);
        x19 = 1;
        goto loc_169fa58;
        loc_169fa10:
        auto call_10_1 = sub_16a0914(arg0, &local_18, sp);
        if (((call_10_1) & 1) != 0) {
            sub_1633500(*(int64_t*)(arg0), arg1, local_0);
            x19 = 1;
            goto loc_169fa58;
        }
        goto loc_169fa3c;
        loc_169fa44:
        auto call_13_1 = sub_16a0094(arg0, &local_18, arg1);
        x19 = (int64_t)(((int32_t)(call_13_1)));
        goto loc_169fa58;
        // 0x169f8c8..0x169faa0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x169fad8 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169fad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(int64_t*)((char*)(arg0) + 0x18) = arg2;
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(double*)((char*)(arg0) + 0x28) = simd_splat_imm(0x100000001);
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        do {
            sub_16a0578(arg0, &local_8);
            x8 = (int64_t)(local_8);
        } while (((int32_t)(x8)) == 12);
        if (((int32_t)x8) != 3) {
            if (((int32_t)x8) != 1) goto loc_169fb40;
        }
        x0 = 1;
        loc_169fb44:
        return x0;
        loc_169fb40:
        x0 = 0;
        goto loc_169fb44;
        // 0x169fad8..0x169fb68: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x169fb68 (960 bytes, 240 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169fb68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_88 = 0;
        local_60 = 0;
        x20 = 0;
        x22 = 1;
        x23 = 5124;
        loc_169fba0: // loop header
        sub_16a0578(arg0, &local_68);
        x8 = (int64_t)(local_68);
        if (((int32_t)(x8)) == 12) goto loc_169fba0;
        if (((int32_t)x8) == 2) {
            if (x20 == 0) goto loc_169fc54;
        }
        if (((int32_t)x8) == 5) {
            auto call_5_1 = sub_16a0914(arg0, &local_68, &local_60);
            if (((call_5_1) & 1) == 0) goto loc_169fcb8;
            sub_16a0578(arg0, &local_40);
            if (((int32_t)(local_40)) != 11) goto loc_169fccc;
            auto call_7_1 = sub_169f8c8(arg0, x20);
            if (((call_7_1) & 1) == 0) goto loc_169fd2c;
            sub_16a0578(arg0, &local_20);
            x8 = (int64_t)(local_20);
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(12)) goto loc_169fd40;
            if ((((int32_t)((((int32_t)x22) << (((int32_t)x8) & 31)))) & ((int32_t)x23)) == 0) {
                goto loc_169fd40;
            }
            loc_169fc44:
            if (((int32_t)x8) == 12) goto loc_169fc34;
            if (((int32_t)x8) != 2) goto loc_169fba0;
            loc_169fc54:
            x0 = 1;
            goto loc_169feb8;
        }
        auto call_15_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_15_1);
        *(uint8_t*)((char*)(call_15_1) + 0x20) = 101;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_15_1) = *(__int128*)("Missing '}' or object member name");
        *(__int128*)((char*)(call_15_1) + 0x10) = *(__int128*)((char*)("Missing '}' or object member name") + 0x10);
        *(uint8_t*)((char*)(call_15_1) + 0x21) = 0;
        sub_16a0490(arg0, &local_40, &local_68, 0);
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_16_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_16_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            loc_169feb0:
            operator_delete@plt(x0);
        }
        loc_169feb4:
        x0 = 0;
        loc_169feb8:
        return x0;
        loc_169fc34: // loop header
        sub_16a0578(arg0, &local_20);
        x8 = (int64_t)(local_20);
        goto loc_169fc44;
        loc_169fcb8:
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_18_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_18_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        loc_169fe60:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        goto loc_169feb4;
        loc_169fccc:
        auto call_19_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_19_1);
        *(int32_t*)((char*)(call_19_1) + 0x20) = 0x656d616e;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_19_1) = *(__int128*)("Missing ':' after object member name");
        *(__int128*)((char*)(call_19_1) + 0x10) = *(__int128*)((char*)("Missing ':' after object member name") + 0x10);
        *(uint8_t*)((char*)(call_19_1) + 0x24) = 0;
        sub_16a0490(arg0, &local_20, &local_40, 0);
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_20_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_20_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_169feb0;
        }
        goto loc_169feb4;
        loc_169fd2c:
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_22_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_22_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        goto loc_169fe60;
        loc_169fd40:
        auto call_23_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_23_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_23_1) + 0x20) = *(int64_t*)((char*)("Missing ',' or '}' in object declaration") + 0x20);
        *(__int128*)(call_23_1) = *(__int128*)("Missing ',' or '}' in object declaration");
        *(__int128*)((char*)(call_23_1) + 0x10) = *(__int128*)((char*)("Missing ',' or '}' in object declaration") + 0x10);
        *(uint8_t*)((char*)(call_23_1) + 0x28) = 0;
        sub_16a0490(arg0, sp, &local_20, 0);
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_24_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_24_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_169feb0;
        }
        goto loc_169feb4;
        // 0x169fb68..0x169ff28: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 62 basic blocks (3 unwind)
    }

    // helper @ 0x169ff28 (364 bytes, 91 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169ff28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != x9) {
            x10 = 1;
            x11 = 0x100002600;
            loc_169ff64: // loop header
            x12 = (int64_t)(*(uint8_t*)(x8));
            if (((int32_t)(x12)) != 13) {
                if (((int32_t)x12) == 10) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) != 13) goto loc_169ff90;
                }
                x13 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + 1));
                goto loc_169ffa0;
            }
            loc_169ff90:
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
            x13 = 1;
            loc_169ffa0:
            *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
            *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
            if ((uint64_t)(((int32_t)x12)) <= (uint64_t)(32)) {
                if (((x10 << (x12 & 63)) & x11) != 0) {
                    *(int64_t*)((char*)(arg0) + 0x20) = (x8 + 1);
                    x8 = (int64_t)((x8 + 1));
                    if (x9 != x8) goto loc_169ff64;
                    x8 = (int64_t)(x9);
                }
            }
        }
        if (((int32_t)(*(uint8_t*)(x8))) == 93) {
            sub_16a0578(arg0, &local_8);
        } else {
            do {
                auto call_13_1 = sub_169f8c8(arg0, 0);
                if (((call_13_1) & 1) == 0) goto loc_16a0024;
                do {
                    sub_16a0578(arg0, &local_8);
                    x8 = (int64_t)(local_8);
                } while (((int32_t)(x8)) == 12);
            } while (((int32_t)x8) != 4);
        }
        x0 = 1;
        loc_16a006c:
        return x0;
        loc_16a0024:
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_18_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_18_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_8);
        } while (((int32_t)((((int32_t)(local_8)) | 4))) != 4);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        x0 = 0;
        goto loc_16a006c;
        // 0x169ff28..0x16a0094: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x16a0094 (900 bytes, 225 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a0094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x2 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x24 != x23) {
            x8 = 0;
            x9 = (int64_t)((x23 - x25));
            x10 = (int64_t)(g_data_0x1c5d158);
            x11 = 0;
            loc_16a00e8: // loop header
            if ((((int32_t)x11) & 1) != 0) {
                x11 = 1;
            } else {
                x11 = 1;
                x12 = (int64_t)(*(uint8_t*)((char*)(x24) + x8));
                x13 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x24) + x8))) - 43));
                if ((uint64_t)(((int32_t)((((int32_t)(x12)) - 43)))) <= (uint64_t)(26)) {
                    x12 = (int64_t)((*(int32_t*)((char*)(x10) + (x13 << 2)) + x10));
                    switch (((uint32_t)(((int32_t)x13)))) { // jump table @ 0x1c5d158
                        case 0: case 3: case 26: break;
                        case 1: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: {
                            loc_16a0128:
                            x11 = 0;
                            break;
                        }
                        case 2: {
                            x11 = (int64_t)((x8 != 0));
                            break;
                        }
                        default: goto loc_16a0120;
                    }
                    loc_16a012c:
                    x8 = (int64_t)((x8 + 1));
                    if (x9 != x8) goto loc_16a00e8;
                    if ((((int32_t)x11) & 1) != 0) goto loc_16a0194;
                    loc_16a013c:
                    x9 = (int64_t)(*(uint8_t*)(x24));
                    x10 = (int64_t)(((((int32_t)(*(uint8_t*)(x24))) == 45) ? (x24 + 0x1) : x25));
                    if ((uint64_t)(((((int32_t)(x9)) == 45) ? (x24 + 0x1) : x25)) >= (uint64_t)(x23)) goto loc_16a01b8;
                    x8 = 0;
                    x11 = 0xccccccccccccccc;
                    x12 = 10;
                    goto loc_16a0164;
                }
                loc_16a0120:
                if (((int32_t)x12) == 101) goto loc_16a012c;
                goto loc_16a0128;
            }
            goto loc_16a012c;
        }
        goto loc_16a013c;
        loc_16a0164: // loop header
        bool cond_13 = ((uint64_t)(((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)(x10))) - 48))) & 255)))) >= (uint64_t)(10));
        int64_t prev_x10_13 = x10;
        x10 = (int64_t)((x10 + 0x1));
        x13 = (int64_t)(*(uint8_t*)(prev_x10_13));
        if (!cond_13) {
            if ((uint64_t)(x8) < (uint64_t)(x11)) {
                x8 = (int64_t)(((x13 + (x8 * x12)) - 48));
                if ((uint64_t)(x10) < (uint64_t)(x23)) goto loc_16a0164;
                goto loc_16a01bc;
            }
            loc_16a0194:
            auto call_17_1 = sub_16a0da0(arg0, arg1);
            x0 = (int64_t)(call_17_1);
                loc_16a0398:
            x0 = (int64_t)((((int32_t)x0) & 1));
            goto loc_16a0358;
        }
        local_8 = 0;
        local_18 = 0;
        x26 = (int64_t)((x23 - x25));
        if ((uint64_t)(x26) < (uint64_t)(-16)) {
            if ((uint64_t)(x26) <= (uint64_t)(22)) {
                local_8 = (int64_t)(((int32_t)((x26 << 1))));
                x0 = (int64_t)((&local_8 | 1));
                if (x25 == x23) goto loc_16a02b0;
                loc_16a0214: // loop header
                if ((uint64_t)(x26) >= (uint64_t)(32)) goto loc_16a024c;
                x8 = (int64_t)(x0);
                goto loc_16a029c;
            }
            auto call_28_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x0 = (int64_t)(call_28_1);
            if (x25 != x23) goto loc_16a0214;
            loc_16a02b0:
            *(uint8_t*)(x0) = 0;
            auto call_37_1 = sub_757acc(&local_8, 0, "'", 1);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_37_1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_37_1);
            *(int64_t*)(call_37_1) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x10) = 0;
            auto call_37_2 = sub_60fb50(&local_20, "' is not a number.", 18);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_37_2) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_37_2);
            *(int64_t*)(call_37_2) = 0;
            *(int64_t*)((char*)(call_37_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_37_2) + 0x10) = 0;
            sub_16a0490(arg0, &local_40, arg1, 0);
            if (((local_40) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_16a0384;
                loc_16a0334: // loop header
                if (((local_8) & 1) != 0) {
                    loc_16a033c: // loop header
                    operator_delete@plt(local_18);
                }
                loc_16a0344: // loop header
                x0 = 0;
                loc_16a0348:
                loc_16a0358:
                return x0;
            }
            operator_delete@plt(local_50);
            if (((local_20) & 1) == 0) goto loc_16a0334;
            loc_16a0384:
            operator_delete@plt(local_30);
            if (((local_8) & 1) != 0) goto loc_16a033c;
            goto loc_16a0344;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_16a01b8:
        x8 = 0;
        loc_16a01bc:
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)x9) == 45) {
            x8 = (int64_t)((-x8));
        }
        sub_1633598(x0, x2, x8);
        x0 = 1;
        goto loc_16a0348;
        loc_16a024c:
        if ((uint64_t)(x0) < (uint64_t)(x23)) {
            x8 = (int64_t)(x0);
            if ((uint64_t)(x25) < (uint64_t)((x8 + x26))) goto loc_16a029c;
        }
        x8 = (int64_t)((x0 + (x26 & 0xffffffffffffffe0)));
        x9 = (int64_t)((x26 & 0xffffffffffffffe0));
        x10 = (int64_t)((x0 + 16));
        x11 = (int64_t)((x25 + 16));
        x12 = (int64_t)((x26 & 0xffffffffffffffe0));
        x24 = (int64_t)((x25 + (x26 & 0xffffffffffffffe0)));
        do {
            *(__int128*)((char*)(x10) - 0x10) = *(__int128*)((char*)(x11) - 0x10);
            *(__int128*)(x10) = *(__int128*)(x11);
            x10 = (int64_t)((x10 + 32));
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 - 32));
        } while (x12 != 0);
        if (x26 != x9) {
            loc_16a029c: // loop header
            *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x24)));
            x8 = (int64_t)((x8 + 0x1));
            x24 = (int64_t)((x24 + 0x1));
            if (x23 != x24) goto loc_16a029c;
        }
        x0 = (int64_t)((x0 + x26));
        goto loc_16a02b0;
        // 0x16a0094..0x16a0418: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (3 unwind)
    }

    // helper @ 0x16a0490 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a0490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_16335e8(x0, *(int64_t*)(0x25a0428));
            sub_1633500(*(int64_t*)((char*)(arg0) + 0x8), "message", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            sub_16335e8(*(int64_t*)((char*)(arg0) + 0x8), "token");
            sub_1633598(*(int64_t*)((char*)(arg0) + 0x8), "type", *(int32_t*)(arg2));
            sub_1633598(*(int64_t*)((char*)(arg0) + 0x8), "line", *(int32_t*)((char*)(arg2) + 0x18));
            sub_1633598(*(int64_t*)((char*)(arg0) + 0x8), "column", *(int32_t*)((char*)(arg2) + 0x1c));
            sub_16322c8(*(int64_t*)((char*)(arg0) + 0x8));
            if (arg3 != 0) {
                sub_1633598(*(int64_t*)((char*)(arg0) + 0x8), "extra", ((int32_t)((((int32_t)(arg3)) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))))));
            }
            sub_16322c8(*(int64_t*)((char*)(arg0) + 0x8));
        }
        return 0;
        // 0x16a0490..0x16a0578: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16a0578 (924 bytes, 231 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a0578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((arg0 + 40));
            x10 = (int64_t)(x11);
            x12 = 1;
            x14 = 0x100002600;
            do {
                x11 = (int64_t)(*(uint8_t*)(x10));
                if (((int32_t)(x11)) != 13) {
                    if (((int32_t)x11) == 10) {
                        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) != 13) goto loc_16a05d8;
                    }
                    x13 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + 1));
                    goto loc_16a05e8;
                }
                loc_16a05d8:
                *(int32_t*)(x9) = ((int32_t)((((int32_t)(*(int32_t*)(x9))) + 1)));
                x13 = 1;
                loc_16a05e8:
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
                *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x11);
                if ((uint64_t)(((int32_t)x11)) > (uint64_t)(32)) goto loc_16a062c;
                if (((x12 << (x11 & 63)) & x14) == 0) goto loc_16a062c;
                *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 1);
                x10 = (int64_t)((x10 + 1));
            } while (x8 != x10);
            x11 = (int64_t)(x8);
            goto loc_16a0630;
        }
        x9 = (int64_t)((arg0 + 40));
        x10 = (int64_t)(x11);
        x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        loc_16a0630:
        *(int64_t*)((char*)(arg1) + 0x8) = x10;
        *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(x9)));
        *(int32_t*)((char*)(arg1) + 0x1c) = ((int32_t)x13);
        x12 = (int64_t)(*(int32_t*)(x9));
        if ((uint64_t)(x11) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 1);
            x10 = (int64_t)((x11 + 1));
            x14 = (int64_t)(*(uint8_t*)(x11));
            if (((int32_t)(x14)) != 13) {
                if (((int32_t)x14) == 10) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) != 13) goto loc_16a0674;
                }
                x13 = (int64_t)((((int32_t)x13) + 1));
                goto loc_16a0680;
            }
            loc_16a0674:
            *(int32_t*)(x9) = ((int32_t)((((int32_t)x12) + 1)));
            x12 = (int64_t)((((int32_t)x12) + 1));
            x13 = 1;
            loc_16a0680:
            *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
            *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x14);
            if ((uint64_t)(((int32_t)x14)) > (uint64_t)(125)) goto loc_16a08e8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d1c4) + (x14 << 2)) + g_data_0x1c5d1c4)))))) { // jump table @ 0x1c5d1c4
                case 0: goto loc_16a06fc;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 46: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 92: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 111: case 112: case 113: case 114: case 115: case 117: case 118: case 119: case 120: case 121: case 122: case 124: goto loc_16a08e8;
                case 34: goto loc_16a0754;
                case 44: goto loc_16a0830;
                case 45: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: goto loc_16a06a4;
                case 47: goto loc_16a0838;
                case 58: goto loc_16a0850;
                case 91: goto loc_16a0858;
                case 93: goto loc_16a0860;
                case 102: goto loc_16a0704;
                case 110: goto loc_16a0868;
                case 116: goto loc_16a08a4;
                case 123: goto loc_16a0904;
                case 125: goto loc_16a090c;
                default: goto loc_16a08e8;
            }
        }
        loc_16a06fc:
        *(int32_t*)(arg1) = 0;
        loc_16a08f0:
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x20);
        return x0;
        loc_16a062c:
        x11 = (int64_t)(x10);
        goto loc_16a0630;
        loc_16a06a4:
        *(int32_t*)(arg1) = 6;
        if (x10 != x8) {
            x9 = 1;
            x11 = 0x40000000400000d;
            do {
                x12 = (int64_t)(*(uint8_t*)(x10));
                if ((uint64_t)(((int32_t)((((int32_t)(x12)) - 48)))) >= (uint64_t)(10)) {
                    x12 = (int64_t)((((int32_t)x12) - 43));
                    if ((uint64_t)(((int32_t)(x12))) > (uint64_t)(58)) goto loc_16a08f0;
                    if (((x9 << (x12 & 63)) & x11) == 0) goto loc_16a08f0;
                }
                *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 1);
                x10 = (int64_t)((x10 + 1));
            } while (x8 != x10);
        }
        goto loc_16a08f0;
        loc_16a0704:
        *(int32_t*)(arg1) = 8;
        if ((x8 - x10) >= 4) {
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x4))) == 101) {
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) == 115) {
                    if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) == 108) {
                        if (((int32_t)(*(uint8_t*)(x10))) == 97) {
                            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 5);
                            goto loc_16a08f0;
                        }
                    }
                }
            }
        }
        loc_16a08e8:
        x8 = 13;
        loc_16a08ec: // loop header
        *(int32_t*)(arg1) = ((int32_t)x8);
        goto loc_16a08f0;
        loc_16a0754:
        *(int32_t*)(arg1) = 5;
        if (x10 != x8) {
            x15 = 34;
            do {
                if ((uint64_t)(x10) < (uint64_t)(x8)) {
                    *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 1);
                    x11 = (int64_t)((x10 + 1));
                    x14 = (int64_t)(*(uint8_t*)(x10));
                    if (((int32_t)(x14)) == 13) goto loc_16a07ac;
                    if (((int32_t)x14) == 10) {
                        if (((int32_t)((((int32_t)x15) & 255))) != 13) goto loc_16a07ac;
                    }
                    x13 = (int64_t)((((int32_t)x13) + 1));
                    goto loc_16a07b8;
                }
                x11 = (int64_t)(x10);
                x14 = (int64_t)(((int32_t)x15));
                loc_16a081c:
                x10 = (int64_t)(x11);
                x15 = (int64_t)(((int32_t)x14));
            } while (x10 != x8);
        }
        goto loc_16a08e8;
        loc_16a07ac:
        *(int32_t*)(x9) = ((int32_t)((((int32_t)x12) + 1)));
        x12 = (int64_t)((((int32_t)x12) + 1));
        x13 = 1;
        loc_16a07b8:
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
        *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x14);
        if (((int32_t)x14) != 92) {
            if (((int32_t)x14) != 34) goto loc_16a081c;
            goto loc_16a08f0;
        }
        if ((uint64_t)(x11) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 2);
            x11 = (int64_t)((x10 + 2));
            x14 = (int64_t)(*(uint8_t*)((char*)(x10) + 0x1));
            if (((int32_t)(x14)) != 13) {
                if (((int32_t)x14) != 10) goto loc_16a0810;
            }
            *(int32_t*)(x9) = ((int32_t)((((int32_t)x12) + 1)));
            x12 = (int64_t)((((int32_t)x12) + 1));
            x13 = 1;
            goto loc_16a0814;
        }
        x14 = 92;
        goto loc_16a081c;
        loc_16a0810:
        x13 = (int64_t)((((int32_t)x13) + 1));
        loc_16a0814:
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
        *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x14);
        goto loc_16a081c;
        loc_16a0830:
        x8 = 10;
        goto loc_16a08ec;
        loc_16a0838:
        *(int32_t*)(arg1) = 12;
        auto call_57_1 = sub_16a124c(arg0);
        x0 = (int64_t)(call_57_1);
        if (((x0) & 1) != 0) {
            goto loc_16a08f0;
        }
        goto loc_16a08e8;
        loc_16a0850:
        x8 = 11;
        goto loc_16a08ec;
        loc_16a0858:
        x8 = 3;
        goto loc_16a08ec;
        loc_16a0860:
        x8 = 4;
        goto loc_16a08ec;
        loc_16a0868:
        *(int32_t*)(arg1) = 9;
        if ((x8 - x10) >= 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) == 108) {
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) == 108) {
                    if (((int32_t)(*(uint8_t*)(x10))) != 117) {
                    } else {
                        loc_16a08dc:
                        *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 4);
                        goto loc_16a08f0;
                    }
                }
            }
        }
        goto loc_16a08e8;
        loc_16a08a4:
        *(int32_t*)(arg1) = 7;
        if ((x8 - x10) >= 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) == 101) {
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) == 117) {
                    if (((int32_t)(*(uint8_t*)(x10))) != 114) goto loc_16a08e8;
                    goto loc_16a08dc;
                }
            }
        }
        goto loc_16a08e8;
        loc_16a0904:
        x8 = 1;
        goto loc_16a08ec;
        loc_16a090c:
        x8 = 2;
        goto loc_16a08ec;
        // 0x16a0578..0x16a0914: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 77 basic blocks (0 unwind)
    }

    // helper @ 0x16a0914 (720 bytes, 180 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a0914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + 1));
        *(int64_t*)(arg2) = *(int64_t*)((char*)(arg1) + 0x8);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + 1));
        x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - 1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(x21)) {
            x25 = (int64_t)(g_data_0x1c5d3bc);
            loc_16a0968: // loop header
            local_20 = (int64_t)((x8 + 1));
            x9 = (int64_t)(*(uint8_t*)(x8));
            x10 = (int64_t)((x8 + 1));
            if (((int32_t)(x9)) != 92) {
                if (((int32_t)x9) == 34) goto loc_16a0ae0;
                *(uint8_t*)(x24) = ((int32_t)x9);
                x24 = (int64_t)((x24 + 0x1));
                goto loc_16a0a1c;
            }
            if (x10 == x21) goto loc_16a0b14;
            int64_t prev_x8_6 = x8;
            x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) - 34));
            x22 = (int64_t)((prev_x8_6 + 2));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(83)) goto loc_16a0b60;
            return ((auto(*)(...))((*(int32_t*)((char*)(x25) + (x8 << 2)) + x25)))(x0);
        }
        loc_16a0ae0:
        *(uint8_t*)(x24) = 0;
        x0 = 1;
        loc_16a0ae8: // loop header
        return x0;
        loc_16a0a1c: // loop header
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(x21)) goto loc_16a0968;
        goto loc_16a0ae0;
        loc_16a0b14:
        auto call_33_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_33_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_33_1) + 0xf) = *(__int128*)((char*)("Empty escape sequence in string") + 0xf);
        *(__int128*)(call_33_1) = *(__int128*)("Empty escape sequence in string");
        *(uint8_t*)((char*)(call_33_1) + 0x1f) = 0;
        sub_16a0490(arg0, sp, arg1, x21);
        loc_16a0ba8:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_16a0bb8:
        x0 = 0;
        goto loc_16a0ae8;
        loc_16a0b60:
        auto call_34_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_34_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_34_1) + 0xd) = *(__int128*)((char*)("Bad escape sequence in string") + 0xd);
        *(__int128*)(call_34_1) = *(__int128*)("Bad escape sequence in string");
        *(uint8_t*)((char*)(call_34_1) + 0x1d) = 0;
        sub_16a0490(arg0, sp, arg1, x22);
        goto loc_16a0ba8;
        // 0x16a0914..0x16a0be4: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (9 unwind)
    }

    // helper @ 0x16a124c (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a124c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x20)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x18))) {
            *(int64_t*)((char*)(x0) + 0x20) = (x8 + 1);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(*(uint8_t*)(x8));
            x11 = (int64_t)((prev_x8_1 + 1));
            if (((int32_t)(x8)) == 13) goto loc_16a1298;
            if (((int32_t)x8) == 10) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) != 13) goto loc_16a1298;
            }
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x2c))) + 1));
            goto loc_16a12a8;
        }
        return 0;
        loc_16a1298:
        *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) + 1)));
        x10 = 1;
        loc_16a12a8:
        *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x10);
        *(uint8_t*)((char*)(x0) + 0x30) = ((int32_t)x8);
        if (((int32_t)x8) != 47) {
            if (((int32_t)x8) != 42) {
                return 0;
            }
            return sub_16a14f4();
        }
        if (x11 != x9) {
            x8 = 47;
            do {
                if ((uint64_t)(x11) < (uint64_t)(x9)) {
                    *(int64_t*)((char*)(x0) + 0x20) = (x11 + 1);
                    x12 = (int64_t)(*(uint8_t*)(x11));
                    x13 = (int64_t)((x11 + 1));
                    if (((int32_t)(x12)) == 13) goto loc_16a1310;
                    if (((int32_t)x12) == 10) {
                        if (((int32_t)((((int32_t)x8) & 255))) != 13) goto loc_16a1310;
                    }
                    x10 = (int64_t)((((int32_t)x10) + 1));
                    goto loc_16a1320;
                }
                x12 = (int64_t)(((int32_t)x8));
                loc_16a1340:
                x8 = (int64_t)(((int32_t)x12));
            } while (x11 != x9);
        }
        x8 = 1;
        loc_16a1350:
        return ((int32_t)x8);
        loc_16a1310:
        *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) + 1)));
        x10 = 1;
        loc_16a1320:
        *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x10);
        *(uint8_t*)((char*)(x0) + 0x30) = ((int32_t)x12);
        x8 = 1;
        if (((int32_t)x12) != 10) {
            x11 = (int64_t)(x13);
            if (((int32_t)x12) == 13) goto loc_16a1350;
            goto loc_16a1340;
        }
        goto loc_16a1350;
        // 0x16a124c..0x16a1364: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x16a1c90 (152 bytes, 38 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) != 0) {
            sub_5afa28(arg0, " : ", 3);
            sub_5afa28((arg0 + 24), "\n", 1);
        } else {
            sub_5afa28(arg0, ":", 1);
            sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        }
        auto call_3_1 = sub_5afa28();
        return call_3_1;
        // 0x16a1c90..0x16a1d28: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16a1d28 (140 bytes, 35 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 72);
        auto call_0_2 = sub_16a1c90(arg0, ((int32_t)(((int32_t)(arg1)))));
        return call_0_2;
        // 0x16a1d28..0x16a1db4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x16a1db4 (180 bytes, 45 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_16a1e68(arg0, arg1, arg2, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        auto call_2_3 = sub_66fbc0(arg1, v2_1, v2_2);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x16a1db4..0x16a1e68: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16a1e68 (1060 bytes, 265 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_34 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        auto call_0_2 = sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v0_1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    local_34 = 34;
                    auto call_3_1 = sub_66fbc0(arg1, &local_34, 1);
                    auto call_3_2 = strlen@plt(*(int64_t*)((char*)(arg2) + 0x8));
                    auto call_3_3 = sub_66fbc0(call_3_1, *(int64_t*)((char*)(arg2) + 0x8), call_3_2);
                    local_34 = 34;
                    auto call_3_4 = sub_66fbc0(call_3_3, &local_34, 1);
                    auto v3_5 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto call_3_6 = sub_66fbc0(call_3_4, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v3_5);
                    x0 = (int64_t)(call_3_6);
                }
            }
        }
        x8 = (int64_t)(*(int32_t*)(arg2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            x27 = (int64_t)((arg3 + 1));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d52c) + (x8 << 2)) + g_data_0x1c5d52c)))))) { // jump table @ 0x1c5d52c
                case 0: goto loc_16a1f64;
                case 1: goto loc_16a1fb0;
                case 2: goto loc_16a1fa0;
                case 3: goto loc_16a1fc0;
                case 4: goto loc_16a1f74;
                case 5: goto loc_16a1fec;
                case 6: goto loc_16a2108;
                case 7: goto loc_16a1fd0;
                default: goto loc_16a2228;
            }
            loc_16a1f64:
            loc_16a1f98:
            loc_16a2224:
            auto call_36_1 = sub_66fbc0();
            x0 = (int64_t)(call_36_1);
        }
        loc_16a2228:
        return x0;
        loc_16a1f74:
        goto loc_16a1f98;
        loc_16a1fa0:
        auto call_9_1 = sub_163645c(arg1, *(double*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_9_1);
        goto loc_16a2228;
        loc_16a1fb0:
        auto call_10_1 = sub_16a24e0(x0, arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_10_1);
        goto loc_16a2228;
        loc_16a1fc0:
        auto call_11_1 = sub_c6fc8c(arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_11_1);
        goto loc_16a2228;
        loc_16a1fd0:
        strlen@plt(*(int64_t*)((char*)(arg2) + 0x10));
        goto loc_16a2224;
        loc_16a1fec:
        auto call_13_1 = sub_66fbc0(arg1, "{", 1);
        auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v13_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_13_1, v13_2, v13_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ &local_18);
                sub_16a1e68(arg0, arg1, x23, &local_18, 1);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v19_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v19_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v23_1);
        loc_16a2220:
        goto loc_16a2224;
        loc_16a2108:
        auto call_24_1 = sub_66fbc0(arg1, "[", 1);
        auto v24_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v24_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_24_1, v24_2, v24_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ sp);
                sub_16a1e68(arg0, arg1, x23, sp, 1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v30_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v30_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v34_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v34_1);
        goto loc_16a2220;
        // 0x16a1e68..0x16a228c: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0x16a24e0 (720 bytes, 180 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a24e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_c = 0;
        auto call_0_1 = strlen@plt(arg2);
        local_10 = 34;
        sub_66fbc0(arg1, &local_10, 1);
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(uint8_t*)(arg2));
        if (((int32_t)(x23)) != 0) {
            x8 = (int64_t)(arg2);
            x22 = (int64_t)("\\\"");
            x24 = (int64_t)("\\u");
            x25 = 4;
            x27 = -75;
            x28 = 48;
            do {
                if ((((int32_t)x23) & (1ULL << 7)) == 0) {
                    x0 = (int64_t)((((int32_t)x23) & 255));
                    if (((int32_t)(x0)) == 34) goto loc_16a272c;
                    if (((int32_t)x0) != 92) goto loc_16a26ec;
                    loc_16a2654:
                    goto loc_16a274c;
                }
                sub_14cf860(&local_10, (((int32_t)x21) - ((int32_t)((((int32_t)x8) - ((int32_t)(arg2)))))), &local_c);
                auto call_12_2 = sub_66fbc0(arg1, x24, 2);
                *(int32_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x90) = ((int32_t)x28);
                *(int64_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x18) = x25;
                auto v12_3 = (((int32_t)(*(int32_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x8))) & ((int32_t)x27));
                *(int32_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v12_3)) | 8)));
                auto call_12_4 = sub_75df8c(call_12_2, local_c);
                auto v12_5 = (((int32_t)(*(int32_t*)((char*)((call_12_4 + *(int64_t*)((char*)(*(int64_t*)(call_12_4)) - 0x18))) + 0x8))) & ((int32_t)x27));
                *(int32_t*)((char*)((call_12_4 + *(int64_t*)((char*)(*(int64_t*)(call_12_4)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v12_5)) | 2)));
                x8 = (int64_t)(local_10);
                loc_16a275c:
                x23 = (int64_t)(*(uint8_t*)(x8));
            } while (((int32_t)(x23)) != 0);
        }
        local_10 = 34;
        auto call_22_1 = sub_66fbc0(arg1, &local_10, 1);
        x0 = (int64_t)(call_22_1);
        return x0;
        loc_16a2568: // loop header
        if (((int32_t)x9) != 92) {
            loc_16a2570:
            auto call_3_1 = sub_66fbc0(arg1, x24, 2);
            *(int32_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x90) = ((int32_t)x28);
            *(int64_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x18) = x25;
            auto v3_2 = (((int32_t)(*(int32_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x8))) & ((int32_t)x27));
            *(int32_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v3_2)) | 8)));
            local_c = (int64_t)(((int32_t)(*(uint8_t*)(local_10))));
            auto call_3_3 = sub_66fbc0(call_3_1, &local_c, 1);
            auto v3_4 = (((int32_t)(*(int32_t*)((char*)((call_3_3 + *(int64_t*)((char*)(*(int64_t*)(call_3_3)) - 0x18))) + 0x8))) & ((int32_t)x27));
            *(int32_t*)((char*)((call_3_3 + *(int64_t*)((char*)(*(int64_t*)(call_3_3)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v3_4)) | 2)));
            goto loc_16a2750;
        }
        goto loc_16a2654;
        loc_16a25ec:
        loc_16a274c:
        sub_66fbc0();
        loc_16a2750:
        local_10 = (int64_t)((local_10 + 1));
        x8 = (int64_t)((local_10 + 1));
        goto loc_16a275c;
        loc_16a2600:
        goto loc_16a274c;
        loc_16a2614:
        goto loc_16a274c;
        loc_16a2628:
        goto loc_16a274c;
        loc_16a26ec:
        auto call_13_1 = iscntrl@plt();
        if (((int32_t)(call_13_1)) != 0) {
            x8 = (int64_t)((((int32_t)((((int32_t)x23) & 255))) - 8));
            x9 = (int64_t)((((int32_t)x23) & 255));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(26)) goto loc_16a2568;
            x9 = (int64_t)(g_data_0x1c5d54c);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d54c) + (x8 << 2)) + g_data_0x1c5d54c)))))) { // jump table @ 0x1c5d54c
                case 0: goto loc_16a2718;
                case 1: goto loc_16a25ec;
                case 2: goto loc_16a2600;
                case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: goto loc_16a2570;
                case 4: goto loc_16a2628;
                case 5: goto loc_16a2614;
                case 26: goto loc_16a272c;
                default: goto loc_16a2568;
            }
            loc_16a2718:
            goto loc_16a274c;
        }
        local_c = (int64_t)(((int32_t)x23));
        goto loc_16a274c;
        loc_16a272c:
        goto loc_16a274c;
        // 0x16a24e0..0x16a27b0: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x16a27b0 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a27b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_ImageLib_Image;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0x16a27b0..0x16a27cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a3e70 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a3e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_176fb70(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = sub_176f444(arg0);
            x20 = (int64_t)(call_1_1);
            if (x20 == 0) {
                loc_16a3ea8:
                return x20;
            }
        }
        auto call_2_1 = sub_153c814(arg0);
        *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(call_2_1));
        goto loc_16a3ea8;
        // 0x16a3e70..0x16a3eb8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1731a2c (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1731a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_IAsyncNetworkTask;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 32), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        auto call_0_5 = sub_5afa28((arg0 + 0x8), g_data_0x1c7dc30, 0);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x1731a2c..0x1731b0c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x1731ca0 (60 bytes, 15 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1731ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 32));
        pthread_mutex_unlock@plt((arg0 + 32));
        return ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)));
        // 0x1731ca0..0x1731cdc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1731cdc (68 bytes, 17 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1731cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        auto vcall_0_1 = arg0->vfunc_11();
        return ((auto(*)(...))(local_8))(arg0, ((((vcall_0_1) & 1) == 0) ? 3 : (3 + 1)), local_8);
        // 0x1731cdc..0x1731d20: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17322b4 (192 bytes, 48 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17322b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        arg1->vfunc_6(arg0);
        pthread_mutex_lock@plt((arg0 + 136));
        auto v0_3 = (((*(int64_t*)((char*)(arg0) + 0xc0) - *(int64_t*)((char*)(arg0) + 0xb8)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0xc0) - *(int64_t*)((char*)(arg0) + 0xb8)) << 6) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd8) + *(int64_t*)((char*)(arg0) + 0xd0)));
        x20 = (int64_t)((arg0 + 136));
        if (v0_3 == (x9 + *(int64_t*)((char*)(arg0) + 0xd0))) {
            sub_17348c0((arg0 + 176));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) + *(int64_t*)((char*)(arg0) + 0xd8)));
        }
        *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (((uint64_t)(x10) >> 6) & 0x3fffffffffffff8))) + ((x10 & 0x1ff) << 3)) = arg1;
        *(int64_t*)((char*)(arg0) + 0xd8) = (x9 + 1);
        auto call_2_1 = pthread_mutex_unlock@plt(x20);
        return call_2_1;
        // 0x17322b4..0x1732374: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1732918 (28 bytes, 7 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1536118();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        }
        return x0;
        // 0x1732918..0x1732934: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1732934 (440 bytes, 110 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_AsyncTaskManager;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 8);
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 8);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 40);
        *(int64_t*)((char*)(arg0) + 0x30) = (arg0 + 40);
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 64), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        pthread_mutex_init@plt((arg0 + 104), 0);
        pthread_cond_init@plt((arg0 + 144), 0);
        *(int64_t*)((char*)(arg0) + 0x20) = (arg0 + 8);
        auto call_0_7 = sub_1618498(g_data_0x1733478, arg0, 2);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x1732934..0x1732aec: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x1732c08 (304 bytes, 76 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732c08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)((arg0 + 8));
        if (x23 != x22) {
            x24 = (int64_t)((sp | 1));
            x25 = (int64_t)((arg1 + 1));
            do {
                ((RtObject*)(*(int64_t*)((char*)(x22) + 0x10)))->vfunc_2(/* sret_x8= */ sp);
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto v2_3 = (((uint64_t)(v2_2) < (uint64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8))) ? v2_2 : ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x26 = (int64_t)(local_0);
                x27 = (int64_t)(v2_2);
                x28 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                if (v2_3 != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x26) & 1) == 0) ? x24 : local_10), (((((int32_t)x8) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x20 = (int64_t)(((int32_t)(call_3_1)));
                    if (((int32_t)(x20)) != 0) {
                        if ((((int32_t)x26) & 1) != 0) goto loc_1732ce0;
                        loc_1732cc4: // loop header
                        if (((int32_t)x20) != 0) goto loc_1732cec;
                        goto loc_1732d00;
                    }
                }
                x20 = (int64_t)((((uint64_t)(x28) >= (uint64_t)(x27)) ? ((int32_t)(((uint64_t)(x27) < (uint64_t)(x28)))) : (~0)));
                if ((((int32_t)x26) & 1) == 0) goto loc_1732cc4;
                loc_1732ce0:
                operator_delete@plt(local_10);
                if (((int32_t)x20) == 0) goto loc_1732d00;
                loc_1732cec:
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            } while (x23 != x22);
        }
        x0 = 0;
        loc_1732d04:
        return x0;
        loc_1732d00:
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        goto loc_1732d04;
        // 0x1732c08..0x1732d38: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1732dd4 (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != *(int64_t*)((char*)(x0) + 0x10)) {
            x25 = (int64_t)((&local_10 | 1));
            x26 = (int64_t)((arg2 + 1));
            loc_1732e24: // loop header
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x23) + 0x10)))->vfunc_2(/* sret_x8= */ &local_10);
            auto v2_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto v2_3 = (((uint64_t)(v2_2) < (uint64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18))) ? v2_2 : ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            x0 = (int64_t)(vcall_2_1);
            x8 = (int64_t)(*(uint8_t*)(arg2));
            x20 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            x27 = (int64_t)(local_10);
            x28 = (int64_t)(v2_2);
            if (v2_3 != 0) {
                auto call_3_1 = memcmp@plt((((((int32_t)x27) & 1) == 0) ? x25 : local_20), (((((int32_t)x8) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg2) + 0x10)));
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(((int32_t)(call_3_1)));
                if (((int32_t)(((int32_t)(x0)))) != 0) {
                    if ((((int32_t)x27) & 1) != 0) goto loc_1732eb0;
                    loc_1732e94: // loop header
                    if (((int32_t)x21) != 0) goto loc_1732ebc;
                    goto loc_1732ecc;
                }
            }
            x21 = (int64_t)((((uint64_t)(x20) >= (uint64_t)(x28)) ? ((int32_t)(((uint64_t)(x28) < (uint64_t)(x20)))) : (~0)));
            if ((((int32_t)x27) & 1) == 0) goto loc_1732e94;
            loc_1732eb0:
            auto call_8_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)x21) != 0) {
                loc_1732ebc:
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x24 != x23) goto loc_1732e24;
                goto loc_1732ee0;
            }
            loc_1732ecc:
            if (local_8 != 0) {
                auto call_12_1 = sub_17322b4(*(int64_t*)((char*)(x23) + 0x10), local_8);
                x0 = (int64_t)(call_12_1);
            }
        }
        loc_1732ee0:
        return x0;
        // 0x1732dd4..0x1732f14: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x17330b8 (36 bytes, 9 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17330b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1732c08();
        if (call_0_1 != 0) {
            return sub_17325fc();
        }
        return 1;
        // 0x17330b8..0x17330dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1733578 (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1733578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        sub_1731a2c(arg0);
        *(int64_t*)((char*)(arg0) + 0x68) = arg3;
        *(int64_t*)((char*)(arg0) + 0x58) = arg1;
        *(int64_t*)((char*)(arg0) + 0x60) = arg2;
        *(int64_t*)(arg0) = &vtable_Sexy_AsyncCreateFileOfSizeTask;
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        x20 = (int64_t)((arg0 + 0x70));
        x23 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg4);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1733698;
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_1733638;
                goto loc_1733648;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x22;
            *(int64_t*)((char*)(arg0) + 0x80) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1733638:
            memcpy@plt(x24, x23, x22);
            loc_1733648:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x88) = arg5;
        x0 = (int64_t)((arg0 + 8));
        x8 = (int64_t)(g_data_0x25c9fe0);
        if (x0 != x8) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            auto call_10_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v10_1);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        loc_1733698:
        throw_length_error_0x5ac64c(arg0);
        // 0x1733578..0x17336f0: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x1733858 (420 bytes, 105 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1733858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        sub_1731a2c(arg0);
        *(int64_t*)((char*)(arg0) + 0x68) = arg3;
        *(int64_t*)((char*)(arg0) + 0x58) = arg1;
        *(int64_t*)((char*)(arg0) + 0x60) = arg2;
        *(int64_t*)(arg0) = &vtable_Sexy_AsyncWriteBytesToFileAtTask;
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        x20 = (int64_t)((arg0 + 0x70));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg4);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_17339a4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_1733918;
                goto loc_1733928;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x22;
            *(int64_t*)((char*)(arg0) + 0x80) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1733918:
            memcpy@plt(x24, x23, x22);
            loc_1733928:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        }
        *(int64_t*)((char*)(arg0) + 0x90) = arg5;
        sub_173b610(x22, arg5, 1);
        x0 = (int64_t)((arg0 + 8));
        x8 = (int64_t)(g_data_0x25c9fe0);
        if (x0 != (x8 + 24)) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) == 0) ? (x8 + 25) : *(int64_t*)((char*)(x8) + 0x28));
            auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x18)) >> 1) : *(int64_t*)((char*)(x8) + 0x20));
            auto call_10_3 = sub_5afa28(x0, v10_1, v10_2);
            x0 = (int64_t)(call_10_3);
        }
        *(int32_t*)(&g_data_0x25ca08c) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25ca08c))) + 1)));
        return x0;
        loc_17339a4:
        throw_length_error_0x5ac64c(arg0);
        // 0x1733858..0x17339fc: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x1733bfc (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1733bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_1731a2c(arg0);
        *(int64_t*)((char*)(arg0) + 0x58) = arg1;
        *(int64_t*)((char*)(arg0) + 0x60) = arg2;
        *(int64_t*)(arg0) = &vtable_Sexy_AsyncFinalizeResumeRequestTask;
        *(int64_t*)((char*)(arg0) + 0x68) = arg3;
        *(int64_t*)((char*)(arg0) + 0x70) = arg4;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(g_data_0x25c9fe0);
        x20 = (int64_t)((arg0 + 8));
        if (x20 != (x8 + 48)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x30))) & 1) == 0) ? (x8 + 49) : *(int64_t*)((char*)(x8) + 0x40));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x30)) >> 1) : *(int64_t*)((char*)(x8) + 0x38));
            auto call_1_3 = sub_5afa28(x20, v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x1733bfc..0x1733cc8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x17342ec (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17342ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_1731a2c(arg0);
        *(int64_t*)((char*)(arg0) + 0x58) = arg1;
        *(int64_t*)((char*)(arg0) + 0x60) = arg2;
        *(int64_t*)(arg0) = &vtable_Sexy_AsyncRemakeRequestTask;
        *(int64_t*)((char*)(arg0) + 0x68) = arg3;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(g_data_0x25c9fe0);
        x20 = (int64_t)((arg0 + 8));
        if (x20 != (x8 + 96)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x60))) & 1) == 0) ? (x8 + 97) : *(int64_t*)((char*)(x8) + 0x70));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x60)) >> 1) : *(int64_t*)((char*)(x8) + 0x68));
            auto call_1_3 = sub_5afa28(x20, v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x17342ec..0x17343ac: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x173461c (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173461c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_1731a2c(arg0);
        *(int64_t*)((char*)(arg0) + 0x58) = arg2;
        *(int64_t*)((char*)(arg0) + 0x60) = arg1;
        *(int64_t*)(arg0) = &vtable_Sexy_AsyncQueueCompletedSuccessfullyTask;
        *(int64_t*)((char*)(arg0) + 0x68) = arg3;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(g_data_0x25c9fe0);
        x20 = (int64_t)((arg0 + 8));
        if (x20 != (x8 + 144)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x90))) & 1) == 0) ? (x8 + 145) : *(int64_t*)((char*)(x8) + 0xa0));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x90))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x90)) >> 1) : *(int64_t*)((char*)(x8) + 0x98));
            auto call_1_3 = sub_5afa28(x20, v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x173461c..0x17346dc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1738cf0 (192 bytes, 48 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1738cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_9(3, /* sret_x8= */ sp);
        auto call_0_2 = sub_60fb50(sp, "resumableDownload/cacheArea/", 28);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_2) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1738cf0..0x1738db0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1739fd0 (236 bytes, 59 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1739fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        pthread_mutex_lock@plt((arg0 + 176));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x19 = (int64_t)((arg0 + 176));
        x20 = (int64_t)(sret_x8);
        x22 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x100))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((arg0 + 256)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((arg0 + 256));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_173a098;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_173a068;
                goto loc_173a078;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_6_1);
            loc_173a068:
            memcpy@plt(x20, x22, x21);
            loc_173a078:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        auto call_9_1 = pthread_mutex_unlock@plt(x19);
        return call_9_1;
        loc_173a098:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1739fd0..0x173a0bc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x173a270 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173a270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        pthread_mutex_lock@plt((arg0 + 176));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x19 = (int64_t)((arg0 + 176));
        x20 = (int64_t)(sret_x8);
        x22 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x118))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((arg0 + 280)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((arg0 + 280));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_173a338;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_173a308;
                goto loc_173a318;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_6_1);
            loc_173a308:
            memcpy@plt(x20, x22, x21);
            loc_173a318:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        auto call_9_1 = pthread_mutex_unlock@plt(x19);
        return call_9_1;
        loc_173a338:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x173a270..0x173a35c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x173a3e0 (128 bytes, 32 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173a3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        pthread_mutex_lock@plt((arg0 + 176));
        x0 = (int64_t)((arg0 + 304));
        x19 = (int64_t)((arg0 + 176));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        auto call_2_1 = pthread_mutex_unlock@plt(x19);
        return call_2_1;
        // 0x173a3e0..0x173a460: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x173a54c (948 bytes, 237 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173a54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_9(3, /* sret_x8= */ &local_60);
        auto call_0_2 = sub_60fb50(&local_60, "resumableDownload/cacheArea/", 28);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        x19 = (int64_t)(*(int64_t*)(0x2599998));
        x20 = (int64_t)(arg0);
        x21 = 0x2599998;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_1739fd0(arg0, /* sret_x8= */ &local_60);
        auto call_2_2 = sub_757acc(&local_60, 0, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_50 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_2_2);
        *(int64_t*)(call_2_2) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        auto call_2_3 = sub_14e4d50(x19, &local_40);
        x19 = (int64_t)(((int32_t)(call_2_3)));
        if (((local_40) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_173a79c;
            loc_173a644: // loop header
            if (((local_20) & 1) != 0) {
                loc_173a64c: // loop header
                operator_delete@plt(local_30);
            }
            loc_173a654: // loop header
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x28)))->vfunc_9(3, /* sret_x8= */ &local_60);
            auto call_6_2 = sub_60fb50(&local_60, "resumableDownload/cacheArea/", 28);
            local_10 = (int64_t)(*(int64_t*)((char*)(call_6_2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(call_6_2);
            *(int64_t*)((char*)(call_6_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_2) + 0x10) = 0;
            *(int64_t*)(call_6_2) = 0;
            x21 = (int64_t)(*(int64_t*)(x21));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sub_1739fd0(arg0, /* sret_x8= */ &local_60);
            auto call_8_2 = sub_757acc(&local_60, 0, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_30 = (int64_t)(*(int64_t*)((char*)(call_8_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_8_2);
            *(int64_t*)(call_8_2) = 0;
            *(int64_t*)((char*)(call_8_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_2) + 0x10) = 0;
            auto call_8_3 = sub_60fb50(&local_20, ".txt", 4);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_8_3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_8_3);
            *(int64_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x10) = 0;
            auto call_8_4 = sub_14e4d50(x21, &local_40);
            x20 = (int64_t)(((int32_t)(call_8_4)));
            if (((local_40) & 1) != 0) goto loc_173a7b0;
            if (((local_20) & 1) != 0) goto loc_173a7c0;
            loc_173a748: // loop header
            if (((local_60) & 1) != 0) goto loc_173a7d0;
            loc_173a750: // loop header
            if (((local_0) & 1) != 0) {
                loc_173a758: // loop header
                operator_delete@plt(local_10);
            }
            loc_173a760: // loop header
            return (((int32_t)((((int32_t)x19) & ((int32_t)x20)))) & 1);
        }
        operator_delete@plt(local_50);
        if (((local_60) & 1) == 0) goto loc_173a644;
        loc_173a79c:
        operator_delete@plt(local_70);
        if (((local_20) & 1) != 0) goto loc_173a64c;
        goto loc_173a654;
        loc_173a7b0:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_173a748;
        loc_173a7c0:
        operator_delete@plt(local_30);
        if (((local_60) & 1) == 0) goto loc_173a750;
        loc_173a7d0:
        operator_delete@plt(local_70);
        if (((local_0) & 1) != 0) goto loc_173a758;
        goto loc_173a760;
        // 0x173a54c..0x173a900: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 53 basic blocks (9 unwind)
    }

    // helper @ 0x173a900 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173a900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 200));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            return (((int32_t)(((uint32_t)(73) >> (((int32_t)((((int32_t)x8) & 127))) & 31)))) & 1);
        }
        return 0;
        // 0x173a900..0x173a928: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x173a928 (772 bytes, 193 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173a928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_173ac2c(arg0, *(int32_t*)((char*)(arg0) + 0x94));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        x20 = (int64_t)(((int32_t)(arg6)));
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg5)));
        if (v0_2 != 0) {
            pthread_mutex_lock@plt((arg0 + 176));
            auto call_1_2 = pthread_mutex_unlock@plt((arg0 + 176));
            *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0)));
            x0 = (int64_t)(call_1_2);
        } else {
            if (((int32_t)x24) == 200) {
                sub_173a54c(arg0);
            }
            sub_173a3e0(arg0, arg4);
            *(int64_t*)((char*)(arg0) + 0x88) = ((int32_t)(x20));
            pthread_mutex_lock@plt((arg0 + 176));
            *(int32_t*)((char*)(arg0) + 0xe0) = 0;
            pthread_mutex_unlock@plt((arg0 + 176));
            *(int32_t*)((char*)(arg0) + 0x90) = 0;
            auto call_4_4 = operator_new@plt(144);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_9(3, /* sret_x8= */ &local_40);
            auto call_4_6 = sub_60fb50(&local_40, "resumableDownload/cacheArea/", 28);
            local_10 = (int64_t)(*(int64_t*)((char*)(call_4_6) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(call_4_6);
            *(int64_t*)((char*)(call_4_6) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_6) + 0x10) = 0;
            *(int64_t*)(call_4_6) = 0;
            x20 = (int64_t)(call_4_4);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sub_1739fd0(arg0, /* sret_x8= */ &local_40);
            auto call_6_2 = sub_757acc(&local_40, 0, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_30 = (int64_t)(*(int64_t*)((char*)(call_6_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_6_2);
            *(int64_t*)((char*)(call_6_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_2) + 0x10) = 0;
            *(int64_t*)(call_6_2) = 0;
            sub_1733578(x20, arg0, arg1, arg2, &local_20, *(int64_t*)((char*)(arg0) + 0x88));
            if (((local_20) & 1) != 0) goto loc_173ab54;
            if (((local_40) & 1) != 0) goto loc_173ab64;
            loc_173aadc: // loop header
            if (((local_0) & 1) != 0) {
                loc_173aae4: // loop header
                operator_delete@plt(local_10);
            }
            loc_173aaec: // loop header
            auto call_10_1 = sub_1732918();
            sub_173a270(arg0, /* sret_x8= */ &local_40);
            auto call_10_3 = sub_1732dd4(call_10_1, x20, &local_40);
            x0 = (int64_t)(call_10_3);
            if (((local_40) & 1) != 0) {
                auto call_11_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_11_1);
            }
            *(int64_t*)((char*)(arg0) + 0xa8) = *(int64_t*)((char*)(arg0) + 0x98);
        }
        return x0;
        loc_173ab54:
        operator_delete@plt(local_30);
        if (((local_40) & 1) == 0) goto loc_173aadc;
        loc_173ab64:
        operator_delete@plt(local_50);
        if (((local_0) & 1) != 0) goto loc_173aae4;
        goto loc_173aaec;
        // 0x173a928..0x173ac2c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x173ac2c (136 bytes, 34 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173ac2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_153c19c();
        *(int64_t*)((char*)(arg0) + 0x98) = call_0_1;
        auto call_0_3 = operator_new@plt(48);
        sub_153c19c();
        *(int64_t*)((char*)(arg0) + 0xa0) = call_0_3;
        sub_153cca8(*(int64_t*)((char*)(arg0) + 0x98), ((int32_t)(arg1)));
        auto call_0_6 = sub_153cca8(*(int64_t*)((char*)(arg0) + 0xa0), ((int32_t)(arg1)));
        *(int64_t*)((char*)(arg0) + 0xa8) = *(int64_t*)((char*)(arg0) + 0x98);
        return call_0_6;
        // 0x173ac2c..0x173acb4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // helper @ 0x173acb4 (944 bytes, 236 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173acb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        pthread_mutex_lock@plt((arg0 + 176));
        auto call_0_2 = pthread_mutex_unlock@plt((arg0 + 176));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x23 = (int64_t)((arg0 + 176));
        if (x22 != 0) {
            auto call_1_1 = sub_153c814(*(int64_t*)((char*)(arg0) + 0xa8));
            auto v1_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + 0x18) - ((int64_t)(int32_t)(((int32_t)(call_1_1)))));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if ((uint64_t)((v1_2 - *(int64_t*)((char*)(x8) + 0x8))) < (uint64_t)(arg2)) {
                auto call_2_1 = operator_new@plt(152);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_9(3, /* sret_x8= */ &local_40);
                auto call_2_3 = sub_60fb50(&local_40, "resumableDownload/cacheArea/", 28);
                local_10 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(call_2_3);
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x10) = 0;
                *(int64_t*)(call_2_3) = 0;
                x24 = (int64_t)(call_2_1);
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                sub_1739fd0(arg0, /* sret_x8= */ &local_40);
                auto call_4_2 = sub_757acc(&local_40, 0, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                local_30 = (int64_t)(*(int64_t*)((char*)(call_4_2) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_4_2);
                *(int64_t*)((char*)(call_4_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_4_2) + 0x10) = 0;
                *(int64_t*)(call_4_2) = 0;
                sub_1733858(x24, arg0, x26, x25, &local_20, *(int64_t*)((char*)(arg0) + 0xa8));
                if (((local_20) & 1) == 0) {
                    if (((local_40) & 1) != 0) goto loc_173aeb8;
                    loc_173ae1c: // loop header
                    if (((local_0) & 1) != 0) {
                        loc_173ae24: // loop header
                        operator_delete@plt(local_10);
                    }
                    loc_173ae2c: // loop header
                    auto call_8_1 = sub_1732918();
                    sub_173a270(arg0, /* sret_x8= */ &local_40);
                    sub_1732dd4(call_8_1, x24, &local_40);
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                    }
                    auto v10_1 = ((*(int64_t*)((char*)((arg0 + 0x98)) + 0x10) == *(int64_t*)((arg0 + 0x98))) ? ((arg0 + 0x98) + 8) : (arg0 + 0x98));
                    *(int64_t*)((char*)((arg0 + 0x98)) + 0x10) = *(int64_t*)(v10_1);
                    pthread_mutex_lock@plt(x23);
                    x24 = (int64_t)(((arg0 + 0x98) + 8));
                    x25 = (int64_t)(*(int64_t*)(v10_1));
                    if (*(int64_t*)((arg0 + 0x98)) == x25) goto loc_173aecc;
                    if (*(int64_t*)(x24) == x25) goto loc_173aed4;
                    x24 = 0;
                    goto loc_173aee0;
                }
                operator_delete@plt(local_30);
                if (((local_40) & 1) == 0) goto loc_173ae1c;
                loc_173aeb8:
                operator_delete@plt(local_50);
                if (((local_0) & 1) != 0) goto loc_173ae24;
                goto loc_173ae2c;
            }
            loc_173af54:
            *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) + ((int32_t)(arg2)))));
            auto call_23_1 = sub_153d7ac(x8, arg1, arg2);
            x0 = (int64_t)(call_23_1);
        }
        loc_173af70:
        return x0;
        loc_173aecc:
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x148));
        loc_173aed8:
        x24 = (int64_t)((((int32_t)x8) != 0));
        loc_173aee0:
        pthread_mutex_unlock@plt(x23);
        if ((((int32_t)x24) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0xa8) = 0;
            auto call_20_1 = operator_new@plt(112);
            auto call_20_2 = sub_1535fc4(x22, 0);
            sub_17342ec(call_20_1, call_20_2, *(int64_t*)((char*)(x22) + 0x18), *(int64_t*)((char*)(x22) + 0x10));
            auto call_20_4 = sub_1732918();
            sub_173a270(arg0, /* sret_x8= */ &local_40);
            auto call_20_6 = sub_1732dd4(call_20_4, call_20_1, &local_40);
            x0 = (int64_t)(call_20_6);
            if (((local_40) & 1) == 0) goto loc_173af70;
            auto call_21_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_21_1);
            goto loc_173af70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        goto loc_173af54;
        loc_173aed4:
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x149));
        goto loc_173aed8;
        // 0x173acb4..0x173b064: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x173b110 (924 bytes, 231 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173b110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        pthread_mutex_lock@plt((arg0 + 176));
        pthread_mutex_unlock@plt((arg0 + 176));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x21 = (int64_t)(arg1);
        if (x20 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x88) == *(int32_t*)((char*)(arg0) + 0x90)) {
                auto call_2_1 = sub_153c814(*(int64_t*)((char*)(arg0) + 0xa8));
                if (((int32_t)(call_2_1)) <= 0) goto loc_173b2cc;
                auto call_3_1 = operator_new@plt(152);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_9(3, /* sret_x8= */ &local_40);
                auto call_3_3 = sub_60fb50(&local_40, "resumableDownload/cacheArea/", 28);
                local_10 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(call_3_3);
                *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
                *(int64_t*)(call_3_3) = 0;
                x22 = (int64_t)(call_3_1);
                x23 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                x24 = (int64_t)(*(int64_t*)(((x20 + 0x10) + 0x8)));
                x26 = (int64_t)((x20 + 0x10));
                x27 = (int64_t)(((x20 + 0x10) + 0x8));
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                sub_1739fd0(arg0, /* sret_x8= */ &local_40);
                auto call_5_2 = sub_757acc(&local_40, 0, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                local_30 = (int64_t)(*(int64_t*)((char*)(call_5_2) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_5_2);
                *(int64_t*)((char*)(call_5_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_5_2) + 0x10) = 0;
                *(int64_t*)(call_5_2) = 0;
                sub_1733858(x22, arg0, x24, x23, &local_20, *(int64_t*)((char*)(arg0) + 0xa8));
                if (((local_20) & 1) != 0) goto loc_173b3bc;
                if (((local_40) & 1) != 0) goto loc_173b3cc;
                loc_173b27c: // loop header
                if (((local_0) & 1) != 0) {
                    loc_173b284: // loop header
                    operator_delete@plt(local_10);
                }
                loc_173b28c: // loop header
                auto call_9_1 = sub_1732918();
                sub_173a270(arg0, /* sret_x8= */ &local_40);
                sub_1732dd4(call_9_1, x22, &local_40);
                if (((local_40) & 1) == 0) goto loc_173b2d4;
                operator_delete@plt(local_50);
                goto loc_173b2d4;
            }
            x0 = 0;
            goto loc_173b38c;
        }
        loc_173b388:
        x0 = 1;
        loc_173b38c:
        return x0;
        loc_173b2cc:
        x26 = (int64_t)((x20 + 16));
        x27 = (int64_t)((x20 + 24));
        loc_173b2d4:
        auto call_13_1 = operator_new@plt(120);
        sub_1733bfc(call_13_1, arg1, arg0, *(int64_t*)(x27), *(int64_t*)(x26));
        auto call_13_3 = sub_1732918();
        sub_173a270(arg0, /* sret_x8= */ &local_40);
        sub_1732dd4(call_13_3, call_13_1, &local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_15_1 = operator_new@plt(112);
        auto call_15_2 = sub_1535fc4(x20, 0);
        sub_173461c(call_15_1, call_15_2, *(int64_t*)(x27), *(int64_t*)(x26));
        auto call_15_4 = sub_1732918();
        sub_173a270(arg0, /* sret_x8= */ &local_40);
        sub_1732dd4(call_15_4, call_15_1, &local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        goto loc_173b388;
        loc_173b3bc:
        operator_delete@plt(local_30);
        if (((local_40) & 1) == 0) goto loc_173b27c;
        loc_173b3cc:
        operator_delete@plt(local_50);
        if (((local_0) & 1) != 0) goto loc_173b284;
        goto loc_173b28c;
        // 0x173b110..0x173b4ac: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0x173b4ac (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173b4ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_8(*(int32_t*)((char*)(arg0) + 0x90), *(int64_t*)((char*)(arg0) + 0x88), arg2);
        // 0x173b4ac..0x173b4d4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173b4d4 (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173b4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1732918(arg0);
        sub_173a270(arg0, /* sret_x8= */ sp);
        auto call_0_3 = sub_1732c08(call_0_1, sp);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_1731ca0(x19);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(x0)) != 4) {
            auto call_3_1 = sub_1731ca0(x19);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) != 3) {
                auto call_4_1 = sub_1731cdc(x19);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x173b4d4..0x173b598: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x173b610 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173b610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        pthread_mutex_lock@plt((arg0 + 176));
        x19 = (int64_t)((arg0 + 176));
        x22 = (int64_t)((((int32_t)(arg2)) & 1));
        if (*(int64_t*)((char*)(arg0) + 0x98) != arg1) {
            if (*(int64_t*)((char*)(arg0) + 0xa0) != arg1) {
                loc_173b65c:
                auto call_4_1 = pthread_mutex_unlock@plt(x19);
                return call_4_1;
            }
            *(uint8_t*)((char*)(arg0) + 0x149) = ((int32_t)x22);
            goto loc_173b65c;
        }
        *(uint8_t*)((char*)(arg0) + 0x148) = ((int32_t)x22);
        goto loc_173b65c;
        // 0x173b610..0x173b678: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x173bd34 (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173bd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        pthread_mutex_lock@plt((arg0 + 176));
        *(int64_t*)((char*)(arg0) + 0xd8) = arg1;
        x19 = (int64_t)((arg0 + 176));
        if (arg1 != 0) {
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)));
        }
        auto call_2_1 = pthread_mutex_unlock@plt(x19);
        return call_2_1;
        // 0x173bd34..0x173bd84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x173bd84 (160 bytes, 40 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173bd84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1732918(arg0);
        sub_173a270(arg0, /* sret_x8= */ sp);
        auto call_0_3 = sub_17330b8(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x173bd84..0x173be24: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x176f2cc (376 bytes, 94 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176f2cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        sub_177a630(arg1, 1);
        sub_1770354(arg1);
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x74)));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x78)));
        auto v0_3 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x78))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x74))))));
        auto v0_4 = (((int64_t)((uint64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x78))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x74))))) << 32)) >> 30);
        auto v0_5 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(v0_3) * (unsigned __int128)(uint64_t)(4)) >> 64))) ? v0_4 : (~0));
        auto call_0_6 = operator_new_array@plt(v0_5);
        *(int64_t*)((char*)(arg0) + 0x10) = call_0_6;
        auto vcall_0_7 = arg1->vfunc_2(1, (((int32_t)(*(int32_t*)((char*)(arg1) + 0x80))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x74)))), 1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x98));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x78));
        x20 = (int64_t)(call_0_6);
        x21 = (int64_t)(vcall_0_7);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x80))) == 1) {
            loc_176f374:
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(((int32_t)x9))) goto loc_176f430;
            sub_1770580(arg1, x21, 1);
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x74))) == 0) goto loc_176f36c;
            x8 = (int64_t)(*(int64_t*)(x21));
            x9 = 0;
            do {
                auto v6_1 = (((uint32_t)(((int32_t)(((int32_t)(*(uint8_t*)((char*)(x8) + x9)))))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(((int32_t)(*(uint8_t*)((char*)(x8) + x9)))))) & 0xffULL)) << 8));
                auto v6_2 = (((uint32_t)(((int32_t)(v6_1))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x8) + x9)))) & 0xffULL)) << 16));
                *(int32_t*)(x20) = ((int32_t)((((int32_t)(v6_2)) | 0xff000000)));
                x9 = (int64_t)((x9 + 1));
                x20 = (int64_t)((x20 + 0x4));
            } while ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x74)))));
            goto loc_176f36c;
        }
        loc_176f3d0:
        if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
            sub_1770580(arg1, x21, 1);
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x74))) == 0) goto loc_176f3c8;
            x8 = (int64_t)(*(int64_t*)(x21));
            x9 = 0;
            do {
                auto v12_1 = (((uint32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) << 8)))) & ~0xffff0000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)(x8)))) & 0xffffULL)) << 16));
                *(int32_t*)(x20) = ((int32_t)((((int32_t)((((int32_t)(v12_1)) | ((int32_t)(*(uint8_t*)((char*)(x8) + 0x2)))))) | 0xff000000)));
                x8 = (int64_t)((x8 + 3));
                x9 = (int64_t)((((int32_t)x9) + 1));
                x20 = (int64_t)((x20 + 0x4));
            } while ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x74)))));
            goto loc_176f3c8;
        }
        loc_176f430:
        return sub_177a9a8(arg1);
        loc_176f36c: // loop header
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x98));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x78));
        goto loc_176f374;
        loc_176f3c8: // loop header
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x98));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x78));
        goto loc_176f3d0;
        // 0x176f2cc..0x176f444: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x176f444 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176f444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_mb0 = 0;
        auto call_0_1 = operator_new@plt(32);
        sub_16a27b0();
        memset@plt(((char*)(&local_8) + 8), 0, 592, /* sret_x8= */ &local_8);
        auto call_0_4 = sub_1773ebc(&local_mb0);
        local_8 = (int64_t)(call_0_4);
        local_mb0 = (int64_t)(g_data_0x176f2a0);
        auto call_0_5 = setjmp@plt(g_data_0x260f2e8);
        x19 = (int64_t)(call_0_1);
        if (((int32_t)(call_0_5)) != 0) {
            sub_177a628(&local_8);
            x19->vfunc_1();
            x19 = 0;
        } else {
            sub_177a538(&local_8, 62, 600);
            if (x21 == 0) {
                auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)(local_10)))(&local_8, 0, 56);
                x21 = (int64_t)(vcall_3_1);
            }
            *(int64_t*)((char*)(x21) + 0x10) = g_data_0x176f930;
            *(int64_t*)((char*)(x21) + 0x18) = g_data_0x176f934;
            *(int64_t*)((char*)(x21) + 0x20) = g_data_0x176f988;
            *(int64_t*)((char*)(x21) + 0x28) = 0x1770d08;
            *(int64_t*)((char*)(x21) + 0x30) = g_data_0x176f9f4;
            auto call_4_1 = sub_153c814(arg0);
            *(int64_t*)((char*)(x21) + 0x8) = ((int32_t)(call_4_1));
            auto call_4_2 = sub_153c804(arg0);
            *(int64_t*)(x21) = call_4_2;
            sub_176f2cc(x19, &local_8);
            sub_177a628(&local_8);
        }
        return x19;
        // 0x176f444..0x176f5b8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x176fa00 (368 bytes, 92 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176fa00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        sub_17840c0(arg0);
        sub_1785778(arg0, arg1, &local_30, &local_28, &local_24, &local_20, &local_1c);
        sub_1786948(arg0);
        sub_177dac8(arg0, 255, 1);
        sub_1786958(arg0);
        sub_1786988(arg0);
        sub_177da14(arg0);
        auto v0_8 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)((x23 * x8)) * (unsigned __int128)(uint64_t)(4)) >> 64))) ? ((x23 * x8) << 2) : (~0));
        auto call_0_9 = operator_new_array@plt(v0_8);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_9);
        x21 = (int64_t)(arg1);
        if (x23 != 0) {
            x21 = 0;
            do {
                sub_1784988(arg0, &local_10, 0, 1);
                local_10 = (int64_t)((local_10 + (local_30 << 2)));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x21) < (uint64_t)(local_28));
        }
        sub_1784aa8(arg0, x21);
        sub_1784f00(&local_40, &local_38, 0);
        auto call_4_3 = operator_new@plt(32);
        sub_16a27b0();
        *(int64_t*)((char*)(call_4_3) + 0x10) = x20;
        *(int32_t*)((char*)(call_4_3) + 0x8) = ((int32_t)(local_30));
        *(int32_t*)((char*)(call_4_3) + 0xc) = ((int32_t)(local_28));
        x19 = (int64_t)(call_4_3);
        return x19;
        // 0x176fa00..0x176fb70: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x176fb70 (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176fb70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1783e80("1.0.5", 0, 0, 0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            sub_177d630(x19, arg0, g_data_0x176fc50);
            *(int64_t*)((char*)(x19) + 0x100) = g_data_0x176f9f8;
            auto call_1_2 = sub_1785ca8(x19);
            x20 = (int64_t)(call_1_2);
            if (x20 != 0) {
                auto call_2_1 = setjmp@plt(x19);
                if (((int32_t)(call_2_1)) == 0) goto loc_176fc1c;
                x0 = (int64_t)(&local_10);
                x1 = (int64_t)(&local_8);
                goto loc_176fc0c;
            }
            x0 = (int64_t)(&local_10);
            x1 = 0;
            loc_176fc0c:
            sub_1784f00(x0, x1, 0);
            x0 = 0;
        }
        loc_176fc28:
        return x0;
        loc_176fc1c:
        auto call_6_1 = sub_176fa00(local_10, x20);
        x0 = (int64_t)(call_6_1);
        goto loc_176fc28;
        // 0x176fb70..0x176fc50: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1773ebc (88 bytes, 22 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1773ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = g_data_0x1773f14;
        *(int64_t*)((char*)(arg0) + 0x8) = g_data_0x1773f40;
        *(int64_t*)((char*)(arg0) + 0x10) = g_data_0x1773fa4;
        *(int64_t*)((char*)(arg0) + 0x18) = g_data_0x1774010;
        *(int64_t*)((char*)(arg0) + 0x20) = g_data_0x17740e0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0x1c70cf8;
        *(int32_t*)((char*)(arg0) + 0x7c) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x90) = 123;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        return;
        // 0x1773ebc..0x1773f14: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x177a538 (240 bytes, 60 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_177a538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 62) {
            *(double*)((char*)(*(int64_t*)(arg0)) + 0x28) = 1.31563739046e-312;
            *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x30) = ((int32_t)x1);
            arg0->vfunc_0();
        }
        if (arg2 != 600) {
            *(double*)((char*)(*(int64_t*)(arg0)) + 0x28) = 1.2731974745895e-311;
            *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x30) = ((int32_t)(arg2));
            arg0->vfunc_0();
        }
        memset@plt((arg0 + 8), 0, 592);
        *(int64_t*)(arg0) = *(int64_t*)(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg0) + 0x18);
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        sub_1775114(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        memset@plt((arg0 + 184), 0, 96);
        sub_1770f88(arg0);
        auto call_4_5 = sub_17d5bf4(arg0);
        *(int32_t*)((char*)(arg0) + 0x24) = 200;
        return call_4_5;
        // 0x177a538..0x177a628: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x177a628 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_177a628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1774ee0(arg0);
        // 0x177a628..0x177a62c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x177d630 (96 bytes, 24 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_177d630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = ((arg2 == 0) ? g_data_0x177d690 : arg2);
        *(int64_t*)((char*)(arg0) + 0x128) = arg1;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x118) != 0) {
            *(int64_t*)((char*)(arg0) + 0x118) = 0;
            sub_177d754(arg0, "It's an error to set both read_data_fn and write_data_fn in the ");
            auto call_1_2 = sub_177d754(arg0, "same structure.  Resetting write_data_fn to NULL.");
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0x2d8) = 0;
        return x0;
        // 0x177d630..0x177d690: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1783e80 (368 bytes, 92 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1783e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        auto call_0_1 = sub_1785250(1);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = setjmp@plt(x19);
            if (((int32_t)(call_1_1)) != 0) {
                sub_1785304(x19, *(int64_t*)((char*)(x19) + 0x1d8));
                sub_17852b0(x19);
                x19 = 0;
            } else {
                sub_177da00(x19, arg1, arg2, arg3);
                if (arg0 != 0) {
                    x8 = (int64_t)(*(uint8_t*)(arg0));
                    if (((int32_t)(x8)) == ((int32_t)(*(uint8_t*)(0x255b600)))) {
                        if (((int32_t)x8) != 48) goto loc_1783f30;
                        if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2)))) > (uint64_t)(56)) goto loc_1783f30;
                    }
                }
                sub_177d6e4(x19, "Incompatible libpng version in application and library");
                loc_1783f30:
                *(int64_t*)((char*)(x19) + 0x1e0) = 0x2000;
                auto call_8_1 = sub_17852bc(x19, 0x2000);
                *(int64_t*)((char*)(x19) + 0x1d8) = call_8_1;
                *(int64_t*)((char*)(x19) + 0x1a8) = 0x1785bc0;
                *(int64_t*)((char*)(x19) + 0x1b0) = 0x1785c2c;
                *(int64_t*)((char*)(x19) + 0x1b8) = x19;
                auto call_8_2 = inflateInit_@plt((x19 + 360), "1.2.0", 112);
                x8 = (int64_t)((((int32_t)(call_8_2)) + 6));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c72cd8) + (x8 << 2)) + g_data_0x1c72cd8)))))) { // jump table @ 0x1c72cd8
                        case 0: goto loc_1783fa0;
                        case 1: case 3: case 5: goto loc_1783fac;
                        case 2: case 4: goto loc_1783f94;
                        case 6: goto loc_1783fbc;
                        default: goto loc_1783fac;
                    }
                    loc_1783fa0:
                    goto loc_1783fb4;
                }
                loc_1783fac:
                loc_1783fb4:
                sub_177d6e4(x19);
                loc_1783fbc:
                *(int64_t*)((char*)(x19) + 0x180) = *(int64_t*)((char*)(x19) + 0x1d8);
                *(int32_t*)((char*)(x19) + 0x188) = ((int32_t)(*(int64_t*)((char*)(x19) + 0x1e0)));
                sub_177d630(x19, 0, 0);
            }
        }
        return x19;
        loc_1783f94:
        goto loc_1783fb4;
        // 0x1783e80..0x1783ff0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1784f00 (188 bytes, 47 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1784f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        if (arg0 != 0) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (arg1 == 0) goto loc_1784f44;
            loc_1784f2c: // loop header
            x24 = (int64_t)(*(int64_t*)(arg1));
            if (arg2 == 0) goto loc_1784f4c;
            loc_1784f34: // loop header
            x23 = (int64_t)(*(int64_t*)(arg2));
            goto loc_1784f50;
        }
        x21 = 0;
        if (arg1 != 0) goto loc_1784f2c;
        loc_1784f44:
        x24 = 0;
        if (arg2 != 0) goto loc_1784f34;
        loc_1784f4c:
        x23 = 0;
        loc_1784f50:
        auto call_7_1 = sub_1784fbc(x21, x24, x23);
        x0 = (int64_t)(call_7_1);
        if (x24 != 0) {
            sub_1785304(x21, *(int64_t*)((char*)(x24) + 0x50));
            auto call_8_2 = sub_17852b0(x24);
            *(int64_t*)(arg1) = 0;
            x0 = (int64_t)(call_8_2);
        }
        if (x23 != 0) {
            sub_1785304(x21, *(int64_t*)((char*)(x23) + 0x50));
            auto call_10_2 = sub_17852b0(x23);
            *(int64_t*)(arg2) = 0;
            x0 = (int64_t)(call_10_2);
        }
        if (x21 != 0) {
            auto call_12_1 = sub_17852b0(x21);
            *(int64_t*)(arg0) = 0;
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x1784f00..0x1784fbc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1785ca8 (72 bytes, 18 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1785ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        if (arg0 != 0) {
            auto call_1_1 = sub_1785250(2);
            x19 = (int64_t)(call_1_1);
            if (x19 == 0) {
                loc_1785ce0:
                return x19;
            }
            memset@plt(x19, 0, 272);
            goto loc_1785ce0;
        }
        x19 = 0;
        goto loc_1785ce0;
        // 0x1785ca8..0x1785cf0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24de390) ---
    //   [0] 0x153665c  own implementation (rendered above); introduced by Sexy::IHttpListener; deleting destructor (calls operator delete)
    //   [1] 0x1536760  own implementation (rendered above); introduced by Sexy::IHttpListener; deleting destructor (calls operator delete)
    //   [2] 0x1539640  own implementation (rendered above); introduced by Sexy::IHttpListener; deleting destructor (calls operator delete)
    //   [3] 0x1539d58  own implementation (rendered above); introduced by Sexy::IHttpListener
    //   [4] 0x1539e7c  own implementation (rendered above); introduced by Sexy::IHttpListener
    //   [5] 0x153ab0c  own implementation (rendered above); introduced by Sexy::IHttpListener
};
