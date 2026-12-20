package com.android.installreferrer.api;
// SourceFile: InstallReferrerClientImpl.java from classes.dex
class InstallReferrerClientImpl extends com.android.installreferrer.api.InstallReferrerClient {
    private static final int PLAY_STORE_MIN_APP_VER;
    private static final java.lang.String SERVICE_ACTION_NAME;
    private static final java.lang.String SERVICE_NAME;
    private static final java.lang.String SERVICE_PACKAGE_NAME;
    private static final java.lang.String TAG;
    private final android.content.Context mApplicationContext;
    private int mClientState;
    private com.google.android.finsky.externalreferrer.IGetInstallReferrerService mService;
    private android.content.ServiceConnection mServiceConnection;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mClientState:int
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mApplicationContext:android.content.Context
        // invoke: com.android.installreferrer.api.InstallReferrerClient.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    static access$102(com.android.installreferrer.api.InstallReferrerClientImpl, com.google.android.finsky.externalreferrer.IGetInstallReferrerService):com.google.android.finsky.externalreferrer.IGetInstallReferrerService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mService:com.google.android.finsky.externalreferrer.IGetInstallReferrerService
    }
    static access$202(com.android.installreferrer.api.InstallReferrerClientImpl, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mClientState:int
    }
    private isPlayStoreCompatible():boolean {
        // registers=5, insnsUnits=24, instructions=13, tries=1
        // const-string: "com.android.vending"
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mApplicationContext:android.content.Context
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
    }
    public endConnection():void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // const-string: "InstallReferrerClient"
        // const-string: "Unbinding from service."
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mClientState:int
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mServiceConnection:android.content.ServiceConnection
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mApplicationContext:android.content.Context
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mServiceConnection:android.content.ServiceConnection
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mServiceConnection:android.content.ServiceConnection
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mService:com.google.android.finsky.externalreferrer.IGetInstallReferrerService
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logVerbose(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
    public getInstallReferrer():com.android.installreferrer.api.ReferrerDetails {
        // registers=4, insnsUnits=54, instructions=27, tries=1
        // const-string: "package_name"
        // const-string: "InstallReferrerClient"
        // const-string: "RemoteException getting install referrer information"
        // const-string: "Service not connected. Please start a connection before using the service."
        // type-ref: android.os.Bundle
        // type-ref: com.android.installreferrer.api.ReferrerDetails
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mApplicationContext:android.content.Context
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mService:com.google.android.finsky.externalreferrer.IGetInstallReferrerService
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mClientState:int
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl.isReady():boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.finsky.externalreferrer.IGetInstallReferrerService.getInstallReferrer(android.os.Bundle):android.os.Bundle
        // invoke: com.android.installreferrer.api.ReferrerDetails.<init>(android.os.Bundle):void
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logWarn(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public isReady():boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mClientState:int
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mService:com.google.android.finsky.externalreferrer.IGetInstallReferrerService
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mServiceConnection:android.content.ServiceConnection
    }
    public startConnection(com.android.installreferrer.api.InstallReferrerStateListener):void {
        // registers=10, insnsUnits=181, instructions=87, tries=0
        // const-string: "InstallReferrerClient"
        // const-string: "Service connection is valid. No need to re-initialize."
        // const-string: "Client is already in the process of connecting to the service."
        // const-string: "Client was already closed and can't be reused. Please create another instance."
        // const-string: "Starting install referrer service setup."
        // const-string: "com.google.android.finsky.BIND_GET_INSTALL_REFERRER_SERVICE"
        // const-string: "com.android.vending"
        // const-string: "com.google.android.finsky.externalreferrer.GetInstallReferrerService"
        // const-string: "Service was bonded successfully."
        // const-string: "Connection to service is blocked."
        // const-string: "Play Store missing or incompatible. Version 8.3.73 or later required."
        // const-string: "Install Referrer service unavailable on device."
        // type-ref: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection
        // type-ref: android.content.Intent
        // type-ref: android.content.ComponentName
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.Intent
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mClientState:int
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mServiceConnection:android.content.ServiceConnection
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mApplicationContext:android.content.Context
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mApplicationContext:android.content.Context
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mServiceConnection:android.content.ServiceConnection
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mClientState:int
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mClientState:int
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl->mClientState:int
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl.isReady():boolean
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logVerbose(java.lang.String, java.lang.String):void
        // invoke: com.android.installreferrer.api.InstallReferrerStateListener.onInstallReferrerSetupFinished(int):void
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logWarn(java.lang.String, java.lang.String):void
        // invoke: com.android.installreferrer.api.InstallReferrerStateListener.onInstallReferrerSetupFinished(int):void
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logWarn(java.lang.String, java.lang.String):void
        // invoke: com.android.installreferrer.api.InstallReferrerStateListener.onInstallReferrerSetupFinished(int):void
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logVerbose(java.lang.String, java.lang.String):void
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection.<init>(com.android.installreferrer.api.InstallReferrerClientImpl, com.android.installreferrer.api.InstallReferrerStateListener, com.android.installreferrer.api.InstallReferrerClientImpl$1):void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentServices(android.content.Intent, int):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl.isPlayStoreCompatible():boolean
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logVerbose(java.lang.String, java.lang.String):void
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logWarn(java.lang.String, java.lang.String):void
        // invoke: com.android.installreferrer.api.InstallReferrerStateListener.onInstallReferrerSetupFinished(int):void
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logWarn(java.lang.String, java.lang.String):void
        // invoke: com.android.installreferrer.api.InstallReferrerStateListener.onInstallReferrerSetupFinished(int):void
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logVerbose(java.lang.String, java.lang.String):void
        // invoke: com.android.installreferrer.api.InstallReferrerStateListener.onInstallReferrerSetupFinished(int):void
    }
}
