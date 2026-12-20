package com.google.android.gms.internal.firebase_messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class zzw implements com.google.firebase.encoders.config.EncoderConfig {
    public static final int zza;
    private static final com.google.firebase.encoders.ObjectEncoder zzb;
    private final java.util.Map zzc;
    private final java.util.Map zzd;
    private final com.google.firebase.encoders.ObjectEncoder zze;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzv->zza:com.google.android.gms.internal.firebase_messaging.zzv
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzb:com.google.firebase.encoders.ObjectEncoder
    }
    public <init>():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzd:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzb:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zze:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzd:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.config.EncoderConfig {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzd:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzc:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final zza():com.google.android.gms.internal.firebase_messaging.zzx {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzx
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zzd:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzw->zze:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzx.<init>(java.util.Map, java.util.Map, com.google.firebase.encoders.ObjectEncoder):void
    }
}
