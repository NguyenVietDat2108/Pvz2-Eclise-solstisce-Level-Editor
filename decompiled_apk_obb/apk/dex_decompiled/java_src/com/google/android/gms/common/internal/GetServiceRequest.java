package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class GetServiceRequest extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zza;
    final int zzb;
    int zzc;
    java.lang.String zzd;
    android.os.IBinder zze;
    com.google.android.gms.common.api.Scope[] zzf;
    android.os.Bundle zzg;
    android.accounts.Account zzh;
    com.google.android.gms.common.Feature[] zzi;
    com.google.android.gms.common.Feature[] zzj;
    boolean zzk;
    int zzl;
    boolean zzm;
    private final java.lang.String zzn;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zzl
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zzl.<init>():void
    }
    <init>(int, int, int, java.lang.String, android.os.IBinder, com.google.android.gms.common.api.Scope[], android.os.Bundle, android.accounts.Account, com.google.android.gms.common.Feature[], com.google.android.gms.common.Feature[], boolean, int, boolean, java.lang.String):void {
        // registers=15, insnsUnits=61, instructions=33, tries=0
        // const-string: "com.google.android.gms"
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zza:int
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzb:int
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzc:int
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzh:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zze:android.os.IBinder
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzh:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzf:com.google.android.gms.common.api.Scope[]
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzg:android.os.Bundle
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzi:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzj:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzk:boolean
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzl:int
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzm:boolean
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzn:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.IAccountAccessor$Stub.asInterface(android.os.IBinder):com.google.android.gms.common.internal.IAccountAccessor
        // invoke: com.google.android.gms.common.internal.AccountAccessor.getAccountBinderSafe(com.google.android.gms.common.internal.IAccountAccessor):android.accounts.Account
    }
    public <init>(int, java.lang.String):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zza:int
        // field-ref: com.google.android.gms.common.GoogleApiAvailabilityLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzc:int
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzb:int
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzk:boolean
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzn:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public getExtraArgs():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzg:android.os.Bundle
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.internal.zzl.zza(com.google.android.gms.common.internal.GetServiceRequest, android.os.Parcel, int):void
    }
    public final zza():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzn:java.lang.String
    }
}
