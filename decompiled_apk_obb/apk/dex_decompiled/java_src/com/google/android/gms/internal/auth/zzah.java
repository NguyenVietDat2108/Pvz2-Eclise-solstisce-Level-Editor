package com.google.android.gms.internal.auth;
// from classes2.dex
public final class zzah extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String accountType;
    private final android.app.PendingIntent zzbx;
    private final int zzv;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzai
        // field-ref: com.google.android.gms.internal.auth.zzah->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.auth.zzai.<init>():void
    }
    <init>(int, java.lang.String, android.app.PendingIntent):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.String
        // type-ref: android.app.PendingIntent
        // field-ref: com.google.android.gms.internal.auth.zzah->zzv:int
        // field-ref: com.google.android.gms.internal.auth.zzah->accountType:java.lang.String
        // field-ref: com.google.android.gms.internal.auth.zzah->zzbx:android.app.PendingIntent
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String, android.app.PendingIntent):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.auth.zzah.<init>(int, java.lang.String, android.app.PendingIntent):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzah->zzv:int
        // field-ref: com.google.android.gms.internal.auth.zzah->accountType:java.lang.String
        // field-ref: com.google.android.gms.internal.auth.zzah->zzbx:android.app.PendingIntent
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
