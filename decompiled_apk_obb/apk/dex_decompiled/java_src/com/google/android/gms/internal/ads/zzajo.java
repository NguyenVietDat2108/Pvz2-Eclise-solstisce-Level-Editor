package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzajo extends com.google.android.gms.internal.ads.zzajx {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final boolean zzb;
    public final boolean zzc;
    public final java.lang.String[] zzd;
    private final com.google.android.gms.internal.ads.zzajx[] zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajn
        // field-ref: com.google.android.gms.internal.ads.zzajo->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzajn.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=6, insnsUnits=78, instructions=43, tries=0
        // const-string: "CTOC"
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.internal.ads.zzajx[]
        // type-ref: com.google.android.gms.internal.ads.zzajx
        // type-ref: com.google.android.gms.internal.ads.zzajx
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzd:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzajo->zze:com.google.android.gms.internal.ads.zzajx[]
        // field-ref: com.google.android.gms.internal.ads.zzajo->zze:com.google.android.gms.internal.ads.zzajx[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.createStringArray():java.lang.String[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(java.lang.String, boolean, boolean, java.lang.String[], com.google.android.gms.internal.ads.zzajx[]):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // const-string: "CTOC"
        // field-ref: com.google.android.gms.internal.ads.zzajo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzd:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzajo->zze:com.google.android.gms.internal.ads.zzajx[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=64, instructions=35, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajo
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzd:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzd:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzajo->zze:com.google.android.gms.internal.ads.zzajx[]
        // field-ref: com.google.android.gms.internal.ads.zzajo->zze:com.google.android.gms.internal.ads.zzajx[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zza:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=42, instructions=21, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajo->zzd:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzajo->zze:com.google.android.gms.internal.ads.zzajx[]
        // field-ref: com.google.android.gms.internal.ads.zzajo->zze:com.google.android.gms.internal.ads.zzajx[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
