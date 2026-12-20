package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzaw extends com.google.android.gms.common.internal.GmsClient {
    private final java.lang.String zzeb;
    protected final boolean zzec;
    private com.google.android.gms.drive.DriveId zzed;
    private com.google.android.gms.drive.DriveId zzee;
    private boolean zzef;
    private final java.util.Map zzeg;
    private final java.util.Map zzeh;
    private final java.util.Map zzei;
    private final java.util.Map zzej;
    private final android.os.Bundle zzz;

    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener, android.os.Bundle):void {
        // registers=14, insnsUnits=181, instructions=88, tries=0
        // const-string: "com.google.android.gms.drive.events.HANDLE_EVENT"
        // const-string: "Drive event service "
        // const-string: " must be exported in AndroidManifest.xml"
        // const-string: "AndroidManifest.xml can only define one service that handles the "
        // const-string: " action"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzef:boolean
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeg:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeh:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzei:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzej:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeb:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzz:android.os.Bundle
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->exported:boolean
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzec:boolean
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzec:boolean
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.common.internal.ClientSettings.getRealClientPackageName():java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentServices(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.drive.internal.IDriveService"
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzep
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.drive.zzep.<init>(android.os.IBinder):void
    }
    public final disconnect():void {
        // registers=3, insnsUnits=72, instructions=43, tries=8
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzad
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeg:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeg:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeh:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeh:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzei:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzei:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzej:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzej:java.util.Map
        // invoke: com.google.android.gms.internal.drive.zzaw.isConnected():boolean
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.drive.zzad.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzad):void
        // invoke: com.google.android.gms.common.internal.GmsClient.disconnect():void
        // invoke: java.util.Map.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: java.util.Map.clear():void
    }
    protected final getGetServiceRequestExtraArgs():android.os.Bundle {
        // registers=4, insnsUnits=54, instructions=25, tries=0
        // const-string: "proxy_package_name"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeb:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeb:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzz:android.os.Bundle
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzaw.getClientSettings():com.google.android.gms.common.internal.ClientSettings
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAllRequestedScopes():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.drive.internal.IDriveService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.drive.ApiService.START"
    }
    protected final onPostInitHandler(int, android.os.IBinder, android.os.Bundle, int):void {
        // registers=6, insnsUnits=40, instructions=20, tries=0
        // const-string: "com.google.android.gms.drive.root_id"
        // const-string: "com.google.android.gms.drive.appdata_id"
        // type-ref: com.google.android.gms.drive.DriveId
        // type-ref: com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzed:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzee:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzef:boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.GmsClient.onPostInitHandler(int, android.os.IBinder, android.os.Bundle, int):void
    }
    public final requiresAccount():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final requiresSignIn():boolean {
        // registers=3, insnsUnits=35, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeb:java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: android.os.Process.myUid():int
        // invoke: com.google.android.gms.common.util.UidVerifier.isGooglePlayServicesUid(android.content.Context, int):boolean
    }
    final zza(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.DriveId, com.google.android.gms.drive.events.ChangeListener):com.google.android.gms.common.api.PendingResult {
        // registers=10, insnsUnits=107, instructions=53, tries=1
        // const-string: "listener"
        // const-string: "Client must be connected"
        // type-ref: java.util.Map
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.internal.drive.zzee
        // type-ref: com.google.android.gms.internal.drive.zzee
        // type-ref: com.google.android.gms.internal.drive.zzat
        // type-ref: com.google.android.gms.internal.drive.zzj
        // type-ref: com.google.android.gms.internal.drive.zzax
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeg:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeg:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeg:java.util.Map
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.drive.events.zzj.zza(int, com.google.android.gms.drive.DriveId):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzaw.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzaw.getLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.drive.zzee.<init>(android.os.Looper, android.content.Context, int, com.google.android.gms.drive.events.zzi):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzee.zzg(int):boolean
        // invoke: com.google.android.gms.internal.drive.zzat.<init>(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.internal.drive.zzee.zzf(int):void
        // invoke: com.google.android.gms.internal.drive.zzj.<init>(int, com.google.android.gms.drive.DriveId):void
        // invoke: com.google.android.gms.internal.drive.zzax.<init>(com.google.android.gms.internal.drive.zzaw, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.internal.drive.zzj, com.google.android.gms.internal.drive.zzee):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final zzae():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzed:com.google.android.gms.drive.DriveId
    }
    public final zzaf():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzee:com.google.android.gms.drive.DriveId
    }
    public final zzag():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzef:boolean
    }
    public final zzah():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzec:boolean
    }
    final zzb(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.DriveId, com.google.android.gms.drive.events.ChangeListener):com.google.android.gms.common.api.PendingResult {
        // registers=7, insnsUnits=91, instructions=47, tries=1
        // const-string: "Client must be connected"
        // const-string: "listener"
        // type-ref: java.util.Map
        // type-ref: com.google.android.gms.internal.drive.zzat
        // type-ref: com.google.android.gms.internal.drive.zzee
        // type-ref: com.google.android.gms.internal.drive.zzat
        // type-ref: com.google.android.gms.internal.drive.zzgs
        // type-ref: com.google.android.gms.internal.drive.zzay
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeg:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeg:java.util.Map
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzeg:java.util.Map
        // invoke: com.google.android.gms.drive.events.zzj.zza(int, com.google.android.gms.drive.DriveId):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.internal.drive.zzaw.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzat.<init>(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.Status):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzat.<init>(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.Status):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzgs.<init>(com.google.android.gms.drive.DriveId, int):void
        // invoke: com.google.android.gms.internal.drive.zzay.<init>(com.google.android.gms.internal.drive.zzaw, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.internal.drive.zzgs, com.google.android.gms.internal.drive.zzee):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
