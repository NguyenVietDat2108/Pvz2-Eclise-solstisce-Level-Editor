package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzavh implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final int zzb;
    public final int zzc;
    public final byte[] zzd;
    private int zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzavg
        // field-ref: com.google.android.gms.internal.ads.zzavh->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzavg.<init>():void
    }
    public <init>(int, int, int, byte[]):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzd:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzd:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createByteArray():byte[]
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=51, instructions=29, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzavh
        // field-ref: com.google.android.gms.internal.ads.zzavh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzd:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavh->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzavh->zze:int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final toString():java.lang.String {
        // registers=7, insnsUnits=58, instructions=26, tries=0
        // const-string: "ColorInfo("
        // const-string: ", "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzavh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzd:byte[]
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzavh->zzd:byte[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
