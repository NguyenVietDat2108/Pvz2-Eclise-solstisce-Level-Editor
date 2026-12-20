package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgev extends java.io.OutputStream {
    private static final byte[] zza;
    private final int zzb;
    private final java.util.ArrayList zzc;
    private int zzd;
    private byte[] zze;
    private int zzf;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zza:byte[]
    }
    <init>(int):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // invoke: java.io.OutputStream.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    private final zzc(int):void {
        // registers=5, insnsUnits=40, instructions=21, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzget
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // invoke: com.google.android.gms.internal.ads.zzget.<init>(byte[]):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // const-string: "<ByteString.Output@%s size=%d>"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzgev.zzb():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final write(int):void {
        // registers=5, insnsUnits=28, instructions=18, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // invoke: com.google.android.gms.internal.ads.zzgev.zzc(int):void
    }
    public final write(byte[], int, int):void {
        // registers=7, insnsUnits=40, instructions=25, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgev.zzc(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public final zza():com.google.android.gms.internal.ads.zzgex {
        // registers=6, insnsUnits=65, instructions=35, tries=1
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zzget
        // type-ref: com.google.android.gms.internal.ads.zzget
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzgev->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzc:java.util.ArrayList
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzget.<init>(byte[]):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzget.<init>(byte[]):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzgex.zzx(java.lang.Iterable):com.google.android.gms.internal.ads.zzgex
    }
    public final zzb():int {
        // registers=3, insnsUnits=11, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzgev->zzf:int
    }
}
