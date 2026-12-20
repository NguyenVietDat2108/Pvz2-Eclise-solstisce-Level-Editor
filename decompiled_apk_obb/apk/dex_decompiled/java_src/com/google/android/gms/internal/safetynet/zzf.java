package com.google.android.gms.internal.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public abstract class zzf extends com.google.android.gms.internal.safetynet.zzb implements com.google.android.gms.internal.safetynet.zzg {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.safetynet.internal.ISafetyNetCallbacks"
        // invoke: com.google.android.gms.internal.safetynet.zzb.<init>(java.lang.String):void
    }
    protected final zza(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=212, instructions=108, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.safetynet.zzh
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.safetynet.zzd
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.safetynet.zzf
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.safetynet.SafeBrowsingData
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.safetynet.zza
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.safetynet.zzh->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.safetynet.zzd->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.safetynet.zzf->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.safetynet.zza->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: com.google.android.gms.internal.safetynet.zzf.zzk(com.google.android.gms.common.api.Status, java.lang.String, int):void
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzf.zzi(com.google.android.gms.common.api.Status, com.google.android.gms.safetynet.zzh):void
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzf.zzc(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzc.zzc(android.os.Parcel):boolean
        // invoke: com.google.android.gms.internal.safetynet.zzf.zzf(com.google.android.gms.common.api.Status, boolean):void
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzf.zzg(com.google.android.gms.common.api.Status, com.google.android.gms.safetynet.zzd):void
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzf.zzh(com.google.android.gms.common.api.Status, com.google.android.gms.safetynet.zzf):void
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzc.zzc(android.os.Parcel):boolean
        // invoke: com.google.android.gms.internal.safetynet.zzf.zzb(com.google.android.gms.common.api.Status, boolean):void
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzf.zzj(com.google.android.gms.common.api.Status, com.google.android.gms.safetynet.SafeBrowsingData):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.google.android.gms.internal.safetynet.zzf.zze(java.lang.String):void
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.safetynet.zzf.zzd(com.google.android.gms.common.api.Status, com.google.android.gms.safetynet.zza):void
    }
}
