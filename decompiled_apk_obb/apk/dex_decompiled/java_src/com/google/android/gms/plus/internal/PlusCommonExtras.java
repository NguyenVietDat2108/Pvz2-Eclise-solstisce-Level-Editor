package com.google.android.gms.plus.internal;
// from classes2.dex
public class PlusCommonExtras extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zzw;
    private java.lang.String zzx;
    private java.lang.String zzy;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.plus.internal.zzl
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.plus.internal.zzl.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: ""
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzw:int
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzx:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzy:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    <init>(int, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzw:int
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzx:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzy:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // type-ref: com.google.android.gms.plus.internal.PlusCommonExtras
        // type-ref: com.google.android.gms.plus.internal.PlusCommonExtras
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzw:int
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzw:int
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzx:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzx:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzy:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzy:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzw:int
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzx:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzy:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // const-string: "versionCode"
        // const-string: "Gpsrc"
        // const-string: "ClientCallingPackage"
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzw:int
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzx:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzy:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzx:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzy:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.PlusCommonExtras->zzw:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
