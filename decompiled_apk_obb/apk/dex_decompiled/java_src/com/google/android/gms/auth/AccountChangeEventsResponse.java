package com.google.android.gms.auth;
// from classes.dex
public class AccountChangeEventsResponse extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zze;
    private final java.util.List zzl;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.zzc
        // field-ref: com.google.android.gms.auth.AccountChangeEventsResponse->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.zzc.<init>():void
    }
    <init>(int, java.util.List):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.List
        // field-ref: com.google.android.gms.auth.AccountChangeEventsResponse->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEventsResponse->zzl:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(java.util.List):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.util.List
        // field-ref: com.google.android.gms.auth.AccountChangeEventsResponse->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEventsResponse->zzl:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public getEvents():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsResponse->zzl:java.util.List
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsResponse->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEventsResponse->zzl:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
