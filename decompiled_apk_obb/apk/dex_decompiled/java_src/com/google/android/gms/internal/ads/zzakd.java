package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzakd extends com.google.android.gms.internal.ads.zzajx {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final byte[] zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzakc
        // field-ref: com.google.android.gms.internal.ads.zzakd->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzakc.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "PRIV"
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzakd->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakd->zzb:byte[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String, byte[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "PRIV"
        // field-ref: com.google.android.gms.internal.ads.zzakd->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakd->zzb:byte[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=42, instructions=24, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzakd
        // field-ref: com.google.android.gms.internal.ads.zzakd->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakd->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakd->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzakd->zzb:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakd->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakd->zzb:byte[]
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=44, instructions=21, tries=0
        // const-string: ": owner="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzakd->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakd->zza:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakd->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakd->zzb:byte[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
