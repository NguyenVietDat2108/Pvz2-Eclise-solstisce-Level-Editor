package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfkb extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final byte[] zzb;
    public final int zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfkc
        // field-ref: com.google.android.gms.internal.ads.zzfkb->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzfkc.<init>():void
    }
    <init>(int, byte[], int):void {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfkb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzfkb->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfkb->zzc:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
    }
    public <init>(byte[], int):void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfkb.<init>(int, byte[], int):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfkb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzfkb->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfkb->zzc:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
