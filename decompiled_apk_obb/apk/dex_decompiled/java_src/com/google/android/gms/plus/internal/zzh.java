package com.google.android.gms.plus.internal;
// from classes2.dex
public final class zzh extends com.google.android.gms.common.internal.GmsClient {
    private com.google.android.gms.plus.model.people.Person zzr;
    private final com.google.android.gms.plus.internal.zzn zzs;

    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.plus.internal.zzn, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=14, insnsUnits=13, instructions=10, tries=0
        // field-ref: com.google.android.gms.plus.internal.zzh->zzs:com.google.android.gms.plus.internal.zzn
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.plus.internal.IPlusService"
        // type-ref: com.google.android.gms.plus.internal.zzf
        // type-ref: com.google.android.gms.plus.internal.zzf
        // type-ref: com.google.android.gms.plus.internal.zzg
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.plus.internal.zzg.<init>(android.os.IBinder):void
    }
    public final getAccountName():java.lang.String {
        // registers=3, insnsUnits=21, instructions=11, tries=1
        // type-ref: com.google.android.gms.plus.internal.zzf
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.plus.internal.zzh.checkConnected():void
        // invoke: com.google.android.gms.plus.internal.zzh.getService():android.os.IInterface
        // invoke: com.google.android.gms.plus.internal.zzf.getAccountName():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
    }
    protected final getGetServiceRequestExtraArgs():android.os.Bundle {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // const-string: "request_visible_actions"
        // const-string: "auth_package"
        // field-ref: com.google.android.gms.plus.internal.zzh->zzs:com.google.android.gms.plus.internal.zzn
        // field-ref: com.google.android.gms.plus.internal.zzh->zzs:com.google.android.gms.plus.internal.zzn
        // field-ref: com.google.android.gms.plus.internal.zzh->zzs:com.google.android.gms.plus.internal.zzn
        // invoke: com.google.android.gms.plus.internal.zzn.zze():android.os.Bundle
        // invoke: com.google.android.gms.plus.internal.zzn.zzc():java.lang.String[]
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: com.google.android.gms.plus.internal.zzn.zzd():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.plus.internal.IPlusService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.plus.service.START"
    }
    protected final onPostInitHandler(int, android.os.IBinder, android.os.Bundle, int):void {
        // registers=7, insnsUnits=26, instructions=13, tries=0
        // const-string: "loaded_person"
        // field-ref: com.google.android.gms.plus.internal.zzh->zzr:com.google.android.gms.plus.model.people.Person
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getByteArray(java.lang.String):byte[]
        // invoke: com.google.android.gms.internal.plus.zzr.zza(byte[]):com.google.android.gms.internal.plus.zzr
        // invoke: com.google.android.gms.common.internal.GmsClient.onPostInitHandler(int, android.os.IBinder, android.os.Bundle, int):void
    }
    public final requiresSignIn():boolean {
        // registers=6, insnsUnits=44, instructions=25, tries=0
        // const-string: "plus_one_placeholder_scope"
        // type-ref: com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.plus.Plus->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.plus.internal.zzh.getClientSettings():com.google.android.gms.common.internal.ClientSettings
        // invoke: com.google.android.gms.common.internal.ClientSettings.getApplicableScopes(com.google.android.gms.common.api.Api):java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.Set.size():int
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, int, java.lang.String):com.google.android.gms.common.internal.ICancelToken {
        // registers=11, insnsUnits=36, instructions=21, tries=1
        // type-ref: com.google.android.gms.plus.internal.zzj
        // type-ref: com.google.android.gms.plus.internal.zzf
        // invoke: com.google.android.gms.plus.internal.zzh.checkConnected():void
        // invoke: com.google.android.gms.plus.internal.zzj.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.plus.internal.zzh.getService():android.os.IInterface
        // invoke: com.google.android.gms.plus.internal.zzf.zza(com.google.android.gms.plus.internal.zzb, int, int, int, java.lang.String):com.google.android.gms.common.internal.ICancelToken
        // invoke: com.google.android.gms.common.data.DataHolder.empty(int):com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.plus.internal.zza.zza(com.google.android.gms.common.data.DataHolder, java.lang.String):void
    }
    public final zza():void {
        // registers=3, insnsUnits=23, instructions=12, tries=1
        // type-ref: com.google.android.gms.plus.internal.zzf
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.plus.internal.zzh->zzr:com.google.android.gms.plus.model.people.Person
        // invoke: com.google.android.gms.plus.internal.zzh.checkConnected():void
        // invoke: com.google.android.gms.plus.internal.zzh.getService():android.os.IInterface
        // invoke: com.google.android.gms.plus.internal.zzf.zza():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void {
        // registers=9, insnsUnits=35, instructions=20, tries=1
        // type-ref: com.google.android.gms.plus.internal.zzj
        // type-ref: com.google.android.gms.plus.internal.zzf
        // invoke: com.google.android.gms.plus.internal.zzh.checkConnected():void
        // invoke: com.google.android.gms.plus.internal.zzj.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.plus.internal.zzh.getService():android.os.IInterface
        // invoke: com.google.android.gms.plus.internal.zzf.zza(com.google.android.gms.plus.internal.zzb, int, int, int, java.lang.String):com.google.android.gms.common.internal.ICancelToken
        // invoke: com.google.android.gms.common.data.DataHolder.empty(int):com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.plus.internal.zza.zza(com.google.android.gms.common.data.DataHolder, java.lang.String):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.util.Collection):void {
        // registers=5, insnsUnits=34, instructions=16, tries=1
        // type-ref: com.google.android.gms.plus.internal.zzj
        // type-ref: com.google.android.gms.plus.internal.zzf
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.plus.internal.zzh.checkConnected():void
        // invoke: com.google.android.gms.plus.internal.zzj.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.plus.internal.zzh.getService():android.os.IInterface
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.plus.internal.zzf.zza(com.google.android.gms.plus.internal.zzb, java.util.List):void
        // invoke: com.google.android.gms.common.data.DataHolder.empty(int):com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.plus.internal.zza.zza(com.google.android.gms.common.data.DataHolder, java.lang.String):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.plus.internal.zzh.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.util.Collection):void
    }
    public final zzb():com.google.android.gms.plus.model.people.Person {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.plus.internal.zzh->zzr:com.google.android.gms.plus.model.people.Person
        // invoke: com.google.android.gms.plus.internal.zzh.checkConnected():void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void {
        // registers=4, insnsUnits=28, instructions=13, tries=1
        // type-ref: com.google.android.gms.plus.internal.zzk
        // type-ref: com.google.android.gms.plus.internal.zzf
        // invoke: com.google.android.gms.plus.internal.zzh.checkConnected():void
        // invoke: com.google.android.gms.plus.internal.zzh.zza():void
        // invoke: com.google.android.gms.plus.internal.zzk.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.plus.internal.zzh.getService():android.os.IInterface
        // invoke: com.google.android.gms.plus.internal.zzf.zza(com.google.android.gms.plus.internal.zzb):void
        // invoke: com.google.android.gms.plus.internal.zza.zza(int, android.os.Bundle):void
    }
}
