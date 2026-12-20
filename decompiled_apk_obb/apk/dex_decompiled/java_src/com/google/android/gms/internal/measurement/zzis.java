package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzis extends com.google.android.gms.internal.measurement.zziv {
    private final int zzc;

    <init>(byte[], int, int):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzis->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zziv.<init>(byte[]):void
        // invoke: com.google.android.gms.internal.measurement.zzis.zzj(int, int, int):int
    }
    public final zza(int):byte {
        // registers=6, insnsUnits=74, instructions=34, tries=0
        // const-string: "Index < 0: "
        // const-string: "Index > length: "
        // const-string: ", "
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzis->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzis->zza:byte[]
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
    final zzb(int):byte {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzis->zza:byte[]
    }
    protected final zzc():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzd():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzis->zzc:int
    }
}
