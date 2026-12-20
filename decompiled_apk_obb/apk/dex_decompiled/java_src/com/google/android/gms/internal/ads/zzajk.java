package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzajk extends com.google.android.gms.internal.ads.zzajx {
    public static final android.os.Parcelable$Creator CREATOR;
    public final byte[] zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajj
        // field-ref: com.google.android.gms.internal.ads.zzajk->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzajj.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajk->zza:byte[]
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String, byte[]):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajk->zza:byte[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=42, instructions=24, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajk
        // field-ref: com.google.android.gms.internal.ads.zzajk->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajk->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajk->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzajk->zza:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajk->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajk->zza:byte[]
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajk->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajk->zza:byte[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
