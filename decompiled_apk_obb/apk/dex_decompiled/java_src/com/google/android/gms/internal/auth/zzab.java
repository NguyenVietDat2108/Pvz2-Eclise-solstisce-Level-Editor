package com.google.android.gms.internal.auth;
// from classes2.dex
public final class zzab extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String accountType;
    private final int zzbw;
    private final int zzv;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzac
        // field-ref: com.google.android.gms.internal.auth.zzab->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.auth.zzac.<init>():void
    }
    <init>(int, java.lang.String, int):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.auth.zzab->zzv:int
        // field-ref: com.google.android.gms.internal.auth.zzab->accountType:java.lang.String
        // field-ref: com.google.android.gms.internal.auth.zzab->zzbw:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.auth.zzab.<init>(int, java.lang.String, int):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzab->zzv:int
        // field-ref: com.google.android.gms.internal.auth.zzab->accountType:java.lang.String
        // field-ref: com.google.android.gms.internal.auth.zzab->zzbw:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
