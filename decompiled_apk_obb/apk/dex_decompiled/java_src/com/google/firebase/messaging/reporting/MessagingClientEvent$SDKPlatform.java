package com.google.firebase.messaging.reporting;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final enum MessagingClientEvent$SDKPlatform extends java.lang.Enum implements com.google.android.gms.internal.firebase_messaging.zzq {
    private static final com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform[] $VALUES;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform ANDROID;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform IOS;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform UNKNOWN_OS;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform WEB;
    private final int number_;

    private static $values():com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform[] {
        // registers=3, insnsUnits=24, instructions=15, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform[]
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->UNKNOWN_OS:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->ANDROID:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->IOS:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->WEB:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
    }
    static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=24, tries=0
        // const-string: "UNKNOWN_OS"
        // const-string: "ANDROID"
        // const-string: "IOS"
        // const-string: "WEB"
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->UNKNOWN_OS:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->ANDROID:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->IOS:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->WEB:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->$VALUES:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform[]
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform.$values():com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform[]
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->number_:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform[]
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->$VALUES:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform[]
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform[].clone():java.lang.Object
    }
    public getNumber():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->number_:int
    }
}
