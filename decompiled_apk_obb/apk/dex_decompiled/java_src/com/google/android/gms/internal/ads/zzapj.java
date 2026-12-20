package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzapj implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final byte[] zzb;
    public final boolean zzc;
    private int zzd;
    private final java.util.UUID zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzapi
        // field-ref: com.google.android.gms.internal.ads.zzapj->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzapi.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // type-ref: java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzapj->zze:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzapj->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzc:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: java.util.UUID.<init>(long, long):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readByte():byte
    }
    public <init>(java.util.UUID, java.lang.String, byte[], boolean):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapj->zze:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzapj->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzc:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    static zza(com.google.android.gms.internal.ads.zzapj):java.util.UUID {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapj->zze:java.util.UUID
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=44, instructions=25, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzapj
        // type-ref: com.google.android.gms.internal.ads.zzapj
        // field-ref: com.google.android.gms.internal.ads.zzapj->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzapj->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzapj->zze:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzapj->zze:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzb:byte[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzave.zza(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzapj->zze:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzapj->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzd:int
        // invoke: java.util.UUID.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=34, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapj->zze:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzapj->zze:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzapj->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzc:boolean
        // invoke: java.util.UUID.getMostSignificantBits():long
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: java.util.UUID.getLeastSignificantBits():long
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeByte(byte):void
    }
}
