package com.google.firebase.messaging.reporting;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final enum MessagingClientEvent$MessageType extends java.lang.Enum implements com.google.android.gms.internal.firebase_messaging.zzq {
    private static final com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType[] $VALUES;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType DATA_MESSAGE;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType DISPLAY_NOTIFICATION;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType TOPIC;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType UNKNOWN;
    private final int number_;

    private static $values():com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType[] {
        // registers=3, insnsUnits=24, instructions=15, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType[]
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->UNKNOWN:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->DATA_MESSAGE:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->TOPIC:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->DISPLAY_NOTIFICATION:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
    }
    static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=24, tries=0
        // const-string: "UNKNOWN"
        // const-string: "DATA_MESSAGE"
        // const-string: "TOPIC"
        // const-string: "DISPLAY_NOTIFICATION"
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->UNKNOWN:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->DATA_MESSAGE:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->TOPIC:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->DISPLAY_NOTIFICATION:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->$VALUES:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType[]
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType.$values():com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType[]
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->number_:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType[]
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->$VALUES:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType[]
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType[].clone():java.lang.Object
    }
    public getNumber():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->number_:int
    }
}
