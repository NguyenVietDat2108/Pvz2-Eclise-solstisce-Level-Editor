package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes.dex
final class zzgx extends com.google.android.gms.internal.measurement.zzhs {
    private final android.content.Context zza;
    private final com.google.android.gms.internal.measurement.zzib zzb;

    <init>(android.content.Context, com.google.android.gms.internal.measurement.zzib):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Null context"
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zzb:com.google.android.gms.internal.measurement.zzib
        // invoke: com.google.android.gms.internal.measurement.zzhs.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=47, instructions=27, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzhs
        // type-ref: com.google.android.gms.internal.measurement.zzhs
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zzb:com.google.android.gms.internal.measurement.zzib
        // invoke: com.google.android.gms.internal.measurement.zzhs.zza():android.content.Context
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzhs.zzb():com.google.android.gms.internal.measurement.zzib
        // invoke: com.google.android.gms.internal.measurement.zzhs.zzb():com.google.android.gms.internal.measurement.zzib
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zzb:com.google.android.gms.internal.measurement.zzib
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=58, instructions=27, tries=0
        // const-string: "FlagsContext{context="
        // const-string: ", hermeticFileOverrides="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zzb:com.google.android.gms.internal.measurement.zzib
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    final zza():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zza:android.content.Context
    }
    final zzb():com.google.android.gms.internal.measurement.zzib {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzgx->zzb:com.google.android.gms.internal.measurement.zzib
    }
}
