package com.google.android.gms.auth;
// from classes.dex
public class AccountChangeEventsRequest extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zze;
    private java.lang.String zzg;
    private int zzi;
    private android.accounts.Account zzk;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.zzb
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.zzb.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zze:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    <init>(int, int, java.lang.String, android.accounts.Account):void {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzi:int
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzg:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzk:android.accounts.Account
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzk:android.accounts.Account
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
    }
    public getAccount():android.accounts.Account {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzk:android.accounts.Account
    }
    public getAccountName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzg:java.lang.String
    }
    public getEventIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzi:int
    }
    public setAccount(android.accounts.Account):com.google.android.gms.auth.AccountChangeEventsRequest {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzk:android.accounts.Account
    }
    public setAccountName(java.lang.String):com.google.android.gms.auth.AccountChangeEventsRequest {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzg:java.lang.String
    }
    public setEventIndex(int):com.google.android.gms.auth.AccountChangeEventsRequest {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzi:int
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzi:int
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzg:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEventsRequest->zzk:android.accounts.Account
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
