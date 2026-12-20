package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzcgz extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public java.lang.String zza;
    public int zzb;
    public int zzc;
    public boolean zzd;
    public boolean zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcha
        // field-ref: com.google.android.gms.internal.ads.zzcgz->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzcha.<init>():void
    }
    public <init>(int, int, boolean, boolean):void {
        // registers=11, insnsUnits=12, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcgz.<init>(int, int, boolean, boolean, boolean):void
    }
    public <init>(int, int, boolean, boolean, boolean):void {
        // registers=13, insnsUnits=53, instructions=26, tries=0
        // const-string: "0"
        // const-string: "1"
        // const-string: "afma-sdk-a-v"
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgz.<init>(java.lang.String, int, int, boolean, boolean):void
    }
    <init>(java.lang.String, int, int, boolean, boolean):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zze:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public static zza():com.google.android.gms.internal.ads.zzcgz {
        // registers=7, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcgz
        // invoke: com.google.android.gms.internal.ads.zzcgz.<init>(int, int, boolean, boolean, boolean):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zze:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
