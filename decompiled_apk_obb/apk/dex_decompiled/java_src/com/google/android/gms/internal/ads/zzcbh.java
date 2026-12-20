package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcbh extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    android.os.ParcelFileDescriptor zza;
    private android.os.Parcelable zzb;
    private boolean zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcbi
        // field-ref: com.google.android.gms.internal.ads.zzcbh->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzcbi.<init>():void
    }
    public <init>(android.os.ParcelFileDescriptor):void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zza:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zzb:android.os.Parcelable
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zzc:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=10, insnsUnits=90, instructions=46, tries=3
        // const-string: "Error transporting the ad response"
        // const-string: "LargeParcelTeleporter.pipeData.2"
        // type-ref: android.os.ParcelFileDescriptor$AutoCloseOutputStream
        // type-ref: com.google.android.gms.internal.ads.zzcbg
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zza:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zzb:android.os.Parcelable
        // field-ref: com.google.android.gms.internal.ads.zzchg->zza:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zza:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zza:android.os.ParcelFileDescriptor
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcelable.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.marshall():byte[]
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.ParcelFileDescriptor.createPipe():android.os.ParcelFileDescriptor[]
        // invoke: android.os.ParcelFileDescriptor$AutoCloseOutputStream.<init>(android.os.ParcelFileDescriptor):void
        // invoke: com.google.android.gms.internal.ads.zzcbg.<init>(java.io.OutputStream, byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza(android.os.Parcelable$Creator):com.google.android.gms.common.internal.safeparcel.SafeParcelable {
        // registers=7, insnsUnits=88, instructions=44, tries=3
        // const-string: "File descriptor is empty, returning null."
        // const-string: "Could not read from parcel file descriptor"
        // type-ref: java.io.DataInputStream
        // type-ref: android.os.ParcelFileDescriptor$AutoCloseInputStream
        // type-ref: byte[]
        // type-ref: android.os.Parcelable
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelable
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zza:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zzb:android.os.Parcelable
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbh->zzb:android.os.Parcelable
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: android.os.ParcelFileDescriptor$AutoCloseInputStream.<init>(android.os.ParcelFileDescriptor):void
        // invoke: java.io.DataInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.readFully(byte[], int, int):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.unmarshall(byte[], int, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
    }
}
