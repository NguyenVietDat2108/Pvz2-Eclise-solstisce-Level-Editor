package com.google.android.gms.internal.firebase_messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class zzb implements com.google.firebase.encoders.ObjectEncoder {
    static final com.google.android.gms.internal.firebase_messaging.zzb zza;
    private static final com.google.firebase.encoders.FieldDescriptor zzb;

    static <clinit>():void {
        // registers=3, insnsUnits=37, instructions=18, tries=0
        // const-string: "messagingClientEvent"
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzb
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzo
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzb->zza:com.google.android.gms.internal.firebase_messaging.zzb
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzb->zzb:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.gms.internal.firebase_messaging.zzb.<init>():void
        // invoke: com.google.firebase.encoders.FieldDescriptor.builder(java.lang.String):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.android.gms.internal.firebase_messaging.zzo.<init>():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzo.zza(int):com.google.android.gms.internal.firebase_messaging.zzo
        // invoke: com.google.android.gms.internal.firebase_messaging.zzo.zzb():com.google.android.gms.internal.firebase_messaging.zzs
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.withProperty(java.lang.annotation.Annotation):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.build():com.google.firebase.encoders.FieldDescriptor
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final encode(java.lang.Object, java.lang.Object):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEventExtension
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzb->zzb:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEventExtension.getMessagingClientEventInternal():com.google.firebase.messaging.reporting.MessagingClientEvent
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
}
