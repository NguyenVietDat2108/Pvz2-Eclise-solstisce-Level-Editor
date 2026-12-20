package com.google.firebase.messaging.reporting;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final enum MessagingClientEvent$Event extends java.lang.Enum implements com.google.android.gms.internal.firebase_messaging.zzq {
    private static final com.google.firebase.messaging.reporting.MessagingClientEvent$Event[] $VALUES;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$Event MESSAGE_DELIVERED;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$Event MESSAGE_OPEN;
    public static final enum com.google.firebase.messaging.reporting.MessagingClientEvent$Event UNKNOWN_EVENT;
    private final int number_;

    private static $values():com.google.firebase.messaging.reporting.MessagingClientEvent$Event[] {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event[]
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->UNKNOWN_EVENT:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->MESSAGE_DELIVERED:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->MESSAGE_OPEN:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
    }
    static <clinit>():void {
        // registers=3, insnsUnits=37, instructions=19, tries=0
        // const-string: "UNKNOWN_EVENT"
        // const-string: "MESSAGE_DELIVERED"
        // const-string: "MESSAGE_OPEN"
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->UNKNOWN_EVENT:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->MESSAGE_DELIVERED:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->MESSAGE_OPEN:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->$VALUES:com.google.firebase.messaging.reporting.MessagingClientEvent$Event[]
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Event.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Event.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Event.<init>(java.lang.String, int, int):void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Event.$values():com.google.firebase.messaging.reporting.MessagingClientEvent$Event[]
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->number_:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Event {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.firebase.messaging.reporting.MessagingClientEvent$Event[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event[]
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->$VALUES:com.google.firebase.messaging.reporting.MessagingClientEvent$Event[]
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Event[].clone():java.lang.Object
    }
    public getNumber():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->number_:int
    }
}
