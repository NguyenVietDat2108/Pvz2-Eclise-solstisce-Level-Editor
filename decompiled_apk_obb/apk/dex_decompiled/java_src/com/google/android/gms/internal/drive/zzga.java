package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzga extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.internal.drive.zzgo zzil;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzgb
        // field-ref: com.google.android.gms.internal.drive.zzga->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzgb.<init>():void
    }
    <init>(com.google.android.gms.internal.drive.zzgo):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzga->zzil:com.google.android.gms.internal.drive.zzgo
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzga->zzil:com.google.android.gms.internal.drive.zzgo
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzax():com.google.android.gms.drive.TransferPreferences {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzga->zzil:com.google.android.gms.internal.drive.zzgo
    }
}
