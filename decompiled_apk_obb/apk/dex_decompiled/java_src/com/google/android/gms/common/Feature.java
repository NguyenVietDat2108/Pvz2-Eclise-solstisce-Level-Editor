package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class Feature extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zza;
    private final int zzb;
    private final long zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.zzc
        // field-ref: com.google.android.gms.common.Feature->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.zzc.<init>():void
    }
    public <init>(java.lang.String, int, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.Feature->zza:java.lang.String
        // field-ref: com.google.android.gms.common.Feature->zzb:int
        // field-ref: com.google.android.gms.common.Feature->zzc:long
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(java.lang.String, long):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.Feature->zza:java.lang.String
        // field-ref: com.google.android.gms.common.Feature->zzc:long
        // field-ref: com.google.android.gms.common.Feature->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=54, instructions=29, tries=0
        // type-ref: com.google.android.gms.common.Feature
        // type-ref: com.google.android.gms.common.Feature
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: com.google.android.gms.common.Feature.getVersion():long
        // invoke: com.google.android.gms.common.Feature.getVersion():long
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.Feature->zza:java.lang.String
    }
    public getVersion():long {
        // registers=6, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.Feature->zzc:long
        // field-ref: com.google.android.gms.common.Feature->zzb:int
    }
    public final hashCode():int {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: com.google.android.gms.common.Feature.getVersion():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "name"
        // const-string: "version"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.Feature.getVersion():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // field-ref: com.google.android.gms.common.Feature->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.Feature.getVersion():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
