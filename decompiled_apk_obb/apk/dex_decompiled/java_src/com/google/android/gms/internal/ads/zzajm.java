package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzajm extends com.google.android.gms.internal.ads.zzajx {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final int zzb;
    public final int zzc;
    public final long zzd;
    public final long zze;
    private final com.google.android.gms.internal.ads.zzajx[] zzg;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajl
        // field-ref: com.google.android.gms.internal.ads.zzajm->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzajl.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=6, insnsUnits=68, instructions=35, tries=0
        // const-string: "CHAP"
        // type-ref: com.google.android.gms.internal.ads.zzajx[]
        // type-ref: com.google.android.gms.internal.ads.zzajx
        // type-ref: com.google.android.gms.internal.ads.zzajx
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzg:com.google.android.gms.internal.ads.zzajx[]
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzg:com.google.android.gms.internal.ads.zzajx[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(java.lang.String, int, int, long, long, com.google.android.gms.internal.ads.zzajx[]):void {
        // registers=10, insnsUnits=18, instructions=9, tries=0
        // const-string: "CHAP"
        // field-ref: com.google.android.gms.internal.ads.zzajm->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzg:com.google.android.gms.internal.ads.zzajx[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=70, instructions=38, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajm
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajm->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzg:com.google.android.gms.internal.ads.zzajx[]
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzg:com.google.android.gms.internal.ads.zzajx[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=35, instructions=22, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zza:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=47, instructions=23, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajm->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzg:com.google.android.gms.internal.ads.zzajx[]
        // field-ref: com.google.android.gms.internal.ads.zzajm->zzg:com.google.android.gms.internal.ads.zzajx[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
