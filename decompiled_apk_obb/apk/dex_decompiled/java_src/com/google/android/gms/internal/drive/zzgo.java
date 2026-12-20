package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzgo extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.drive.TransferPreferences {
    public static final android.os.Parcelable$Creator CREATOR;
    private final boolean zzbm;
    private final int zzbn;
    private final int zzgy;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzgp
        // field-ref: com.google.android.gms.internal.drive.zzgo->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzgp.<init>():void
    }
    <init>(int, int, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgo->zzgy:int
        // field-ref: com.google.android.gms.internal.drive.zzgo->zzbn:int
        // field-ref: com.google.android.gms.internal.drive.zzgo->zzbm:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final getBatteryUsagePreference():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgo->zzbn:int
    }
    public final getNetworkPreference():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgo->zzgy:int
    }
    public final isRoamingAllowed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgo->zzbm:boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgo->zzgy:int
        // field-ref: com.google.android.gms.internal.drive.zzgo->zzbn:int
        // field-ref: com.google.android.gms.internal.drive.zzgo->zzbm:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
