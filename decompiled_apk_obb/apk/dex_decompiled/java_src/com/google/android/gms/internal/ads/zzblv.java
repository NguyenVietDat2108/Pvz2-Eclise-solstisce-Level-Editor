package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzblv extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final boolean zzb;
    public final int zzc;
    public final boolean zzd;
    public final int zze;
    public final com.google.android.gms.internal.ads.zzbis zzf;
    public final boolean zzg;
    public final int zzh;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzblw
        // field-ref: com.google.android.gms.internal.ads.zzblv->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzblw.<init>():void
    }
    public <init>(int, boolean, int, boolean, int, com.google.android.gms.internal.ads.zzbis, boolean, int):void {
        // registers=9, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzblv->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzf:com.google.android.gms.internal.ads.zzbis
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzh:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(com.google.android.gms.ads.formats.NativeAdOptions):void {
        // registers=11, insnsUnits=48, instructions=26, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbis
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions.shouldReturnUrlsForImageAssets():boolean
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions.getImageOrientation():int
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions.shouldRequestMultipleImages():boolean
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions.getAdChoicesPlacement():int
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions.getVideoOptions():com.google.android.gms.ads.VideoOptions
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions.getVideoOptions():com.google.android.gms.ads.VideoOptions
        // invoke: com.google.android.gms.internal.ads.zzbis.<init>(com.google.android.gms.ads.VideoOptions):void
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions.zza():boolean
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions.getMediaAspectRatio():int
        // invoke: com.google.android.gms.internal.ads.zzblv.<init>(int, boolean, int, boolean, int, com.google.android.gms.internal.ads.zzbis, boolean, int):void
    }
    public static zza(com.google.android.gms.internal.ads.zzblv):com.google.android.gms.ads.nativead.NativeAdOptions {
        // registers=4, insnsUnits=66, instructions=32, tries=0
        // type-ref: com.google.android.gms.ads.nativead.NativeAdOptions$Builder
        // type-ref: com.google.android.gms.ads.VideoOptions
        // field-ref: com.google.android.gms.internal.ads.zzblv->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzf:com.google.android.gms.internal.ads.zzbis
        // field-ref: com.google.android.gms.internal.ads.zzblv->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzd:boolean
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.<init>():void
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.build():com.google.android.gms.ads.nativead.NativeAdOptions
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.setRequestCustomMuteThisAd(boolean):com.google.android.gms.ads.nativead.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.setMediaAspectRatio(int):com.google.android.gms.ads.nativead.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.VideoOptions.<init>(com.google.android.gms.internal.ads.zzbis):void
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.setVideoOptions(com.google.android.gms.ads.VideoOptions):com.google.android.gms.ads.nativead.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.setAdChoicesPlacement(int):com.google.android.gms.ads.nativead.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.setReturnUrlsForImageAssets(boolean):com.google.android.gms.ads.nativead.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.setRequestMultipleImages(boolean):com.google.android.gms.ads.nativead.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.build():com.google.android.gms.ads.nativead.NativeAdOptions
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=58, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzblv->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzf:com.google.android.gms.internal.ads.zzbis
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzh:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
