package com.google.android.gms.internal.firebase_messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class zzc implements com.google.firebase.encoders.ObjectEncoder {
    static final com.google.android.gms.internal.firebase_messaging.zzc zza;
    private static final com.google.firebase.encoders.FieldDescriptor zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: "messagingClientEventExtension"
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzc
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzc->zza:com.google.android.gms.internal.firebase_messaging.zzc
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzc->zzb:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.gms.internal.firebase_messaging.zzc.<init>():void
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final encode(java.lang.Object, java.lang.Object):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.firebase_messaging.zze
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzc->zzb:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.gms.internal.firebase_messaging.zze.zza():com.google.firebase.messaging.reporting.MessagingClientEventExtension
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
}
