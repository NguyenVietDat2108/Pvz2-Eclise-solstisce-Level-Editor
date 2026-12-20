package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaiz implements com.google.android.gms.internal.ads.zzaiu {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final com.google.android.gms.internal.ads.zzafv zzf;
    private static final com.google.android.gms.internal.ads.zzafv zzg;
    public final java.lang.String zza;
    public final java.lang.String zzb;
    public final long zzc;
    public final long zzd;
    public final byte[] zze;
    private int zzh;

    static <clinit>():void {
        // registers=2, insnsUnits=40, instructions=18, tries=0
        // const-string: "application/id3"
        // const-string: "application/x-scte35"
        // type-ref: com.google.android.gms.internal.ads.zzaft
        // type-ref: com.google.android.gms.internal.ads.zzaft
        // type-ref: com.google.android.gms.internal.ads.zzaiy
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzf:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzg:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzaiz->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzaft.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaft.zzN(java.lang.String):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzah():com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzaft.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaft.zzN(java.lang.String):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzah():com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzaiy.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=42, instructions=21, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zze:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String, java.lang.String, long, long, byte[]):void {
        // registers=8, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zze:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=68, instructions=37, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaiz
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zze:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=9, insnsUnits=60, instructions=36, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzh:int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final toString():java.lang.String {
        // registers=10, insnsUnits=69, instructions=31, tries=0
        // const-string: "EMSG: scheme="
        // const-string: ", id="
        // const-string: ", durationMs="
        // const-string: ", value="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzb:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=26, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zze:byte[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
    public final zza(com.google.android.gms.internal.ads.zzagm):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
