package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzajg implements com.google.android.gms.internal.ads.zzaiu {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final java.lang.String zzb;
    public final java.lang.String zzc;
    public final java.lang.String zzd;
    public final boolean zze;
    public final int zzf;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajf
        // field-ref: com.google.android.gms.internal.ads.zzajg->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzajf.<init>():void
    }
    public <init>(int, java.lang.String, java.lang.String, java.lang.String, boolean, int):void {
        // registers=9, insnsUnits=27, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzf:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzf:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzamq.zzn(android.os.Parcel):boolean
        // invoke: android.os.Parcel.readInt():int
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=70, instructions=38, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajg
        // field-ref: com.google.android.gms.internal.ads.zzajg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajg->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzf:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=53, instructions=32, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzf:int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=8, insnsUnits=69, instructions=31, tries=0
        // const-string: "IcyHeaders: name=\""
        // const-string: "\", genre=\""
        // const-string: "\", bitrate="
        // const-string: ", metadataInterval="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzf:int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=31, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajg->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzajg->zzf:int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzamq.zzo(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public final zza(com.google.android.gms.internal.ads.zzagm):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
