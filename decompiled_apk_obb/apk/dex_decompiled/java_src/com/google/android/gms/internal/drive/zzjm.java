package com.google.android.gms.internal.drive;
// from classes2.dex
class zzjm extends com.google.android.gms.internal.drive.zzjl {
    protected final byte[] zzny;

    <init>(byte[]):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
        // invoke: com.google.android.gms.internal.drive.zzjl.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=66, instructions=38, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzjc
        // type-ref: com.google.android.gms.internal.drive.zzjc
        // type-ref: com.google.android.gms.internal.drive.zzjm
        // type-ref: com.google.android.gms.internal.drive.zzjm
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjc.zzbv():int
        // invoke: com.google.android.gms.internal.drive.zzjc.zzbv():int
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjl.zza(com.google.android.gms.internal.drive.zzjc, int, int):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public size():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
    }
    protected final zza(int, int, int):int {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
        // invoke: com.google.android.gms.internal.drive.zzjm.zzbw():int
        // invoke: com.google.android.gms.internal.drive.zzkm.zza(int, byte[], int, int):int
    }
    public final zza(int, int):com.google.android.gms.internal.drive.zzjc {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzjh
        // field-ref: com.google.android.gms.internal.drive.zzjc->zznq:com.google.android.gms.internal.drive.zzjc
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjm.zzb(int, int, int):int
        // invoke: com.google.android.gms.internal.drive.zzjm.zzbw():int
        // invoke: com.google.android.gms.internal.drive.zzjh.<init>(byte[], int, int):void
    }
    protected final zza(java.nio.charset.Charset):java.lang.String {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
        // invoke: com.google.android.gms.internal.drive.zzjm.zzbw():int
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: java.lang.String.<init>(byte[], int, int, java.nio.charset.Charset):void
    }
    final zza(com.google.android.gms.internal.drive.zzjb):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
        // invoke: com.google.android.gms.internal.drive.zzjm.zzbw():int
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjb.zza(byte[], int, int):void
    }
    final zza(com.google.android.gms.internal.drive.zzjc, int, int):boolean {
        // registers=9, insnsUnits=136, instructions=68, tries=0
        // const-string: "Ran off end of other: 0, "
        // const-string: ", "
        // const-string: "Length too large: "
        // type-ref: com.google.android.gms.internal.drive.zzjm
        // type-ref: com.google.android.gms.internal.drive.zzjm
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjm.zzbw():int
        // invoke: com.google.android.gms.internal.drive.zzjm.zzbw():int
        // invoke: com.google.android.gms.internal.drive.zzjm.zzbw():int
        // invoke: com.google.android.gms.internal.drive.zzjc.zza(int, int):com.google.android.gms.internal.drive.zzjc
        // invoke: com.google.android.gms.internal.drive.zzjc.zza(int, int):com.google.android.gms.internal.drive.zzjc
        // invoke: com.google.android.gms.internal.drive.zzjc.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zzbu():boolean {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
        // invoke: com.google.android.gms.internal.drive.zzjm.zzbw():int
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zznf.zze(byte[], int, int):boolean
    }
    protected zzbw():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public zzs(int):byte {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
    }
    zzt(int):byte {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjm->zzny:byte[]
    }
}
