package com.google.firebase.messaging.reporting;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class MessagingClientEventExtension {
    private static final com.google.firebase.messaging.reporting.MessagingClientEventExtension DEFAULT_INSTANCE;
    private final com.google.firebase.messaging.reporting.MessagingClientEvent messaging_client_event_;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEventExtension->DEFAULT_INSTANCE:com.google.firebase.messaging.reporting.MessagingClientEventExtension
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder.<init>():void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder.build():com.google.firebase.messaging.reporting.MessagingClientEventExtension
    }
    <init>(com.google.firebase.messaging.reporting.MessagingClientEvent):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEventExtension->messaging_client_event_:com.google.firebase.messaging.reporting.MessagingClientEvent
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultInstance():com.google.firebase.messaging.reporting.MessagingClientEventExtension {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEventExtension->DEFAULT_INSTANCE:com.google.firebase.messaging.reporting.MessagingClientEventExtension
    }
    public static newBuilder():com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder.<init>():void
    }
    public getMessagingClientEvent():com.google.firebase.messaging.reporting.MessagingClientEvent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEventExtension->messaging_client_event_:com.google.firebase.messaging.reporting.MessagingClientEvent
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent.getDefaultInstance():com.google.firebase.messaging.reporting.MessagingClientEvent
    }
    public getMessagingClientEventInternal():com.google.firebase.messaging.reporting.MessagingClientEvent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEventExtension->messaging_client_event_:com.google.firebase.messaging.reporting.MessagingClientEvent
    }
    public toByteArray():byte[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zze.zzc(java.lang.Object):byte[]
    }
    public writeTo(java.io.OutputStream):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zze.zzb(java.lang.Object, java.io.OutputStream):void
    }
}
