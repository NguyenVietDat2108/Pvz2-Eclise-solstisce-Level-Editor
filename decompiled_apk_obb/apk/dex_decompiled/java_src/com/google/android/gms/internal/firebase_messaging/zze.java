package com.google.android.gms.internal.firebase_messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public abstract class zze {
    private static final com.google.android.gms.internal.firebase_messaging.zzx zza;

    static <clinit>():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzw
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzd->zza:com.google.firebase.encoders.config.Configurator
        // field-ref: com.google.android.gms.internal.firebase_messaging.zze->zza:com.google.android.gms.internal.firebase_messaging.zzx
        // invoke: com.google.android.gms.internal.firebase_messaging.zzw.<init>():void
        // invoke: com.google.firebase.encoders.config.Configurator.configure(com.google.firebase.encoders.config.EncoderConfig):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzw.zza():com.google.android.gms.internal.firebase_messaging.zzx
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zzb(java.lang.Object, java.io.OutputStream):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zze->zza:com.google.android.gms.internal.firebase_messaging.zzx
        // invoke: com.google.android.gms.internal.firebase_messaging.zzx.zza(java.lang.Object, java.io.OutputStream):void
    }
    public static zzc(java.lang.Object):byte[] {
        // registers=3, insnsUnits=15, instructions=7, tries=1
        // type-ref: java.io.ByteArrayOutputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zze->zza:com.google.android.gms.internal.firebase_messaging.zzx
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzx.zza(java.lang.Object, java.io.OutputStream):void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
    public abstract zza():com.google.firebase.messaging.reporting.MessagingClientEventExtension {
    }
}
