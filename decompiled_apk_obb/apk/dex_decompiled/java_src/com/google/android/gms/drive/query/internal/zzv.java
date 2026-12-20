package com.google.android.gms.drive.query.internal;
// from classes.dex
public final class zzv extends com.google.android.gms.drive.query.internal.zza {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.drive.query.internal.FilterHolder zzmp;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzw
        // field-ref: com.google.android.gms.drive.query.internal.zzv->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.query.internal.zzw.<init>():void
    }
    public <init>(com.google.android.gms.drive.query.Filter):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.FilterHolder
        // invoke: com.google.android.gms.drive.query.internal.FilterHolder.<init>(com.google.android.gms.drive.query.Filter):void
        // invoke: com.google.android.gms.drive.query.internal.zzv.<init>(com.google.android.gms.drive.query.internal.FilterHolder):void
    }
    <init>(com.google.android.gms.drive.query.internal.FilterHolder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzv->zzmp:com.google.android.gms.drive.query.internal.FilterHolder
        // invoke: com.google.android.gms.drive.query.internal.zza.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzv->zzmp:com.google.android.gms.drive.query.internal.FilterHolder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza(com.google.android.gms.drive.query.internal.zzj):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzv->zzmp:com.google.android.gms.drive.query.internal.FilterHolder
        // invoke: com.google.android.gms.drive.query.internal.FilterHolder.getFilter():com.google.android.gms.drive.query.Filter
        // invoke: com.google.android.gms.drive.query.Filter.zza(com.google.android.gms.drive.query.internal.zzj):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzj.zza(java.lang.Object):java.lang.Object
    }
}
