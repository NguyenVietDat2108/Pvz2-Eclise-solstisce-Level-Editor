package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzm implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.util.UUID zza;
    public final java.lang.String zzb;
    public final java.lang.String zzc;
    public final byte[] zzd;
    private int zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzl
        // field-ref: com.google.android.gms.internal.ads.zzm->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzl.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=7, insnsUnits=39, instructions=19, tries=0
        // type-ref: java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzm->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzd:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: java.util.UUID.<init>(long, long):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createByteArray():byte[]
    }
    public <init>(java.util.UUID, java.lang.String, java.lang.String, byte[]):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzd:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=54, instructions=30, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzm
        // type-ref: com.google.android.gms.internal.ads.zzm
        // field-ref: com.google.android.gms.internal.ads.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzm->zzd:byte[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=44, instructions=25, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzm->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzm->zze:int
        // invoke: java.util.UUID.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=34, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->zzd:byte[]
        // invoke: java.util.UUID.getMostSignificantBits():long
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: java.util.UUID.getLeastSignificantBits():long
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
