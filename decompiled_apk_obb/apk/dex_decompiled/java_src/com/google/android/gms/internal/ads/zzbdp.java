package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbdp extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public long zzb;
    public com.google.android.gms.internal.ads.zzbcz zzc;
    public final android.os.Bundle zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbdq
        // field-ref: com.google.android.gms.internal.ads.zzbdp->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbdq.<init>():void
    }
    public <init>(java.lang.String, long, com.google.android.gms.internal.ads.zzbcz, android.os.Bundle):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzc:com.google.android.gms.internal.ads.zzbcz
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzd:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzc:com.google.android.gms.internal.ads.zzbcz
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzd:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
