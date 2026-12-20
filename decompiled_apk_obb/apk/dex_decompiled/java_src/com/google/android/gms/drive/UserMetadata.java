package com.google.android.gms.drive;
// from classes.dex
public class UserMetadata extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zzbo;
    private final java.lang.String zzbp;
    private final java.lang.String zzbq;
    private final boolean zzbr;
    private final java.lang.String zzbs;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.zzt
        // field-ref: com.google.android.gms.drive.UserMetadata->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.zzt.<init>():void
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String, boolean, java.lang.String):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbo:java.lang.String
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbp:java.lang.String
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbq:java.lang.String
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbr:boolean
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbs:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=39, instructions=23, tries=0
        // const-string: "Permission ID: '%s', Display Name: '%s', Picture URL: '%s', Authenticated User: %b, Email: '%s'"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbo:java.lang.String
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbp:java.lang.String
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbq:java.lang.String
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbr:boolean
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbs:java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbo:java.lang.String
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbp:java.lang.String
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbq:java.lang.String
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbr:boolean
        // field-ref: com.google.android.gms.drive.UserMetadata->zzbs:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
