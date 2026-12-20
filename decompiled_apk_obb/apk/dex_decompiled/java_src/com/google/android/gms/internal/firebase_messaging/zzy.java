package com.google.android.gms.internal.firebase_messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class zzy implements com.google.firebase.encoders.ValueEncoderContext {
    private boolean zza;
    private boolean zzb;
    private com.google.firebase.encoders.FieldDescriptor zzc;
    private final com.google.android.gms.internal.firebase_messaging.zzu zzd;

    <init>(com.google.android.gms.internal.firebase_messaging.zzu):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zza:boolean
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzb:boolean
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzd:com.google.android.gms.internal.firebase_messaging.zzu
        // invoke: java.lang.Object.<init>():void
    }
    private final zzb():void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "Cannot encode a second value in the ValueEncoderContext"
        // type-ref: com.google.firebase.encoders.EncodingException
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zza:boolean
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zza:boolean
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    public final add(double):com.google.firebase.encoders.ValueEncoderContext {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzd:com.google.android.gms.internal.firebase_messaging.zzu
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzc:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzb:boolean
        // invoke: com.google.android.gms.internal.firebase_messaging.zzy.zzb():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zza(com.google.firebase.encoders.FieldDescriptor, double, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public final add(float):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzd:com.google.android.gms.internal.firebase_messaging.zzu
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzc:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzb:boolean
        // invoke: com.google.android.gms.internal.firebase_messaging.zzy.zzb():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzb(com.google.firebase.encoders.FieldDescriptor, float, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public final add(int):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzd:com.google.android.gms.internal.firebase_messaging.zzu
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzc:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzb:boolean
        // invoke: com.google.android.gms.internal.firebase_messaging.zzy.zzb():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final add(long):com.google.firebase.encoders.ValueEncoderContext {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzd:com.google.android.gms.internal.firebase_messaging.zzu
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzc:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzb:boolean
        // invoke: com.google.android.gms.internal.firebase_messaging.zzy.zzb():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zze(com.google.firebase.encoders.FieldDescriptor, long, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final add(java.lang.String):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzd:com.google.android.gms.internal.firebase_messaging.zzu
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzc:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzb:boolean
        // invoke: com.google.android.gms.internal.firebase_messaging.zzy.zzb():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzc(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public final add(boolean):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzd:com.google.android.gms.internal.firebase_messaging.zzu
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzc:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzb:boolean
        // invoke: com.google.android.gms.internal.firebase_messaging.zzy.zzb():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final add(byte[]):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzd:com.google.android.gms.internal.firebase_messaging.zzu
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzc:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzb:boolean
        // invoke: com.google.android.gms.internal.firebase_messaging.zzy.zzb():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzc(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    final zza(com.google.firebase.encoders.FieldDescriptor, boolean):void {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zza:boolean
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzc:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzy->zzb:boolean
    }
}
