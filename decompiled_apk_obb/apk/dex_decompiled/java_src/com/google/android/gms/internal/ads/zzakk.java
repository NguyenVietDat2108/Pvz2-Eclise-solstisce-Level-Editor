package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzakk implements com.google.android.gms.internal.ads.zzaiu {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final byte[] zzb;
    public final int zzc;
    public final int zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaki
        // field-ref: com.google.android.gms.internal.ads.zzakk->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzaki.<init>():void
    }
    <init>(android.os.Parcel, com.google.android.gms.internal.ads.zzakj):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzakk->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzd:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
    }
    public <init>(java.lang.String, byte[], int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakk->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzd:int
        // invoke: java.lang.Object.<init>():void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=54, instructions=30, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzakk
        // field-ref: com.google.android.gms.internal.ads.zzakk->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakk->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzd:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakk->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzd:int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "mdta: key="
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakk->zza:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakk->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakk->zzd:int
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public final zza(com.google.android.gms.internal.ads.zzagm):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
