package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class NonGmsServiceBrokerClient implements com.google.android.gms.common.api.Api$Client, android.content.ServiceConnection {
    private static final java.lang.String zaa;
    private final java.lang.String zab;
    private final java.lang.String zac;
    private final android.content.ComponentName zad;
    private final android.content.Context zae;
    private final com.google.android.gms.common.api.internal.ConnectionCallbacks zaf;
    private final android.os.Handler zag;
    private final com.google.android.gms.common.api.internal.OnConnectionFailedListener zah;
    private android.os.IBinder zai;
    private boolean zaj;
    private java.lang.String zak;
    private java.lang.String zal;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context, android.os.Looper, android.content.ComponentName, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void {
        // registers=14, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.<init>(android.content.Context, android.os.Looper, java.lang.String, java.lang.String, android.content.ComponentName, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void
    }
    private <init>(android.content.Context, android.os.Looper, java.lang.String, java.lang.String, android.content.ComponentName, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void {
        // registers=9, insnsUnits=47, instructions=25, tries=0
        // const-string: "Must specify either package or component, but not both"
        // type-ref: com.google.android.gms.internal.base.zap
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zak:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zae:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zag:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaf:com.google.android.gms.common.api.internal.ConnectionCallbacks
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zah:com.google.android.gms.common.api.internal.OnConnectionFailedListener
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zab:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zac:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zad:android.content.ComponentName
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public <init>(android.content.Context, android.os.Looper, java.lang.String, java.lang.String, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void {
        // registers=15, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.<init>(android.content.Context, android.os.Looper, java.lang.String, java.lang.String, android.content.ComponentName, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void
    }
    private final zad():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // const-string: "This method should only run on the NonGmsServiceBrokerClient's handler thread."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zag:android.os.Handler
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private final zae(java.lang.String):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zai:android.os.IBinder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
    }
    public final connect(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks):void {
        // registers=5, insnsUnits=85, instructions=41, tries=2
        // const-string: "Connect started."
        // const-string: "connect() called when already connected"
        // const-string: "Finished connect."
        // type-ref: android.content.Intent
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zad:android.content.ComponentName
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zab:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zac:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zae:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zai:android.os.IBinder
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zah:com.google.android.gms.common.api.internal.OnConnectionFailedListener
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zai:android.os.IBinder
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zad():void
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zae(java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.isConnected():boolean
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.disconnect(java.lang.String):void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getDefaultBindFlags():int
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.api.internal.OnConnectionFailedListener.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zae(java.lang.String):void
    }
    public final disconnect():void {
        // registers=2, insnsUnits=20, instructions=10, tries=1
        // const-string: "Disconnect called."
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zae:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zai:android.os.IBinder
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zad():void
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zae(java.lang.String):void
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
    public final disconnect(java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zak:java.lang.String
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zad():void
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.disconnect():void
    }
    public final dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public final getAvailableFeatures():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.Feature[]
    }
    public getBinder():android.os.IBinder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zai:android.os.IBinder
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zad():void
    }
    public final getEndpointPackageName():java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zab:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zad:android.content.ComponentName
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zad:android.content.ComponentName
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.ComponentName.getPackageName():java.lang.String
    }
    public final getLastDisconnectMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zak:java.lang.String
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getRemoteService(com.google.android.gms.common.internal.IAccountAccessor, java.util.Set):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final getRequiredFeatures():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.Feature[]
    }
    public final getScopesForConnectionlessNonSignIn():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Collections.emptySet():java.util.Set
    }
    public final getServiceBrokerBinder():android.os.IBinder {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getSignInIntent():android.content.Intent {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>():void
    }
    public final isConnected():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zai:android.os.IBinder
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zad():void
    }
    public final isConnecting():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaj:boolean
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zad():void
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zabz
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zag:android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.zabz.<init>(com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient, android.os.IBinder):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaca
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zag:android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.zaca.<init>(com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final onUserSignOut(com.google.android.gms.common.internal.BaseGmsClient$SignOutCallbacks):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final providesSignIn():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final requiresAccount():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final requiresGooglePlayServices():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final requiresSignIn():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zaa(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zal:java.lang.String
    }
    final zab():void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "Disconnected."
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zai:android.os.IBinder
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaf:com.google.android.gms.common.api.internal.ConnectionCallbacks
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zae(java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.ConnectionCallbacks.onConnectionSuspended(int):void
    }
    final zac(android.os.IBinder):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "Connected."
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zai:android.os.IBinder
        // field-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient->zaf:com.google.android.gms.common.api.internal.ConnectionCallbacks
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zae(java.lang.String):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.common.api.internal.ConnectionCallbacks.onConnected(android.os.Bundle):void
    }
}
