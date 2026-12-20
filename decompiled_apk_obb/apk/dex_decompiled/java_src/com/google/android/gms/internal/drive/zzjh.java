package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzjh extends com.google.android.gms.internal.drive.zzjm {
    private final int zznv;
    private final int zznw;

    <init>(byte[], int, int):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjh->zznv:int
        // field-ref: com.google.android.gms.internal.drive.zzjh->zznw:int
        // invoke: com.google.android.gms.internal.drive.zzjm.<init>(byte[]):void
        // invoke: com.google.android.gms.internal.drive.zzjh.zzb(int, int, int):int
    }
    public final size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjh->zznw:int
    }
    protected final zzbw():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjh->zznv:int
    }
    public final zzs(int):byte {
        // registers=6, insnsUnits=79, instructions=37, tries=0
        // const-string: "Index < 0: "
        // const-string: "Index > length: "
        // const-string: ", "
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zzjh->zzny:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjh->zznv:int
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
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
    final zzt(int):byte {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjh->zzny:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjh->zznv:int
    }
}
