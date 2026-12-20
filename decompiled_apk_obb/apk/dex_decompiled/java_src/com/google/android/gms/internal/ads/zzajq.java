package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzajq extends com.google.android.gms.internal.ads.zzajx {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final java.lang.String zzb;
    public final java.lang.String zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajp
        // field-ref: com.google.android.gms.internal.ads.zzajq->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzajp.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "COMM"
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajq->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzc:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // const-string: "COMM"
        // field-ref: com.google.android.gms.internal.ads.zzajq->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzc:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=52, instructions=29, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajq
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzc:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=38, instructions=23, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajq->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzc:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=8, insnsUnits=63, instructions=30, tries=0
        // const-string: ": language="
        // const-string: ", description="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzb:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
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
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzc:java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
