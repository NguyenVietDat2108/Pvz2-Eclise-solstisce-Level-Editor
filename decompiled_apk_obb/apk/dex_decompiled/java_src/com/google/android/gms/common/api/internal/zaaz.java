package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zaaz extends com.google.android.gms.common.api.GoogleApiClient implements com.google.android.gms.common.api.internal.zabt {
    final java.util.Queue zaa;
    com.google.android.gms.common.api.internal.zabr zab;
    final java.util.Map zac;
    java.util.Set zad;
    final com.google.android.gms.common.internal.ClientSettings zae;
    final java.util.Map zaf;
    final com.google.android.gms.common.api.Api$AbstractClientBuilder zag;
    java.util.Set zah;
    final com.google.android.gms.common.api.internal.zacx zai;
    private final java.util.concurrent.locks.Lock zaj;
    private final com.google.android.gms.common.internal.zak zak;
    private com.google.android.gms.common.api.internal.zabu zal;
    private final int zam;
    private final android.content.Context zan;
    private final android.os.Looper zao;
    private boolean zap;
    private long zaq;
    private long zar;
    private final com.google.android.gms.common.api.internal.zaax zas;
    private final com.google.android.gms.common.GoogleApiAvailability zat;
    private final com.google.android.gms.common.api.internal.ListenerHolders zau;
    private final java.util.ArrayList zav;
    private java.lang.Integer zaw;
    private final com.google.android.gms.common.internal.zaj zax;

    public <init>(android.content.Context, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.GoogleApiAvailability, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.Map, java.util.List, java.util.List, java.util.Map, int, int, java.util.ArrayList):void {
        // registers=20, insnsUnits=165, instructions=84, tries=0
        // type-ref: java.util.LinkedList
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolders
        // type-ref: com.google.android.gms.common.api.internal.zaat
        // type-ref: com.google.android.gms.common.internal.zak
        // type-ref: com.google.android.gms.common.api.internal.zaax
        // type-ref: com.google.android.gms.common.api.internal.zacx
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaq:long
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zar:long
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zad:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zau:com.google.android.gms.common.api.internal.ListenerHolders
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zah:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zax:com.google.android.gms.common.internal.zaj
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zan:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zao:android.os.Looper
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zas:com.google.android.gms.common.api.internal.zaax
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zat:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zam:int
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaf:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zav:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zai:com.google.android.gms.common.api.internal.zacx
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zae:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zag:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // invoke: com.google.android.gms.common.api.GoogleApiClient.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: com.google.android.gms.common.util.ClientLibraryUtils.isPackageSide():boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolders.<init>():void
        // invoke: com.google.android.gms.common.api.internal.zaat.<init>(com.google.android.gms.common.api.internal.zaaz):void
        // invoke: com.google.android.gms.common.internal.zak.<init>(android.os.Looper, com.google.android.gms.common.internal.zaj):void
        // invoke: com.google.android.gms.common.api.internal.zaax.<init>(com.google.android.gms.common.api.internal.zaaz, android.os.Looper):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.api.internal.zacx.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.internal.zak.zaf(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.internal.zak.zai(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    public static zaf(java.lang.Iterable, boolean):int {
        // registers=6, insnsUnits=41, instructions=26, tries=0
        // type-ref: com.google.android.gms.common.api.Api$Client
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$Client.requiresSignIn():boolean
        // invoke: com.google.android.gms.common.api.Api$Client.providesSignIn():boolean
    }
    static zag(int):java.lang.String {
        // registers=2, insnsUnits=21, instructions=14, tries=0
        // const-string: "UNKNOWN"
        // const-string: "SIGN_IN_MODE_NONE"
        // const-string: "SIGN_IN_MODE_OPTIONAL"
        // const-string: "SIGN_IN_MODE_REQUIRED"
    }
    static zah(com.google.android.gms.common.api.internal.zaaz):void {
        // registers=2, insnsUnits=25, instructions=12, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zan():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    static zai(com.google.android.gms.common.api.internal.zaaz):void {
        // registers=2, insnsUnits=27, instructions=13, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zad():boolean
        // invoke: com.google.android.gms.common.api.internal.zaaz.zan():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    static zaj(com.google.android.gms.common.api.internal.zaaz, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.internal.StatusPendingResult, boolean):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaaz.zal(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.internal.StatusPendingResult, boolean):void
    }
    static zak(com.google.android.gms.common.api.internal.zaaz):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zan:android.content.Context
    }
    private final zal(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.internal.StatusPendingResult, boolean):void {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaaw
        // field-ref: com.google.android.gms.common.internal.service.Common->zaa:com.google.android.gms.common.internal.service.zae
        // invoke: com.google.android.gms.common.internal.service.zae.zaa(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.api.internal.zaaw.<init>(com.google.android.gms.common.api.internal.zaaz, com.google.android.gms.common.api.internal.StatusPendingResult, boolean, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.PendingResult.setResultCallback(com.google.android.gms.common.api.ResultCallback):void
    }
    private final zam(int):void {
        // registers=14, insnsUnits=205, instructions=109, tries=0
        // const-string: "Cannot use SIGN_IN_MODE_REQUIRED with GOOGLE_SIGN_IN_API. Use connect(SIGN_IN_MODE_OPTIONAL) instead."
        // const-string: "SIGN_IN_MODE_REQUIRED cannot be used on a GoogleApiClient that does not contain any authenticated APIs. Use connect() instead."
        // const-string: "Cannot use sign-in mode: "
        // const-string: ". Mode was already set to "
        // type-ref: com.google.android.gms.common.api.Api$Client
        // type-ref: com.google.android.gms.common.api.internal.zabd
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zan:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zao:android.os.Looper
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zat:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zae:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaf:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zag:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zav:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zan:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zao:android.os.Looper
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zat:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zae:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaf:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zag:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zav:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$Client.requiresSignIn():boolean
        // invoke: com.google.android.gms.common.api.Api$Client.providesSignIn():boolean
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.api.internal.zax.zaa(android.content.Context, com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.GoogleApiAvailabilityLight, java.util.Map, com.google.android.gms.common.internal.ClientSettings, java.util.Map, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.ArrayList):com.google.android.gms.common.api.internal.zax
        // invoke: com.google.android.gms.common.api.internal.zabd.<init>(android.content.Context, com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.GoogleApiAvailabilityLight, java.util.Map, com.google.android.gms.common.internal.ClientSettings, java.util.Map, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.ArrayList, com.google.android.gms.common.api.internal.zabt):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zag(int):java.lang.String
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.api.internal.zaaz.zag(int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private final zan():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // invoke: com.google.android.gms.common.internal.zak.zab():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabu.zae():void
    }
    public final blockingConnect():com.google.android.gms.common.ConnectionResult {
        // registers=5, insnsUnits=122, instructions=64, tries=2
        // const-string: "blockingConnect must not be called on the UI thread"
        // const-string: "Sign-in mode should have been set explicitly by auto-manage."
        // const-string: "Cannot call blockingConnect() when sign-in mode is set to SIGN_IN_MODE_OPTIONAL. Call connect(SIGN_IN_MODE_OPTIONAL) instead."
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.common.api.internal.zabu
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zam:int
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: com.google.android.gms.common.api.internal.zaaz.zaf(java.lang.Iterable, boolean):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.api.internal.zaaz.zam(int):void
        // invoke: com.google.android.gms.common.internal.zak.zab():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabu.zaf():com.google.android.gms.common.ConnectionResult
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final blockingConnect(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.ConnectionResult {
        // registers=7, insnsUnits=110, instructions=56, tries=2
        // const-string: "blockingConnect must not be called on the UI thread"
        // const-string: "TimeUnit must not be null"
        // const-string: "Cannot call blockingConnect() when sign-in mode is set to SIGN_IN_MODE_OPTIONAL. Call connect(SIGN_IN_MODE_OPTIONAL) instead."
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.common.api.internal.zabu
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: com.google.android.gms.common.api.internal.zaaz.zaf(java.lang.Iterable, boolean):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.api.internal.zaaz.zam(int):void
        // invoke: com.google.android.gms.common.internal.zak.zab():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabu.zag(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.ConnectionResult
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final clearDefaultAccountAndReconnect():com.google.android.gms.common.api.PendingResult {
        // registers=7, insnsUnits=97, instructions=45, tries=0
        // const-string: "GoogleApiClient is not connected yet."
        // const-string: "Cannot use clearDefaultAccountAndReconnect with GOOGLE_SIGN_IN_API"
        // type-ref: com.google.android.gms.common.api.internal.StatusPendingResult
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.android.gms.common.api.internal.zaau
        // type-ref: com.google.android.gms.common.api.internal.zaav
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$Builder
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.internal.service.Common->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zan:android.content.Context
        // field-ref: com.google.android.gms.common.internal.service.Common->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zas:com.google.android.gms.common.api.internal.zaax
        // invoke: com.google.android.gms.common.api.internal.zaaz.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.StatusPendingResult.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zaaz.zal(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.internal.StatusPendingResult, boolean):void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.google.android.gms.common.api.internal.zaau.<init>(com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.atomic.AtomicReference, com.google.android.gms.common.api.internal.StatusPendingResult):void
        // invoke: com.google.android.gms.common.api.internal.zaav.<init>(com.google.android.gms.common.api.internal.zaaz, com.google.android.gms.common.api.internal.StatusPendingResult):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.<init>(android.content.Context):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.addApi(com.google.android.gms.common.api.Api):com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.addConnectionCallbacks(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.addOnConnectionFailedListener(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.setHandler(android.os.Handler):com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.build():com.google.android.gms.common.api.GoogleApiClient
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.connect():void
    }
    public final connect():void {
        // registers=6, insnsUnits=142, instructions=74, tries=4
        // const-string: "Sign-in mode should have been set explicitly by auto-manage."
        // const-string: "Illegal sign-in mode: "
        // const-string: "Cannot call connect() when SignInMode is set to SIGN_IN_MODE_OPTIONAL. Call connect(SIGN_IN_MODE_OPTIONAL) instead."
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zam:int
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaw:java.lang.Integer
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: com.google.android.gms.common.api.internal.zaaz.zaf(java.lang.Iterable, boolean):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zam(int):void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zan():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final connect(int):void {
        // registers=5, insnsUnits=58, instructions=29, tries=1
        // const-string: "Illegal sign-in mode: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zam(int):void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zan():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final disconnect():void {
        // registers=4, insnsUnits=83, instructions=40, tries=2
        // type-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zai:com.google.android.gms.common.api.internal.zacx
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zau:com.google.android.gms.common.api.internal.ListenerHolders
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zacx.zab():void
        // invoke: com.google.android.gms.common.api.internal.zabu.zah():void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolders.zab():void
        // invoke: java.util.Queue.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zan(com.google.android.gms.common.api.internal.zacw):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.cancel():void
        // invoke: java.util.Queue.clear():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zad():boolean
        // invoke: com.google.android.gms.common.internal.zak.zaa():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=7, insnsUnits=70, instructions=33, tries=0
        // const-string: "mContext="
        // const-string: "mResuming="
        // const-string: " mWorkQueue.size()="
        // const-string: " mUnconsumedApiCalls.size()="
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zan:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zai:com.google.android.gms.common.api.internal.zacx
        // field-ref: com.google.android.gms.common.api.internal.zacx->zab:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.util.Queue.size():int
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.util.Set.size():int
        // invoke: java.io.PrintWriter.println(int):void
        // invoke: com.google.android.gms.common.api.internal.zabu.zan(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    public final enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=6, insnsUnits=94, instructions=46, tries=2
        // const-string: "the API"
        // const-string: "GoogleApiClient is not configured to use "
        // const-string: " required for this call."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.getApi():com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.getClientKey():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: com.google.android.gms.common.api.internal.zabu.zab(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=6, insnsUnits=133, instructions=65, tries=3
        // const-string: "the API"
        // const-string: "GoogleApiClient is not configured to use "
        // const-string: " required for this call."
        // const-string: "GoogleApiClient is not connected yet."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zai:com.google.android.gms.common.api.internal.zacx
        // field-ref: com.google.android.gms.common.api.Status->RESULT_INTERNAL_ERROR:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.getApi():com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.getClientKey():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: java.util.Queue.remove():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zacx.zaa(com.google.android.gms.common.api.internal.BasePendingResult):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.setFailedResult(com.google.android.gms.common.api.Status):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: com.google.android.gms.common.api.internal.zabu.zac(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "Appropriate Api was not requested."
        // type-ref: com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final getConnectionResult(com.google.android.gms.common.api.Api):com.google.android.gms.common.ConnectionResult {
        // registers=5, insnsUnits=139, instructions=70, tries=3
        // const-string: "GoogleApiClientImpl"
        // const-string: "Cannot invoke getConnectionResult unless GoogleApiClient is connected"
        // const-string: " requested in getConnectionResult is not connected but is not present in the failed  connections map"
        // const-string: " was never registered with GoogleApiClient"
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.common.api.internal.zabu
        // type-ref: java.lang.Exception
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.ConnectionResult->RESULT_SUCCESS:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.isConnected():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabu.zad(com.google.android.gms.common.api.Api):com.google.android.gms.common.ConnectionResult
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zae():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zan:android.content.Context
    }
    public final getLooper():android.os.Looper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zao:android.os.Looper
    }
    public final hasApi(com.google.android.gms.common.api.Api):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public final hasConnectedApi(com.google.android.gms.common.api.Api):boolean {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zac:java.util.Map
        // invoke: com.google.android.gms.common.api.internal.zaaz.isConnected():boolean
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$Client.isConnected():boolean
    }
    public final isConnected():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // invoke: com.google.android.gms.common.api.internal.zabu.zai():boolean
    }
    public final isConnecting():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // invoke: com.google.android.gms.common.api.internal.zabu.zaj():boolean
    }
    public final isConnectionCallbacksRegistered(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // invoke: com.google.android.gms.common.internal.zak.zag(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):boolean
    }
    public final isConnectionFailedListenerRegistered(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // invoke: com.google.android.gms.common.internal.zak.zaj(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):boolean
    }
    public final maybeSignIn(com.google.android.gms.common.api.internal.SignInConnectionListener):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // invoke: com.google.android.gms.common.api.internal.zabu.zak(com.google.android.gms.common.api.internal.SignInConnectionListener):boolean
    }
    public final maybeSignOut():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // invoke: com.google.android.gms.common.api.internal.zabu.zam():void
    }
    public final reconnect():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaaz.disconnect():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.connect():void
    }
    public final registerConnectionCallbacks(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // invoke: com.google.android.gms.common.internal.zak.zaf(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):void
    }
    public final registerConnectionFailedListener(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // invoke: com.google.android.gms.common.internal.zak.zai(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    public final registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder {
        // registers=5, insnsUnits=28, instructions=14, tries=1
        // const-string: "NO_TYPE"
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zau:com.google.android.gms.common.api.internal.ListenerHolders
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zao:android.os.Looper
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolders.zaa(java.lang.Object, android.os.Looper, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final stopAutoManage(androidx.fragment.app.FragmentActivity):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // const-string: "Called stopAutoManage but automatic lifecycle management is not enabled."
        // type-ref: com.google.android.gms.common.api.internal.LifecycleActivity
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zam:int
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zam:int
        // invoke: com.google.android.gms.common.api.internal.LifecycleActivity.<init>(android.app.Activity):void
        // invoke: com.google.android.gms.common.api.internal.zak.zaa(com.google.android.gms.common.api.internal.LifecycleActivity):com.google.android.gms.common.api.internal.zak
        // invoke: com.google.android.gms.common.api.internal.zak.zac(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final unregisterConnectionCallbacks(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // invoke: com.google.android.gms.common.internal.zak.zah(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):void
    }
    public final unregisterConnectionFailedListener(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // invoke: com.google.android.gms.common.internal.zak.zak(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    public final zaa(android.os.Bundle):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: java.util.Queue.remove():java.lang.Object
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: com.google.android.gms.common.internal.zak.zac(android.os.Bundle):void
    }
    public final zab(com.google.android.gms.common.ConnectionResult):void {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zat:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zan:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isPlayServicesPossiblyUpdating(android.content.Context, int):boolean
        // invoke: com.google.android.gms.common.api.internal.zaaz.zad():boolean
        // invoke: com.google.android.gms.common.internal.zak.zae(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.internal.zak.zaa():void
    }
    public final zac(int, boolean):void {
        // registers=8, insnsUnits=107, instructions=54, tries=1
        // type-ref: com.google.android.gms.common.api.internal.zaay
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult[]
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult[]
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zab:com.google.android.gms.common.api.internal.zabr
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zat:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zan:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zab:com.google.android.gms.common.api.internal.zabr
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zas:com.google.android.gms.common.api.internal.zaax
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaq:long
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zas:com.google.android.gms.common.api.internal.zaax
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zar:long
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zai:com.google.android.gms.common.api.internal.zacx
        // field-ref: com.google.android.gms.common.api.internal.zacx->zab:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zacx->zaa:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zak:com.google.android.gms.common.internal.zak
        // invoke: com.google.android.gms.common.util.ClientLibraryUtils.isPackageSide():boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.api.internal.zaay.<init>(com.google.android.gms.common.api.internal.zaaz):void
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zae(android.content.Context, com.google.android.gms.common.api.internal.zabq):com.google.android.gms.common.api.internal.zabr
        // invoke: com.google.android.gms.common.api.internal.zaax.obtainMessage(int):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.zaax.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: com.google.android.gms.common.api.internal.zaax.obtainMessage(int):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.zaax.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.forceFailureUnlessReady(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.internal.zak.zad(int):void
        // invoke: com.google.android.gms.common.internal.zak.zaa():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zan():void
    }
    final zad():boolean {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zas:com.google.android.gms.common.api.internal.zaax
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zas:com.google.android.gms.common.api.internal.zaax
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zab:com.google.android.gms.common.api.internal.zabr
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zab:com.google.android.gms.common.api.internal.zabr
        // invoke: com.google.android.gms.common.api.internal.zaax.removeMessages(int):void
        // invoke: com.google.android.gms.common.api.internal.zaax.removeMessages(int):void
        // invoke: com.google.android.gms.common.api.internal.zabr.zab():void
    }
    final zae():java.lang.String {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: ""
        // type-ref: java.io.StringWriter
        // type-ref: java.io.PrintWriter
        // invoke: java.io.StringWriter.<init>():void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: com.google.android.gms.common.api.internal.zaaz.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.io.StringWriter.toString():java.lang.String
    }
    public final zao(com.google.android.gms.common.api.internal.zacv):void {
        // registers=3, insnsUnits=34, instructions=16, tries=1
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zah:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zah:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zah:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final zap(com.google.android.gms.common.api.internal.zacv):void {
        // registers=4, insnsUnits=94, instructions=45, tries=7
        // const-string: "GoogleApiClientImpl"
        // const-string: "Attempted to remove pending transform when no transforms are registered."
        // const-string: "Failed to remove pending transform - this may lead to memory leaks!"
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zah:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zah:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zal:com.google.android.gms.common.api.internal.zabu
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaj:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: com.google.android.gms.common.api.internal.zabu.zal():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
}
