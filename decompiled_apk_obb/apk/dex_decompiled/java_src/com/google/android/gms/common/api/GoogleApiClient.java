package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class GoogleApiClient {
    public static final java.lang.String DEFAULT_ACCOUNT;
    public static final int SIGN_IN_MODE_OPTIONAL;
    public static final int SIGN_IN_MODE_REQUIRED;
    private static final java.util.Set zaa;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: com.google.android.gms.common.api.GoogleApiClient->zaa:java.util.Set
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static dumpAll(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=11, insnsUnits=57, instructions=33, tries=1
        // const-string: "  "
        // const-string: "GoogleApiClient#"
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.GoogleApiClient->zaa:java.util.Set
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.println(int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    public static getAllClients():java.util.Set {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.common.api.GoogleApiClient->zaa:java.util.Set
    }
    static zaq():java.util.Set {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApiClient->zaa:java.util.Set
    }
    public abstract blockingConnect():com.google.android.gms.common.ConnectionResult {
    }
    public abstract blockingConnect(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.ConnectionResult {
    }
    public abstract clearDefaultAccountAndReconnect():com.google.android.gms.common.api.PendingResult {
    }
    public abstract connect():void {
    }
    public connect(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public abstract disconnect():void {
    }
    public abstract dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
    }
    public enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public abstract getConnectionResult(com.google.android.gms.common.api.Api):com.google.android.gms.common.ConnectionResult {
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public getLooper():android.os.Looper {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public hasApi(com.google.android.gms.common.api.Api):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public abstract hasConnectedApi(com.google.android.gms.common.api.Api):boolean {
    }
    public abstract isConnected():boolean {
    }
    public abstract isConnecting():boolean {
    }
    public abstract isConnectionCallbacksRegistered(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):boolean {
    }
    public abstract isConnectionFailedListenerRegistered(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):boolean {
    }
    public maybeSignIn(com.google.android.gms.common.api.internal.SignInConnectionListener):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public maybeSignOut():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public abstract reconnect():void {
    }
    public abstract registerConnectionCallbacks(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):void {
    }
    public abstract registerConnectionFailedListener(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
    }
    public registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public abstract stopAutoManage(androidx.fragment.app.FragmentActivity):void {
    }
    public abstract unregisterConnectionCallbacks(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):void {
    }
    public abstract unregisterConnectionFailedListener(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
    }
    public zao(com.google.android.gms.common.api.internal.zacv):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public zap(com.google.android.gms.common.api.internal.zacv):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
