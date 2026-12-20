package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaji extends com.google.android.gms.internal.ads.zzajx {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final java.lang.String zzb;
    public final int zzc;
    public final byte[] zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzajh
        // field-ref: com.google.android.gms.internal.ads.zzaji->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzajh.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // const-string: "APIC"
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaji->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzd:byte[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String, java.lang.String, int, byte[]):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // const-string: "APIC"
        // field-ref: com.google.android.gms.internal.ads.zzaji->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzd:byte[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=58, instructions=32, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaji
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaji->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzd:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=39, instructions=23, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaji->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzd:byte[]
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final toString():java.lang.String {
        // registers=8, insnsUnits=63, instructions=30, tries=0
        // const-string: ": mimeType="
        // const-string: ", description="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzb:java.lang.String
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
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaji->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzd:byte[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
    public final zza(com.google.android.gms.internal.ads.zzagm):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzaji->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzagm.zzx(byte[], int):com.google.android.gms.internal.ads.zzagm
    }
}
