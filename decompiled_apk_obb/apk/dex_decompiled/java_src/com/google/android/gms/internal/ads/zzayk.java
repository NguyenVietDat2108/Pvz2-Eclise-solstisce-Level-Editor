package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzayk extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private android.os.ParcelFileDescriptor zza;
    private final boolean zzb;
    private final boolean zzc;
    private final long zzd;
    private final boolean zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzayl
        // field-ref: com.google.android.gms.internal.ads.zzayk->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzayl.<init>():void
    }
    public <init>():void {
        // registers=8, insnsUnits=11, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.ads.zzayk.<init>(android.os.ParcelFileDescriptor, boolean, boolean, long, boolean):void
    }
    public <init>(android.os.ParcelFileDescriptor, boolean, boolean, long, boolean):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzayk->zza:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzayk->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzayk->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzayk->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzayk->zze:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=49, instructions=25, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.internal.ads.zzayk.zzc():android.os.ParcelFileDescriptor
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzayk.zzd():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzayk.zze():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzayk.zzf():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.internal.ads.zzayk.zzg():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza():boolean {
        // registers=2, insnsUnits=15, instructions=13, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzayk->zza:android.os.ParcelFileDescriptor
    }
    public final zzb():java.io.InputStream {
        // registers=4, insnsUnits=20, instructions=14, tries=2
        // type-ref: android.os.ParcelFileDescriptor$AutoCloseInputStream
        // field-ref: com.google.android.gms.internal.ads.zzayk->zza:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzayk->zza:android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor$AutoCloseInputStream.<init>(android.os.ParcelFileDescriptor):void
    }
    final zzc():android.os.ParcelFileDescriptor {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzayk->zza:android.os.ParcelFileDescriptor
    }
    public final zzd():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzayk->zzb:boolean
    }
    public final zze():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzayk->zzc:boolean
    }
    public final zzf():long {
        // registers=3, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzayk->zzd:long
    }
    public final zzg():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzayk->zze:boolean
    }
}
