package com.google.firebase.crashlytics.internal.common;
// SourceFile: DeliveryMechanism.java from classes2.dex
public final enum DeliveryMechanism extends java.lang.Enum {
    private static final com.google.firebase.crashlytics.internal.common.DeliveryMechanism[] $VALUES;
    public static final enum com.google.firebase.crashlytics.internal.common.DeliveryMechanism APP_STORE;
    public static final enum com.google.firebase.crashlytics.internal.common.DeliveryMechanism DEVELOPER;
    public static final enum com.google.firebase.crashlytics.internal.common.DeliveryMechanism TEST_DISTRIBUTION;
    public static final enum com.google.firebase.crashlytics.internal.common.DeliveryMechanism USER_SIDELOAD;
    private final int id;

    static <clinit>():void {
        // registers=10, insnsUnits=54, instructions=28, tries=0
        // const-string: "DEVELOPER"
        // const-string: "USER_SIDELOAD"
        // const-string: "TEST_DISTRIBUTION"
        // const-string: "APP_STORE"
        // type-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // type-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // type-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // type-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // type-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism[]
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->DEVELOPER:com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->USER_SIDELOAD:com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->TEST_DISTRIBUTION:com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->APP_STORE:com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->$VALUES:com.google.firebase.crashlytics.internal.common.DeliveryMechanism[]
        // invoke: com.google.firebase.crashlytics.internal.common.DeliveryMechanism.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.DeliveryMechanism.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.DeliveryMechanism.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.DeliveryMechanism.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->id:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static determineFrom(java.lang.String):com.google.firebase.crashlytics.internal.common.DeliveryMechanism {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->APP_STORE:com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->DEVELOPER:com.google.firebase.crashlytics.internal.common.DeliveryMechanism
    }
    public static valueOf(java.lang.String):com.google.firebase.crashlytics.internal.common.DeliveryMechanism {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // type-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.firebase.crashlytics.internal.common.DeliveryMechanism[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism[]
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->$VALUES:com.google.firebase.crashlytics.internal.common.DeliveryMechanism[]
        // invoke: com.google.firebase.crashlytics.internal.common.DeliveryMechanism[].clone():java.lang.Object
    }
    public getId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->id:int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.DeliveryMechanism->id:int
        // invoke: java.lang.Integer.toString(int):java.lang.String
    }
}
