package com.google.android.gms.auth.api.accounttransfer;
// from classes.dex
public class DeviceMetaData extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private boolean zzbs;
    private long zzbt;
    private final boolean zzbu;
    private final int zzv;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzv
        // field-ref: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzv.<init>():void
    }
    <init>(int, boolean, long, boolean):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData->zzv:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData->zzbs:boolean
        // field-ref: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData->zzbt:long
        // field-ref: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData->zzbu:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public getMinAgeOfLockScreen():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData->zzbt:long
    }
    public isChallengeAllowed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData->zzbu:boolean
    }
    public isLockScreenSolved():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData->zzbs:boolean
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=38, instructions=19, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData->zzv:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData.isLockScreenSolved():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData.getMinAgeOfLockScreen():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.DeviceMetaData.isChallengeAllowed():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
