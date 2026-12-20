package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzem {
    public final java.lang.String zza;
    public final java.lang.String zzb;
    public final long zzc;
    public final android.os.Bundle zzd;

    public <init>(java.lang.String, java.lang.String, android.os.Bundle, long):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzem->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzem->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzem->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzem->zzc:long
        // invoke: java.lang.Object.<init>():void
    }
    public static zzb(com.google.android.gms.measurement.internal.zzat):com.google.android.gms.measurement.internal.zzem {
        // registers=8, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzem
        // field-ref: com.google.android.gms.measurement.internal.zzat->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzb:com.google.android.gms.measurement.internal.zzar
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzd:long
        // invoke: com.google.android.gms.measurement.internal.zzar.zzc():android.os.Bundle
        // invoke: com.google.android.gms.measurement.internal.zzem.<init>(java.lang.String, java.lang.String, android.os.Bundle, long):void
    }
    public final toString():java.lang.String {
        // registers=7, insnsUnits=68, instructions=32, tries=0
        // const-string: "origin="
        // const-string: ",name="
        // const-string: ",params="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.measurement.internal.zzem->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzem->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzem->zzd:android.os.Bundle
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zza():com.google.android.gms.measurement.internal.zzat {
        // registers=8, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzat
        // type-ref: com.google.android.gms.measurement.internal.zzar
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzem->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzem->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzem->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzem->zzc:long
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: com.google.android.gms.measurement.internal.zzar.<init>(android.os.Bundle):void
        // invoke: com.google.android.gms.measurement.internal.zzat.<init>(java.lang.String, com.google.android.gms.measurement.internal.zzar, java.lang.String, long):void
    }
}
